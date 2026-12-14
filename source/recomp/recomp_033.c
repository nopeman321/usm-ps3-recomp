#include "recomp.h"
#include "leaves.h"

void f_5083f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7260);
  /* 5083f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5083f1 mov esi, ecx */ esi = ecx;
  /* 5083f3 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5083f6 shr eax, 0x1b */ { uint32_t a = eax, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5083f9 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5083fb je 0x508402 */ if (zf) { goto L_508402; }
  /* 5083fd call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x508402u); f_4d6050(c); RC_CHECKRET(0x508402u, 0x4d6050u, 0x508402u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_508402:
  /* 508402 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 508405 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508408 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508409 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5083f0u); RC_RETCHK(esi, 0x5083f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7261);
  /* 508410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 508412 push 0x82fbb3 */ { uint32_t v = 0x82fbb3u; esp -= 4; ST32(esp, v); }
  /* 508417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50841d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50841e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 508425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508426 mov eax, ecx */ eax = ecx;
  /* 508428 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50842a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50842d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 508430 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 508433 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 508436 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 508439 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 50843c mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 50843f mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 508442 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 508445 mov byte ptr [eax + 0x3c], cl */ ST8((uint32_t)(eax + 0x3cu), (ecx & 0xffu));
  /* 508448 mov byte ptr [eax + 0x3d], cl */ ST8((uint32_t)(eax + 0x3du), (ecx & 0xffu));
  /* 50844b mov byte ptr [eax + 0x3e], cl */ ST8((uint32_t)(eax + 0x3eu), (ecx & 0xffu));
  /* 50844e mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 508450 mov dword ptr [eax + 0x30], 5 */ ST32((uint32_t)(eax + 0x30u), 0x5u);
  /* 508457 mov dword ptr [eax + 0x38], 3 */ ST32((uint32_t)(eax + 0x38u), 0x3u);
  /* 50845e mov byte ptr [eax + 0x3c], cl */ ST8((uint32_t)(eax + 0x3cu), (ecx & 0xffu));
  /* 508461 mov byte ptr [eax + 0x3d], cl */ ST8((uint32_t)(eax + 0x3du), (ecx & 0xffu));
  /* 508464 mov byte ptr [eax + 0x3e], cl */ ST8((uint32_t)(eax + 0x3eu), (ecx & 0xffu));
  /* 508467 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50846b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508472 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508475 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x508410u); RC_RETCHK(ebx, 0x508410u); RC_RETCHK(ebp, 0x508410u); RC_RETCHK(esi, 0x508410u); RC_RETCHK(edi, 0x508410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_508480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7262);
  /* 508480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508481 mov esi, ecx */ esi = ecx;
  /* 508483 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 508486 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508487 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508489 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50848b je 0x508496 */ if (zf) { goto L_508496; }
  /* 50848d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50848e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x508493u); f_82207c(c); RC_CHECKRET(0x508493u, 0x82207cu, 0x508493u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_508493;
L_508496:
  /* 508496 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 508499 mov dword ptr [esi + 0x28], edi */ ST32((uint32_t)(esi + 0x28u), edi);
  /* 50849c mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 50849f mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5084a2 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5084a4 je 0x5084af */ if (zf) { goto L_5084af; }
  /* 5084a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5084a7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5084acu); f_82207c(c); RC_CHECKRET(0x5084acu, 0x82207cu, 0x5084acu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5084ac;
L_5084af:
  /* 5084af mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  /* 5084b2 mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 5084b5 mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 5084b8 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5084bb cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5084bd je 0x5084c8 */ if (zf) { goto L_5084c8; }
  /* 5084bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5084c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5084c5u); f_82207c(c); RC_CHECKRET(0x5084c5u, 0x82207cu, 0x5084c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5084c5;
L_5084c8:
  /* 5084c8 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 5084cb mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 5084ce mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 5084d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5084d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5084d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x508480u); RC_RETCHK(edi, 0x508480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508493:
  /* 508493 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_508496;
L_5084ac:
  /* 5084ac add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5084af;
L_5084c5:
  /* 5084c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5084c8;
}

void f_5084e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7263);
  /* 5084e0 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5084e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5084e4 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5084e7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5084e9 jne 0x5084ef */ if (!zf) { goto L_5084ef; }
  /* 5084eb xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5084ed jmp 0x5084f7 */ goto L_5084f7;
L_5084ef:
  /* 5084ef mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 5084f2 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5084f4 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
L_5084f7:
  /* 5084f7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5084f9 je 0x50851a */ if (zf) { goto L_50851a; }
  /* 5084fb mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 5084fe sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508500 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508503 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508505 jae 0x50851a */ if (!cf) { goto L_50851a; }
  /* 508507 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 50850a mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50850e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 508510 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508513 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 508516 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508517 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5084e0u); RC_RETCHK(edi, 0x5084e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50851a:
  /* 50851a mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 50851d lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 508521 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508522 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508524 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508525 call 0x505a20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7194)) { c->esp -= 4; ST32(c->esp, 0x50852au); f_505a20(c); RC_CHECKRET(0x50852au, 0x505a20u, 0x50852au); } else rc_native(c, 0x505a20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50852a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50852b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5084e0u); RC_RETCHK(edi, 0x5084e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7264);
  /* 508530 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 508532 push 0x82fbd1 */ { uint32_t v = 0x82fbd1u; esp -= 4; ST32(esp, v); }
  /* 508537 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50853d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50853e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 508545 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508546 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50854a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50854c jne 0x5085f6 */ if (!zf) { goto L_5085f6; }
  /* 508552 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508553 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508554 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508555 lea esi, [ecx + 0x38] */ esi = (uint32_t)(ecx + 0x38u);
  /* 508558 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 50855a mov ecx, esi */ ecx = esi;
  /* 50855c call 0x6495c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14716)) { c->esp -= 4; ST32(c->esp, 0x508561u); f_6495c0(c); RC_CHECKRET(0x508561u, 0x6495c0u, 0x508561u); } else rc_native(c, 0x6495c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 508561 mov ebx, 6 */ ebx = 0x6u;
L_508566:
  /* 508566 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508568 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 50856a push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 50856c call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x508571u); f_5357b0(c); RC_CHECKRET(0x508571u, 0x5357b0u, 0x508571u); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 508571 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508574 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 508578 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 50857c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50857e mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 508586 je 0x508593 */ if (zf) { goto L_508593; }
  /* 508588 mov ecx, eax */ ecx = eax;
  /* 50858a call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x50858fu); f_4d8730(c); RC_CHECKRET(0x50858fu, 0x4d8730u, 0x50858fu); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50858f mov edi, eax */ edi = eax;
  /* 508591 jmp 0x508595 */ goto L_508595;
L_508593:
  /* 508593 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_508595:
  /* 508595 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508598 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50859b mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 5085a3 je 0x5085b4 */ if (zf) { goto L_5085b4; }
  /* 5085a5 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5085a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5085a9 mov ecx, esi */ ecx = esi;
  /* 5085ab call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x5085b0u); fi_41f8b0(c); RC_CHECKRET(0x5085b0u, 0x41f8b0u, 0x5085b0u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5085b0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5085b2 je 0x5085cf */ if (zf) { goto L_5085cf; }
L_5085b4:
  /* 5085b4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5085b7 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5085b8 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5085bb add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5085bd sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5085c0 lea edx, [eax*8 + 8] */ edx = (uint32_t)(eax*8 + 0x8u);
  /* 5085c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5085c8 mov ecx, esi */ ecx = esi;
  /* 5085ca call 0x6495c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14716)) { c->esp -= 4; ST32(c->esp, 0x5085cfu); f_6495c0(c); RC_CHECKRET(0x5085cfu, 0x6495c0u, 0x5085cfu); } else rc_native(c, 0x6495c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_5085cf:
  /* 5085cf mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5085d2 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5085d5 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 5085dc mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5085df mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5085e2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5085e3 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5085e4 mov eax, ecx */ eax = ecx;
  /* 5085e6 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5085e9 mov dword ptr [edx + eax*4 - 4], edi */ ST32((uint32_t)(edx + eax*4 + 0xfffffffcu), edi);
  /* 5085ed jne 0x508566 */ if (!zf) { BARRIER; goto L_508566; }
  /* 5085f3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5085f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5085f5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5085f6:
  /* 5085f6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5085fa mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508601 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508604 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7265);
  /* 508610 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 508612 push 0x82fbd1 */ { uint32_t v = 0x82fbd1u; esp -= 4; ST32(esp, v); }
  /* 508617 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50861d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50861e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 508625 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508626 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50862a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50862c jne 0x5086d6 */ if (!zf) { goto L_5086d6; }
  /* 508632 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508633 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508634 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508635 lea esi, [ecx + 0x38] */ esi = (uint32_t)(ecx + 0x38u);
  /* 508638 push 0x16 */ { uint32_t v = 0x16u; esp -= 4; ST32(esp, v); }
  /* 50863a mov ecx, esi */ ecx = esi;
  /* 50863c call 0x6495c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14716)) { c->esp -= 4; ST32(c->esp, 0x508641u); f_6495c0(c); RC_CHECKRET(0x508641u, 0x6495c0u, 0x508641u); } else rc_native(c, 0x6495c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 508641 mov ebx, 0x16 */ ebx = 0x16u;
L_508646:
  /* 508646 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508648 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 50864a push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 50864c call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x508651u); f_5357b0(c); RC_CHECKRET(0x508651u, 0x5357b0u, 0x508651u); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 508651 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508654 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 508658 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 50865c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50865e mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 508666 je 0x508673 */ if (zf) { goto L_508673; }
  /* 508668 mov ecx, eax */ ecx = eax;
  /* 50866a call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x50866fu); f_4d8730(c); RC_CHECKRET(0x50866fu, 0x4d8730u, 0x50866fu); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50866f mov edi, eax */ edi = eax;
  /* 508671 jmp 0x508675 */ goto L_508675;
L_508673:
  /* 508673 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_508675:
  /* 508675 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508678 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50867b mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 508683 je 0x508694 */ if (zf) { goto L_508694; }
  /* 508685 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508688 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508689 mov ecx, esi */ ecx = esi;
  /* 50868b call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x508690u); fi_41f8b0(c); RC_CHECKRET(0x508690u, 0x41f8b0u, 0x508690u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 508690 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508692 je 0x5086af */ if (zf) { goto L_5086af; }
L_508694:
  /* 508694 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508697 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 508698 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50869b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50869d sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5086a0 lea edx, [eax*8 + 8] */ edx = (uint32_t)(eax*8 + 0x8u);
  /* 5086a7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5086a8 mov ecx, esi */ ecx = esi;
  /* 5086aa call 0x6495c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14716)) { c->esp -= 4; ST32(c->esp, 0x5086afu); f_6495c0(c); RC_CHECKRET(0x5086afu, 0x6495c0u, 0x5086afu); } else rc_native(c, 0x6495c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_5086af:
  /* 5086af mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5086b2 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5086b5 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 5086bc mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5086bf mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5086c2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5086c3 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5086c4 mov eax, ecx */ eax = ecx;
  /* 5086c6 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5086c9 mov dword ptr [edx + eax*4 - 4], edi */ ST32((uint32_t)(edx + eax*4 + 0xfffffffcu), edi);
  /* 5086cd jne 0x508646 */ if (!zf) { BARRIER; goto L_508646; }
  /* 5086d3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5086d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5086d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5086d6:
  /* 5086d6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5086da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5086e1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5086e4 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5086f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7266);
  /* 5086f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5086f2 push 0x82fbd1 */ { uint32_t v = 0x82fbd1u; esp -= 4; ST32(esp, v); }
  /* 5086f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5086fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5086fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 508705 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508706 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50870a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50870c jne 0x5087b6 */ if (!zf) { goto L_5087b6; }
  /* 508712 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508713 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508714 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508715 lea esi, [ecx + 0x38] */ esi = (uint32_t)(ecx + 0x38u);
  /* 508718 push 0x13 */ { uint32_t v = 0x13u; esp -= 4; ST32(esp, v); }
  /* 50871a mov ecx, esi */ ecx = esi;
  /* 50871c call 0x6495c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14716)) { c->esp -= 4; ST32(c->esp, 0x508721u); f_6495c0(c); RC_CHECKRET(0x508721u, 0x6495c0u, 0x508721u); } else rc_native(c, 0x6495c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 508721 mov ebx, 0x13 */ ebx = 0x13u;
L_508726:
  /* 508726 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508728 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 50872a push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 50872c call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x508731u); f_5357b0(c); RC_CHECKRET(0x508731u, 0x5357b0u, 0x508731u); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 508731 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508734 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 508738 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 50873c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50873e mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 508746 je 0x508753 */ if (zf) { goto L_508753; }
  /* 508748 mov ecx, eax */ ecx = eax;
  /* 50874a call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x50874fu); f_4d8730(c); RC_CHECKRET(0x50874fu, 0x4d8730u, 0x50874fu); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50874f mov edi, eax */ edi = eax;
  /* 508751 jmp 0x508755 */ goto L_508755;
L_508753:
  /* 508753 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_508755:
  /* 508755 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508758 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50875b mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 508763 je 0x508774 */ if (zf) { goto L_508774; }
  /* 508765 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508768 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508769 mov ecx, esi */ ecx = esi;
  /* 50876b call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x508770u); fi_41f8b0(c); RC_CHECKRET(0x508770u, 0x41f8b0u, 0x508770u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 508770 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508772 je 0x50878f */ if (zf) { goto L_50878f; }
L_508774:
  /* 508774 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508777 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 508778 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50877b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50877d sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508780 lea edx, [eax*8 + 8] */ edx = (uint32_t)(eax*8 + 0x8u);
  /* 508787 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508788 mov ecx, esi */ ecx = esi;
  /* 50878a call 0x6495c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14716)) { c->esp -= 4; ST32(c->esp, 0x50878fu); f_6495c0(c); RC_CHECKRET(0x50878fu, 0x6495c0u, 0x50878fu); } else rc_native(c, 0x6495c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50878f:
  /* 50878f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508792 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508795 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 50879c mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50879f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5087a2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5087a3 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5087a4 mov eax, ecx */ eax = ecx;
  /* 5087a6 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5087a9 mov dword ptr [edx + eax*4 - 4], edi */ ST32((uint32_t)(edx + eax*4 + 0xfffffffcu), edi);
  /* 5087ad jne 0x508726 */ if (!zf) { BARRIER; goto L_508726; }
  /* 5087b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5087b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5087b5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5087b6:
  /* 5087b6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5087ba mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5087c1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5087c4 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5087d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7267);
  /* 5087d0 mov edx, dword ptr [0x95b83c] */ edx = LD32((uint32_t)(0x95b83cu));
  /* 5087d6 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5087d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5087d9 mov esi, dword ptr [0x95b840] */ esi = LD32((uint32_t)(0x95b840u));
  /* 5087df je 0x508809 */ if (zf) { goto L_508809; }
  /* 5087e1 mov ecx, dword ptr [0x95b844] */ ecx = LD32((uint32_t)(0x95b844u));
  /* 5087e7 mov eax, esi */ eax = esi;
  /* 5087e9 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5087eb sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5087ed sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5087f0 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5087f3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5087f5 jae 0x508809 */ if (!cf) { goto L_508809; }
  /* 5087f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5087fb mov eax, esi */ eax = esi;
  /* 5087fd mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5087ff add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508802 mov dword ptr [0x95b840], eax */ ST32((uint32_t)(0x95b840u), eax);
  /* 508807 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508808 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5087d0u); RC_RETCHK(edi, 0x5087d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508809:
  /* 508809 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50880d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50880e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508810 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508811 mov ecx, 0x95b838 */ ecx = 0x95b838u;
  /* 508816 call 0x5e4bd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12513)) { c->esp -= 4; ST32(c->esp, 0x50881bu); f_5e4bd0(c); RC_CHECKRET(0x50881bu, 0x5e4bd0u, 0x50881bu); } else rc_native(c, 0x5e4bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50881b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50881c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5087d0u); RC_RETCHK(edi, 0x5087d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7268);
  /* 508820 mov edx, dword ptr [0x95abf4] */ edx = LD32((uint32_t)(0x95abf4u));
  /* 508826 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508828 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508829 mov esi, dword ptr [0x95abf8] */ esi = LD32((uint32_t)(0x95abf8u));
  /* 50882f je 0x508859 */ if (zf) { goto L_508859; }
  /* 508831 mov ecx, dword ptr [0x95abfc] */ ecx = LD32((uint32_t)(0x95abfcu));
  /* 508837 mov eax, esi */ eax = esi;
  /* 508839 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50883b sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50883d sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508840 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 508843 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508845 jae 0x508859 */ if (!cf) { goto L_508859; }
  /* 508847 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50884b mov eax, esi */ eax = esi;
  /* 50884d mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 50884f add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508852 mov dword ptr [0x95abf8], eax */ ST32((uint32_t)(0x95abf8u), eax);
  /* 508857 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508858 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x508820u); RC_RETCHK(edi, 0x508820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508859:
  /* 508859 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50885d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50885e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508861 mov ecx, 0x95abf0 */ ecx = 0x95abf0u;
  /* 508866 call 0x5e4bd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12513)) { c->esp -= 4; ST32(c->esp, 0x50886bu); f_5e4bd0(c); RC_CHECKRET(0x50886bu, 0x5e4bd0u, 0x50886bu); } else rc_native(c, 0x5e4bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50886b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50886c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x508820u); RC_RETCHK(edi, 0x508820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7269);
  /* 508870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508871 mov esi, ecx */ esi = ecx;
  /* 508873 call 0x4d5530 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6368)) { c->esp -= 4; ST32(c->esp, 0x508878u); f_4d5530(c); RC_CHECKRET(0x508878u, 0x4d5530u, 0x508878u); } else rc_native(c, 0x4d5530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 508878 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50887d je 0x5088a3 */ if (zf) { goto L_5088a3; }
  /* 50887f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x508884u); fi_439820(c); RC_CHECKRET(0x508884u, 0x439820u, 0x508884u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 508884 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508887 jae 0x508898 */ if (!cf) { goto L_508898; }
  /* 508889 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50888a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50888fu); f_82207c(c); RC_CHECKRET(0x50888fu, 0x82207cu, 0x50888fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50888f;
L_508898:
  /* 508898 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50889a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50889b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5088a0u); f_59dca0(c); RC_CHECKRET(0x5088a0u, 0x59dca0u, 0x5088a0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5088a0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5088a3:
  /* 5088a3 mov eax, esi */ eax = esi;
  /* 5088a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5088a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x508870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50888f:
  /* 50888f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508892 mov eax, esi */ eax = esi;
  /* 508894 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508895 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x508870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5088b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7270);
  /* 5088b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5088b1 mov esi, ecx */ esi = ecx;
  /* 5088b3 call 0x4d5640 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6371)) { c->esp -= 4; ST32(c->esp, 0x5088b8u); f_4d5640(c); RC_CHECKRET(0x5088b8u, 0x4d5640u, 0x5088b8u); } else rc_native(c, 0x4d5640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5088b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5088bd je 0x5088c8 */ if (zf) { goto L_5088c8; }
  /* 5088bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5088c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5088c5u); f_82207c(c); RC_CHECKRET(0x5088c5u, 0x82207cu, 0x5088c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5088c5;
L_5088c8:
  /* 5088c8 mov eax, esi */ eax = esi;
  /* 5088ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5088cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5088b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5088c5:
  /* 5088c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5088c8;
}

void f_5088d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7271);
  /* 5088d0 mov eax, 0x88399c */ eax = 0x88399cu;
  /* 5088d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5088d0u); RC_RETCHK(edx, 0x5088d0u); RC_RETCHK(ebx, 0x5088d0u); RC_RETCHK(ebp, 0x5088d0u); RC_RETCHK(esi, 0x5088d0u); RC_RETCHK(edi, 0x5088d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5088e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7272);
  /* 5088e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5088e1 mov esi, ecx */ esi = ecx;
  /* 5088e3 call 0x4d95c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6470)) { c->esp -= 4; ST32(c->esp, 0x5088e8u); f_4d95c0(c); RC_CHECKRET(0x5088e8u, 0x4d95c0u, 0x5088e8u); } else rc_native(c, 0x4d95c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5088e8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5088ed je 0x5088f8 */ if (zf) { goto L_5088f8; }
  /* 5088ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5088f0 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5088f5u); f_74a600(c); RC_CHECKRET(0x5088f5u, 0x74a600u, 0x5088f5u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5088f5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5088f8:
  /* 5088f8 mov eax, esi */ eax = esi;
  /* 5088fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5088fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5088e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7273);
  /* 508900 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508901 mov esi, ecx */ esi = ecx;
  /* 508903 call 0x4d9660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6472)) { c->esp -= 4; ST32(c->esp, 0x508908u); f_4d9660(c); RC_CHECKRET(0x508908u, 0x4d9660u, 0x508908u); } else rc_native(c, 0x4d9660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 508908 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50890d je 0x508918 */ if (zf) { goto L_508918; }
  /* 50890f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508910 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x508915u); f_74a600(c); RC_CHECKRET(0x508915u, 0x74a600u, 0x508915u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 508915 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_508918:
  /* 508918 mov eax, esi */ eax = esi;
  /* 50891a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50891b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x508900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7274);
  /* 508920 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508921 mov esi, ecx */ esi = ecx;
  /* 508923 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 508926 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508928 jne 0x50892e */ if (!zf) { goto L_50892e; }
  /* 50892a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50892c jmp 0x508936 */ goto L_508936;
L_50892e:
  /* 50892e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508931 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508933 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_508936:
  /* 508936 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508938 je 0x50896b */ if (zf) { goto L_50896b; }
  /* 50893a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 50893d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50893f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508942 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508944 jae 0x50896b */ if (!cf) { goto L_50896b; }
  /* 508946 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50894a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50894e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50894f mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 508952 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508953 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508954 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508955 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508957 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508958 call 0x5053f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7178)) { c->esp -= 4; ST32(c->esp, 0x50895du); f_5053f0(c); RC_CHECKRET(0x50895du, 0x5053f0u, 0x50895du); } else rc_native(c, 0x5053f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 50895d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508960 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508963 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 508966 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508967 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508968 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x508920u); RC_RETCHK(ebp, 0x508920u); RC_RETCHK(esi, 0x508920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50896b:
  /* 50896b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50896f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 508972 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508973 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508975 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508976 mov ecx, esi */ ecx = esi;
  /* 508978 call 0x506850 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7216)) { c->esp -= 4; ST32(c->esp, 0x50897du); f_506850(c); RC_CHECKRET(0x50897du, 0x506850u, 0x50897du); } else rc_native(c, 0x506850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50897d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50897e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x508920u); RC_RETCHK(ebp, 0x508920u); RC_RETCHK(esi, 0x508920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7275);
  /* 508990 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508993 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508994 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 508998 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508999 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50899a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50899b mov edi, ecx */ edi = ecx;
  /* 50899d call 0x504130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7124)) { c->esp -= 4; ST32(c->esp, 0x5089a2u); f_504130(c); RC_CHECKRET(0x5089a2u, 0x504130u, 0x5089a2u); } else rc_native(c, 0x504130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, ebx = c->ebx);
  /* 5089a2 mov esi, eax */ esi = eax;
  /* 5089a4 cmp esi, dword ptr [edi + 4] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5089a7 je 0x5089b8 */ if (zf) { goto L_5089b8; }
  /* 5089a9 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5089ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5089ad mov ecx, ebx */ ecx = ebx;
  /* 5089af call 0x503b70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7102)) { c->esp -= 4; ST32(c->esp, 0x5089b4u); fi_503b70(c); RC_CHECKRET(0x5089b4u, 0x503b70u, 0x5089b4u); } else rc_native(c, 0x503b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5089b4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5089b6 je 0x5089eb */ if (zf) { goto L_5089eb; }
L_5089b8:
  /* 5089b8 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5089bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5089bd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5089be lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5089c2 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 5089ca call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x5089cfu); fi_7301f0(c); RC_CHECKRET(0x5089cfu, 0x7301f0u, 0x5089cfu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5089cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5089d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5089d1 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 5089d5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5089d6 mov ecx, edi */ ecx = edi;
  /* 5089d8 call 0x507bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7246)) { c->esp -= 4; ST32(c->esp, 0x5089ddu); f_507bb0(c); RC_CHECKRET(0x5089ddu, 0x507bb0u, 0x5089ddu); } else rc_native(c, 0x507bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5089dd mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5089df pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5089e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5089e1 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5089e4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5089e5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5089e8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x508990u); RC_RETCHK(esi, 0x508990u); RC_RETCHK(edi, 0x508990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5089eb:
  /* 5089eb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5089ec lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 5089ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5089f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5089f1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5089f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x508990u); RC_RETCHK(esi, 0x508990u); RC_RETCHK(edi, 0x508990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7276);
  /* 508a00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508a01 mov esi, ecx */ esi = ecx;
  /* 508a03 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508a04 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 508a07 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508a09 jne 0x508a0f */ if (!zf) { goto L_508a0f; }
  /* 508a0b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508a0d jmp 0x508a25 */ goto L_508a25;
L_508a0f:
  /* 508a0f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508a12 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508a14 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 508a19 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508a1b sar edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508a1e mov ecx, edx */ ecx = edx;
  /* 508a20 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 508a23 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_508a25:
  /* 508a25 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508a27 je 0x508a67 */ if (zf) { goto L_508a67; }
  /* 508a29 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 508a2c sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508a2e mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 508a33 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508a35 sar edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508a38 mov eax, edx */ eax = edx;
  /* 508a3a shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508a3d add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508a3f cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508a41 jae 0x508a67 */ if (!cf) { goto L_508a67; }
  /* 508a43 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 508a47 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 508a4b mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 508a4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508a4f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508a50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508a51 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508a53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508a54 call 0x505420 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(7179)) { c->esp -= 4; ST32(c->esp, 0x508a59u); f_505420(c); RC_CHECKRET(0x508a59u, 0x505420u, 0x508a59u); } else rc_native(c, 0x505420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 508a59 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508a5c add edi, 0x28 */ { uint32_t a = edi, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508a5f mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 508a62 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508a63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508a64 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x508a00u); RC_RETCHK(esi, 0x508a00u); RC_RETCHK(edi, 0x508a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508a67:
  /* 508a67 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 508a6b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 508a6e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508a6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508a70 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 508a74 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508a75 mov ecx, esi */ ecx = esi;
  /* 508a77 call 0x507d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7247)) { c->esp -= 4; ST32(c->esp, 0x508a7cu); f_507d50(c); RC_CHECKRET(0x508a7cu, 0x507d50u, 0x508a7cu); } else rc_native(c, 0x507d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508a7c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508a7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508a7e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x508a00u); RC_RETCHK(esi, 0x508a00u); RC_RETCHK(edi, 0x508a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7277);
  /* 508a90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 508a91 mov ebp, esp */ ebp = esp;
  /* 508a93 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 508a95 push 0x82fbe0 */ { uint32_t v = 0x82fbe0u; esp -= 4; ST32(esp, v); }
  /* 508a9a mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 508aa0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508aa1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 508aa8 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508aab push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508aac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508aad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508aae mov esi, ecx */ esi = ecx;
  /* 508ab0 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 508ab3 mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 508ab6 call 0x41ffa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(654)) { c->esp -= 4; ST32(c->esp, 0x508abbu); f_41ffa0(c); RC_CHECKRET(0x508abbu, 0x41ffa0u, 0x508abbu); } else rc_native(c, 0x41ffa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 508abb mov edi, dword ptr [ebp + 0x10] */ edi = LD32((uint32_t)(ebp + 0x10u));
  /* 508abe lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 508ac1 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508ac3 je 0x508acd */ if (zf) { goto L_508acd; }
  /* 508ac5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508ac6 mov ecx, eax */ ecx = eax;
  /* 508ac8 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x508acdu); fi_4201c0(c); RC_CHECKRET(0x508acdu, 0x4201c0u, 0x508acdu); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_508acd:
  /* 508acd mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 508ad0 mov dword ptr [ebp - 0x14], ecx */ ST32((uint32_t)(ebp + 0xffffffecu), ecx);
  /* 508ad3 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 508ad6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508ad8 jne 0x508ade */ if (!zf) { goto L_508ade; }
  /* 508ada xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 508adc jmp 0x508af3 */ goto L_508af3;
L_508ade:
  /* 508ade mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 508ae1 sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508ae3 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508ae8 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508aea sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508aec mov ebx, edx */ ebx = edx;
  /* 508aee shr ebx, 0x1f */ { uint32_t a = ebx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 508af1 add ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_508af3:
  /* 508af3 mov edi, dword ptr [ebp + 0xc] */ edi = LD32((uint32_t)(ebp + 0xcu));
  /* 508af6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508af8 je 0x508d5d */ if (zf) { goto L_508d5d; }
  /* 508afe test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b00 jne 0x508b06 */ if (!zf) { goto L_508b06; }
  /* 508b02 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508b04 jmp 0x508b1b */ goto L_508b1b;
L_508b06:
  /* 508b06 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 508b09 sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508b0b mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508b10 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508b12 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508b14 mov eax, edx */ eax = edx;
  /* 508b16 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508b19 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_508b1b:
  /* 508b1b mov edx, 0x15555555 */ edx = 0x15555555u;
  /* 508b20 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508b22 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b24 jae 0x508b2d */ if (!cf) { goto L_508b2d; }
  /* 508b26 mov ecx, esi */ ecx = esi;
  /* 508b28 call 0x502ff0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(7067)) { c->esp -= 4; ST32(c->esp, 0x508b2du); f_502ff0(c); RC_CHECKRET(0x508b2du, 0x502ff0u, 0x508b2du); } else rc_native(c, 0x502ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_508b2d:
  /* 508b2d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b2f jne 0x508b35 */ if (!zf) { goto L_508b35; }
  /* 508b31 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508b33 jmp 0x508b4a */ goto L_508b4a;
L_508b35:
  /* 508b35 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 508b38 sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508b3a mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508b3f imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508b41 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508b43 mov eax, edx */ eax = edx;
  /* 508b45 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508b48 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_508b4a:
  /* 508b4a add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508b4c cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b4e jae 0x508c7a */ if (!cf) { goto L_508c7a; }
  /* 508b54 mov eax, ebx */ eax = ebx;
  /* 508b56 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508b58 mov edx, 0x15555555 */ edx = 0x15555555u;
  /* 508b5d sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508b5f cmp edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b61 jae 0x508b67 */ if (!cf) { goto L_508b67; }
  /* 508b63 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 508b65 jmp 0x508b69 */ goto L_508b69;
L_508b67:
  /* 508b67 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_508b69:
  /* 508b69 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b6b jne 0x508b71 */ if (!zf) { goto L_508b71; }
  /* 508b6d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508b6f jmp 0x508b86 */ goto L_508b86;
L_508b71:
  /* 508b71 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 508b74 sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508b76 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508b7b imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508b7d sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508b7f mov eax, edx */ eax = edx;
  /* 508b81 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508b84 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_508b86:
  /* 508b86 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508b88 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508b8a jae 0x508b97 */ if (!cf) { goto L_508b97; }
  /* 508b8c mov ecx, esi */ ecx = esi;
  /* 508b8e call 0x502d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7055)) { c->esp -= 4; ST32(c->esp, 0x508b93u); f_502d80(c); RC_CHECKRET(0x508b93u, 0x502d80u, 0x508b93u); } else rc_native(c, 0x502d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508b93 mov ebx, eax */ ebx = eax;
  /* 508b95 add ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_508b97:
  /* 508b97 lea eax, [ebx + ebx*2] */ eax = (uint32_t)(ebx + ebx*2);
  /* 508b9a shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508b9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508b9e call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x508ba3u); f_822046(c); RC_CHECKRET(0x508ba3u, 0x822046u, 0x508ba3u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 508ba3 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508ba6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 508ba9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508baa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508bab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508bac mov dword ptr [ebp + 0x10], eax */ ST32((uint32_t)(ebp + 0x10u), eax);
  /* 508baf mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 508bb2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508bb3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508bb4 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 508bbb call 0x505450 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7180)) { c->esp -= 4; ST32(c->esp, 0x508bc0u); f_505450(c); RC_CHECKRET(0x508bc0u, 0x505450u, 0x508bc0u); } else rc_native(c, 0x505450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508bc0 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 508bc3 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508bc6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508bc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508bc8 lea edx, [ebp - 0x1c] */ edx = (uint32_t)(ebp + 0xffffffe4u);
  /* 508bcb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508bcc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508bcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508bce mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 508bd1 call 0x505f10 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7197)) { c->esp -= 4; ST32(c->esp, 0x508bd6u); f_505f10(c); RC_CHECKRET(0x508bd6u, 0x505f10u, 0x508bd6u); } else rc_native(c, 0x505f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508bd6 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508bd9 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 508bdc add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508bdf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508be0 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 508be3 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 508be6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508be9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508bea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508beb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 508bee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508bef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508bf0 call 0x505450 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7180)) { c->esp -= 4; ST32(c->esp, 0x508bf5u); f_505450(c); RC_CHECKRET(0x508bf5u, 0x505450u, 0x508bf5u); } else rc_native(c, 0x505450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508bf5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 508bf8 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508bfb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508bfd jne 0x508c03 */ if (!zf) { goto L_508c03; }
  /* 508bff xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508c01 jmp 0x508c18 */ goto L_508c18;
L_508c03:
  /* 508c03 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 508c06 sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508c08 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508c0d imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508c0f sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508c11 mov eax, edx */ eax = edx;
  /* 508c13 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508c16 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_508c18:
  /* 508c18 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508c1a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508c1c je 0x508c3a */ if (zf) { goto L_508c3a; }
  /* 508c1e mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 508c21 mov eax, ecx */ eax = ecx;
  /* 508c23 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508c25 je 0x508c2e */ if (zf) { goto L_508c2e; }
L_508c27:
  /* 508c27 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508c2a cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508c2c jne 0x508c27 */ if (!zf) { BARRIER; goto L_508c27; }
L_508c2e:
  /* 508c2e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 508c31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508c32 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x508c37u); f_82207c(c); RC_CHECKRET(0x508c37u, 0x82207cu, 0x508c37u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_508c37;
L_508c3a:
  /* 508c3a mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 508c3d lea edx, [ebx + ebx*2] */ edx = (uint32_t)(ebx + ebx*2);
  /* 508c40 lea ecx, [eax + edx*4] */ ecx = (uint32_t)(eax + edx*4);
  /* 508c43 lea edx, [edi + edi*2] */ edx = (uint32_t)(edi + edi*2);
  /* 508c46 mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 508c49 lea ecx, [eax + edx*4] */ ecx = (uint32_t)(eax + edx*4);
  /* 508c4c mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 508c4f mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 508c52 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 508c55 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508c5c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508c5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508c5e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508c5f mov esp, ebp */ esp = ebp;
  /* 508c61 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508c62 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x508a90u); RC_RETCHK(ebp, 0x508a90u); RC_RETCHK(esi, 0x508a90u); RC_RETCHK(edi, 0x508a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508c7a:
  /* 508c7a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508c7d mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 508c80 mov edx, ecx */ edx = ecx;
  /* 508c82 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508c84 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508c89 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508c8b sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508c8d mov eax, edx */ eax = edx;
  /* 508c8f shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508c92 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508c94 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508c96 mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 508c99 jae 0x508d1e */ if (!cf) { goto L_508d1e; }
  /* 508c9f lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 508ca2 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508ca5 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 508ca8 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508cab push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508cac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508cad add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508caf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508cb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508cb1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508cb2 call 0x505450 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7180)) { c->esp -= 4; ST32(c->esp, 0x508cb7u); f_505450(c); RC_CHECKRET(0x508cb7u, 0x505450u, 0x508cb7u); } else rc_native(c, 0x505450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508cb7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508cba add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508cbd lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 508cc0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508cc1 mov edx, ecx */ edx = ecx;
  /* 508cc3 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508cc5 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508cca imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508ccc sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508cce mov eax, edx */ eax = edx;
  /* 508cd0 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508cd3 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508cd5 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508cd7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508cd8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508cd9 mov ecx, esi */ ecx = esi;
  /* 508cdb mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 508ce2 call 0x507b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7244)) { c->esp -= 4; ST32(c->esp, 0x508ce7u); f_507b50(c); RC_CHECKRET(0x508ce7u, 0x507b50u, 0x508ce7u); } else rc_native(c, 0x507b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508ce7 mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 508cea mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 508ced add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508cef mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 508cf2 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 508cf5 mov esi, edi */ esi = edi;
  /* 508cf7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508cf8 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 508cfa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508cfb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508cfc mov dword ptr [ebp - 4], 0xffffffff */ ST32((uint32_t)(ebp + 0xfffffffcu), 0xffffffffu);
  /* 508d03 call 0x504330 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7129)) { c->esp -= 4; ST32(c->esp, 0x508d08u); f_504330(c); RC_CHECKRET(0x508d08u, 0x504330u, 0x508d08u); } else rc_native(c, 0x504330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 508d08 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508d0b mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 508d0e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508d15 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508d16 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508d17 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508d18 mov esp, ebp */ esp = ebp;
  /* 508d1a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508d1b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x508a90u); RC_RETCHK(ebp, 0x508a90u); RC_RETCHK(esi, 0x508a90u); RC_RETCHK(edi, 0x508a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508d1e:
  /* 508d1e lea edi, [edi + edi*2] */ edi = (uint32_t)(edi + edi*2);
  /* 508d21 mov eax, ecx */ eax = ecx;
  /* 508d23 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 508d26 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508d28 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 508d2b mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508d2e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508d2f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508d30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508d31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508d32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d33 call 0x505450 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7180)) { c->esp -= 4; ST32(c->esp, 0x508d38u); f_505450(c); RC_CHECKRET(0x508d38u, 0x505450u, 0x508d38u); } else rc_native(c, 0x505450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508d38 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 508d3b mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508d3e mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 508d41 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 508d44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508d46 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508d47 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508d48 call 0x503710 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7086)) { c->esp -= 4; ST32(c->esp, 0x508d4du); f_503710(c); RC_CHECKRET(0x508d4du, 0x503710u, 0x508d4du); } else rc_native(c, 0x503710u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 508d4d lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 508d50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d51 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508d53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508d54 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508d55 call 0x504330 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7129)) { c->esp -= 4; ST32(c->esp, 0x508d5au); f_504330(c); RC_CHECKRET(0x508d5au, 0x504330u, 0x508d5au); } else rc_native(c, 0x504330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 508d5a add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_508d5d:
  /* 508d5d mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 508d60 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508d61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508d62 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508d69 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508d6a mov esp, ebp */ esp = ebp;
  /* 508d6c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508d6d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x508a90u); RC_RETCHK(ebp, 0x508a90u); RC_RETCHK(esi, 0x508a90u); RC_RETCHK(edi, 0x508a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508c37:
  /* 508c37 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_508c3a;
}

void f_508c65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7278);
  /* 508c65 mov edx, dword ptr [ebp + 0x10] */ edx = LD32((uint32_t)(ebp + 0x10u));
  /* 508c68 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508c69 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x508c6eu); f_82207c(c); RC_CHECKRET(0x508c6eu, 0x82207cu, 0x508c6eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_508c6e;
L_508c6e:
  /* 508c6e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508c71 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508c73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508c75 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x508c7au); f_8221d6(c); RC_CHECKRET(0x508c7au, 0x8221d6u, 0x508c7au); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 508c7a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508c7d mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 508c80 mov edx, ecx */ edx = ecx;
  /* 508c82 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508c84 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508c89 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508c8b sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508c8d mov eax, edx */ eax = edx;
  /* 508c8f shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508c92 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508c94 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508c96 mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 508c99 jae 0x508d1e */ if (!cf) { goto L_508d1e; }
  /* 508c9f lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 508ca2 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508ca5 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 508ca8 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508cab push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508cac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508cad add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508caf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508cb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508cb1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508cb2 call 0x505450 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7180)) { c->esp -= 4; ST32(c->esp, 0x508cb7u); f_505450(c); RC_CHECKRET(0x508cb7u, 0x505450u, 0x508cb7u); } else rc_native(c, 0x505450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508cb7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 508cba add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508cbd lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 508cc0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508cc1 mov edx, ecx */ edx = ecx;
  /* 508cc3 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508cc5 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 508cca imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 508ccc sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 508cce mov eax, edx */ eax = edx;
  /* 508cd0 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508cd3 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508cd5 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508cd7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508cd8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508cd9 mov ecx, esi */ ecx = esi;
  /* 508cdb mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 508ce2 call 0x507b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7244)) { c->esp -= 4; ST32(c->esp, 0x508ce7u); f_507b50(c); RC_CHECKRET(0x508ce7u, 0x507b50u, 0x508ce7u); } else rc_native(c, 0x507b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508ce7 mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 508cea mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 508ced add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508cef mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 508cf2 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 508cf5 mov esi, edi */ esi = edi;
  /* 508cf7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508cf8 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 508cfa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508cfb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508cfc mov dword ptr [ebp - 4], 0xffffffff */ ST32((uint32_t)(ebp + 0xfffffffcu), 0xffffffffu);
  /* 508d03 call 0x504330 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7129)) { c->esp -= 4; ST32(c->esp, 0x508d08u); f_504330(c); RC_CHECKRET(0x508d08u, 0x504330u, 0x508d08u); } else rc_native(c, 0x504330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 508d08 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508d0b mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 508d0e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508d15 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508d16 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508d17 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508d18 mov esp, ebp */ esp = ebp;
  /* 508d1a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508d1b ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508d1e:
  /* 508d1e lea edi, [edi + edi*2] */ edi = (uint32_t)(edi + edi*2);
  /* 508d21 mov eax, ecx */ eax = ecx;
  /* 508d23 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 508d26 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508d28 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 508d2b mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508d2e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508d2f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508d30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508d31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508d32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d33 call 0x505450 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7180)) { c->esp -= 4; ST32(c->esp, 0x508d38u); f_505450(c); RC_CHECKRET(0x508d38u, 0x505450u, 0x508d38u); } else rc_native(c, 0x505450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508d38 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 508d3b mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 508d3e mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 508d41 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 508d44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508d46 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508d47 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508d48 call 0x503710 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7086)) { c->esp -= 4; ST32(c->esp, 0x508d4du); f_503710(c); RC_CHECKRET(0x508d4du, 0x503710u, 0x508d4du); } else rc_native(c, 0x503710u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 508d4d lea eax, [ebp - 0x1c] */ eax = (uint32_t)(ebp + 0xffffffe4u);
  /* 508d50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d51 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 508d53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508d54 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508d55 call 0x504330 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7129)) { c->esp -= 4; ST32(c->esp, 0x508d5au); f_504330(c); RC_CHECKRET(0x508d5au, 0x504330u, 0x508d5au); } else rc_native(c, 0x504330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 508d5a add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508d5d mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 508d60 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508d61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508d62 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 508d69 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508d6a mov esp, ebp */ esp = ebp;
  /* 508d6c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508d6d ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7279);
  /* 508d70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508d71 mov ebx, ecx */ ebx = ecx;
  /* 508d73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508d74 mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 508d77 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508d79 je 0x508d9e */ if (zf) { goto L_508d9e; }
  /* 508d7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508d7c mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 508d7f cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508d81 je 0x508d91 */ if (zf) { goto L_508d91; }
L_508d83:
  /* 508d83 mov ecx, esi */ ecx = esi;
  /* 508d85 call 0x742ae0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(22065)) { c->esp -= 4; ST32(c->esp, 0x508d8au); f_742ae0(c); RC_CHECKRET(0x508d8au, 0x742ae0u, 0x508d8au); } else rc_native(c, 0x742ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 508d8a add esi, 0x18 */ { uint32_t a = esi, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 508d8d cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508d8f jne 0x508d83 */ if (!zf) { BARRIER; goto L_508d83; }
L_508d91:
  /* 508d91 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 508d94 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508d95 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x508d9au); f_82207c(c); RC_CHECKRET(0x508d9au, 0x82207cu, 0x508d9au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_508d9a;
L_508d9e:
  /* 508d9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508d9f mov dword ptr [ebx + 4], 0 */ ST32((uint32_t)(ebx + 0x4u), 0x0u);
  /* 508da6 mov dword ptr [ebx + 8], 0 */ ST32((uint32_t)(ebx + 0x8u), 0x0u);
  /* 508dad mov dword ptr [ebx + 0xc], 0 */ ST32((uint32_t)(ebx + 0xcu), 0x0u);
  /* 508db4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508db5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x508d70u); RC_RETCHK(esi, 0x508d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508d9a:
  /* 508d9a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508d9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  goto L_508d9e;
}

void f_508dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7280);
  /* 508dc0 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 508dc3 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508dc5 jne 0x508dcb */ if (!zf) { goto L_508dcb; }
  /* 508dc7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508dc9 jmp 0x508dd3 */ goto L_508dd3;
L_508dcb:
  /* 508dcb mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 508dce sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508dd0 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_508dd3:
  /* 508dd3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508dd4 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 508dd8 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508dda push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508ddb jae 0x508e03 */ if (!cf) { goto L_508e03; }
  /* 508ddd test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508ddf jne 0x508de5 */ if (!zf) { goto L_508de5; }
  /* 508de1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508de3 jmp 0x508ded */ goto L_508ded;
L_508de5:
  /* 508de5 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 508de8 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508dea sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_508ded:
  /* 508ded mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 508df0 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 508df4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508df5 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 508df7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508df8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508df9 call 0x506850 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7216)) { c->esp -= 4; ST32(c->esp, 0x508dfeu); f_506850(c); RC_CHECKRET(0x508dfeu, 0x506850u, 0x508dfeu); } else rc_native(c, 0x506850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508dfe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508dff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508e00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x508dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508e03:
  /* 508e03 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508e05 je 0x508e24 */ if (zf) { goto L_508e24; }
  /* 508e07 mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 508e0a mov eax, edi */ eax = edi;
  /* 508e0c sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508e0e sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508e11 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508e13 jae 0x508e24 */ if (!cf) { goto L_508e24; }
  /* 508e15 lea eax, [edx + esi*4] */ eax = (uint32_t)(edx + esi*4);
  /* 508e18 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508e19 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508e1a lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 508e1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508e1f call 0x56f220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9869)) { c->esp -= 4; ST32(c->esp, 0x508e24u); f_56f220(c); RC_CHECKRET(0x508e24u, 0x56f220u, 0x508e24u); } else rc_native(c, 0x56f220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, ebx = c->ebx, esi = c->esi);
L_508e24:
  /* 508e24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508e25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508e26 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x508dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7281);
  /* 508e30 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508e31 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 508e35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508e36 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 508e3a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508e3b mov edi, ecx */ edi = ecx;
  /* 508e3d mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 508e40 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508e42 jne 0x508e7c */ if (!zf) { goto L_508e7c; }
  /* 508e44 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508e46 jne 0x508e7c */ if (!zf) { goto L_508e7c; }
  /* 508e48 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 508e4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508e4c mov ecx, edi */ ecx = edi;
  /* 508e4e call 0x5070f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7222)) { c->esp -= 4; ST32(c->esp, 0x508e53u); f_5070f0(c); RC_CHECKRET(0x508e53u, 0x5070f0u, 0x508e53u); } else rc_native(c, 0x5070f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 508e53 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 508e56 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 508e59 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 508e5c mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 508e63 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 508e65 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 508e68 mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 508e6b mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 508e6e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 508e70 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 508e74 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508e75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508e76 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 508e78 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508e79 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x508e30u); RC_RETCHK(esi, 0x508e30u); RC_RETCHK(edi, 0x508e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508e7c:
  /* 508e7c cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508e7e je 0x508edb */ if (zf) { goto L_508edb; }
L_508e80:
  /* 508e80 mov al, byte ptr [esi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x15u))) & 0xffu) << 0);
  /* 508e83 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508e85 mov ecx, esi */ ecx = esi;
  /* 508e87 jne 0x508eca */ if (!zf) { goto L_508eca; }
  /* 508e89 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 508e8c mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 508e8f test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508e91 jne 0x508ead */ if (!zf) { goto L_508ead; }
  /* 508e93 mov esi, eax */ esi = eax;
  /* 508e95 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 508e97 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 508e9a test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508e9c jne 0x508eca */ if (!zf) { goto L_508eca; }
  /* 508e9e mov edi, edi */ edi = edi;
L_508ea0:
  /* 508ea0 mov esi, eax */ esi = eax;
  /* 508ea2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 508ea4 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 508ea7 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508ea9 je 0x508ea0 */ if (zf) { BARRIER; goto L_508ea0; }
  /* 508eab jmp 0x508eca */ goto L_508eca;
L_508ead:
  /* 508ead mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 508eb0 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 508eb3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508eb5 jne 0x508ec8 */ if (!zf) { goto L_508ec8; }
L_508eb7:
  /* 508eb7 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508eba jne 0x508ec8 */ if (!zf) { goto L_508ec8; }
  /* 508ebc mov esi, eax */ esi = eax;
  /* 508ebe mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 508ec1 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 508ec4 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508ec6 je 0x508eb7 */ if (zf) { BARRIER; goto L_508eb7; }
L_508ec8:
  /* 508ec8 mov esi, eax */ esi = eax;
L_508eca:
  /* 508eca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508ecb lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 508ecf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508ed0 mov ecx, edi */ ecx = edi;
  /* 508ed2 call 0x506e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(7221)) { c->esp -= 4; ST32(c->esp, 0x508ed7u); f_506e20(c); RC_CHECKRET(0x508ed7u, 0x506e20u, 0x508ed7u); } else rc_native(c, 0x506e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 508ed7 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508ed9 jne 0x508e80 */ if (!zf) { BARRIER; goto L_508e80; }
L_508edb:
  /* 508edb mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 508edf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508ee0 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 508ee2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508ee3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508ee4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x508e30u); RC_RETCHK(esi, 0x508e30u); RC_RETCHK(edi, 0x508e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7282);
  /* 508ef0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508ef3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508ef4 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 508ef8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 508ef9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508efa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508efb mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 508eff mov eax, edi */ eax = edi;
  /* 508f01 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508f03 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508f06 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508f09 jle 0x508f87 */ if ((zf|(sf!=of))) { goto L_508f87; }
  /* 508f0b mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 508f0f nop  */ 
L_508f10:
  /* 508f10 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508f12 jle 0x508fa3 */ if ((zf|(sf!=of))) { goto L_508fa3; }
  /* 508f18 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 508f1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508f1d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508f1e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 508f22 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508f23 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508f24 call 0x5061b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7203)) { c->esp -= 4; ST32(c->esp, 0x508f29u); f_5061b0(c); RC_CHECKRET(0x508f29u, 0x5061b0u, 0x508f29u); } else rc_native(c, 0x5061b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508f29 mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 508f2d mov eax, esi */ eax = esi;
  /* 508f2f cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 508f30 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508f32 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508f34 mov esi, eax */ esi = eax;
  /* 508f36 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 508f37 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508f39 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508f3b add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 508f3d mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 508f41 mov edx, edi */ edx = edi;
  /* 508f43 mov ecx, eax */ ecx = eax;
  /* 508f45 sub edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508f47 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508f49 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 508f4c and ecx, 0xfffffffc */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508f4f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508f52 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508f54 jge 0x508f67 */ if ((sf==of)) { goto L_508f67; }
  /* 508f56 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 508f5a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508f5b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508f5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508f5d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508f5e call 0x508ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(7282)) { c->esp -= 4; ST32(c->esp, 0x508f63u); f_508ef0(c); RC_CHECKRET(0x508f63u, 0x508ef0u, 0x508f63u); } else rc_native(c, 0x508ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508f63 mov ebx, ebp */ ebx = ebp;
  /* 508f65 jmp 0x508f78 */ goto L_508f78;
L_508f67:
  /* 508f67 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 508f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508f6d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508f6e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 508f6f call 0x508ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(7282)) { c->esp -= 4; ST32(c->esp, 0x508f74u); f_508ef0(c); RC_CHECKRET(0x508f74u, 0x508ef0u, 0x508f74u); } else rc_native(c, 0x508ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 508f74 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
L_508f78:
  /* 508f78 mov eax, edi */ eax = edi;
  /* 508f7a sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 508f7c sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508f7f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508f82 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508f85 jg 0x508f10 */ if (!(zf|(sf!=of))) { BARRIER; goto L_508f10; }
L_508f87:
  /* 508f87 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508f8a jle 0x508f9b */ if ((zf|(sf!=of))) { goto L_508f9b; }
  /* 508f8c mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 508f90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 508f91 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508f92 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508f93 call 0x507410 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(7229)) { c->esp -= 4; ST32(c->esp, 0x508f98u); f_507410(c); RC_CHECKRET(0x508f98u, 0x507410u, 0x508f98u); } else rc_native(c, 0x507410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 508f98 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_508f9b:
  /* 508f9b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508f9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508f9d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508f9e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508f9f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508fa2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x508ef0u); RC_RETCHK(ebp, 0x508ef0u); RC_RETCHK(esi, 0x508ef0u); RC_RETCHK(edi, 0x508ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_508fa3:
  /* 508fa3 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508fa6 jle 0x508f87 */ if ((zf|(sf!=of))) { BARRIER; goto L_508f87; }
  /* 508fa8 mov ecx, edi */ ecx = edi;
  /* 508faa sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508fac and ecx, 0xfffffffc */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 508faf cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 508fb2 jle 0x508fc7 */ if ((zf|(sf!=of))) { goto L_508fc7; }
  /* 508fb4 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 508fb8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508fba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 508fbc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 508fbd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508fbe push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508fbf call 0x506320 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7204)) { c->esp -= 4; ST32(c->esp, 0x508fc4u); f_506320(c); RC_CHECKRET(0x508fc4u, 0x506320u, 0x508fc4u); } else rc_native(c, 0x506320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 508fc4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_508fc7:
  /* 508fc7 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 508fcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 508fcc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508fcd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 508fce call 0x5082d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7257)) { c->esp -= 4; ST32(c->esp, 0x508fd3u); f_5082d0(c); RC_CHECKRET(0x508fd3u, 0x5082d0u, 0x508fd3u); } else rc_native(c, 0x5082d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 508fd3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508fd6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 508fd7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 508fd8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 508fd9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 508fda add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 508fdd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x508ef0u); RC_RETCHK(ebp, 0x508ef0u); RC_RETCHK(esi, 0x508ef0u); RC_RETCHK(edi, 0x508ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_508fe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7283);
  /* 508fe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 508fe1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 508fe2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 508fe6 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 508fe9 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 508fec test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 508fee je 0x508ff9 */ if (zf) { goto L_508ff9; }
  /* 508ff0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 508ff2 mov ecx, edi */ ecx = edi;
  /* 508ff4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x508ff9u); f_4db590(c); RC_CHECKRET(0x508ff9u, 0x4db590u, 0x508ff9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x508ff4u); }
L_508ff9:
  /* 508ff9 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 508ffd mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 509000 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 509003 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509006 je 0x509011 */ if (zf) { goto L_509011; }
  /* 509008 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50900a mov ecx, esi */ ecx = esi;
  /* 50900c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509011u); f_4db590(c); RC_CHECKRET(0x509011u, 0x4db590u, 0x509011u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50900cu); }
L_509011:
  /* 509011 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 509014 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 509017 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 50901a fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 50901d add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509020 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 509023 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509026 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 509029 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50902a fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50902d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50902e fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 509031 fld st(0) */ s3 = (s2);
  /* 509033 fmul st(1) */ s3 = s3 * s2;
  /* 509035 fld st(3) */ s4 = (s0);
  /* 509037 fmul st(4) */ s4 = s4 * s0;
  /* 509039 faddp st(1) */ s3 = s3 + s4; ;
  /* 50903b fld st(2) */ s4 = (s1);
  /* 50903d fmul st(3) */ s4 = s4 * s1;
  /* 50903f faddp st(1) */ s3 = s3 + s4; ;
  /* 509041 fstp st(3) */ s0 = s3; ;
  /* 509043 fstp st(0) */ s2 = s2; ;
  /* 509045 fstp st(0) */ s1 = s1; ;
  /* 509047 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x508fe0u); RC_RETCHK(edi, 0x508fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7284);
  /* 509050 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509053 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 509057 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509058 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509059 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50905b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50905c mov esi, ecx */ esi = ecx;
  /* 50905e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 509060 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 509064 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x509069u); f_547a00(c); RC_CHECKRET(0x509069u, 0x547a00u, 0x509069u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 509069 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 50906d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 509071 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x509076u); fi_50db50(c); RC_CHECKRET(0x509076u, 0x50db50u, 0x509076u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 509076 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509078 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509079 mov eax, esp */ eax = esp;
  /* 50907b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 50907f mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 509083 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 509085 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x50908au); fi_4201e0(c); RC_CHECKRET(0x50908au, 0x4201e0u, 0x50908au); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 50908a mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 50908e mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 509092 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509093 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509094 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 509098 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509099 mov ecx, esi */ ecx = esi;
  /* 50909b call 0x4daaf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(6489)) { c->esp -= 4; ST32(c->esp, 0x5090a0u); f_4daaf0(c); RC_CHECKRET(0x5090a0u, 0x4daaf0u, 0x5090a0u); } else rc_native(c, 0x4daaf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5090a0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5090a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5090a2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5090a5 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x509050u); RC_RETCHK(edi, 0x509050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5090b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7285);
  /* 5090b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5090b1 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5090b4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5090b7 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5090ba test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5090bc je 0x5090c7 */ if (zf) { goto L_5090c7; }
  /* 5090be push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5090c0 mov ecx, esi */ ecx = esi;
  /* 5090c2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x5090c7u); f_4db590(c); RC_CHECKRET(0x5090c7u, 0x4db590u, 0x5090c7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_5090c7:
  /* 5090c7 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5090ca add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5090cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5090ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5090b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5090d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7286);
  /* 5090d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5090d1 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5090d5 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5090d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5090da mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 5090df mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 5090e3 call 0x508990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7275)) { c->esp -= 4; ST32(c->esp, 0x5090e8u); f_508990(c); RC_CHECKRET(0x5090e8u, 0x508990u, 0x5090e8u); } else rc_native(c, 0x508990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5090e8 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5090ea mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5090ee mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5090f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5090f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5090d0u); RC_RETCHK(esi, 0x5090d0u); RC_RETCHK(edi, 0x5090d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7287);
  /* 509100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509101 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 509105 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509107 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509108 mov edi, ecx */ edi = ecx;
  /* 50910a mov dword ptr [edi + 0xc], esi */ ST32((uint32_t)(edi + 0xcu), esi);
  /* 50910d je 0x50913a */ if (zf) { goto L_50913a; }
  /* 50910f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 509112 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509115 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509117 je 0x509122 */ if (zf) { goto L_509122; }
  /* 509119 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50911b mov ecx, esi */ ecx = esi;
  /* 50911d call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509122u); f_4db590(c); RC_CHECKRET(0x509122u, 0x4db590u, 0x509122u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_509122:
  /* 509122 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 509125 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509127 je 0x50913a */ if (zf) { goto L_50913a; }
  /* 509129 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 50912c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50912d add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 509130 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509131 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 509135 jmp 0x4c4230 */ SYNC_OUT; rc_tail(c, 0x4c4230u); return;
L_50913a:
  /* 50913a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50913b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50913c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x509100u); RC_RETCHK(edi, 0x509100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7288);
  /* 509140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509141 mov esi, ecx */ esi = ecx;
  /* 509143 call 0x4d9bf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6482)) { c->esp -= 4; ST32(c->esp, 0x509148u); f_4d9bf0(c); RC_CHECKRET(0x509148u, 0x4d9bf0u, 0x509148u); } else rc_native(c, 0x4d9bf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 509148 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50914d je 0x509158 */ if (zf) { goto L_509158; }
  /* 50914f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509150 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509155u); f_82207c(c); RC_CHECKRET(0x509155u, 0x82207cu, 0x509155u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509155;
L_509158:
  /* 509158 mov eax, esi */ eax = esi;
  /* 50915a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50915b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x509140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_509155:
  /* 509155 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_509158;
}

void f_509160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7289);
  /* 509160 mov eax, 0x883a74 */ eax = 0x883a74u;
  /* 509165 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509160u); RC_RETCHK(edx, 0x509160u); RC_RETCHK(ebx, 0x509160u); RC_RETCHK(ebp, 0x509160u); RC_RETCHK(esi, 0x509160u); RC_RETCHK(edi, 0x509160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_509170(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7290);
  /* 509170 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 509174 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509177 test al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509179 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50917a mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 50917e je 0x509209 */ if (zf) { goto L_509209; }
  /* 509184 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 509187 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50918a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50918c je 0x509197 */ if (zf) { goto L_509197; }
  /* 50918e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509190 mov ecx, esi */ ecx = esi;
  /* 509192 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509197u); f_4db590(c); RC_CHECKRET(0x509197u, 0x4db590u, 0x509197u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x509192u); }
L_509197:
  /* 509197 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50919a fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 50919c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50919d fmul dword ptr [0x87ebc4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 5091a3 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5091a6 fmul dword ptr [0x87ebc4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 5091ac fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5091af mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5091b3 fmul dword ptr [0x87ebc4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 5091b9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5091bd fld dword ptr [0x91febc] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91febcu)));
  /* 5091c3 fmul dword ptr [0x883c70] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x883c70u));
  /* 5091c9 fld dword ptr [0x91fec0] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91fec0u)));
  /* 5091cf fmul dword ptr [0x883c70] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x883c70u));
  /* 5091d5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 5091d9 fld dword ptr [0x91fec4] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91fec4u)));
  /* 5091df fmul dword ptr [0x883c70] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x883c70u));
  /* 5091e5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 5091e9 fadd st(2) */ s2 = s2 + s0;
  /* 5091eb fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 5091ed fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5091f1 fadd st(1) */ s2 = s2 + s1;
  /* 5091f3 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 5091f6 fstp st(0) */ s1 = s1; ;
  /* 5091f8 fstp st(0) */ s0 = s0; ;
  /* 5091fa fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5091fe fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 509202 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 509205 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509208 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_509209:
  /* 509209 test eax, 0x1000000 */ { uint32_t a = eax, b = 0x1000000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50920e je 0x50929e */ if (zf) { goto L_50929e; }
  /* 509214 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 509217 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50921a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50921d je 0x509228 */ if (zf) { goto L_509228; }
  /* 50921f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509221 mov ecx, esi */ ecx = esi;
  /* 509223 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509228u); f_4db590(c); RC_CHECKRET(0x509228u, 0x4db590u, 0x509228u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x509223u); }
L_509228:
  /* 509228 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50922b fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 50922e add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509231 fmul dword ptr [0x8826a8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8826a8u));
  /* 509237 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509238 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 50923b fmul dword ptr [0x8826a8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8826a8u));
  /* 509241 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 509244 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 509248 fmul dword ptr [0x8826a8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x8826a8u));
  /* 50924e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 509252 fld dword ptr [0x91febc] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91febcu)));
  /* 509258 fmul dword ptr [0x8826a4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x8826a4u));
  /* 50925e fld dword ptr [0x91fec0] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91fec0u)));
  /* 509264 fmul dword ptr [0x8826a4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x8826a4u));
  /* 50926a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 50926e fld dword ptr [0x91fec4] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91fec4u)));
  /* 509274 fmul dword ptr [0x8826a4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x8826a4u));
  /* 50927a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 50927e fadd st(2) */ s2 = s2 + s0;
  /* 509280 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 509282 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 509286 fadd st(1) */ s2 = s2 + s1;
  /* 509288 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 50928b fstp st(0) */ s1 = s1; ;
  /* 50928d fstp st(0) */ s0 = s0; ;
  /* 50928f fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 509293 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 509297 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 50929a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50929d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50929e:
  /* 50929e mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5092a1 shr edx, 0xb */ { uint32_t a = edx, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5092a4 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5092a7 je 0x5092e1 */ if (zf) { goto L_5092e1; }
  /* 5092a9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5092ac shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5092af test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5092b1 je 0x5092bc */ if (zf) { goto L_5092bc; }
  /* 5092b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5092b5 mov ecx, esi */ ecx = esi;
  /* 5092b7 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x5092bcu); f_4db590(c); RC_CHECKRET(0x5092bcu, 0x4db590u, 0x5092bcu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5092b7u); }
L_5092bc:
  /* 5092bc mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5092bf fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 5092c2 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5092c5 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 5092c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5092c8 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5092cb fadd st(0), st(0) */ s1 = s1 + s1;
  /* 5092cd fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5092cf mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5092d3 fadd st(0), st(0) */ s2 = s2 + s2;
  /* 5092d5 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 5092d7 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 5092da fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 5092dd add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5092e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5092e1:
  /* 5092e1 mov edx, dword ptr [0x95a764] */ edx = LD32((uint32_t)(0x95a764u));
  /* 5092e7 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5092eb mov ecx, eax */ ecx = eax;
  /* 5092ed mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5092ef mov edx, dword ptr [0x95a768] */ edx = LD32((uint32_t)(0x95a768u));
  /* 5092f5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5092f8 mov edx, dword ptr [0x95a76c] */ edx = LD32((uint32_t)(0x95a76cu));
  /* 5092fe mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 509301 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509302 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509305 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7291);
  /* 509310 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 509311 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 509315 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509316 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509317 mov edi, ecx */ edi = ecx;
  /* 509319 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 50931c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50931e je 0x50933b */ if (zf) { goto L_50933b; }
  /* 509320 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 509323 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509325 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 50932a imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 50932c sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50932e mov eax, edx */ eax = edx;
  /* 509330 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509333 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509335 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 509339 jne 0x50933f */ if (!zf) { goto L_50933f; }
L_50933b:
  /* 50933b xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50933d jmp 0x509353 */ goto L_509353;
L_50933f:
  /* 50933f mov ecx, ebx */ ecx = ebx;
  /* 509341 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509343 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 509348 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 50934a sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50934c mov esi, edx */ esi = edx;
  /* 50934e shr esi, 0x1f */ { uint32_t a = esi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 509351 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_509353:
  /* 509353 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 509357 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509358 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50935a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50935b mov ecx, edi */ ecx = edi;
  /* 50935d call 0x508a90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7277)) { c->esp -= 4; ST32(c->esp, 0x509362u); f_508a90(c); RC_CHECKRET(0x509362u, 0x508a90u, 0x509362u); } else rc_native(c, 0x508a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509362 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 509365 lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 509368 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509369 lea ecx, [eax + edx*4] */ ecx = (uint32_t)(eax + edx*4);
  /* 50936c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 509370 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509371 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 509373 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 509374 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x509310u); RC_RETCHK(ebp, 0x509310u); RC_RETCHK(esi, 0x509310u); RC_RETCHK(edi, 0x509310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7292);
  /* 509380 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509381 mov esi, ecx */ esi = ecx;
  /* 509383 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 509386 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509388 jne 0x50938e */ if (!zf) { goto L_50938e; }
  /* 50938a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50938c jmp 0x509396 */ goto L_509396;
L_50938e:
  /* 50938e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 509391 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509393 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_509396:
  /* 509396 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509398 je 0x5093cb */ if (zf) { goto L_5093cb; }
  /* 50939a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 50939d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50939f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5093a2 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5093a4 jae 0x5093cb */ if (!cf) { goto L_5093cb; }
  /* 5093a6 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5093aa mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5093ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5093af mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 5093b2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5093b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5093b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5093b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5093b7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5093b8 call 0x5053f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7178)) { c->esp -= 4; ST32(c->esp, 0x5093bdu); f_5053f0(c); RC_CHECKRET(0x5093bdu, 0x5053f0u, 0x5093bdu); } else rc_native(c, 0x5053f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5093bd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5093c0 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5093c3 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 5093c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5093c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5093c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x509380u); RC_RETCHK(ebp, 0x509380u); RC_RETCHK(esi, 0x509380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5093cb:
  /* 5093cb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5093cf mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5093d2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5093d3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5093d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5093d6 mov ecx, esi */ ecx = esi;
  /* 5093d8 call 0x507dc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7248)) { c->esp -= 4; ST32(c->esp, 0x5093ddu); f_507dc0(c); RC_CHECKRET(0x5093ddu, 0x507dc0u, 0x5093ddu); } else rc_native(c, 0x507dc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5093dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5093de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x509380u); RC_RETCHK(ebp, 0x509380u); RC_RETCHK(esi, 0x509380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5093f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7293);
  /* 5093f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5093f2 push 0x82faf8 */ { uint32_t v = 0x82faf8u; esp -= 4; ST32(esp, v); }
  /* 5093f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5093fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5093fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509405 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509406 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509407 mov esi, ecx */ esi = ecx;
  /* 509409 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 50940d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 509415 call 0x508200 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7256)) { c->esp -= 4; ST32(c->esp, 0x50941au); f_508200(c); RC_CHECKRET(0x50941au, 0x508200u, 0x50941au); } else rc_native(c, 0x508200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50941a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50941c mov ecx, esi */ ecx = esi;
  /* 50941e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 509426 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50942bu); fi_41f890(c); RC_CHECKRET(0x50942bu, 0x41f890u, 0x50942bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50942b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50942f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509430 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509437 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50943a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5093f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_509440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7294);
  /* 509440 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509441 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 509442 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 509443 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509444 mov esi, ecx */ esi = ecx;
  /* 509446 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 509449 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50944a mov edi, dword ptr [esi + 0x24] */ edi = LD32((uint32_t)(esi + 0x24u));
  /* 50944d shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509450 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509452 ja 0x509599 */ if (!(cf|zf)) { goto L_509599; }
  /* 509458 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 50945b test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50945d lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 509460 jne 0x509466 */ if (!zf) { goto L_509466; }
  /* 509462 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509464 jmp 0x50946e */ goto L_50946e;
L_509466:
  /* 509466 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 509469 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50946b sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_50946e:
  /* 50946e dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50946f cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509471 ja 0x50949c */ if (!(cf|zf)) { goto L_50949c; }
  /* 509473 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 509476 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509478 jne 0x50947e */ if (!zf) { goto L_50947e; }
  /* 50947a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50947c jmp 0x509486 */ goto L_509486;
L_50947e:
  /* 50947e mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 509481 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509483 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_509486:
  /* 509486 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 509489 lea eax, [eax + eax - 3] */ eax = (uint32_t)(eax + eax + 0xfffffffdu);
  /* 50948d mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 509490 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509491 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509494 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509495 call 0x508dc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(7280)) { c->esp -= 4; ST32(c->esp, 0x50949au); f_508dc0(c); RC_CHECKRET(0x50949au, 0x508dc0u, 0x50949au); } else rc_native(c, 0x508dc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 50949a jmp 0x5094aa */ goto L_5094aa;
L_50949c:
  /* 50949c mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 50949f cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5094a1 jae 0x5094aa */ if (!cf) { goto L_5094aa; }
  /* 5094a3 lea ecx, [eax + eax + 1] */ ecx = (uint32_t)(eax + eax + 0x1u);
  /* 5094a7 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
L_5094aa:
  /* 5094aa mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 5094ad mov edx, dword ptr [esi + 0x24] */ edx = LD32((uint32_t)(esi + 0x24u));
  /* 5094b0 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 5094b3 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5094b5 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5094b7 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5094b8 lea ebx, [edx*4] */ ebx = (uint32_t)(edx*4);
  /* 5094bf mov edi, dword ptr [ebx + ecx] */ edi = LD32((uint32_t)(ebx + ecx));
  /* 5094c2 lea eax, [ebx + ecx] */ eax = (uint32_t)(ebx + ecx);
  /* 5094c5 cmp edi, dword ptr [eax + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(eax + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5094c8 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5094cc je 0x509596 */ if (zf) { goto L_509596; }
L_5094d2:
  /* 5094d2 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 5094d5 and eax, dword ptr [esi + 0x20] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x20u)), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5094d8 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5094da jne 0x5094e3 */ if (!zf) { goto L_5094e3; }
  /* 5094dc mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 5094de jmp 0x50957c */ goto L_50957c;
L_5094e3:
  /* 5094e3 mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 5094e5 cmp ebp, dword ptr [esi + 8] */ { uint32_t a = ebp, b = LD32((uint32_t)(esi + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5094e8 je 0x509557 */ if (zf) { goto L_509557; }
  /* 5094ea mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 5094ed add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5094ef cmp edi, dword ptr [ecx] */ { uint32_t a = edi, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5094f1 mov eax, edx */ eax = edx;
  /* 5094f3 jne 0x50950f */ if (!zf) { goto L_50950f; }
L_5094f5:
  /* 5094f5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5094f7 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 5094fa lea ecx, [ecx + eax*4] */ ecx = (uint32_t)(ecx + eax*4);
  /* 5094fd mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 5094ff je 0x50950f */ if (zf) { goto L_50950f; }
  /* 509501 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 509504 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509505 mov ebx, dword ptr [ecx + eax*4] */ ebx = LD32((uint32_t)(ecx + eax*4));
  /* 509508 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50950a lea ecx, [ecx + eax*4] */ ecx = (uint32_t)(ecx + eax*4);
  /* 50950d je 0x5094f5 */ if (zf) { BARRIER; goto L_5094f5; }
L_50950f:
  /* 50950f mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 509512 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 509515 cmp ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509517 je 0x509524 */ if (zf) { goto L_509524; }
  /* 509519 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50951b call 0x5050a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(7167)) { c->esp -= 4; ST32(c->esp, 0x509520u); f_5050a0(c); RC_CHECKRET(0x509520u, 0x5050a0u, 0x509520u); } else rc_native(c, 0x5050a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 509520 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
L_509524:
  /* 509524 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 509527 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 509529 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 50952c mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 50952e mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 509531 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 509533 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 509536 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 509539 mov dword ptr [ebx + 4], ecx */ ST32((uint32_t)(ebx + 0x4u), ecx);
  /* 50953c mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 50953f mov dword ptr [ebp + 4], ecx */ ST32((uint32_t)(ebp + 0x4u), ecx);
  /* 509542 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 509545 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 509548 mov ebx, dword ptr [esi + 0x14] */ ebx = LD32((uint32_t)(esi + 0x14u));
  /* 50954b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50954e mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 509551 lea ecx, [ebx + ecx*4 + 4] */ ecx = (uint32_t)(ebx + ecx*4 + 0x4u);
  /* 509555 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_509557:
  /* 509557 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 50955a cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50955c jae 0x509575 */ if (!cf) { goto L_509575; }
  /* 50955e mov edi, edi */ edi = edi;
L_509560:
  /* 509560 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 509563 mov ebx, dword ptr [ecx + eax*4] */ ebx = LD32((uint32_t)(ecx + eax*4));
  /* 509566 cmp ebx, dword ptr [esi + 8] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509569 lea ecx, [ecx + eax*4] */ ecx = (uint32_t)(ecx + eax*4);
  /* 50956c jne 0x509575 */ if (!zf) { goto L_509575; }
  /* 50956e dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50956f cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509571 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 509573 jb 0x509560 */ if (cf) { BARRIER; goto L_509560; }
L_509575:
  /* 509575 cmp ebp, dword ptr [esi + 8] */ { uint32_t a = ebp, b = LD32((uint32_t)(esi + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509578 je 0x509596 */ if (zf) { goto L_509596; }
  /* 50957a mov edi, ebp */ edi = ebp;
L_50957c:
  /* 50957c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50957f lea ebx, [edx*4] */ ebx = (uint32_t)(edx*4);
  /* 509586 mov ecx, dword ptr [ebx + eax + 4] */ ecx = LD32((uint32_t)(ebx + eax + 0x4u));
  /* 50958a cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50958c lea eax, [ebx + eax + 4] */ eax = (uint32_t)(ebx + eax + 0x4u);
  /* 509590 jne 0x5094d2 */ if (!zf) { BARRIER; goto L_5094d2; }
L_509596:
  /* 509596 inc dword ptr [esi + 0x24] */ { uint32_t A = (uint32_t)(esi + 0x24u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_509599:
  /* 509599 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 50959d mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5095a0 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 5095a3 mov edi, dword ptr [esi + 0x24] */ edi = LD32((uint32_t)(esi + 0x24u));
  /* 5095a6 mov eax, edx */ eax = edx;
  /* 5095a8 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5095aa cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5095ac ja 0x5095b7 */ if (!(cf|zf)) { goto L_5095b7; }
  /* 5095ae shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5095b0 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5095b3 sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5095b5 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5095b7:
  /* 5095b7 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 5095ba lea ebx, [eax*4] */ ebx = (uint32_t)(eax*4);
  /* 5095c1 mov edi, dword ptr [ecx + ebx + 4] */ edi = LD32((uint32_t)(ecx + ebx + 0x4u));
  /* 5095c5 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5095c9 lea eax, [ecx + ebx] */ eax = (uint32_t)(ecx + ebx);
  /* 5095cc cmp edi, dword ptr [eax] */ { uint32_t a = edi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5095ce je 0x5095e8 */ if (zf) { goto L_5095e8; }
L_5095d0:
  /* 5095d0 mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 5095d3 cmp dword ptr [edi + 8], edx */ { uint32_t A = (uint32_t)(edi + 0x8u); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5095d6 jbe 0x509659 */ if ((cf|zf)) { goto L_509659; }
  /* 5095dc mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5095df mov ecx, dword ptr [eax + ebx] */ ecx = LD32((uint32_t)(eax + ebx));
  /* 5095e2 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5095e4 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5095e6 jne 0x5095d0 */ if (!zf) { BARRIER; goto L_5095d0; }
L_5095e8:
  /* 5095e8 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 5095eb push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5095ec push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5095ed lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 5095f0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5095f1 call 0x5e3be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(12476)) { c->esp -= 4; ST32(c->esp, 0x5095f6u); f_5e3be0(c); RC_CHECKRET(0x5095f6u, 0x5e3be0u, 0x5095f6u); } else rc_native(c, 0x5e3be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5095f6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5095f8 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 5095fb mov ebp, eax */ ebp = eax;
  /* 5095fd call 0x5050a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(7167)) { c->esp -= 4; ST32(c->esp, 0x509602u); f_5050a0(c); RC_CHECKRET(0x509602u, 0x5050a0u, 0x509602u); } else rc_native(c, 0x5050a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 509602 mov dword ptr [edi + 4], ebp */ ST32((uint32_t)(edi + 0x4u), ebp);
  /* 509605 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 509608 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 50960a mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50960d mov edx, dword ptr [eax + ebx] */ edx = LD32((uint32_t)(eax + ebx));
  /* 509610 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 509613 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509615 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509617 jne 0x509647 */ if (!zf) { goto L_509647; }
  /* 509619 lea esp, [esp] */ esp = (uint32_t)(esp);
L_509620:
  /* 509620 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 509623 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509625 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 509627 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 50962b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50962d je 0x509647 */ if (zf) { goto L_509647; }
  /* 50962f dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509630 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 509634 lea ebx, [eax*4] */ ebx = (uint32_t)(eax*4);
  /* 50963b mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50963e mov edx, dword ptr [eax + ebx] */ edx = LD32((uint32_t)(eax + ebx));
  /* 509641 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509643 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509645 je 0x509620 */ if (zf) { BARRIER; goto L_509620; }
L_509647:
  /* 509647 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50964b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50964c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50964d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50964e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 509650 mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 509654 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 509655 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 509656 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x509440u); RC_RETCHK(ebp, 0x509440u); RC_RETCHK(esi, 0x509440u); RC_RETCHK(edi, 0x509440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_509659:
  /* 509659 jae 0x50965f */ if (!cf) { goto L_50965f; }
  /* 50965b mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 50965d jmp 0x5095e8 */ BARRIER; goto L_5095e8;
L_50965f:
  /* 50965f mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 509663 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 509665 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509666 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509667 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 509668 mov byte ptr [eax + 4], 0 */ ST8((uint32_t)(eax + 0x4u), 0x0u);
  /* 50966c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50966d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50966e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x509440u); RC_RETCHK(ebp, 0x509440u); RC_RETCHK(esi, 0x509440u); RC_RETCHK(edi, 0x509440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7295);
  /* 509680 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509682 push 0x82fbfb */ { uint32_t v = 0x82fbfbu; esp -= 4; ST32(esp, v); }
  /* 509687 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50968d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50968e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509695 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509696 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50969a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50969b mov esi, ecx */ esi = ecx;
  /* 50969d mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 50969f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5096a0 mov byte ptr [esi], cl */ ST8((uint32_t)(esi), (ecx & 0xffu));
  /* 5096a2 lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 5096a5 mov ecx, edi */ ecx = edi;
  /* 5096a7 mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 5096ab call 0x5e39d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(12470)) { c->esp -= 4; ST32(c->esp, 0x5096b0u); f_5e39d0(c); RC_CHECKRET(0x5096b0u, 0x5e39d0u, 0x5096b0u); } else rc_native(c, 0x5e39d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5096b0 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 5096b3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5096b5 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 5096b8 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5096bb mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5096bf lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 5096c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5096c4 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 5096c6 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 5096c9 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5096cd call 0x508030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7251)) { c->esp -= 4; ST32(c->esp, 0x5096d2u); f_508030(c); RC_CHECKRET(0x5096d2u, 0x508030u, 0x5096d2u); } else rc_native(c, 0x508030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5096d2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5096d6 mov eax, 1 */ eax = 0x1u;
  /* 5096db mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 5096de mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 5096e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5096e2 mov eax, esi */ eax = esi;
  /* 5096e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5096e5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5096ec add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5096ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x509680u); RC_RETCHK(edi, 0x509680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7296);
  /* 509700 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 509701 mov ebp, esp */ ebp = esp;
  /* 509703 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509705 push 0x82fc21 */ { uint32_t v = 0x82fc21u; esp -= 4; ST32(esp, v); }
  /* 50970a mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 509710 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509711 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509718 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50971b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50971c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50971d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50971e mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 509721 push 0x98 */ { uint32_t v = 0x98u; esp -= 4; ST32(esp, v); }
  /* 509726 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50972bu); f_822046(c); RC_CHECKRET(0x50972bu, 0x822046u, 0x50972bu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50972b mov esi, eax */ esi = eax;
  /* 50972d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509730 mov dword ptr [ebp - 0x14], esi */ ST32((uint32_t)(ebp + 0xffffffecu), esi);
  /* 509733 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 50973a mov dword ptr [ebp - 0x18], esi */ ST32((uint32_t)(ebp + 0xffffffe8u), esi);
  /* 50973d test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50973f mov byte ptr [ebp - 4], 1 */ ST8((uint32_t)(ebp + 0xfffffffcu), 0x1u);
  /* 509743 je 0x50975c */ if (zf) { goto L_50975c; }
  /* 509745 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 509748 mov edx, dword ptr [ebp + 0x10] */ edx = LD32((uint32_t)(ebp + 0x10u));
  /* 50974b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 50974e mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 509751 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509752 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 509755 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 509757 call 0x508390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7259)) { c->esp -= 4; ST32(c->esp, 0x50975cu); f_508390(c); RC_CHECKRET(0x50975cu, 0x508390u, 0x50975cu); } else rc_native(c, 0x508390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_50975c:
  /* 50975c mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 50975f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509760 mov eax, esi */ eax = esi;
  /* 509762 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509763 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50976a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50976b mov esp, ebp */ esp = ebp;
  /* 50976d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50976e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x509700u); RC_RETCHK(ebp, 0x509700u); RC_RETCHK(esi, 0x509700u); RC_RETCHK(edi, 0x509700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509771(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7297);
  /* 509771 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 509774 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509775 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50977au); f_82207c(c); RC_CHECKRET(0x50977au, 0x82207cu, 0x50977au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50977a;
L_50977a:
  /* 50977a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50977d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50977f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 509781 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x509786u); f_8221d6(c); RC_CHECKRET(0x509786u, 0x8221d6u, 0x509786u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 509786 int3  */ SYNC_OUT; rc_trap(c, 0x509786u, "int3"); return;
}

void f_509790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7298);
  /* 509790 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 509791 mov ebp, esp */ ebp = esp;
  /* 509793 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509795 push 0x82fc41 */ { uint32_t v = 0x82fc41u; esp -= 4; ST32(esp, v); }
  /* 50979a mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5097a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5097a1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5097a8 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5097ab push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5097ac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5097ad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5097ae mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 5097b1 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 5097b3 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x5097b8u); f_822046(c); RC_CHECKRET(0x5097b8u, 0x822046u, 0x5097b8u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5097b8 mov esi, eax */ esi = eax;
  /* 5097ba add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5097bd mov dword ptr [ebp - 0x14], esi */ ST32((uint32_t)(ebp + 0xffffffecu), esi);
  /* 5097c0 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 5097c7 mov dword ptr [ebp - 0x18], esi */ ST32((uint32_t)(ebp + 0xffffffe8u), esi);
  /* 5097ca test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5097cc mov byte ptr [ebp - 4], 1 */ ST8((uint32_t)(ebp + 0xfffffffcu), 0x1u);
  /* 5097d0 je 0x5097e9 */ if (zf) { goto L_5097e9; }
  /* 5097d2 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 5097d5 mov edx, dword ptr [ebp + 0x10] */ edx = LD32((uint32_t)(ebp + 0x10u));
  /* 5097d8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 5097db mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5097de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5097df lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 5097e2 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5097e4 call 0x5080e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7253)) { c->esp -= 4; ST32(c->esp, 0x5097e9u); f_5080e0(c); RC_CHECKRET(0x5097e9u, 0x5080e0u, 0x5097e9u); } else rc_native(c, 0x5080e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5097e9:
  /* 5097e9 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 5097ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5097ed mov eax, esi */ eax = esi;
  /* 5097ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5097f0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5097f7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5097f8 mov esp, ebp */ esp = ebp;
  /* 5097fa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5097fb ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x509790u); RC_RETCHK(ebp, 0x509790u); RC_RETCHK(esi, 0x509790u); RC_RETCHK(edi, 0x509790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5097fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7299);
  /* 5097fe mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 509801 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509802 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509807u); f_82207c(c); RC_CHECKRET(0x509807u, 0x82207cu, 0x509807u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509807;
L_509807:
  /* 509807 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50980a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50980c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50980e call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x509813u); f_8221d6(c); RC_CHECKRET(0x509813u, 0x8221d6u, 0x509813u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 509813 int3  */ SYNC_OUT; rc_trap(c, 0x509813u, "int3"); return;
}

void f_509820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7300);
  /* 509820 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 509821 mov ebp, esp */ ebp = esp;
  /* 509823 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509825 push 0x82fc41 */ { uint32_t v = 0x82fc41u; esp -= 4; ST32(esp, v); }
  /* 50982a mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 509830 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509831 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509838 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50983b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50983c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50983d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50983e mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 509841 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 509843 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x509848u); f_822046(c); RC_CHECKRET(0x509848u, 0x822046u, 0x509848u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 509848 mov esi, eax */ esi = eax;
  /* 50984a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50984d mov dword ptr [ebp - 0x14], esi */ ST32((uint32_t)(ebp + 0xffffffecu), esi);
  /* 509850 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 509857 mov dword ptr [ebp - 0x18], esi */ ST32((uint32_t)(ebp + 0xffffffe8u), esi);
  /* 50985a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50985c mov byte ptr [ebp - 4], 1 */ ST8((uint32_t)(ebp + 0xfffffffcu), 0x1u);
  /* 509860 je 0x509879 */ if (zf) { goto L_509879; }
  /* 509862 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 509865 mov edx, dword ptr [ebp + 0x10] */ edx = LD32((uint32_t)(ebp + 0x10u));
  /* 509868 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 50986b mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 50986e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50986f lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 509872 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 509874 call 0x5080e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7253)) { c->esp -= 4; ST32(c->esp, 0x509879u); f_5080e0(c); RC_CHECKRET(0x509879u, 0x5080e0u, 0x509879u); } else rc_native(c, 0x5080e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_509879:
  /* 509879 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 50987c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50987d mov eax, esi */ eax = esi;
  /* 50987f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509880 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509887 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 509888 mov esp, ebp */ esp = ebp;
  /* 50988a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50988b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x509820u); RC_RETCHK(ebp, 0x509820u); RC_RETCHK(esi, 0x509820u); RC_RETCHK(edi, 0x509820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50988e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7301);
  /* 50988e mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 509891 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509892 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509897u); f_82207c(c); RC_CHECKRET(0x509897u, 0x82207cu, 0x509897u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509897;
L_509897:
  /* 509897 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50989a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50989c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50989e call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x5098a3u); f_8221d6(c); RC_CHECKRET(0x5098a3u, 0x8221d6u, 0x5098a3u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5098a3 int3  */ SYNC_OUT; rc_trap(c, 0x5098a3u, "int3"); return;
}

void f_5098b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7302);
  /* 5098b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5098b1 mov ebp, esp */ ebp = esp;
  /* 5098b3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5098b5 push 0x82fc41 */ { uint32_t v = 0x82fc41u; esp -= 4; ST32(esp, v); }
  /* 5098ba mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5098c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5098c1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5098c8 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5098cb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5098cc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5098cd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5098ce mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 5098d1 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 5098d3 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x5098d8u); f_822046(c); RC_CHECKRET(0x5098d8u, 0x822046u, 0x5098d8u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5098d8 mov esi, eax */ esi = eax;
  /* 5098da add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5098dd mov dword ptr [ebp - 0x14], esi */ ST32((uint32_t)(ebp + 0xffffffecu), esi);
  /* 5098e0 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 5098e7 mov dword ptr [ebp - 0x18], esi */ ST32((uint32_t)(ebp + 0xffffffe8u), esi);
  /* 5098ea test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5098ec mov byte ptr [ebp - 4], 1 */ ST8((uint32_t)(ebp + 0xfffffffcu), 0x1u);
  /* 5098f0 je 0x509909 */ if (zf) { goto L_509909; }
  /* 5098f2 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 5098f5 mov edx, dword ptr [ebp + 0x10] */ edx = LD32((uint32_t)(ebp + 0x10u));
  /* 5098f8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 5098fb mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5098fe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5098ff lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 509902 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 509904 call 0x5080e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7253)) { c->esp -= 4; ST32(c->esp, 0x509909u); f_5080e0(c); RC_CHECKRET(0x509909u, 0x5080e0u, 0x509909u); } else rc_native(c, 0x5080e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_509909:
  /* 509909 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 50990c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50990d mov eax, esi */ eax = esi;
  /* 50990f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509910 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509917 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 509918 mov esp, ebp */ esp = ebp;
  /* 50991a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50991b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5098b0u); RC_RETCHK(ebp, 0x5098b0u); RC_RETCHK(esi, 0x5098b0u); RC_RETCHK(edi, 0x5098b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50991e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7303);
  /* 50991e mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 509921 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509922 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509927u); f_82207c(c); RC_CHECKRET(0x509927u, 0x82207cu, 0x509927u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509927;
L_509927:
  /* 509927 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50992a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50992c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50992e call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x509933u); f_8221d6(c); RC_CHECKRET(0x509933u, 0x8221d6u, 0x509933u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 509933 int3  */ SYNC_OUT; rc_trap(c, 0x509933u, "int3"); return;
}

void f_509940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7304);
  /* 509940 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509942 push 0x82fc84 */ { uint32_t v = 0x82fc84u; esp -= 4; ST32(esp, v); }
  /* 509947 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50994d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50994e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509955 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509956 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509957 mov esi, ecx */ esi = ecx;
  /* 509959 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 50995d lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 509960 mov dword ptr [esp + 0x10], 4 */ ST32((uint32_t)(esp + 0x10u), 0x4u);
  /* 509968 call 0x508d70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(7279)) { c->esp -= 4; ST32(c->esp, 0x50996du); f_508d70(c); RC_CHECKRET(0x50996du, 0x508d70u, 0x50996du); } else rc_native(c, 0x508d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 50996d lea ecx, [esi + 0x48] */ ecx = (uint32_t)(esi + 0x48u);
  /* 509970 mov byte ptr [esp + 0x10], 3 */ ST8((uint32_t)(esp + 0x10u), 0x3u);
  /* 509975 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50997au); f_4015c0(c); RC_CHECKRET(0x50997au, 0x4015c0u, 0x50997au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50997a lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 50997d mov byte ptr [esp + 0x10], 2 */ ST8((uint32_t)(esp + 0x10u), 0x2u);
  /* 509982 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x509987u); f_4015c0(c); RC_CHECKRET(0x509987u, 0x4015c0u, 0x509987u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 509987 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 50998a mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 50998f call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x509994u); f_4015c0(c); RC_CHECKRET(0x509994u, 0x4015c0u, 0x509994u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 509994 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 509997 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 50999c call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5099a1u); f_4015c0(c); RC_CHECKRET(0x5099a1u, 0x4015c0u, 0x5099a1u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5099a1 mov ecx, esi */ ecx = esi;
  /* 5099a3 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 5099ab call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5099b0u); f_4015c0(c); RC_CHECKRET(0x5099b0u, 0x4015c0u, 0x5099b0u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5099b0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5099b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5099b5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5099bc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5099bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5099c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7305);
  /* 5099c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5099c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5099c2 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5099c6 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 5099c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5099c9 mov edi, ecx */ edi = ecx;
  /* 5099cb cmp esi, dword ptr [edi + 4] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5099ce je 0x5099f6 */ if (zf) { goto L_5099f6; }
  /* 5099d0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5099d3 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5099d5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5099d7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5099d9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5099dc mov ecx, esi */ ecx = esi;
  /* 5099de mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 5099e1 call 0x507370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7227)) { c->esp -= 4; ST32(c->esp, 0x5099e6u); f_507370(c); RC_CHECKRET(0x5099e6u, 0x507370u, 0x5099e6u); } else rc_native(c, 0x507370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5099e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5099e7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5099ecu); f_82207c(c); RC_CHECKRET(0x5099ecu, 0x82207cu, 0x5099ecu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5099ec;
L_5099f6:
  /* 5099f6 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5099fa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5099fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5099fc mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 5099fe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5099ff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5099c0u); RC_RETCHK(esi, 0x5099c0u); RC_RETCHK(edi, 0x5099c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5099ec:
  /* 5099ec mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 5099ef add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5099f2 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5099f3 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  goto L_5099f6;
}

void f_509a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7306);
  /* 509a10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509a11 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 509a15 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 509a18 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509a1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509a1b jns 0x509a37 */ if (!sf) { goto L_509a37; }
  /* 509a1d mov ecx, esi */ ecx = esi;
  /* 509a1f call 0x502b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7047)) { c->esp -= 4; ST32(c->esp, 0x509a24u); f_502b50(c); RC_CHECKRET(0x509a24u, 0x502b50u, 0x509a24u); } else rc_native(c, 0x502b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509a24 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509a26 je 0x509a33 */ if (zf) { goto L_509a33; }
  /* 509a28 mov ecx, eax */ ecx = eax;
  /* 509a2a call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x509a2fu); f_4c0760(c); RC_CHECKRET(0x509a2fu, 0x4c0760u, 0x509a2fu); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509a2f mov edi, eax */ edi = eax;
  /* 509a31 jmp 0x509a3a */ goto L_509a3a;
L_509a33:
  /* 509a33 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 509a35 jmp 0x509a3a */ goto L_509a3a;
L_509a37:
  /* 509a37 mov edi, dword ptr [esi + 0x48] */ edi = LD32((uint32_t)(esi + 0x48u));
L_509a3a:
  /* 509a3a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 509a3d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509a40 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509a42 je 0x509a4d */ if (zf) { goto L_509a4d; }
  /* 509a44 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509a46 mov ecx, esi */ ecx = esi;
  /* 509a48 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509a4du); f_4db590(c); RC_CHECKRET(0x509a4du, 0x4db590u, 0x509a4du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_509a4d:
  /* 509a4d mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 509a51 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 509a54 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 509a58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509a59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509a5a add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 509a5d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509a5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509a5f call 0x4e2010 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6617)) { c->esp -= 4; ST32(c->esp, 0x509a64u); f_4e2010(c); RC_CHECKRET(0x509a64u, 0x4e2010u, 0x509a64u); } else rc_native(c, 0x4e2010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509a64 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509a67 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509a68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509a69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509a10u); RC_RETCHK(edi, 0x509a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7307);
  /* 509a70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509a71 mov esi, ecx */ esi = ecx;
  /* 509a73 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 509a76 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509a77 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 509a79 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509a7b je 0x509a86 */ if (zf) { goto L_509a86; }
  /* 509a7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509a7e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509a83u); f_82207c(c); RC_CHECKRET(0x509a83u, 0x82207cu, 0x509a83u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509a83;
L_509a86:
  /* 509a86 mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  /* 509a89 mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 509a8c mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 509a8f add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 509a92 mov ecx, esi */ ecx = esi;
  /* 509a94 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x509a99u); f_504b80(c); RC_CHECKRET(0x509a99u, 0x504b80u, 0x509a99u); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 509a99 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 509a9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509a9d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509aa2u); f_82207c(c); RC_CHECKRET(0x509aa2u, 0x82207cu, 0x509aa2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509aa2;
L_509a83:
  /* 509a83 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_509a86;
L_509aa2:
  /* 509aa2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509aa5 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 509aa8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509aa9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509aaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509a70u); RC_RETCHK(edi, 0x509a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7308);
  /* 509ab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509ab1 mov esi, ecx */ esi = ecx;
  /* 509ab3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509ab4 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 509ab7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509ab9 jne 0x509abf */ if (!zf) { goto L_509abf; }
  /* 509abb xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509abd jmp 0x509ad4 */ goto L_509ad4;
L_509abf:
  /* 509abf mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 509ac2 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509ac4 mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 509ac9 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 509acb sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 509acd mov ecx, edx */ ecx = edx;
  /* 509acf shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 509ad2 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_509ad4:
  /* 509ad4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509ad6 je 0x509b15 */ if (zf) { goto L_509b15; }
  /* 509ad8 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 509adb sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 509add mov eax, 0x2aaaaaab */ eax = 0x2aaaaaabu;
  /* 509ae2 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 509ae4 sar edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 509ae6 mov eax, edx */ eax = edx;
  /* 509ae8 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509aeb add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509aed cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509aef jae 0x509b15 */ if (!cf) { goto L_509b15; }
  /* 509af1 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 509af5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 509af9 mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 509afc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509afd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509afe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509aff push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509b01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509b02 call 0x505f10 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7197)) { c->esp -= 4; ST32(c->esp, 0x509b07u); f_505f10(c); RC_CHECKRET(0x509b07u, 0x505f10u, 0x509b07u); } else rc_native(c, 0x505f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509b07 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509b0a add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 509b0d mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 509b10 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509b11 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509b12 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x509ab0u); RC_RETCHK(ebp, 0x509ab0u); RC_RETCHK(esi, 0x509ab0u); RC_RETCHK(edi, 0x509ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_509b15:
  /* 509b15 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 509b19 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 509b1c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509b1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509b1e lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 509b22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509b23 mov ecx, esi */ ecx = esi;
  /* 509b25 call 0x509310 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7291)) { c->esp -= 4; ST32(c->esp, 0x509b2au); f_509310(c); RC_CHECKRET(0x509b2au, 0x509310u, 0x509b2au); } else rc_native(c, 0x509310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509b2a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509b2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509b2c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x509ab0u); RC_RETCHK(ebp, 0x509ab0u); RC_RETCHK(esi, 0x509ab0u); RC_RETCHK(edi, 0x509ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7309);
  /* 509b30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509b31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509b32 mov esi, ecx */ esi = ecx;
  /* 509b34 lea eax, [esp + 7] */ eax = (uint32_t)(esp + 0x7u);
  /* 509b38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509b39 lea ecx, [esp + 0xb] */ ecx = (uint32_t)(esp + 0xbu);
  /* 509b3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509b3e mov ecx, esi */ ecx = esi;
  /* 509b40 call 0x509680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7295)) { c->esp -= 4; ST32(c->esp, 0x509b45u); f_509680(c); RC_CHECKRET(0x509b45u, 0x509680u, 0x509b45u); } else rc_native(c, 0x509680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 509b45 mov eax, esi */ eax = esi;
  /* 509b47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509b48 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 509b49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509b30u); RC_RETCHK(edi, 0x509b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7310);
  /* 509b50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509b52 push 0x82faf8 */ { uint32_t v = 0x82faf8u; esp -= 4; ST32(esp, v); }
  /* 509b57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 509b5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509b5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509b65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509b66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509b67 mov esi, ecx */ esi = ecx;
  /* 509b69 call 0x420ee0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(742)) { c->esp -= 4; ST32(c->esp, 0x509b6eu); fi_420ee0(c); RC_CHECKRET(0x509b6eu, 0x420ee0u, 0x509b6eu); } else rc_native(c, 0x420ee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 509b6e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 509b72 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509b74 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 509b77 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 509b7a mov byte ptr [esi + 0x10], 1 */ ST8((uint32_t)(esi + 0x10u), 0x1u);
  /* 509b7e mov eax, esi */ eax = esi;
  /* 509b80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509b81 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509b88 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509b8b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x509b50u); RC_RETCHK(ebx, 0x509b50u); RC_RETCHK(ebp, 0x509b50u); RC_RETCHK(esi, 0x509b50u); RC_RETCHK(edi, 0x509b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_509b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7311);
  /* 509b90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509b92 push 0x82f9d3 */ { uint32_t v = 0x82f9d3u; esp -= 4; ST32(esp, v); }
  /* 509b97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 509b9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509b9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509ba5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509ba6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509ba7 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 509bab mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 509bad mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 509bb1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509bb3 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509bb5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 509bb9 je 0x509bc1 */ if (zf) { goto L_509bc1; }
  /* 509bbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509bbc call 0x4ed5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6726)) { c->esp -= 4; ST32(c->esp, 0x509bc1u); f_4ed5c0(c); RC_CHECKRET(0x509bc1u, 0x4ed5c0u, 0x509bc1u); } else rc_native(c, 0x4ed5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_509bc1:
  /* 509bc1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 509bc5 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 509bc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509bc8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509bcf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509bd2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509b90u); RC_RETCHK(edi, 0x509b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7312);
  /* 509be0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 509be1 mov ebp, esp */ ebp = esp;
  /* 509be3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 509be5 push 0x82fc90 */ { uint32_t v = 0x82fc90u; esp -= 4; ST32(esp, v); }
  /* 509bea mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 509bf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509bf1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 509bf8 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509bfb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 509bfc mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 509bff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509c00 mov esi, dword ptr [ebp + 0xc] */ esi = LD32((uint32_t)(ebp + 0xcu));
  /* 509c03 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509c04 mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 509c07 mov dword ptr [ebp - 0x14], ecx */ ST32((uint32_t)(ebp + 0xffffffecu), ecx);
  /* 509c0a mov dword ptr [ebp - 0x18], esi */ ST32((uint32_t)(ebp + 0xffffffe8u), esi);
  /* 509c0d mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
L_509c14:
  /* 509c14 cmp esi, dword ptr [ebp + 0x10] */ { uint32_t a = esi, b = LD32((uint32_t)(ebp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509c17 je 0x509c73 */ if (zf) { goto L_509c73; }
  /* 509c19 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 509c1c lea eax, [esi + 8] */ eax = (uint32_t)(esi + 0x8u);
  /* 509c1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509c20 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 509c23 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509c24 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 509c25 call 0x509700 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7296)) { c->esp -= 4; ST32(c->esp, 0x509c2au); f_509700(c); RC_CHECKRET(0x509c2au, 0x509700u, 0x509c2au); } else rc_native(c, 0x509700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509c2a mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 509c2d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509c2f mov edi, eax */ edi = eax;
  /* 509c31 call 0x504ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(7163)) { c->esp -= 4; ST32(c->esp, 0x509c36u); f_504ec0(c); RC_CHECKRET(0x509c36u, 0x504ec0u, 0x509c36u); } else rc_native(c, 0x504ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 509c36 mov dword ptr [ebx + 4], edi */ ST32((uint32_t)(ebx + 0x4u), edi);
  /* 509c39 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 509c3c mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 509c3e mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 509c40 mov dword ptr [ebp + 0xc], esi */ ST32((uint32_t)(ebp + 0xcu), esi);
  /* 509c43 jmp 0x509c14 */ BARRIER; goto L_509c14;
L_509c73:
  /* 509c73 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 509c76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509c77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509c78 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509c7f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 509c80 mov esp, ebp */ esp = ebp;
  /* 509c82 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 509c83 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x509be0u); RC_RETCHK(ebp, 0x509be0u); RC_RETCHK(esi, 0x509be0u); RC_RETCHK(edi, 0x509be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509c45(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7313);
  /* 509c45 mov esi, dword ptr [ebp - 0x18] */ esi = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 509c48 mov edi, dword ptr [ebp + 0xc] */ edi = LD32((uint32_t)(ebp + 0xcu));
  /* 509c4b cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509c4d je 0x509c6a */ if (zf) { goto L_509c6a; }
  /* 509c4f mov ebx, dword ptr [ebp - 0x14] */ ebx = LD32((uint32_t)(ebp + 0xffffffecu));
L_509c52:
  /* 509c52 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 509c55 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 509c58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509c59 lea eax, [ebp + 0xc] */ eax = (uint32_t)(ebp + 0xcu);
  /* 509c5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509c5d mov ecx, ebx */ ecx = ebx;
  /* 509c5f call 0x5099c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7305)) { c->esp -= 4; ST32(c->esp, 0x509c64u); f_5099c0(c); RC_CHECKRET(0x509c64u, 0x5099c0u, 0x509c64u); } else rc_native(c, 0x5099c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 509c64 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 509c66 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509c68 jne 0x509c52 */ if (!zf) { BARRIER; goto L_509c52; }
L_509c6a:
  /* 509c6a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 509c6c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 509c6e call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x509c73u); f_8221d6(c); RC_CHECKRET(0x509c73u, 0x8221d6u, 0x509c73u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509c73;
L_509c73:
  /* 509c73 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 509c76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509c77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509c78 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 509c7f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 509c80 mov esp, ebp */ esp = ebp;
  /* 509c82 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 509c83 ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7314);
  /* 509c90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 509c94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509c95 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509c96 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509c97 mov esi, ecx */ esi = ecx;
  /* 509c99 call 0x4f0b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(6789)) { c->esp -= 4; ST32(c->esp, 0x509c9eu); f_4f0b50(c); RC_CHECKRET(0x509c9eu, 0x4f0b50u, 0x509c9eu); } else rc_native(c, 0x4f0b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 509c9e mov edx, dword ptr [esi + 0x34] */ edx = LD32((uint32_t)(esi + 0x34u));
  /* 509ca1 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 509ca4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509ca7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509ca9 mov edi, eax */ edi = eax;
  /* 509cab mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 509caf jne 0x509cb5 */ if (!zf) { goto L_509cb5; }
  /* 509cb1 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 509cb3 jmp 0x509cbd */ goto L_509cbd;
L_509cb5:
  /* 509cb5 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 509cb8 sub esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 509cba sar esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
L_509cbd:
  /* 509cbd test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509cbf je 0x509cdf */ if (zf) { goto L_509cdf; }
  /* 509cc1 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 509cc4 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509cc6 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509cc9 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509ccb jae 0x509cdf */ if (!cf) { goto L_509cdf; }
  /* 509ccd mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 509cd0 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 509cd2 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509cd5 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 509cd8 mov eax, edi */ eax = edi;
  /* 509cda pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509cdb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509cdc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x509c90u); RC_RETCHK(edi, 0x509c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_509cdf:
  /* 509cdf mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 509ce2 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 509ce6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509ce7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509ce9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509cea call 0x5e4bd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12513)) { c->esp -= 4; ST32(c->esp, 0x509cefu); f_5e4bd0(c); RC_CHECKRET(0x509cefu, 0x5e4bd0u, 0x509cefu); } else rc_native(c, 0x5e4bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 509cef mov eax, edi */ eax = edi;
  /* 509cf1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509cf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509cf3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x509c90u); RC_RETCHK(edi, 0x509c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7315);
  /* 509d00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509d01 mov esi, ecx */ esi = ecx;
  /* 509d03 call 0x4ed4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6724)) { c->esp -= 4; ST32(c->esp, 0x509d08u); f_4ed4d0(c); RC_CHECKRET(0x509d08u, 0x4ed4d0u, 0x509d08u); } else rc_native(c, 0x4ed4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 509d08 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509d0d je 0x509d18 */ if (zf) { goto L_509d18; }
  /* 509d0f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509d10 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509d15u); f_82207c(c); RC_CHECKRET(0x509d15u, 0x82207cu, 0x509d15u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509d15;
L_509d18:
  /* 509d18 mov eax, esi */ eax = esi;
  /* 509d1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509d1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x509d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_509d15:
  /* 509d15 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_509d18;
}

void f_509d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7316);
  /* 509d20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509d22 mov esi, ecx */ esi = ecx;
  /* 509d24 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 509d27 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 509d29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509d2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d2b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 509d2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509d30 mov ecx, esi */ ecx = esi;
  /* 509d32 call 0x508e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7281)) { c->esp -= 4; ST32(c->esp, 0x509d37u); f_508e30(c); RC_CHECKRET(0x509d37u, 0x508e30u, 0x509d37u); } else rc_native(c, 0x508e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 509d37 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 509d3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d3b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509d40u); f_82207c(c); RC_CHECKRET(0x509d40u, 0x82207cu, 0x509d40u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509d40;
L_509d40:
  /* 509d40 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509d43 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 509d45 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 509d48 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 509d4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509d4c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 509d4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7317);
  /* 509d50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509d51 mov esi, ecx */ esi = ecx;
  /* 509d53 call 0x5e99f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12626)) { c->esp -= 4; ST32(c->esp, 0x509d58u); f_5e99f0(c); RC_CHECKRET(0x509d58u, 0x5e99f0u, 0x509d58u); } else rc_native(c, 0x5e99f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 509d58 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 509d5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509d5c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x509d61u); f_82207c(c); RC_CHECKRET(0x509d61u, 0x82207cu, 0x509d61u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_509d61;
L_509d61:
  /* 509d61 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509d64 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 509d6b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509d6c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) fo_509d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7318);
  /* 509d70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509d73 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 509d77 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 509d7b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 509d7f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509d80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d81 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 509d85 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509d86 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 509d8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d8b mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 509d8f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509d90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d91 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 509d93 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 509d97 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509d98 lea ecx, [esp + 0x23] */ ecx = (uint32_t)(esp + 0x23u);
  /* 509d9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509d9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509d9e lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 509da2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 509da3 mov byte ptr [esp + 0x2f], 0 */ ST8((uint32_t)(esp + 0x2fu), 0x0u);
  /* 509da8 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 509dac call 0x4c1fa0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(5712)) { c->esp -= 4; ST32(c->esp, 0x509db1u); f_4c1fa0(c); RC_CHECKRET(0x509db1u, 0x4c1fa0u, 0x509db1u); } else rc_native(c, 0x4c1fa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509db1 mov esi, eax */ esi = eax;
  /* 509db3 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 509db7 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 509db9 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 509dbd add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509dc0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509dc2 mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 509dc9 je 0x509dd0 */ if (zf) { goto L_509dd0; }
  /* 509dcb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 509dcd mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
L_509dd0:
  /* 509dd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509dd1 call 0x4ccf60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6086)) { c->esp -= 4; ST32(c->esp, 0x509dd6u); f_4ccf60(c); RC_CHECKRET(0x509dd6u, 0x4ccf60u, 0x509dd6u); } else rc_native(c, 0x4ccf60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 509dd6 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 509dda mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 509ddc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509ddf mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 509de2 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 509de6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509de7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509de8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509de9 mov ecx, esi */ ecx = esi;
  /* 509deb call dword ptr [edx + 0x164] */ { uint32_t t = LD32((uint32_t)(edx + 0x164u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x509df1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 509df1 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 509df4 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509df6 js 0x509e01 */ if (sf) { goto L_509e01; }
  /* 509df8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509df9 call 0x4ef970 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(6769)) { c->esp -= 4; ST32(c->esp, 0x509dfeu); f_4ef970(c); RC_CHECKRET(0x509dfeu, 0x4ef970u, 0x509dfeu); } else rc_native(c, 0x4ef970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 509dfe add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_509e01:
  /* 509e01 mov al, byte ptr [esp + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x7u))) & 0xffu) << 0);
  /* 509e05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509e06 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509e09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x509d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7319);
  /* 509e10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 509e14 mov cl, 0xff */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 509e16 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 509e18 mov byte ptr [eax + 1], cl */ ST8((uint32_t)(eax + 0x1u), (ecx & 0xffu));
  /* 509e1b mov byte ptr [eax + 2], cl */ ST8((uint32_t)(eax + 0x2u), (ecx & 0xffu));
  /* 509e1e mov byte ptr [eax + 3], cl */ ST8((uint32_t)(eax + 0x3u), (ecx & 0xffu));
  /* 509e21 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x509e10u); RC_RETCHK(ebx, 0x509e10u); RC_RETCHK(ebp, 0x509e10u); RC_RETCHK(esi, 0x509e10u); RC_RETCHK(edi, 0x509e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_509e30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7320);
  /* 509e30 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 509e36 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x509e30u); RC_RETCHK(ecx, 0x509e30u); RC_RETCHK(edx, 0x509e30u); RC_RETCHK(ebx, 0x509e30u); RC_RETCHK(ebp, 0x509e30u); RC_RETCHK(esi, 0x509e30u); RC_RETCHK(edi, 0x509e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7321);
  /* 509e40 mov eax, 0x68 */ eax = 0x68u;
  /* 509e45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509e40u); RC_RETCHK(edx, 0x509e40u); RC_RETCHK(ebx, 0x509e40u); RC_RETCHK(ebp, 0x509e40u); RC_RETCHK(esi, 0x509e40u); RC_RETCHK(edi, 0x509e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7322);
  /* 509e50 mov eax, 0xc0 */ eax = 0xc0u;
  /* 509e55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509e50u); RC_RETCHK(edx, 0x509e50u); RC_RETCHK(ebx, 0x509e50u); RC_RETCHK(ebp, 0x509e50u); RC_RETCHK(esi, 0x509e50u); RC_RETCHK(edi, 0x509e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7323);
  /* 509e60 mov eax, 0xd */ eax = 0xdu;
  /* 509e65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509e60u); RC_RETCHK(edx, 0x509e60u); RC_RETCHK(ebx, 0x509e60u); RC_RETCHK(ebp, 0x509e60u); RC_RETCHK(esi, 0x509e60u); RC_RETCHK(edi, 0x509e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7324);
  /* 509e70 mov eax, 0xd0 */ eax = 0xd0u;
  /* 509e75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509e70u); RC_RETCHK(edx, 0x509e70u); RC_RETCHK(ebx, 0x509e70u); RC_RETCHK(ebp, 0x509e70u); RC_RETCHK(esi, 0x509e70u); RC_RETCHK(edi, 0x509e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7325);
  /* 509e80 mov eax, dword ptr [ecx + 0x118] */ eax = LD32((uint32_t)(ecx + 0x118u));
  /* 509e86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509e80u); RC_RETCHK(edx, 0x509e80u); RC_RETCHK(ebx, 0x509e80u); RC_RETCHK(ebp, 0x509e80u); RC_RETCHK(esi, 0x509e80u); RC_RETCHK(edi, 0x509e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7326);
  /* 509e90 mov eax, dword ptr [ecx + 0x11c] */ eax = LD32((uint32_t)(ecx + 0x11cu));
  /* 509e96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509e90u); RC_RETCHK(edx, 0x509e90u); RC_RETCHK(ebx, 0x509e90u); RC_RETCHK(ebp, 0x509e90u); RC_RETCHK(esi, 0x509e90u); RC_RETCHK(edi, 0x509e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7327);
  /* 509ea0 mov eax, dword ptr [ecx + 0x120] */ eax = LD32((uint32_t)(ecx + 0x120u));
  /* 509ea6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509ea0u); RC_RETCHK(edx, 0x509ea0u); RC_RETCHK(ebx, 0x509ea0u); RC_RETCHK(ebp, 0x509ea0u); RC_RETCHK(esi, 0x509ea0u); RC_RETCHK(edi, 0x509ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7328);
  /* 509eb0 mov eax, dword ptr [ecx + 0x124] */ eax = LD32((uint32_t)(ecx + 0x124u));
  /* 509eb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509eb0u); RC_RETCHK(edx, 0x509eb0u); RC_RETCHK(ebx, 0x509eb0u); RC_RETCHK(ebp, 0x509eb0u); RC_RETCHK(esi, 0x509eb0u); RC_RETCHK(edi, 0x509eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7329);
  /* 509ec0 mov eax, dword ptr [ecx + 0x128] */ eax = LD32((uint32_t)(ecx + 0x128u));
  /* 509ec6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509ec0u); RC_RETCHK(edx, 0x509ec0u); RC_RETCHK(ebx, 0x509ec0u); RC_RETCHK(ebp, 0x509ec0u); RC_RETCHK(esi, 0x509ec0u); RC_RETCHK(edi, 0x509ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7330);
  /* 509ed0 mov eax, dword ptr [ecx + 0x12c] */ eax = LD32((uint32_t)(ecx + 0x12cu));
  /* 509ed6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509ed0u); RC_RETCHK(edx, 0x509ed0u); RC_RETCHK(ebx, 0x509ed0u); RC_RETCHK(ebp, 0x509ed0u); RC_RETCHK(esi, 0x509ed0u); RC_RETCHK(edi, 0x509ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7331);
  /* 509ee0 mov eax, 0xc */ eax = 0xcu;
  /* 509ee5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509ee0u); RC_RETCHK(edx, 0x509ee0u); RC_RETCHK(ebx, 0x509ee0u); RC_RETCHK(ebp, 0x509ee0u); RC_RETCHK(esi, 0x509ee0u); RC_RETCHK(edi, 0x509ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7332);
  /* 509ef0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 509ef2 jmp dword ptr [eax + 0x2b4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2b4u)); SYNC_OUT; rc_jmp(c, t, 0x509ef2u); return; }
}

void f_509f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7333);
  /* 509f00 mov eax, 0x130 */ eax = 0x130u;
  /* 509f05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509f00u); RC_RETCHK(edx, 0x509f00u); RC_RETCHK(ebx, 0x509f00u); RC_RETCHK(ebp, 0x509f00u); RC_RETCHK(esi, 0x509f00u); RC_RETCHK(edi, 0x509f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_509f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7334);
  /* 509f10 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509f13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 509f14 mov esi, ecx */ esi = ecx;
  /* 509f16 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 509f19 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509f1b je 0x509f55 */ if (zf) { goto L_509f55; }
  /* 509f1d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 509f20 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 509f23 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509f25 je 0x509f2e */ if (zf) { goto L_509f2e; }
  /* 509f27 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509f29 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509f2eu); f_4db590(c); RC_CHECKRET(0x509f2eu, 0x4db590u, 0x509f2eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_509f2e:
  /* 509f2e mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 509f31 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 509f33 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509f34 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 509f37 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 509f3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509f3c call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x509f3fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 509f3f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 509f40 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 509f44 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 509f45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 509f46 call 0x48a8a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3719)) { c->esp -= 4; ST32(c->esp, 0x509f4bu); f_48a8a0(c); RC_CHECKRET(0x509f4bu, 0x48a8a0u, 0x509f4bu); } else rc_native(c, 0x48a8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 509f4b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509f4e lea esi, [esp + 8] */ esi = (uint32_t)(esp + 0x8u);
  /* 509f52 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 509f53 jmp 0x509f6f */ goto L_509f6f;
L_509f55:
  /* 509f55 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 509f58 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 509f5b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 509f5e je 0x509f69 */ if (zf) { goto L_509f69; }
  /* 509f60 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 509f62 mov ecx, esi */ ecx = esi;
  /* 509f64 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x509f69u); f_4db590(c); RC_CHECKRET(0x509f69u, 0x4db590u, 0x509f69u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_509f69:
  /* 509f69 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 509f6c add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_509f6f:
  /* 509f6f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 509f71 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 509f75 mov ecx, eax */ ecx = eax;
  /* 509f77 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 509f79 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 509f7c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 509f7f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 509f82 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 509f85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 509f86 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 509f89 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x509f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_509f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7335);
  /* 509f90 mov eax, 0x1b */ eax = 0x1bu;
  /* 509f95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509f90u); RC_RETCHK(edx, 0x509f90u); RC_RETCHK(ebx, 0x509f90u); RC_RETCHK(ebp, 0x509f90u); RC_RETCHK(esi, 0x509f90u); RC_RETCHK(edi, 0x509f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7336);
  /* 509fa0 mov eax, 0xb */ eax = 0xbu;
  /* 509fa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509fa0u); RC_RETCHK(edx, 0x509fa0u); RC_RETCHK(ebx, 0x509fa0u); RC_RETCHK(ebp, 0x509fa0u); RC_RETCHK(esi, 0x509fa0u); RC_RETCHK(edi, 0x509fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7337);
  /* 509fb0 mov eax, dword ptr [ecx + 0xe4] */ eax = LD32((uint32_t)(ecx + 0xe4u));
  /* 509fb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x509fb0u); RC_RETCHK(edx, 0x509fb0u); RC_RETCHK(ebx, 0x509fb0u); RC_RETCHK(ebp, 0x509fb0u); RC_RETCHK(esi, 0x509fb0u); RC_RETCHK(edi, 0x509fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7338);
  /* 509fc0 inc dword ptr [ecx + 0xe4] */ { uint32_t A = (uint32_t)(ecx + 0xe4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 509fc6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x509fc0u); RC_RETCHK(ecx, 0x509fc0u); RC_RETCHK(edx, 0x509fc0u); RC_RETCHK(ebx, 0x509fc0u); RC_RETCHK(ebp, 0x509fc0u); RC_RETCHK(esi, 0x509fc0u); RC_RETCHK(edi, 0x509fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7339);
  /* 509fd0 dec dword ptr [ecx + 0xe4] */ { uint32_t A = (uint32_t)(ecx + 0xe4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 509fd6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x509fd0u); RC_RETCHK(ecx, 0x509fd0u); RC_RETCHK(edx, 0x509fd0u); RC_RETCHK(ebx, 0x509fd0u); RC_RETCHK(ebp, 0x509fd0u); RC_RETCHK(esi, 0x509fd0u); RC_RETCHK(edi, 0x509fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_509fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7340);
  /* 509fe0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 509fe2 call dword ptr [eax + 0x298] */ { uint32_t t = LD32((uint32_t)(eax + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x509fe8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 509fe8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 509fea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 509fec setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 509fef mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 509ff1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x509fe0u); RC_RETCHK(ebp, 0x509fe0u); RC_RETCHK(esi, 0x509fe0u); RC_RETCHK(edi, 0x509fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50a000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7341);
  /* 50a000 mov edx, dword ptr [ecx + 0xd0] */ edx = LD32((uint32_t)(ecx + 0xd0u));
  /* 50a006 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50a008 cmp edx, 6 */ { uint32_t a = edx, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a00b sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50a00e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a000u); RC_RETCHK(ebx, 0x50a000u); RC_RETCHK(ebp, 0x50a000u); RC_RETCHK(esi, 0x50a000u); RC_RETCHK(edi, 0x50a000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50a010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7342);
  /* 50a010 mov edx, dword ptr [ecx + 0xd0] */ edx = LD32((uint32_t)(ecx + 0xd0u));
  /* 50a016 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50a018 cmp edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a01b sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50a01e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a010u); RC_RETCHK(ebx, 0x50a010u); RC_RETCHK(ebp, 0x50a010u); RC_RETCHK(esi, 0x50a010u); RC_RETCHK(edi, 0x50a010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50a020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7343);
  /* 50a020 mov eax, 0x100 */ eax = 0x100u;
  /* 50a025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a020u); RC_RETCHK(edx, 0x50a020u); RC_RETCHK(ebx, 0x50a020u); RC_RETCHK(ebp, 0x50a020u); RC_RETCHK(esi, 0x50a020u); RC_RETCHK(edi, 0x50a020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7344);
  /* 50a030 call 0x4cc780 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6063)) { c->esp -= 4; ST32(c->esp, 0x50a035u); f_4cc780(c); RC_CHECKRET(0x50a035u, 0x4cc780u, 0x50a035u); } else rc_native(c, 0x4cc780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x50a030u); s0 = ST(0); FPOP(); }
  /* 50a035 fcom dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u)));
  /* 50a03b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 50a03d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a040 je 0x50a04a */ if (zf) { goto L_50a04a; }
  /* 50a042 fstp st(0) */ s0 = s0; ;
  /* 50a044 fld dword ptr [0x87e6f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e6f0u)));
L_50a04a:
  /* 50a04a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50a030u); RC_RETCHK(ebp, 0x50a030u); RC_RETCHK(esi, 0x50a030u); RC_RETCHK(edi, 0x50a030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50a050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7345);
  /* 50a050 mov eax, 0xc8 */ eax = 0xc8u;
  /* 50a055 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a050u); RC_RETCHK(edx, 0x50a050u); RC_RETCHK(ebx, 0x50a050u); RC_RETCHK(ebp, 0x50a050u); RC_RETCHK(esi, 0x50a050u); RC_RETCHK(edi, 0x50a050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7346);
  /* 50a060 mov eax, 0xa */ eax = 0xau;
  /* 50a065 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a060u); RC_RETCHK(edx, 0x50a060u); RC_RETCHK(ebx, 0x50a060u); RC_RETCHK(ebp, 0x50a060u); RC_RETCHK(esi, 0x50a060u); RC_RETCHK(edi, 0x50a060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7347);
  /* 50a070 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50a072 jmp dword ptr [eax + 0x218] */ { uint32_t t = LD32((uint32_t)(eax + 0x218u)); SYNC_OUT; rc_jmp(c, t, 0x50a072u); return; }
}

void f_50a080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7348);
  /* 50a080 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50a082 jmp dword ptr [eax + 0x220] */ { uint32_t t = LD32((uint32_t)(eax + 0x220u)); SYNC_OUT; rc_jmp(c, t, 0x50a082u); return; }
}

void f_50a090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7349);
  /* 50a090 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a093 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a095 je 0x50a0ab */ if (zf) { goto L_50a0ab; }
  /* 50a097 mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 50a09a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a09c mov dl, byte ptr [esp + 4] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50a0a0 je 0x50a0a5 */ if (zf) { goto L_50a0a5; }
  /* 50a0a2 mov byte ptr [ecx + 0x74], dl */ ST8((uint32_t)(ecx + 0x74u), (edx & 0xffu));
L_50a0a5:
  /* 50a0a5 movzx ecx, dl */ ecx = ((edx & 0xffu) & 0xffffffffu);
  /* 50a0a8 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
L_50a0ab:
  /* 50a0ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a090u); RC_RETCHK(ebp, 0x50a090u); RC_RETCHK(esi, 0x50a090u); RC_RETCHK(edi, 0x50a090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50a0b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7350);
  goto L_50a0b0;
L_4c44a0:
  /* 4c44a0 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 4c44a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c44a5 je 0x4c44ab */ if (zf) { goto L_4c44ab; }
  /* 4c44a7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4c44aa ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50a0b0u); RC_RETCHK(ebx, 0x50a0b0u); RC_RETCHK(ebp, 0x50a0b0u); RC_RETCHK(esi, 0x50a0b0u); RC_RETCHK(edi, 0x50a0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4c44ab:
  /* 4c44ab fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c44b1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50a0b0u); RC_RETCHK(ebx, 0x50a0b0u); RC_RETCHK(ebp, 0x50a0b0u); RC_RETCHK(esi, 0x50a0b0u); RC_RETCHK(edi, 0x50a0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_50a0b0:
  /* 50a0b0 mov ecx, dword ptr [ecx + 0x68] */ ecx = LD32((uint32_t)(ecx + 0x68u));
  /* 50a0b3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a0b5 je 0x50a0bc */ if (zf) { goto L_50a0bc; }
  /* 50a0b7 jmp 0x4c44a0 */ BARRIER; goto L_4c44a0;
L_50a0bc:
  /* 50a0bc fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 50a0c2 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50a0b0u); RC_RETCHK(ebx, 0x50a0b0u); RC_RETCHK(ebp, 0x50a0b0u); RC_RETCHK(esi, 0x50a0b0u); RC_RETCHK(edi, 0x50a0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_50a0d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7351);
  /* 50a0d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a0d1 mov esi, ecx */ esi = ecx;
  /* 50a0d3 mov eax, dword ptr [esi + 0x68] */ eax = LD32((uint32_t)(esi + 0x68u));
  /* 50a0d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a0d8 je 0x50a11f */ if (zf) { goto L_50a11f; }
  /* 50a0da mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 50a0dd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a0df je 0x50a11f */ if (zf) { goto L_50a11f; }
  /* 50a0e1 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50a0e5 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 50a0eb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50a0ed test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a0f0 jnp 0x50a11f */ if (!pf) { goto L_50a11f; }
  /* 50a0f2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50a0f4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50a0f6 mov ecx, esi */ ecx = esi;
  /* 50a0f8 call dword ptr [eax + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50a0fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50a0f8u); }
  /* 50a0fb mov esi, dword ptr [esi + 0x68] */ esi = LD32((uint32_t)(esi + 0x68u));
  /* 50a0fe mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 50a101 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a103 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50a107 mov dword ptr [esi + 0x3c], ecx */ ST32((uint32_t)(esi + 0x3cu), ecx);
  /* 50a10a je 0x50a11f */ if (zf) { goto L_50a11f; }
  /* 50a10c fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50a110 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a111 fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 50a114 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 50a117 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 50a11a call 0x74b580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22483)) { c->esp -= 4; ST32(c->esp, 0x50a11fu); f_74b580(c); RC_CHECKRET(0x50a11fu, 0x74b580u, 0x50a11fu); } else rc_native(c, 0x74b580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50a11au); }
L_50a11f:
  /* 50a11f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a120 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a0d0u); RC_RETCHK(ebp, 0x50a0d0u); RC_RETCHK(esi, 0x50a0d0u); RC_RETCHK(edi, 0x50a0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50a130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7352);
  /* 50a130 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a133 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a135 je 0x50a156 */ if (zf) { goto L_50a156; }
  /* 50a137 mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 50a13a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a13c je 0x50a14a */ if (zf) { goto L_50a14a; }
  /* 50a13e mov ecx, dword ptr [ecx + 0x60] */ ecx = LD32((uint32_t)(ecx + 0x60u));
  /* 50a141 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50a145 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50a147 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a130u); RC_RETCHK(ebp, 0x50a130u); RC_RETCHK(esi, 0x50a130u); RC_RETCHK(edi, 0x50a130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50a14a:
  /* 50a14a mov edx, dword ptr [eax + 0x34] */ edx = LD32((uint32_t)(eax + 0x34u));
  /* 50a14d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50a151 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50a153 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a130u); RC_RETCHK(ebp, 0x50a130u); RC_RETCHK(esi, 0x50a130u); RC_RETCHK(edi, 0x50a130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50a156:
  /* 50a156 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50a15a mov cl, 0xff */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 50a15c mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 50a15e mov byte ptr [eax + 1], cl */ ST8((uint32_t)(eax + 0x1u), (ecx & 0xffu));
  /* 50a161 mov byte ptr [eax + 2], cl */ ST8((uint32_t)(eax + 0x2u), (ecx & 0xffu));
  /* 50a164 mov byte ptr [eax + 3], cl */ ST8((uint32_t)(eax + 0x3u), (ecx & 0xffu));
  /* 50a167 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a130u); RC_RETCHK(ebp, 0x50a130u); RC_RETCHK(esi, 0x50a130u); RC_RETCHK(edi, 0x50a130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50a170(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7353);
  /* 50a170 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a173 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a175 je 0x50a17b */ if (zf) { goto L_50a17b; }
  /* 50a177 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 50a17a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a170u); RC_RETCHK(edx, 0x50a170u); RC_RETCHK(ebx, 0x50a170u); RC_RETCHK(ebp, 0x50a170u); RC_RETCHK(esi, 0x50a170u); RC_RETCHK(edi, 0x50a170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50a17b:
  /* 50a17b fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 50a181 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a170u); RC_RETCHK(edx, 0x50a170u); RC_RETCHK(ebx, 0x50a170u); RC_RETCHK(ebp, 0x50a170u); RC_RETCHK(esi, 0x50a170u); RC_RETCHK(edi, 0x50a170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7354);
  /* 50a190 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a193 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a195 je 0x50a1ac */ if (zf) { goto L_50a1ac; }
  /* 50a197 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 50a19a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a19c je 0x50a1ac */ if (zf) { goto L_50a1ac; }
  /* 50a19e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50a1a2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50a1a4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50a1a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a1a7 mov ecx, eax */ ecx = eax;
  /* 50a1a9 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50a1acu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_50a1ac:
  /* 50a1ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a190u); RC_RETCHK(ebp, 0x50a190u); RC_RETCHK(esi, 0x50a190u); RC_RETCHK(edi, 0x50a190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50a1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7355);
  /* 50a1b0 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a1b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a1b5 je 0x50a1c5 */ if (zf) { goto L_50a1c5; }
  /* 50a1b7 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 50a1ba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a1bc je 0x50a1c5 */ if (zf) { goto L_50a1c5; }
  /* 50a1be mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50a1c0 mov ecx, eax */ ecx = eax;
  /* 50a1c2 jmp dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT; rc_jmp(c, t, 0x50a1c2u); return; }
L_50a1c5:
  /* 50a1c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a1d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7356);
  /* 50a1d0 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a1d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a1d5 je 0x50a1f7 */ if (zf) { goto L_50a1f7; }
  /* 50a1d7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50a1db mov edx, 1 */ edx = 0x1u;
  /* 50a1e0 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50a1e2 test dword ptr [eax + 0x68], edx */ { uint32_t A = (uint32_t)(eax + 0x68u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a1e5 je 0x50a1ee */ if (zf) { goto L_50a1ee; }
  /* 50a1e7 fld dword ptr [eax + ecx*4 + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + ecx*4 + 0x6cu)));
  /* 50a1eb ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a1d0u); RC_RETCHK(ebp, 0x50a1d0u); RC_RETCHK(esi, 0x50a1d0u); RC_RETCHK(edi, 0x50a1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50a1ee:
  /* 50a1ee fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 50a1f4 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a1d0u); RC_RETCHK(ebp, 0x50a1d0u); RC_RETCHK(esi, 0x50a1d0u); RC_RETCHK(edi, 0x50a1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50a1f7:
  /* 50a1f7 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 50a1fd ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50a1d0u); RC_RETCHK(ebp, 0x50a1d0u); RC_RETCHK(esi, 0x50a1d0u); RC_RETCHK(edi, 0x50a1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50a200(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7357);
  /* 50a200 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50a203 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a205 je 0x50a22c */ if (zf) { goto L_50a22c; }
  /* 50a207 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50a20b fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50a20f mov edx, 1 */ edx = 0x1u;
  /* 50a214 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50a216 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a217 mov esi, dword ptr [eax + 0x68] */ esi = LD32((uint32_t)(eax + 0x68u));
  /* 50a21a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a21b or esi, edx */ { uint32_t a = esi, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50a21d mov dword ptr [eax + 0x68], esi */ ST32((uint32_t)(eax + 0x68u), esi);
  /* 50a220 fstp dword ptr [eax + ecx*4 + 0x6c] */ STF32((uint32_t)(eax + ecx*4 + 0x6cu), s0); ;
  /* 50a224 mov ecx, eax */ ecx = eax;
  /* 50a226 call 0x4c4410 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5839)) { c->esp -= 4; ST32(c->esp, 0x50a22bu); f_4c4410(c); RC_CHECKRET(0x50a22bu, 0x4c4410u, 0x50a22bu); } else rc_native(c, 0x4c4410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50a226u); }
  /* 50a22b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_50a22c:
  /* 50a22c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50a200u); RC_RETCHK(ebp, 0x50a200u); RC_RETCHK(edi, 0x50a200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50a230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7358);
  /* 50a230 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50a232 push 0x82fca8 */ { uint32_t v = 0x82fca8u; esp -= 4; ST32(esp, v); }
  /* 50a237 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50a23d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a23e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50a245 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a248 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50a249 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50a24b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a24c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a24d mov esi, ecx */ esi = ecx;
  /* 50a24f mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 50a253 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 50a257 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 50a25b mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 50a25e mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 50a261 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 50a265 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 50a269 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a26a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a26b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a26c mov ecx, esi */ ecx = esi;
  /* 50a26e call 0x509820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7300)) { c->esp -= 4; ST32(c->esp, 0x50a273u); f_509820(c); RC_CHECKRET(0x50a273u, 0x509820u, 0x50a273u); } else rc_native(c, 0x509820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50a273 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50a275 mov ecx, esi */ ecx = esi;
  /* 50a277 mov ebx, eax */ ebx = eax;
  /* 50a279 call 0x504f60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(7164)) { c->esp -= 4; ST32(c->esp, 0x50a27eu); f_504f60(c); RC_CHECKRET(0x50a27eu, 0x504f60u, 0x50a27eu); } else rc_native(c, 0x504f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a27e mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 50a282 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 50a285 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 50a288 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 50a28a mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 50a28d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50a290 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50a291 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a292 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50a295 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50a296 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50a29d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a2a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50a230u); RC_RETCHK(esi, 0x50a230u); RC_RETCHK(edi, 0x50a230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7359);
  /* 50a2b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50a2b2 push 0x82fca8 */ { uint32_t v = 0x82fca8u; esp -= 4; ST32(esp, v); }
  /* 50a2b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50a2bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a2be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50a2c5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a2c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50a2c9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50a2cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a2cc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a2cd mov esi, ecx */ esi = ecx;
  /* 50a2cf mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 50a2d3 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 50a2d7 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 50a2db mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 50a2de mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 50a2e1 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 50a2e5 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 50a2e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a2ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a2eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a2ec mov ecx, esi */ ecx = esi;
  /* 50a2ee call 0x5098b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7302)) { c->esp -= 4; ST32(c->esp, 0x50a2f3u); f_5098b0(c); RC_CHECKRET(0x50a2f3u, 0x5098b0u, 0x50a2f3u); } else rc_native(c, 0x5098b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50a2f3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50a2f5 mov ecx, esi */ ecx = esi;
  /* 50a2f7 mov ebx, eax */ ebx = eax;
  /* 50a2f9 call 0x504f60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(7164)) { c->esp -= 4; ST32(c->esp, 0x50a2feu); f_504f60(c); RC_CHECKRET(0x50a2feu, 0x504f60u, 0x50a2feu); } else rc_native(c, 0x504f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a2fe mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 50a302 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 50a305 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 50a308 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 50a30a mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 50a30d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50a310 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50a311 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a312 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50a315 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50a316 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50a31d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a320 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50a2b0u); RC_RETCHK(esi, 0x50a2b0u); RC_RETCHK(edi, 0x50a2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7360);
  /* 50a330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a331 mov esi, ecx */ esi = ecx;
  /* 50a333 call 0x4f8fa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6870)) { c->esp -= 4; ST32(c->esp, 0x50a338u); f_4f8fa0(c); RC_CHECKRET(0x50a338u, 0x4f8fa0u, 0x50a338u); } else rc_native(c, 0x4f8fa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a338 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a33d je 0x50a363 */ if (zf) { goto L_50a363; }
  /* 50a33f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a344u); fi_439820(c); RC_CHECKRET(0x50a344u, 0x439820u, 0x50a344u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a344 cmp eax, 0x44 */ { uint32_t a = eax, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a347 jae 0x50a358 */ if (!cf) { goto L_50a358; }
  /* 50a349 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a34a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a34fu); f_82207c(c); RC_CHECKRET(0x50a34fu, 0x82207cu, 0x50a34fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a34f;
L_50a358:
  /* 50a358 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a35a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a35b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a360u); f_59dca0(c); RC_CHECKRET(0x50a360u, 0x59dca0u, 0x50a360u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a360 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a363:
  /* 50a363 mov eax, esi */ eax = esi;
  /* 50a365 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a366 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a34f:
  /* 50a34f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a352 mov eax, esi */ eax = esi;
  /* 50a354 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a355 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7361);
  /* 50a370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a371 mov esi, ecx */ esi = ecx;
  /* 50a373 call 0x4f9120 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6875)) { c->esp -= 4; ST32(c->esp, 0x50a378u); f_4f9120(c); RC_CHECKRET(0x50a378u, 0x4f9120u, 0x50a378u); } else rc_native(c, 0x4f9120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a378 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a37d je 0x50a3a3 */ if (zf) { goto L_50a3a3; }
  /* 50a37f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a384u); fi_439820(c); RC_CHECKRET(0x50a384u, 0x439820u, 0x50a384u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a384 cmp eax, 0x48 */ { uint32_t a = eax, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a387 jae 0x50a398 */ if (!cf) { goto L_50a398; }
  /* 50a389 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a38a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a38fu); f_82207c(c); RC_CHECKRET(0x50a38fu, 0x82207cu, 0x50a38fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a38f;
L_50a398:
  /* 50a398 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a39a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a39b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a3a0u); f_59dca0(c); RC_CHECKRET(0x50a3a0u, 0x59dca0u, 0x50a3a0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a3a0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a3a3:
  /* 50a3a3 mov eax, esi */ eax = esi;
  /* 50a3a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a3a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a38f:
  /* 50a38f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a392 mov eax, esi */ eax = esi;
  /* 50a394 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a395 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7362);
  /* 50a3b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a3b1 mov esi, ecx */ esi = ecx;
  /* 50a3b3 call 0x4f91c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6878)) { c->esp -= 4; ST32(c->esp, 0x50a3b8u); f_4f91c0(c); RC_CHECKRET(0x50a3b8u, 0x4f91c0u, 0x50a3b8u); } else rc_native(c, 0x4f91c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a3b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a3bd je 0x50a3e3 */ if (zf) { goto L_50a3e3; }
  /* 50a3bf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a3c4u); fi_439820(c); RC_CHECKRET(0x50a3c4u, 0x439820u, 0x50a3c4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a3c4 cmp eax, 0x68 */ { uint32_t a = eax, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a3c7 jae 0x50a3d8 */ if (!cf) { goto L_50a3d8; }
  /* 50a3c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a3ca call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a3cfu); f_82207c(c); RC_CHECKRET(0x50a3cfu, 0x82207cu, 0x50a3cfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a3cf;
L_50a3d8:
  /* 50a3d8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a3da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a3db call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a3e0u); f_59dca0(c); RC_CHECKRET(0x50a3e0u, 0x59dca0u, 0x50a3e0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a3e0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a3e3:
  /* 50a3e3 mov eax, esi */ eax = esi;
  /* 50a3e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a3e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a3cf:
  /* 50a3cf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a3d2 mov eax, esi */ eax = esi;
  /* 50a3d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a3d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7363);
  /* 50a3f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50a3f2 push 0x82fcc8 */ { uint32_t v = 0x82fcc8u; esp -= 4; ST32(esp, v); }
  /* 50a3f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50a3fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a3fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50a405 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a406 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a407 mov esi, ecx */ esi = ecx;
  /* 50a409 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 50a40d lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 50a410 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 50a418 mov dword ptr [esi], 0x882b60 */ ST32((uint32_t)(esi), 0x882b60u);
  /* 50a41e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x50a423u); fi_50db50(c); RC_CHECKRET(0x50a423u, 0x50db50u, 0x50a423u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a423 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50a427 mov dword ptr [esi], 0x8841a0 */ ST32((uint32_t)(esi), 0x8841a0u);
  /* 50a42d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50a42f mov byte ptr [esi + 0x94], al */ ST8((uint32_t)(esi + 0x94u), (eax & 0xffu));
  /* 50a435 mov byte ptr [esi + 0x95], al */ ST8((uint32_t)(esi + 0x95u), (eax & 0xffu));
  /* 50a43b mov dword ptr [esi + 0x90], 0 */ ST32((uint32_t)(esi + 0x90u), 0x0u);
  /* 50a445 mov word ptr [esi + 0x96], 0xffff */ ST16((uint32_t)(esi + 0x96u), 0xffffu);
  /* 50a44e mov dword ptr [esi + 0x98], 0 */ ST32((uint32_t)(esi + 0x98u), 0x0u);
  /* 50a458 mov eax, esi */ eax = esi;
  /* 50a45a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a45b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50a462 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a465 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50a3f0u); RC_RETCHK(ebx, 0x50a3f0u); RC_RETCHK(ebp, 0x50a3f0u); RC_RETCHK(esi, 0x50a3f0u); RC_RETCHK(edi, 0x50a3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_50a470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7364);
  /* 50a470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a471 mov esi, ecx */ esi = ecx;
  /* 50a473 call 0x4f93a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6881)) { c->esp -= 4; ST32(c->esp, 0x50a478u); f_4f93a0(c); RC_CHECKRET(0x50a478u, 0x4f93a0u, 0x50a478u); } else rc_native(c, 0x4f93a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50a478 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a47d je 0x50a4a5 */ if (zf) { goto L_50a4a5; }
  /* 50a47f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a484u); fi_439820(c); RC_CHECKRET(0x50a484u, 0x439820u, 0x50a484u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a484 cmp eax, 0xc0 */ { uint32_t a = eax, b = 0xc0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a489 jae 0x50a49a */ if (!cf) { goto L_50a49a; }
  /* 50a48b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a48c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a491u); f_82207c(c); RC_CHECKRET(0x50a491u, 0x82207cu, 0x50a491u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a491;
L_50a49a:
  /* 50a49a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a49c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a49d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a4a2u); f_59dca0(c); RC_CHECKRET(0x50a4a2u, 0x59dca0u, 0x50a4a2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a4a2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a4a5:
  /* 50a4a5 mov eax, esi */ eax = esi;
  /* 50a4a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a4a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a491:
  /* 50a491 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a494 mov eax, esi */ eax = esi;
  /* 50a496 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a497 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7365);
  /* 50a4b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a4b1 mov esi, ecx */ esi = ecx;
  /* 50a4b3 call 0x4f7c20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6854)) { c->esp -= 4; ST32(c->esp, 0x50a4b8u); f_4f7c20(c); RC_CHECKRET(0x50a4b8u, 0x4f7c20u, 0x50a4b8u); } else rc_native(c, 0x4f7c20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a4b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a4bd je 0x50a4c8 */ if (zf) { goto L_50a4c8; }
  /* 50a4bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a4c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a4c5u); f_82207c(c); RC_CHECKRET(0x50a4c5u, 0x82207cu, 0x50a4c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a4c5;
L_50a4c8:
  /* 50a4c8 mov eax, esi */ eax = esi;
  /* 50a4ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a4cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a4c5:
  /* 50a4c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_50a4c8;
}

void f_50a4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7366);
  /* 50a4d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a4d1 mov esi, ecx */ esi = ecx;
  /* 50a4d3 call 0x4f8a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6863)) { c->esp -= 4; ST32(c->esp, 0x50a4d8u); f_4f8a00(c); RC_CHECKRET(0x50a4d8u, 0x4f8a00u, 0x50a4d8u); } else rc_native(c, 0x4f8a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 50a4d8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a4dd je 0x50a4e8 */ if (zf) { goto L_50a4e8; }
  /* 50a4df push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a4e0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a4e5u); f_82207c(c); RC_CHECKRET(0x50a4e5u, 0x82207cu, 0x50a4e5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a4e5;
L_50a4e8:
  /* 50a4e8 mov eax, esi */ eax = esi;
  /* 50a4ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a4eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a4e5:
  /* 50a4e5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_50a4e8;
}

void f_50a4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7367);
  /* 50a4f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a4f1 mov esi, ecx */ esi = ecx;
  /* 50a4f3 call 0x4f8ce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6868)) { c->esp -= 4; ST32(c->esp, 0x50a4f8u); f_4f8ce0(c); RC_CHECKRET(0x50a4f8u, 0x4f8ce0u, 0x50a4f8u); } else rc_native(c, 0x4f8ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 50a4f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a4fd je 0x50a508 */ if (zf) { goto L_50a508; }
  /* 50a4ff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a500 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a505u); f_82207c(c); RC_CHECKRET(0x50a505u, 0x82207cu, 0x50a505u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a505;
L_50a508:
  /* 50a508 mov eax, esi */ eax = esi;
  /* 50a50a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a50b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a505:
  /* 50a505 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_50a508;
}

void f_50a510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7368);
  /* 50a510 mov eax, 0xf */ eax = 0xfu;
  /* 50a515 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a510u); RC_RETCHK(edx, 0x50a510u); RC_RETCHK(ebx, 0x50a510u); RC_RETCHK(ebp, 0x50a510u); RC_RETCHK(esi, 0x50a510u); RC_RETCHK(edi, 0x50a510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7369);
  /* 50a520 mov eax, 0x15c */ eax = 0x15cu;
  /* 50a525 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a520u); RC_RETCHK(edx, 0x50a520u); RC_RETCHK(ebx, 0x50a520u); RC_RETCHK(ebp, 0x50a520u); RC_RETCHK(esi, 0x50a520u); RC_RETCHK(edi, 0x50a520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7370);
  /* 50a530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a531 mov esi, ecx */ esi = ecx;
  /* 50a533 call 0x50a570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7371)) { c->esp -= 4; ST32(c->esp, 0x50a538u); f_50a570(c); RC_CHECKRET(0x50a538u, 0x50a570u, 0x50a538u); } else rc_native(c, 0x50a570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a538 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a53d je 0x50a565 */ if (zf) { goto L_50a565; }
  /* 50a53f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a544u); fi_439820(c); RC_CHECKRET(0x50a544u, 0x439820u, 0x50a544u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a544 cmp eax, 0x15c */ { uint32_t a = eax, b = 0x15cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a549 jae 0x50a55a */ if (!cf) { goto L_50a55a; }
  /* 50a54b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a54c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a551u); f_82207c(c); RC_CHECKRET(0x50a551u, 0x82207cu, 0x50a551u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a551;
L_50a55a:
  /* 50a55a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a55c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a55d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a562u); f_59dca0(c); RC_CHECKRET(0x50a562u, 0x59dca0u, 0x50a562u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a562 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a565:
  /* 50a565 mov eax, esi */ eax = esi;
  /* 50a567 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a568 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a551:
  /* 50a551 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a554 mov eax, esi */ eax = esi;
  /* 50a556 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a557 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7371);
  /* 50a570 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50a572 push 0x82fcf6 */ { uint32_t v = 0x82fcf6u; esp -= 4; ST32(esp, v); }
  /* 50a577 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50a57d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a57e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50a585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a586 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a587 mov esi, ecx */ esi = ecx;
  /* 50a589 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 50a58d mov dword ptr [esi], 0x885840 */ ST32((uint32_t)(esi), 0x885840u);
  /* 50a593 mov al, byte ptr [0x95a6f1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95a6f1u))) & 0xffu) << 0);
  /* 50a598 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a59a mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 50a5a2 jne 0x50a5d3 */ if (!zf) { goto L_50a5d3; }
  /* 50a5a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a5a5 lea edi, [esi + 0x158] */ edi = (uint32_t)(esi + 0x158u);
  /* 50a5ab mov ecx, edi */ ecx = edi;
  /* 50a5ad call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x50a5b2u); f_601660(c); RC_CHECKRET(0x50a5b2u, 0x601660u, 0x50a5b2u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50a5b2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a5b4 je 0x50a5c5 */ if (zf) { goto L_50a5c5; }
  /* 50a5b6 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 50a5bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a5bd add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50a5c0 call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x50a5c5u); f_5d6f20(c); RC_CHECKRET(0x50a5c5u, 0x5d6f20u, 0x50a5c5u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_50a5c5:
  /* 50a5c5 mov ecx, esi */ ecx = esi;
  /* 50a5c7 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 50a5cd call 0x4bfcc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5552)) { c->esp -= 4; ST32(c->esp, 0x50a5d2u); f_4bfcc0(c); RC_CHECKRET(0x50a5d2u, 0x4bfcc0u, 0x50a5d2u); } else rc_native(c, 0x4bfcc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 50a5d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_50a5d3:
  /* 50a5d3 lea ecx, [esi + 0x108] */ ecx = (uint32_t)(esi + 0x108u);
  /* 50a5d9 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 50a5de call 0x507890 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7236)) { c->esp -= 4; ST32(c->esp, 0x50a5e3u); f_507890(c); RC_CHECKRET(0x50a5e3u, 0x507890u, 0x50a5e3u); } else rc_native(c, 0x507890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a5e3 mov ecx, esi */ ecx = esi;
  /* 50a5e5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 50a5ed call 0x4f93a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6881)) { c->esp -= 4; ST32(c->esp, 0x50a5f2u); f_4f93a0(c); RC_CHECKRET(0x50a5f2u, 0x4f93a0u, 0x50a5f2u); } else rc_native(c, 0x4f93a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50a5f2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50a5f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a5f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50a5fe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a601 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50a570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7372);
  /* 50a610 mov eax, 0x10 */ eax = 0x10u;
  /* 50a615 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a610u); RC_RETCHK(edx, 0x50a610u); RC_RETCHK(ebx, 0x50a610u); RC_RETCHK(ebp, 0x50a610u); RC_RETCHK(esi, 0x50a610u); RC_RETCHK(edi, 0x50a610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7373);
  /* 50a620 mov eax, 0xdc */ eax = 0xdcu;
  /* 50a625 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a620u); RC_RETCHK(edx, 0x50a620u); RC_RETCHK(ebx, 0x50a620u); RC_RETCHK(ebp, 0x50a620u); RC_RETCHK(esi, 0x50a620u); RC_RETCHK(edi, 0x50a620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7374);
  /* 50a630 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a631 mov esi, ecx */ esi = ecx;
  /* 50a633 call 0x4f9480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6884)) { c->esp -= 4; ST32(c->esp, 0x50a638u); f_4f9480(c); RC_CHECKRET(0x50a638u, 0x4f9480u, 0x50a638u); } else rc_native(c, 0x4f9480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50a638 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a63d je 0x50a665 */ if (zf) { goto L_50a665; }
  /* 50a63f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a644u); fi_439820(c); RC_CHECKRET(0x50a644u, 0x439820u, 0x50a644u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a644 cmp eax, 0xd0 */ { uint32_t a = eax, b = 0xd0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a649 jae 0x50a65a */ if (!cf) { goto L_50a65a; }
  /* 50a64b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a64c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a651u); f_82207c(c); RC_CHECKRET(0x50a651u, 0x82207cu, 0x50a651u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a651;
L_50a65a:
  /* 50a65a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a65c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a65d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a662u); f_59dca0(c); RC_CHECKRET(0x50a662u, 0x59dca0u, 0x50a662u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a662 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a665:
  /* 50a665 mov eax, esi */ eax = esi;
  /* 50a667 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a668 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a651:
  /* 50a651 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a654 mov eax, esi */ eax = esi;
  /* 50a656 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a657 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7375);
  /* 50a670 mov eax, 6 */ eax = 0x6u;
  /* 50a675 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a670u); RC_RETCHK(edx, 0x50a670u); RC_RETCHK(ebx, 0x50a670u); RC_RETCHK(ebp, 0x50a670u); RC_RETCHK(esi, 0x50a670u); RC_RETCHK(edi, 0x50a670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7376);
  /* 50a680 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50a684 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a685 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a686 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50a688 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a689 mov esi, ecx */ esi = ecx;
  /* 50a68b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 50a68f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a690 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a691 mov ecx, esi */ ecx = esi;
  /* 50a693 call 0x4f3400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6817)) { c->esp -= 4; ST32(c->esp, 0x50a698u); f_4f3400(c); RC_CHECKRET(0x50a698u, 0x4f3400u, 0x50a698u); } else rc_native(c, 0x4f3400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 50a698 mov dword ptr [esi + 0x64], edi */ ST32((uint32_t)(esi + 0x64u), edi);
  /* 50a69b mov dword ptr [esi + 0x60], edi */ ST32((uint32_t)(esi + 0x60u), edi);
  /* 50a69e mov dword ptr [esi + 0x5c], edi */ ST32((uint32_t)(esi + 0x5cu), edi);
  /* 50a6a1 mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
  /* 50a6a4 mov dword ptr [esi + 0x4c], edi */ ST32((uint32_t)(esi + 0x4cu), edi);
  /* 50a6a7 mov dword ptr [esi + 0x50], edi */ ST32((uint32_t)(esi + 0x50u), edi);
  /* 50a6aa mov dword ptr [esi + 0x58], edi */ ST32((uint32_t)(esi + 0x58u), edi);
  /* 50a6ad mov dword ptr [esi + 0x54], edi */ ST32((uint32_t)(esi + 0x54u), edi);
  /* 50a6b0 mov dword ptr [esi + 0x68], edi */ ST32((uint32_t)(esi + 0x68u), edi);
  /* 50a6b3 mov dword ptr [esi + 0x6c], edi */ ST32((uint32_t)(esi + 0x6cu), edi);
  /* 50a6b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50a6b7 mov dword ptr [esi], 0x8861d8 */ ST32((uint32_t)(esi), 0x8861d8u);
  /* 50a6bd mov eax, esi */ eax = esi;
  /* 50a6bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a6c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50a680u); RC_RETCHK(esi, 0x50a680u); RC_RETCHK(edi, 0x50a680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7377);
  /* 50a6d0 mov eax, 0x19 */ eax = 0x19u;
  /* 50a6d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a6d0u); RC_RETCHK(edx, 0x50a6d0u); RC_RETCHK(ebx, 0x50a6d0u); RC_RETCHK(ebp, 0x50a6d0u); RC_RETCHK(esi, 0x50a6d0u); RC_RETCHK(edi, 0x50a6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7378);
  /* 50a6e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50a6e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a6e5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a6e6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50a6e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50a6e9 mov esi, ecx */ esi = ecx;
  /* 50a6eb mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 50a6ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50a6f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50a6f1 mov ecx, esi */ ecx = esi;
  /* 50a6f3 call 0x4f3400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6817)) { c->esp -= 4; ST32(c->esp, 0x50a6f8u); f_4f3400(c); RC_CHECKRET(0x50a6f8u, 0x4f3400u, 0x50a6f8u); } else rc_native(c, 0x4f3400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 50a6f8 mov dword ptr [esi + 0x64], edi */ ST32((uint32_t)(esi + 0x64u), edi);
  /* 50a6fb mov dword ptr [esi + 0x60], edi */ ST32((uint32_t)(esi + 0x60u), edi);
  /* 50a6fe mov dword ptr [esi + 0x5c], edi */ ST32((uint32_t)(esi + 0x5cu), edi);
  /* 50a701 mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
  /* 50a704 mov dword ptr [esi + 0x4c], edi */ ST32((uint32_t)(esi + 0x4cu), edi);
  /* 50a707 lea eax, [esi + 0x74] */ eax = (uint32_t)(esi + 0x74u);
  /* 50a70a mov dword ptr [esi + 0x50], edi */ ST32((uint32_t)(esi + 0x50u), edi);
  /* 50a70d mov dword ptr [esi + 0x58], edi */ ST32((uint32_t)(esi + 0x58u), edi);
  /* 50a710 mov dword ptr [esi + 0x54], edi */ ST32((uint32_t)(esi + 0x54u), edi);
  /* 50a713 mov dword ptr [esi], 0x8865f8 */ ST32((uint32_t)(esi), 0x8865f8u);
  /* 50a719 mov ecx, dword ptr [0x95a764] */ ecx = LD32((uint32_t)(0x95a764u));
  /* 50a71f mov edx, eax */ edx = eax;
  /* 50a721 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 50a723 mov ecx, dword ptr [0x95a768] */ ecx = LD32((uint32_t)(0x95a768u));
  /* 50a729 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50a72c mov ecx, dword ptr [0x95a76c] */ ecx = LD32((uint32_t)(0x95a76cu));
  /* 50a732 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 50a735 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50a737 lea edx, [esi + 0x68] */ edx = (uint32_t)(esi + 0x68u);
  /* 50a73a mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 50a73c mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 50a73f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50a742 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50a745 mov dword ptr [esi + 0x80], edi */ ST32((uint32_t)(esi + 0x80u), edi);
  /* 50a74b mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50a74e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50a74f mov eax, esi */ eax = esi;
  /* 50a751 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a752 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50a6e0u); RC_RETCHK(esi, 0x50a6e0u); RC_RETCHK(edi, 0x50a6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7379);
  /* 50a760 mov dword ptr [ecx], 0x8849a0 */ ST32((uint32_t)(ecx), 0x8849a0u);
  /* 50a766 jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_50a770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7380);
  /* 50a770 mov eax, 0x1a */ eax = 0x1au;
  /* 50a775 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a770u); RC_RETCHK(edx, 0x50a770u); RC_RETCHK(ebx, 0x50a770u); RC_RETCHK(ebp, 0x50a770u); RC_RETCHK(esi, 0x50a770u); RC_RETCHK(edi, 0x50a770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7381);
  /* 50a780 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a781 mov esi, ecx */ esi = ecx;
  /* 50a783 call 0x4f96b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6888)) { c->esp -= 4; ST32(c->esp, 0x50a788u); f_4f96b0(c); RC_CHECKRET(0x50a788u, 0x4f96b0u, 0x50a788u); } else rc_native(c, 0x4f96b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 50a788 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a78d je 0x50a7b5 */ if (zf) { goto L_50a7b5; }
  /* 50a78f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a794u); fi_439820(c); RC_CHECKRET(0x50a794u, 0x439820u, 0x50a794u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a794 cmp eax, 0x130 */ { uint32_t a = eax, b = 0x130u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a799 jae 0x50a7aa */ if (!cf) { goto L_50a7aa; }
  /* 50a79b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a79c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a7a1u); f_82207c(c); RC_CHECKRET(0x50a7a1u, 0x82207cu, 0x50a7a1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a7a1;
L_50a7aa:
  /* 50a7aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a7ac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a7ad call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a7b2u); f_59dca0(c); RC_CHECKRET(0x50a7b2u, 0x59dca0u, 0x50a7b2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a7b2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a7b5:
  /* 50a7b5 mov eax, esi */ eax = esi;
  /* 50a7b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a7b8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a7a1:
  /* 50a7a1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a7a4 mov eax, esi */ eax = esi;
  /* 50a7a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a7a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7382);
  /* 50a7c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a7c1 mov esi, ecx */ esi = ecx;
  /* 50a7c3 call 0x4fa880 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6899)) { c->esp -= 4; ST32(c->esp, 0x50a7c8u); f_4fa880(c); RC_CHECKRET(0x50a7c8u, 0x4fa880u, 0x50a7c8u); } else rc_native(c, 0x4fa880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a7c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a7cd je 0x50a7f3 */ if (zf) { goto L_50a7f3; }
  /* 50a7cf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a7d4u); fi_439820(c); RC_CHECKRET(0x50a7d4u, 0x439820u, 0x50a7d4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a7d4 cmp eax, 0x68 */ { uint32_t a = eax, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a7d7 jae 0x50a7e8 */ if (!cf) { goto L_50a7e8; }
  /* 50a7d9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a7da call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a7dfu); f_82207c(c); RC_CHECKRET(0x50a7dfu, 0x82207cu, 0x50a7dfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a7df;
L_50a7e8:
  /* 50a7e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a7ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a7eb call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a7f0u); f_59dca0(c); RC_CHECKRET(0x50a7f0u, 0x59dca0u, 0x50a7f0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a7f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a7f3:
  /* 50a7f3 mov eax, esi */ eax = esi;
  /* 50a7f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a7f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a7df:
  /* 50a7df add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a7e2 mov eax, esi */ eax = esi;
  /* 50a7e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a7e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7383);
  /* 50a800 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a801 mov esi, ecx */ esi = ecx;
  /* 50a803 call 0x4fa970 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6902)) { c->esp -= 4; ST32(c->esp, 0x50a808u); f_4fa970(c); RC_CHECKRET(0x50a808u, 0x4fa970u, 0x50a808u); } else rc_native(c, 0x4fa970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a808 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a80d je 0x50a833 */ if (zf) { goto L_50a833; }
  /* 50a80f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a814u); fi_439820(c); RC_CHECKRET(0x50a814u, 0x439820u, 0x50a814u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a814 cmp eax, 0x78 */ { uint32_t a = eax, b = 0x78u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a817 jae 0x50a828 */ if (!cf) { goto L_50a828; }
  /* 50a819 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a81a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a81fu); f_82207c(c); RC_CHECKRET(0x50a81fu, 0x82207cu, 0x50a81fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a81f;
L_50a828:
  /* 50a828 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a82a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a82b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a830u); f_59dca0(c); RC_CHECKRET(0x50a830u, 0x59dca0u, 0x50a830u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a830 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a833:
  /* 50a833 mov eax, esi */ eax = esi;
  /* 50a835 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a836 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a81f:
  /* 50a81f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a822 mov eax, esi */ eax = esi;
  /* 50a824 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a825 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7384);
  /* 50a840 mov eax, 0x114 */ eax = 0x114u;
  /* 50a845 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50a840u); RC_RETCHK(edx, 0x50a840u); RC_RETCHK(ebx, 0x50a840u); RC_RETCHK(ebp, 0x50a840u); RC_RETCHK(esi, 0x50a840u); RC_RETCHK(edi, 0x50a840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50a850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7385);
  /* 50a850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a851 mov esi, ecx */ esi = ecx;
  /* 50a853 call 0x4faab0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6906)) { c->esp -= 4; ST32(c->esp, 0x50a858u); f_4faab0(c); RC_CHECKRET(0x50a858u, 0x4faab0u, 0x50a858u); } else rc_native(c, 0x4faab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a858 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a85d je 0x50a885 */ if (zf) { goto L_50a885; }
  /* 50a85f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a864u); fi_439820(c); RC_CHECKRET(0x50a864u, 0x439820u, 0x50a864u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a864 cmp eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a869 jae 0x50a87a */ if (!cf) { goto L_50a87a; }
  /* 50a86b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a86c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a871u); f_82207c(c); RC_CHECKRET(0x50a871u, 0x82207cu, 0x50a871u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a871;
L_50a87a:
  /* 50a87a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a87c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a87d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a882u); f_59dca0(c); RC_CHECKRET(0x50a882u, 0x59dca0u, 0x50a882u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a882 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a885:
  /* 50a885 mov eax, esi */ eax = esi;
  /* 50a887 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a888 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a871:
  /* 50a871 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a874 mov eax, esi */ eax = esi;
  /* 50a876 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a877 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7386);
  /* 50a890 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a891 mov esi, ecx */ esi = ecx;
  /* 50a893 call 0x4fab90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6909)) { c->esp -= 4; ST32(c->esp, 0x50a898u); f_4fab90(c); RC_CHECKRET(0x50a898u, 0x4fab90u, 0x50a898u); } else rc_native(c, 0x4fab90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50a898 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a89d je 0x50a8c5 */ if (zf) { goto L_50a8c5; }
  /* 50a89f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a8a4u); fi_439820(c); RC_CHECKRET(0x50a8a4u, 0x439820u, 0x50a8a4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a8a4 cmp eax, 0xc8 */ { uint32_t a = eax, b = 0xc8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a8a9 jae 0x50a8ba */ if (!cf) { goto L_50a8ba; }
  /* 50a8ab push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a8ac call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a8b1u); f_82207c(c); RC_CHECKRET(0x50a8b1u, 0x82207cu, 0x50a8b1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a8b1;
L_50a8ba:
  /* 50a8ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a8bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a8bd call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a8c2u); f_59dca0(c); RC_CHECKRET(0x50a8c2u, 0x59dca0u, 0x50a8c2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a8c2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a8c5:
  /* 50a8c5 mov eax, esi */ eax = esi;
  /* 50a8c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a8c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a8b1:
  /* 50a8b1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a8b4 mov eax, esi */ eax = esi;
  /* 50a8b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a8b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7387);
  /* 50a8d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a8d1 mov esi, ecx */ esi = ecx;
  /* 50a8d3 call 0x4fac00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6911)) { c->esp -= 4; ST32(c->esp, 0x50a8d8u); f_4fac00(c); RC_CHECKRET(0x50a8d8u, 0x4fac00u, 0x50a8d8u); } else rc_native(c, 0x4fac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a8d8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a8dd je 0x50a8e8 */ if (zf) { goto L_50a8e8; }
  /* 50a8df push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a8e0 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x50a8e5u); f_74a600(c); RC_CHECKRET(0x50a8e5u, 0x74a600u, 0x50a8e5u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a8e5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a8e8:
  /* 50a8e8 mov eax, esi */ eax = esi;
  /* 50a8ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a8eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7388);
  /* 50a8f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a8f1 mov esi, ecx */ esi = ecx;
  /* 50a8f3 call 0x50a930 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7389)) { c->esp -= 4; ST32(c->esp, 0x50a8f8u); f_50a930(c); RC_CHECKRET(0x50a8f8u, 0x50a930u, 0x50a8f8u); } else rc_native(c, 0x50a930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50a8f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a8fd je 0x50a925 */ if (zf) { goto L_50a925; }
  /* 50a8ff call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a904u); fi_439820(c); RC_CHECKRET(0x50a904u, 0x439820u, 0x50a904u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a904 cmp eax, 0xc0 */ { uint32_t a = eax, b = 0xc0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a909 jae 0x50a91a */ if (!cf) { goto L_50a91a; }
  /* 50a90b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a90c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a911u); f_82207c(c); RC_CHECKRET(0x50a911u, 0x82207cu, 0x50a911u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a911;
L_50a91a:
  /* 50a91a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a91c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a91d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a922u); f_59dca0(c); RC_CHECKRET(0x50a922u, 0x59dca0u, 0x50a922u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a922 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a925:
  /* 50a925 mov eax, esi */ eax = esi;
  /* 50a927 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a928 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a911:
  /* 50a911 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a914 mov eax, esi */ eax = esi;
  /* 50a916 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a917 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7389);
  /* 50a930 jmp 0x4f93a0 */ SYNC_OUT; rc_tail(c, 0x4f93a0u); return;
}

void f_50a940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7390);
  /* 50a940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a941 mov esi, ecx */ esi = ecx;
  /* 50a943 call 0x50a930 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7389)) { c->esp -= 4; ST32(c->esp, 0x50a948u); f_50a930(c); RC_CHECKRET(0x50a948u, 0x50a930u, 0x50a948u); } else rc_native(c, 0x50a930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50a948 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a94d je 0x50a975 */ if (zf) { goto L_50a975; }
  /* 50a94f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a954u); fi_439820(c); RC_CHECKRET(0x50a954u, 0x439820u, 0x50a954u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a954 cmp eax, 0xdc */ { uint32_t a = eax, b = 0xdcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a959 jae 0x50a96a */ if (!cf) { goto L_50a96a; }
  /* 50a95b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a95c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a961u); f_82207c(c); RC_CHECKRET(0x50a961u, 0x82207cu, 0x50a961u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a961;
L_50a96a:
  /* 50a96a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a96c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a96d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a972u); f_59dca0(c); RC_CHECKRET(0x50a972u, 0x59dca0u, 0x50a972u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a972 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a975:
  /* 50a975 mov eax, esi */ eax = esi;
  /* 50a977 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a978 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a961:
  /* 50a961 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a964 mov eax, esi */ eax = esi;
  /* 50a966 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a967 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7391);
  /* 50a980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a981 mov esi, ecx */ esi = ecx;
  /* 50a983 call 0x50a760 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(7379)) { c->esp -= 4; ST32(c->esp, 0x50a988u); f_50a760(c); RC_CHECKRET(0x50a988u, 0x50a760u, 0x50a988u); } else rc_native(c, 0x50a760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a988 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a98d je 0x50a9b3 */ if (zf) { goto L_50a9b3; }
  /* 50a98f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a994u); fi_439820(c); RC_CHECKRET(0x50a994u, 0x439820u, 0x50a994u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a994 cmp eax, 0x70 */ { uint32_t a = eax, b = 0x70u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a997 jae 0x50a9a8 */ if (!cf) { goto L_50a9a8; }
  /* 50a999 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a99a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a99fu); f_82207c(c); RC_CHECKRET(0x50a99fu, 0x82207cu, 0x50a99fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a99f;
L_50a9a8:
  /* 50a9a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a9aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a9ab call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a9b0u); f_59dca0(c); RC_CHECKRET(0x50a9b0u, 0x59dca0u, 0x50a9b0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a9b0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a9b3:
  /* 50a9b3 mov eax, esi */ eax = esi;
  /* 50a9b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a9b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a99f:
  /* 50a99f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a9a2 mov eax, esi */ eax = esi;
  /* 50a9a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a9a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50a9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7392);
  /* 50a9c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a9c1 mov esi, ecx */ esi = ecx;
  /* 50a9c3 call 0x50a760 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(7379)) { c->esp -= 4; ST32(c->esp, 0x50a9c8u); f_50a760(c); RC_CHECKRET(0x50a9c8u, 0x50a760u, 0x50a9c8u); } else rc_native(c, 0x50a760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50a9c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50a9cd je 0x50a9f3 */ if (zf) { goto L_50a9f3; }
  /* 50a9cf call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50a9d4u); fi_439820(c); RC_CHECKRET(0x50a9d4u, 0x439820u, 0x50a9d4u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50a9d4 cmp eax, 0x68 */ { uint32_t a = eax, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50a9d7 jae 0x50a9e8 */ if (!cf) { goto L_50a9e8; }
  /* 50a9d9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a9da call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50a9dfu); f_82207c(c); RC_CHECKRET(0x50a9dfu, 0x82207cu, 0x50a9dfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50a9df;
L_50a9e8:
  /* 50a9e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50a9ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50a9eb call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50a9f0u); f_59dca0(c); RC_CHECKRET(0x50a9f0u, 0x59dca0u, 0x50a9f0u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50a9f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50a9f3:
  /* 50a9f3 mov eax, esi */ eax = esi;
  /* 50a9f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a9f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50a9df:
  /* 50a9df add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50a9e2 mov eax, esi */ eax = esi;
  /* 50a9e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50a9e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50a9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50aa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7393);
  /* 50aa00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa01 mov esi, ecx */ esi = ecx;
  /* 50aa03 call 0x50a760 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(7379)) { c->esp -= 4; ST32(c->esp, 0x50aa08u); f_50a760(c); RC_CHECKRET(0x50aa08u, 0x50a760u, 0x50aa08u); } else rc_native(c, 0x50a760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50aa08 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50aa0d je 0x50aa35 */ if (zf) { goto L_50aa35; }
  /* 50aa0f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50aa14u); fi_439820(c); RC_CHECKRET(0x50aa14u, 0x439820u, 0x50aa14u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50aa14 cmp eax, 0x84 */ { uint32_t a = eax, b = 0x84u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50aa19 jae 0x50aa2a */ if (!cf) { goto L_50aa2a; }
  /* 50aa1b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa1c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50aa21u); f_82207c(c); RC_CHECKRET(0x50aa21u, 0x82207cu, 0x50aa21u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50aa21;
L_50aa2a:
  /* 50aa2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50aa2c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa2d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50aa32u); f_59dca0(c); RC_CHECKRET(0x50aa32u, 0x59dca0u, 0x50aa32u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50aa32 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50aa35:
  /* 50aa35 mov eax, esi */ eax = esi;
  /* 50aa37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aa38 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50aa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50aa21:
  /* 50aa21 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50aa24 mov eax, esi */ eax = esi;
  /* 50aa26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aa27 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50aa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50aa40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7394);
  /* 50aa40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa41 mov esi, ecx */ esi = ecx;
  /* 50aa43 call 0x4fd2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6924)) { c->esp -= 4; ST32(c->esp, 0x50aa48u); f_4fd2d0(c); RC_CHECKRET(0x50aa48u, 0x4fd2d0u, 0x50aa48u); } else rc_native(c, 0x4fd2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50aa48 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50aa4d je 0x50aa75 */ if (zf) { goto L_50aa75; }
  /* 50aa4f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50aa54u); fi_439820(c); RC_CHECKRET(0x50aa54u, 0x439820u, 0x50aa54u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50aa54 cmp eax, 0x114 */ { uint32_t a = eax, b = 0x114u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50aa59 jae 0x50aa6a */ if (!cf) { goto L_50aa6a; }
  /* 50aa5b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa5c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50aa61u); f_82207c(c); RC_CHECKRET(0x50aa61u, 0x82207cu, 0x50aa61u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50aa61;
L_50aa6a:
  /* 50aa6a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50aa6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa6d call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50aa72u); f_59dca0(c); RC_CHECKRET(0x50aa72u, 0x59dca0u, 0x50aa72u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50aa72 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50aa75:
  /* 50aa75 mov eax, esi */ eax = esi;
  /* 50aa77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aa78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50aa40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50aa61:
  /* 50aa61 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50aa64 mov eax, esi */ eax = esi;
  /* 50aa66 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aa67 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50aa40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50aa80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7395);
  /* 50aa80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa81 mov esi, ecx */ esi = ecx;
  /* 50aa83 call 0x4fd9e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6933)) { c->esp -= 4; ST32(c->esp, 0x50aa88u); f_4fd9e0(c); RC_CHECKRET(0x50aa88u, 0x4fd9e0u, 0x50aa88u); } else rc_native(c, 0x4fd9e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50aa88 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50aa8d je 0x50aab5 */ if (zf) { goto L_50aab5; }
  /* 50aa8f call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50aa94u); fi_439820(c); RC_CHECKRET(0x50aa94u, 0x439820u, 0x50aa94u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50aa94 cmp eax, 0x374 */ { uint32_t a = eax, b = 0x374u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50aa99 jae 0x50aaaa */ if (!cf) { goto L_50aaaa; }
  /* 50aa9b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aa9c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50aaa1u); f_82207c(c); RC_CHECKRET(0x50aaa1u, 0x82207cu, 0x50aaa1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50aaa1;
L_50aaaa:
  /* 50aaaa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50aaac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aaad call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50aab2u); f_59dca0(c); RC_CHECKRET(0x50aab2u, 0x59dca0u, 0x50aab2u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50aab2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50aab5:
  /* 50aab5 mov eax, esi */ eax = esi;
  /* 50aab7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aab8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50aa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50aaa1:
  /* 50aaa1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50aaa4 mov eax, esi */ eax = esi;
  /* 50aaa6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aaa7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50aa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50aac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7396);
  /* 50aac0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50aac1 mov ebx, ecx */ ebx = ecx;
  /* 50aac3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aac4 mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 50aac7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50aac9 je 0x50aaee */ if (zf) { goto L_50aaee; }
  /* 50aacb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50aacc mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 50aacf cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50aad1 je 0x50aae1 */ if (zf) { goto L_50aae1; }
L_50aad3:
  /* 50aad3 mov ecx, esi */ ecx = esi;
  /* 50aad5 call 0x509940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7304)) { c->esp -= 4; ST32(c->esp, 0x50aadau); f_509940(c); RC_CHECKRET(0x50aadau, 0x509940u, 0x50aadau); } else rc_native(c, 0x509940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50aada add esi, 0x70 */ { uint32_t a = esi, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50aadd cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50aadf jne 0x50aad3 */ if (!zf) { BARRIER; goto L_50aad3; }
L_50aae1:
  /* 50aae1 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 50aae4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50aae5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x50aaeau); f_82207c(c); RC_CHECKRET(0x50aaeau, 0x82207cu, 0x50aaeau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_50aaea;
L_50aaee:
  /* 50aaee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aaef mov dword ptr [ebx + 4], 0 */ ST32((uint32_t)(ebx + 0x4u), 0x0u);
  /* 50aaf6 mov dword ptr [ebx + 8], 0 */ ST32((uint32_t)(ebx + 0x8u), 0x0u);
  /* 50aafd mov dword ptr [ebx + 0xc], 0 */ ST32((uint32_t)(ebx + 0xcu), 0x0u);
  /* 50ab04 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ab05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50aac0u); RC_RETCHK(esi, 0x50aac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50aaea:
  /* 50aaea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50aaed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  goto L_50aaee;
}

void f_50ab10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7397);
  /* 50ab10 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50ab15u); fi_439820(c); RC_CHECKRET(0x50ab15u, 0x439820u, 0x50ab15u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50ab15 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ab17 ja 0x50ab25 */ if (!(cf|zf)) { goto L_50ab25; }
  /* 50ab19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50ab1b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ab1c call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x50ab21u); f_59f750(c); RC_CHECKRET(0x50ab21u, 0x59f750u, 0x50ab21u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50ab21 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ab24 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ab25:
  /* 50ab25 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ab26 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50ab2bu); f_822046(c); RC_CHECKRET(0x50ab2bu, 0x822046u, 0x50ab2bu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50ab2b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ab2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ab30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7398);
  /* 50ab30 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x50ab35u); fi_439820(c); RC_CHECKRET(0x50ab35u, 0x439820u, 0x50ab35u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50ab35 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ab39 jbe 0x50ab44 */ if ((cf|zf)) { goto L_50ab44; }
  /* 50ab3b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 50ab3f jmp 0x82207c */ SYNC_OUT; rc_tail(c, 0x82207cu); return;
L_50ab44:
  /* 50ab44 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50ab46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ab47 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x50ab4cu); f_59dca0(c); RC_CHECKRET(0x50ab4cu, 0x59dca0u, 0x50ab4cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50ab4c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ab4f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ab50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7399);
  /* 50ab50 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50ab54 shr ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50ab57 movzx eax, ch */ eax = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 50ab5a shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50ab5d movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 50ab60 or eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ab62 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50ab66 movzx edx, ch */ edx = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 50ab69 shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50ab6c or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ab6e movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 50ab71 shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50ab74 or eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ab76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ab50u); RC_RETCHK(ebp, 0x50ab50u); RC_RETCHK(esi, 0x50ab50u); RC_RETCHK(edi, 0x50ab50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50ab80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7400);
  /* 50ab80 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 50ab83 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50ab85 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ab87 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ab88 je 0x50ab92 */ if (zf) { goto L_50ab92; }
  /* 50ab8a mov esi, dword ptr [ecx + 0x68] */ esi = LD32((uint32_t)(ecx + 0x68u));
  /* 50ab8d mov dword ptr [eax + 0x68], esi */ ST32((uint32_t)(eax + 0x68u), esi);
  /* 50ab90 jmp 0x50abb4 */ goto L_50abb4;
L_50ab92:
  /* 50ab92 cmp dword ptr [0x95c74c], ecx */ { uint32_t A = (uint32_t)(0x95c74cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ab98 jne 0x50aba4 */ if (!zf) { goto L_50aba4; }
  /* 50ab9a mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50ab9d mov dword ptr [0x95c74c], eax */ ST32((uint32_t)(0x95c74cu), eax);
  /* 50aba2 jmp 0x50abb4 */ goto L_50abb4;
L_50aba4:
  /* 50aba4 cmp dword ptr [0x95c750], ecx */ { uint32_t A = (uint32_t)(0x95c750u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50abaa jne 0x50abb4 */ if (!zf) { goto L_50abb4; }
  /* 50abac mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50abaf mov dword ptr [0x95c750], eax */ ST32((uint32_t)(0x95c750u), eax);
L_50abb4:
  /* 50abb4 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50abb7 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50abb9 je 0x50abc1 */ if (zf) { goto L_50abc1; }
  /* 50abbb mov esi, dword ptr [ecx + 0x6c] */ esi = LD32((uint32_t)(ecx + 0x6cu));
  /* 50abbe mov dword ptr [eax + 0x6c], esi */ ST32((uint32_t)(eax + 0x6cu), esi);
L_50abc1:
  /* 50abc1 mov dword ptr [ecx + 0x68], edx */ ST32((uint32_t)(ecx + 0x68u), edx);
  /* 50abc4 mov dword ptr [ecx + 0x6c], edx */ ST32((uint32_t)(ecx + 0x6cu), edx);
  /* 50abc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50abc8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50ab80u); RC_RETCHK(ebx, 0x50ab80u); RC_RETCHK(ebp, 0x50ab80u); RC_RETCHK(esi, 0x50ab80u); RC_RETCHK(edi, 0x50ab80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_50abd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7401);
  /* 50abd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50abd4 mov dword ptr [ecx + 0x70], eax */ ST32((uint32_t)(ecx + 0x70u), eax);
  /* 50abd7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50abd0u); RC_RETCHK(edx, 0x50abd0u); RC_RETCHK(ebx, 0x50abd0u); RC_RETCHK(ebp, 0x50abd0u); RC_RETCHK(esi, 0x50abd0u); RC_RETCHK(edi, 0x50abd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50abe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7402);
  /* 50abe0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50abe4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50abe8 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50abee mov dword ptr [ecx + 0x74], eax */ ST32((uint32_t)(ecx + 0x74u), eax);
  /* 50abf1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50abf3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50abf6 jp 0x50abff */ if (pf) { goto L_50abff; }
  /* 50abf8 mov dword ptr [ecx + 0x74], 0 */ ST32((uint32_t)(ecx + 0x74u), 0x0u);
L_50abff:
  /* 50abff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50abe0u); RC_RETCHK(edx, 0x50abe0u); RC_RETCHK(ebx, 0x50abe0u); RC_RETCHK(ebp, 0x50abe0u); RC_RETCHK(esi, 0x50abe0u); RC_RETCHK(edi, 0x50abe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ac10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7403);
  /* 50ac10 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50ac14 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ac18 fcomp dword ptr [ecx + 0x74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x74u))); ;
  /* 50ac1b mov dword ptr [ecx + 0x78], eax */ ST32((uint32_t)(ecx + 0x78u), eax);
  /* 50ac1e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50ac20 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ac23 jne 0x50ac2b */ if (!zf) { goto L_50ac2b; }
  /* 50ac25 mov edx, dword ptr [ecx + 0x74] */ edx = LD32((uint32_t)(ecx + 0x74u));
  /* 50ac28 mov dword ptr [ecx + 0x78], edx */ ST32((uint32_t)(ecx + 0x78u), edx);
L_50ac2b:
  /* 50ac2b fld dword ptr [ecx + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x78u)));
  /* 50ac2e fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50ac34 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50ac36 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ac39 jp 0x50ac42 */ if (pf) { goto L_50ac42; }
  /* 50ac3b mov dword ptr [ecx + 0x78], 0 */ ST32((uint32_t)(ecx + 0x78u), 0x0u);
L_50ac42:
  /* 50ac42 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ac10u); RC_RETCHK(ebx, 0x50ac10u); RC_RETCHK(ebp, 0x50ac10u); RC_RETCHK(esi, 0x50ac10u); RC_RETCHK(edi, 0x50ac10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50ac50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7404);
  /* 50ac50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ac54 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50ac56 mov dword ptr [ecx + 0x7c], edx */ ST32((uint32_t)(ecx + 0x7cu), edx);
  /* 50ac59 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 50ac5b mov dword ptr [ecx + 0x80], eax */ ST32((uint32_t)(ecx + 0x80u), eax);
  /* 50ac61 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ac50u); RC_RETCHK(ebx, 0x50ac50u); RC_RETCHK(ebp, 0x50ac50u); RC_RETCHK(esi, 0x50ac50u); RC_RETCHK(edi, 0x50ac50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50ac70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7405);
  /* 50ac70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ac74 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50ac76 mov dword ptr [ecx + 0x7c], edx */ ST32((uint32_t)(ecx + 0x7cu), edx);
  /* 50ac79 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ac70u); RC_RETCHK(ebx, 0x50ac70u); RC_RETCHK(ebp, 0x50ac70u); RC_RETCHK(esi, 0x50ac70u); RC_RETCHK(edi, 0x50ac70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50ac80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7406);
  /* 50ac80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ac84 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50ac86 mov dword ptr [ecx + 0x80], edx */ ST32((uint32_t)(ecx + 0x80u), edx);
  /* 50ac8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ac80u); RC_RETCHK(ebx, 0x50ac80u); RC_RETCHK(ebp, 0x50ac80u); RC_RETCHK(esi, 0x50ac80u); RC_RETCHK(edi, 0x50ac80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50ac90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7407);
  /* 50ac90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50ac92 push 0x82fd9b */ { uint32_t v = 0x82fd9bu; esp -= 4; ST32(esp, v); }
  /* 50ac97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50ac9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50ac9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50aca5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50aca6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aca7 mov esi, ecx */ esi = ecx;
  /* 50aca9 mov eax, dword ptr [esi + 0xe4] */ eax = LD32((uint32_t)(esi + 0xe4u));
  /* 50acaf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50acb1 je 0x50acd2 */ if (zf) { goto L_50acd2; }
  /* 50acb3 mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 50acb6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50acb8 je 0x50ad05 */ if (zf) { goto L_50ad05; }
  /* 50acba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50acbb call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x50acc0u); f_773380(c); RC_CHECKRET(0x50acc0u, 0x773380u, 0x50acc0u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50acc0 mov eax, dword ptr [esi + 0xe4] */ eax = LD32((uint32_t)(esi + 0xe4u));
  /* 50acc6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50acc9 mov dword ptr [eax + 0x20], 0 */ ST32((uint32_t)(eax + 0x20u), 0x0u);
  /* 50acd0 jmp 0x50ad05 */ goto L_50ad05;
L_50acd2:
  /* 50acd2 push 0x30 */ { uint32_t v = 0x30u; esp -= 4; ST32(esp, v); }
  /* 50acd4 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50acd9u); f_822046(c); RC_CHECKRET(0x50acd9u, 0x822046u, 0x50acd9u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50acd9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50acdc mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50ace0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ace2 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 50acea je 0x50acf5 */ if (zf) { goto L_50acf5; }
  /* 50acec mov ecx, eax */ ecx = eax;
  /* 50acee call 0x402b00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(99)) { c->esp -= 4; ST32(c->esp, 0x50acf3u); fi_402b00(c); RC_CHECKRET(0x50acf3u, 0x402b00u, 0x50acf3u); } else rc_native(c, 0x402b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50acf3 jmp 0x50acf7 */ goto L_50acf7;
L_50acf5:
  /* 50acf5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_50acf7:
  /* 50acf7 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 50acff mov dword ptr [esi + 0xe4], eax */ ST32((uint32_t)(esi + 0xe4u), eax);
L_50ad05:
  /* 50ad05 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50ad09 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ad0b je 0x50ad1f */ if (zf) { goto L_50ad1f; }
  /* 50ad0d mov ecx, dword ptr [esi + 0xe4] */ ecx = LD32((uint32_t)(esi + 0xe4u));
  /* 50ad13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50ad14 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 50ad17 call 0x773220 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23578)) { c->esp -= 4; ST32(c->esp, 0x50ad1cu); fi_773220(c); RC_CHECKRET(0x50ad1cu, 0x773220u, 0x50ad1cu); } else rc_native(c, 0x773220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50ad1c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50ad1f:
  /* 50ad1f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50ad23 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ad24 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50ad2b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ad2e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50ac90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ad40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7408);
  /* 50ad40 mov eax, ecx */ eax = ecx;
  /* 50ad42 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50ad46 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50ad49 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50ad4b mov dword ptr [eax], 0x8881d0 */ ST32((uint32_t)(eax), 0x8881d0u);
  /* 50ad51 mov byte ptr [eax + 0xe], cl */ ST8((uint32_t)(eax + 0xeu), (ecx & 0xffu));
  /* 50ad54 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 50ad57 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 50ad5a mov dword ptr [eax + 0x14], 0xbf800000 */ ST32((uint32_t)(eax + 0x14u), 0xbf800000u);
  /* 50ad61 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50ad64 mov word ptr [eax + 0xc], 0xffff */ ST16((uint32_t)(eax + 0xcu), 0xffffu);
  /* 50ad6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50ad40u); RC_RETCHK(ebx, 0x50ad40u); RC_RETCHK(ebp, 0x50ad40u); RC_RETCHK(esi, 0x50ad40u); RC_RETCHK(edi, 0x50ad40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50ad70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7409);
  /* 50ad70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ad71 mov esi, ecx */ esi = ecx;
  /* 50ad73 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50ad76 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ad78 je 0x50ad87 */ if (zf) { goto L_50ad87; }
  /* 50ad7a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50ad7c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50ad7e call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50ad80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50ad80 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
L_50ad87:
  /* 50ad87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ad88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ad70u); RC_RETCHK(ebp, 0x50ad70u); RC_RETCHK(esi, 0x50ad70u); RC_RETCHK(edi, 0x50ad70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50ad90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7410);
  /* 50ad90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ad91 mov esi, ecx */ esi = ecx;
  /* 50ad93 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50ad95 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50ad97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50ad95u); }
  /* 50ad97 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 50ad99 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50ad9eu); f_822046(c); RC_CHECKRET(0x50ad9eu, 0x822046u, 0x50ad9eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50ad99u); }
  /* 50ad9e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ada1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ada3 je 0x50adaf */ if (zf) { goto L_50adaf; }
  /* 50ada5 mov dword ptr [eax], 0x888158 */ ST32((uint32_t)(eax), 0x888158u);
  /* 50adab mov ecx, eax */ ecx = eax;
  /* 50adad jmp 0x50adb1 */ goto L_50adb1;
L_50adaf:
  /* 50adaf xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_50adb1:
  /* 50adb1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50adb5 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50adb9 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50adbf mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 50adc2 mov dl, byte ptr [eax + 2] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2u))) & 0xffu) << 0);
  /* 50adc5 mov byte ptr [ecx + 4], dl */ ST8((uint32_t)(ecx + 0x4u), (edx & 0xffu));
  /* 50adc8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50adc9 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 50adcd mov dl, byte ptr [edi + 2] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x2u))) & 0xffu) << 0);
  /* 50add0 mov byte ptr [ecx + 7], dl */ ST8((uint32_t)(ecx + 0x7u), (edx & 0xffu));
  /* 50add3 mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 50add6 mov byte ptr [ecx + 5], dl */ ST8((uint32_t)(ecx + 0x5u), (edx & 0xffu));
  /* 50add9 mov dl, byte ptr [edi + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x1u))) & 0xffu) << 0);
  /* 50addc mov byte ptr [ecx + 8], dl */ ST8((uint32_t)(ecx + 0x8u), (edx & 0xffu));
  /* 50addf mov al, byte ptr [eax] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 50ade1 mov byte ptr [ecx + 6], al */ ST8((uint32_t)(ecx + 0x6u), (eax & 0xffu));
  /* 50ade4 mov dl, byte ptr [edi] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi))) & 0xffu) << 0);
  /* 50ade6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50adea mov byte ptr [ecx + 9], dl */ ST8((uint32_t)(ecx + 0x9u), (edx & 0xffu));
  /* 50aded mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 50adf0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50adf2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50adf3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50adf6 jne 0x50ae41 */ if (!zf) { goto L_50ae41; }
  /* 50adf8 movzx eax, byte ptr [ecx + 4] */ eax = (LD8((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 50adfc movzx edx, byte ptr [ecx + 7] */ edx = (LD8((uint32_t)(ecx + 0x7u)) & 0xffffffffu);
  /* 50ae00 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50ae02 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 50ae06 movzx eax, byte ptr [ecx + 5] */ eax = (LD8((uint32_t)(ecx + 0x5u)) & 0xffffffffu);
  /* 50ae0a fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 50ae0e movzx edx, byte ptr [ecx + 8] */ edx = (LD8((uint32_t)(ecx + 0x8u)) & 0xffffffffu);
  /* 50ae12 fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 50ae16 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50ae18 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50ae1c movzx edx, byte ptr [ecx + 9] */ edx = (LD8((uint32_t)(ecx + 0x9u)) & 0xffffffffu);
  /* 50ae20 movzx eax, byte ptr [ecx + 6] */ eax = (LD8((uint32_t)(ecx + 0x6u)) & 0xffffffffu);
  /* 50ae24 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50ae26 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
  /* 50ae29 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 50ae2d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50ae31 fdiv dword ptr [esi + 0x18] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 50ae34 fstp dword ptr [ecx + 0x10] */ STF32((uint32_t)(ecx + 0x10u), s0); ;
  /* 50ae37 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 50ae3b fdiv dword ptr [esi + 0x18] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 50ae3e fstp dword ptr [ecx + 0x14] */ STF32((uint32_t)(ecx + 0x14u), s0); ;
L_50ae41:
  /* 50ae41 mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 50ae45 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 50ae49 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ae4b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50ae4f sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50ae52 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 50ae55 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 50ae58 lea ecx, [ecx + ecx - 1] */ ecx = (uint32_t)(ecx + ecx + 0xffffffffu);
  /* 50ae5c mov byte ptr [esi + 0xe], cl */ ST8((uint32_t)(esi + 0xeu), (ecx & 0xffu));
  /* 50ae5f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ae60 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x50ad90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ae70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7411);
  /* 50ae70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ae71 mov esi, ecx */ esi = ecx;
  /* 50ae73 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50ae75 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50ae77u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50ae75u); }
  /* 50ae77 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 50ae79 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50ae7eu); f_822046(c); RC_CHECKRET(0x50ae7eu, 0x822046u, 0x50ae7eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50ae79u); }
  /* 50ae7e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ae81 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ae83 je 0x50ae8f */ if (zf) { goto L_50ae8f; }
  /* 50ae85 mov dword ptr [eax], 0x8880f8 */ ST32((uint32_t)(eax), 0x8880f8u);
  /* 50ae8b mov ecx, eax */ ecx = eax;
  /* 50ae8d jmp 0x50ae91 */ goto L_50ae91;
L_50ae8f:
  /* 50ae8f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_50ae91:
  /* 50ae91 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50ae95 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50ae99 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50ae9f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50aea3 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 50aea6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50aea9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50aeac mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50aeb0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50aeb2 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
  /* 50aeb5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50aeb8 jne 0x50aec7 */ if (!zf) { goto L_50aec7; }
  /* 50aeba fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50aebd fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 50aec0 fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 50aec4 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
L_50aec7:
  /* 50aec7 mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 50aecb mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 50aecf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 50aed3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50aed5 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50aed8 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 50aedb mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 50aede lea eax, [eax + eax - 1] */ eax = (uint32_t)(eax + eax + 0xffffffffu);
  /* 50aee2 mov byte ptr [esi + 0xe], al */ ST8((uint32_t)(esi + 0xeu), (eax & 0xffu));
  /* 50aee5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50aee6 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x50ae70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50aef0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7412);
  /* 50aef0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50aef1 mov esi, ecx */ esi = ecx;
  /* 50aef3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50aef5 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50aef7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50aef5u); }
  /* 50aef7 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 50aef9 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50aefeu); f_822046(c); RC_CHECKRET(0x50aefeu, 0x822046u, 0x50aefeu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50aef9u); }
  /* 50aefe xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50af00 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50af03 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50af05 je 0x50af17 */ if (zf) { goto L_50af17; }
  /* 50af07 mov dword ptr [eax], 0x888110 */ ST32((uint32_t)(eax), 0x888110u);
  /* 50af0d mov byte ptr [eax + 0x10], dl */ ST8((uint32_t)(eax + 0x10u), (edx & 0xffu));
  /* 50af10 mov byte ptr [eax + 0x11], dl */ ST8((uint32_t)(eax + 0x11u), (edx & 0xffu));
  /* 50af13 mov ecx, eax */ ecx = eax;
  /* 50af15 jmp 0x50af19 */ goto L_50af19;
L_50af17:
  /* 50af17 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_50af19:
  /* 50af19 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50af1d fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50af21 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50af27 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 50af2a mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50af2d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50af31 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50af34 cmp byte ptr [esp + 0x20], dl */ { uint32_t A = (uint32_t)(esp + 0x20u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50af38 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50af3b mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 50af3e cmp byte ptr [esp + 0x24], dl */ { uint32_t A = (uint32_t)(esp + 0x24u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50af42 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50af45 mov byte ptr [ecx + 0x11], al */ ST8((uint32_t)(ecx + 0x11u), (eax & 0xffu));
  /* 50af48 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 50af4c mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 50af4f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50af51 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50af54 jne 0x50af63 */ if (!zf) { goto L_50af63; }
  /* 50af56 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50af59 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 50af5c fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 50af60 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
L_50af63:
  /* 50af63 cmp byte ptr [esp + 0x1c], dl */ { uint32_t A = (uint32_t)(esp + 0x1cu); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50af67 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 50af6b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50af6f sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50af72 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 50af75 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 50af78 lea ecx, [ecx + ecx - 1] */ ecx = (uint32_t)(ecx + ecx + 0xffffffffu);
  /* 50af7c mov byte ptr [esi + 0xe], cl */ ST8((uint32_t)(esi + 0xeu), (ecx & 0xffu));
  /* 50af7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50af80 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(esi, 0x50aef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50af90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7413);
  /* 50af90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50af91 mov esi, ecx */ esi = ecx;
  /* 50af93 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50af95 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50af97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50af95u); }
  /* 50af97 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 50af99 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50af9eu); f_822046(c); RC_CHECKRET(0x50af9eu, 0x822046u, 0x50af9eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50af99u); }
  /* 50af9e xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50afa0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50afa3 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50afa5 je 0x50afb7 */ if (zf) { goto L_50afb7; }
  /* 50afa7 mov dword ptr [eax], 0x888128 */ ST32((uint32_t)(eax), 0x888128u);
  /* 50afad mov byte ptr [eax + 0x10], dl */ ST8((uint32_t)(eax + 0x10u), (edx & 0xffu));
  /* 50afb0 mov byte ptr [eax + 0x11], dl */ ST8((uint32_t)(eax + 0x11u), (edx & 0xffu));
  /* 50afb3 mov ecx, eax */ ecx = eax;
  /* 50afb5 jmp 0x50afb9 */ goto L_50afb9;
L_50afb7:
  /* 50afb7 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_50afb9:
  /* 50afb9 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50afbd fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50afc1 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50afc7 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 50afca mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50afcd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50afd1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50afd4 cmp byte ptr [esp + 0x20], dl */ { uint32_t A = (uint32_t)(esp + 0x20u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50afd8 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50afdb mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 50afde cmp byte ptr [esp + 0x24], dl */ { uint32_t A = (uint32_t)(esp + 0x24u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50afe2 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50afe5 mov byte ptr [ecx + 0x11], al */ ST8((uint32_t)(ecx + 0x11u), (eax & 0xffu));
  /* 50afe8 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 50afec mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 50afef fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50aff1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50aff4 jne 0x50b003 */ if (!zf) { goto L_50b003; }
  /* 50aff6 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50aff9 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 50affc fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 50b000 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
L_50b003:
  /* 50b003 cmp byte ptr [esp + 0x1c], dl */ { uint32_t A = (uint32_t)(esp + 0x1cu); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b007 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 50b00b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50b00f sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50b012 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 50b015 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 50b018 lea ecx, [ecx + ecx - 1] */ ecx = (uint32_t)(ecx + ecx + 0xffffffffu);
  /* 50b01c mov byte ptr [esi + 0xe], cl */ ST8((uint32_t)(esi + 0xeu), (ecx & 0xffu));
  /* 50b01f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b020 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(esi, 0x50af90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50b030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7414);
  /* 50b030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b031 mov esi, ecx */ esi = ecx;
  /* 50b033 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50b035 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b037u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b035u); }
  /* 50b037 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 50b039 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50b03eu); f_822046(c); RC_CHECKRET(0x50b03eu, 0x822046u, 0x50b03eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50b039u); }
  /* 50b03e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50b041 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b043 je 0x50b04f */ if (zf) { goto L_50b04f; }
  /* 50b045 mov dword ptr [eax], 0x888140 */ ST32((uint32_t)(eax), 0x888140u);
  /* 50b04b mov ecx, eax */ ecx = eax;
  /* 50b04d jmp 0x50b051 */ goto L_50b051;
L_50b04f:
  /* 50b04f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_50b051:
  /* 50b051 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50b055 mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 50b059 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50b05f mov dl, byte ptr [esp + 8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 50b063 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 50b066 mov byte ptr [ecx + 5], al */ ST8((uint32_t)(ecx + 0x5u), (eax & 0xffu));
  /* 50b069 mov byte ptr [ecx + 4], dl */ ST8((uint32_t)(ecx + 0x4u), (edx & 0xffu));
  /* 50b06c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50b070 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b072 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
  /* 50b075 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b078 jne 0x50b093 */ if (!zf) { goto L_50b093; }
  /* 50b07a movzx eax, byte ptr [ecx + 4] */ eax = (LD8((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 50b07e movzx edx, byte ptr [ecx + 5] */ edx = (LD8((uint32_t)(ecx + 0x5u)) & 0xffffffffu);
  /* 50b082 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50b084 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 50b088 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 50b08c fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 50b090 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
L_50b093:
  /* 50b093 mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 50b097 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 50b09b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 50b09f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b0a1 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50b0a4 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 50b0a7 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 50b0aa lea eax, [eax + eax - 1] */ eax = (uint32_t)(eax + eax + 0xffffffffu);
  /* 50b0ae mov byte ptr [esi + 0xe], al */ ST8((uint32_t)(esi + 0xeu), (eax & 0xffu));
  /* 50b0b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b0b2 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x50b030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50b0c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7415);
  /* 50b0c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b0c1 mov esi, ecx */ esi = ecx;
  /* 50b0c3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50b0c6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b0c8 je 0x50b1b3 */ if (zf) { goto L_50b1b3; }
  /* 50b0ce mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50b0d1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b0d3 je 0x50b1b3 */ if (zf) { goto L_50b1b3; }
  /* 50b0d9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50b0db call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b0deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b0dbu); }
  /* 50b0de test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b0e0 je 0x50b1b3 */ if (zf) { goto L_50b1b3; }
  /* 50b0e6 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 50b0e9 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50b0ed fst dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s0);
  /* 50b0f0 fcomp dword ptr [0x87e988] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e988u))); ;
  /* 50b0f6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b0f8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b0fb jp 0x50b104 */ if (pf) { goto L_50b104; }
  /* 50b0fd mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
L_50b104:
  /* 50b104 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50b106 mov ecx, esi */ ecx = esi;
  /* 50b108 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b10bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b108u); }
  /* 50b10b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b10d je 0x50b144 */ if (zf) { goto L_50b144; }
  /* 50b10f fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 50b112 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50b118 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b11a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b11d jp 0x50b1b3 */ if (pf) { goto L_50b1b3; }
  /* 50b123 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50b125 mov ecx, esi */ ecx = esi;
  /* 50b127 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b12au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b127u); }
  /* 50b12a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50b12d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50b130 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50b132 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b133 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b134 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b137u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b134u); }
  /* 50b137 fld dword ptr [esi + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 50b13a fadd dword ptr [esi + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 50b13d fstp dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s0); ;
  /* 50b140 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b141 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b0c0u); RC_RETCHK(ebp, 0x50b0c0u); RC_RETCHK(esi, 0x50b0c0u); RC_RETCHK(edi, 0x50b0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50b144:
  /* 50b144 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50b146 mov ecx, esi */ ecx = esi;
  /* 50b148 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b14bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b148u); }
  /* 50b14b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b14d je 0x50b1b3 */ if (zf) { goto L_50b1b3; }
  /* 50b14f fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 50b152 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50b155 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50b15b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b15d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b160 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50b162 jp 0x50b1a6 */ if (pf) { goto L_50b1a6; }
  /* 50b164 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 50b167 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50b168 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b169 call dword ptr [eax + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b16cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b169u); }
  /* 50b16c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50b16e mov ecx, esi */ ecx = esi;
  /* 50b170 call dword ptr [eax + 0x3c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b173u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b170u); }
  /* 50b173 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b175 je 0x50b19e */ if (zf) { goto L_50b19e; }
  /* 50b177 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50b179 mov ecx, esi */ ecx = esi;
  /* 50b17b call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b17eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b17bu); }
  /* 50b17e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50b180 mov ecx, esi */ ecx = esi;
  /* 50b182 call dword ptr [eax + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b185u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b182u); }
  /* 50b185 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b187 je 0x50b191 */ if (zf) { goto L_50b191; }
  /* 50b189 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50b18c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50b18e call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b191u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b18eu); }
L_50b191:
  /* 50b191 fld dword ptr [esi + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x14u)));
  /* 50b194 fadd dword ptr [esi + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 50b197 fstp dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s0); ;
  /* 50b19a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b19b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b0c0u); RC_RETCHK(ebp, 0x50b0c0u); RC_RETCHK(esi, 0x50b0c0u); RC_RETCHK(edi, 0x50b0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50b19e:
  /* 50b19e mov byte ptr [esi + 0xe], 0 */ ST8((uint32_t)(esi + 0xeu), 0x0u);
  /* 50b1a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b1a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b0c0u); RC_RETCHK(ebp, 0x50b0c0u); RC_RETCHK(esi, 0x50b0c0u); RC_RETCHK(edi, 0x50b0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50b1a6:
  /* 50b1a6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50b1aa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50b1ab mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 50b1ae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50b1af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b1b0 call dword ptr [eax + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b1b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50b1b0u); }
L_50b1b3:
  /* 50b1b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b1b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b0c0u); RC_RETCHK(ebp, 0x50b0c0u); RC_RETCHK(esi, 0x50b0c0u); RC_RETCHK(edi, 0x50b0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50b1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7416);
  /* 50b1c0 mov al, byte ptr [ecx + 0xe] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xeu))) & 0xffu) << 0);
  /* 50b1c3 cmp al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b1c5 jne 0x50b1cc */ if (!zf) { goto L_50b1cc; }
  /* 50b1c7 mov byte ptr [ecx + 0xe], 2 */ ST8((uint32_t)(ecx + 0xeu), 0x2u);
  /* 50b1cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50b1c0u); RC_RETCHK(edx, 0x50b1c0u); RC_RETCHK(ebx, 0x50b1c0u); RC_RETCHK(ebp, 0x50b1c0u); RC_RETCHK(esi, 0x50b1c0u); RC_RETCHK(edi, 0x50b1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50b1cc:
  /* 50b1cc cmp al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b1ce jne 0x50b1d4 */ if (!zf) { goto L_50b1d4; }
  /* 50b1d0 mov byte ptr [ecx + 0xe], 0xfe */ ST8((uint32_t)(ecx + 0xeu), 0xfeu);
L_50b1d4:
  /* 50b1d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50b1c0u); RC_RETCHK(edx, 0x50b1c0u); RC_RETCHK(ebx, 0x50b1c0u); RC_RETCHK(ebp, 0x50b1c0u); RC_RETCHK(esi, 0x50b1c0u); RC_RETCHK(edi, 0x50b1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7417);
  /* 50b1e0 mov al, byte ptr [ecx + 0xe] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xeu))) & 0xffu) << 0);
  /* 50b1e3 cmp al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b1e5 jne 0x50b1ec */ if (!zf) { goto L_50b1ec; }
  /* 50b1e7 mov byte ptr [ecx + 0xe], 1 */ ST8((uint32_t)(ecx + 0xeu), 0x1u);
  /* 50b1eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50b1e0u); RC_RETCHK(edx, 0x50b1e0u); RC_RETCHK(ebx, 0x50b1e0u); RC_RETCHK(ebp, 0x50b1e0u); RC_RETCHK(esi, 0x50b1e0u); RC_RETCHK(edi, 0x50b1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50b1ec:
  /* 50b1ec cmp al, 0xfe */ { uint32_t a = (eax & 0xffu), b = 0xfeu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b1ee jne 0x50b1f4 */ if (!zf) { goto L_50b1f4; }
  /* 50b1f0 mov byte ptr [ecx + 0xe], 0xff */ ST8((uint32_t)(ecx + 0xeu), 0xffu);
L_50b1f4:
  /* 50b1f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50b1e0u); RC_RETCHK(edx, 0x50b1e0u); RC_RETCHK(ebx, 0x50b1e0u); RC_RETCHK(ebp, 0x50b1e0u); RC_RETCHK(esi, 0x50b1e0u); RC_RETCHK(edi, 0x50b1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7418);
  /* 50b200 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50b204 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50b205 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50b207 cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  goto L_50b209;
L_50b209:
  /* 50b209 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b20a mov esi, ecx */ esi = ecx;
  /* 50b20c je 0x50b223 */ if (zf) { goto L_50b223; }
  /* 50b20e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50b211 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b213 je 0x50b223 */ if (zf) { goto L_50b223; }
  /* 50b215 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50b218 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b21a je 0x50b223 */ if (zf) { goto L_50b223; }
  /* 50b21c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50b21e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b21f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b220 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b223u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_50b223:
  /* 50b223 mov byte ptr [esi + 0xe], bl */ ST8((uint32_t)(esi + 0xeu), (ebx & 0xffu));
  /* 50b226 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b227 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50b228 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b200u); RC_RETCHK(ebp, 0x50b200u); RC_RETCHK(esi, 0x50b200u); RC_RETCHK(edi, 0x50b200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_50b209(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7419);
  /* 50b209 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b20a mov esi, ecx */ esi = ecx;
  /* 50b20c je 0x50b223 */ if (zf) { goto L_50b223; }
  /* 50b20e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50b211 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b213 je 0x50b223 */ if (zf) { goto L_50b223; }
  /* 50b215 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50b218 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b21a je 0x50b223 */ if (zf) { goto L_50b223; }
  /* 50b21c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50b21e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b21f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b220 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b223u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_50b223:
  /* 50b223 mov byte ptr [esi + 0xe], bl */ ST8((uint32_t)(esi + 0xeu), (ebx & 0xffu));
  /* 50b226 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b227 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50b228 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x50b209u); RC_RETCHK(esi, 0x50b209u); RC_RETCHK(edi, 0x50b209u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_50b230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7420);
  /* 50b230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b231 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50b232 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 50b234 mov edi, ecx */ edi = ecx;
  /* 50b236 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x50b23bu); f_822046(c); RC_CHECKRET(0x50b23bu, 0x822046u, 0x50b23bu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50b23b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50b23d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50b240 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b242 je 0x50b26e */ if (zf) { goto L_50b26e; }
  /* 50b244 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50b248 mov dword ptr [eax], 0x8881d0 */ ST32((uint32_t)(eax), 0x8881d0u);
  /* 50b24e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50b251 mov byte ptr [eax + 0xe], cl */ ST8((uint32_t)(eax + 0xeu), (ecx & 0xffu));
  /* 50b254 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 50b257 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 50b25a mov dword ptr [eax + 0x14], 0xbf800000 */ ST32((uint32_t)(eax + 0x14u), 0xbf800000u);
  /* 50b261 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50b264 mov word ptr [eax + 0xc], 0xffff */ ST16((uint32_t)(eax + 0xcu), 0xffffu);
  /* 50b26a mov esi, eax */ esi = eax;
  /* 50b26c jmp 0x50b270 */ goto L_50b270;
L_50b26e:
  /* 50b26e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_50b270;
L_50b270:
  /* 50b270 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 50b273 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b275 je 0x50b283 */ if (zf) { goto L_50b283; }
  /* 50b277 mov ecx, eax */ ecx = eax;
  /* 50b279 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50b27b call dword ptr [eax + 0x14] */ { uint32_t t = LD32((uint32_t)(eax + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50b27eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50b27e mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 50b281 jmp 0x50b286 */ goto L_50b286;
L_50b283:
  /* 50b283 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  goto L_50b286;
L_50b286:
  /* 50b286 mov cx, word ptr [edi + 0xc] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(edi + 0xcu))) & 0xffffu) << 0);
  /* 50b28a mov word ptr [esi + 0xc], cx */ ST16((uint32_t)(esi + 0xcu), (ecx & 0xffffu));
  /* 50b28e mov dl, byte ptr [edi + 0xe] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xeu))) & 0xffu) << 0);
  /* 50b291 mov byte ptr [esi + 0xe], dl */ ST8((uint32_t)(esi + 0xeu), (edx & 0xffu));
  /* 50b294 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 50b297 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 50b29a mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 50b29d mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 50b2a0 mov edx, dword ptr [edi + 0x18] */ edx = LD32((uint32_t)(edi + 0x18u));
  /* 50b2a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50b2a4 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
  /* 50b2a7 mov eax, esi */ eax = esi;
  /* 50b2a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b2aa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50b230u); RC_RETCHK(edi, 0x50b230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50b2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7421);
  /* 50b2b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50b2b0u); RC_RETCHK(ecx, 0x50b2b0u); RC_RETCHK(edx, 0x50b2b0u); RC_RETCHK(ebx, 0x50b2b0u); RC_RETCHK(ebp, 0x50b2b0u); RC_RETCHK(esi, 0x50b2b0u); RC_RETCHK(edi, 0x50b2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7422);
  /* 50b2c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50b2c0u); RC_RETCHK(ecx, 0x50b2c0u); RC_RETCHK(edx, 0x50b2c0u); RC_RETCHK(ebx, 0x50b2c0u); RC_RETCHK(ebp, 0x50b2c0u); RC_RETCHK(esi, 0x50b2c0u); RC_RETCHK(edi, 0x50b2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7423);
  /* 50b2d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50b2d0u); RC_RETCHK(ecx, 0x50b2d0u); RC_RETCHK(edx, 0x50b2d0u); RC_RETCHK(ebx, 0x50b2d0u); RC_RETCHK(ebp, 0x50b2d0u); RC_RETCHK(esi, 0x50b2d0u); RC_RETCHK(edi, 0x50b2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7424);
  /* 50b2e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50b2e0u); RC_RETCHK(ecx, 0x50b2e0u); RC_RETCHK(edx, 0x50b2e0u); RC_RETCHK(ebx, 0x50b2e0u); RC_RETCHK(ebp, 0x50b2e0u); RC_RETCHK(esi, 0x50b2e0u); RC_RETCHK(edi, 0x50b2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7425);
  /* 50b2f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50b2f0u); RC_RETCHK(ecx, 0x50b2f0u); RC_RETCHK(edx, 0x50b2f0u); RC_RETCHK(ebx, 0x50b2f0u); RC_RETCHK(ebp, 0x50b2f0u); RC_RETCHK(esi, 0x50b2f0u); RC_RETCHK(edi, 0x50b2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7426);
  /* 50b300 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50b302 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50b300u); RC_RETCHK(edx, 0x50b300u); RC_RETCHK(ebx, 0x50b300u); RC_RETCHK(ebp, 0x50b300u); RC_RETCHK(esi, 0x50b300u); RC_RETCHK(edi, 0x50b300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7427);
  /* 50b310 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50b312 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50b310u); RC_RETCHK(edx, 0x50b310u); RC_RETCHK(ebx, 0x50b310u); RC_RETCHK(ebp, 0x50b310u); RC_RETCHK(esi, 0x50b310u); RC_RETCHK(edi, 0x50b310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7428);
  goto L_50b320;
L_4c0000:
  /* 4c0000 and dword ptr [ecx + 8], 0xf7ffffff */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = 0xf7ffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c0007 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0009 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50b320u); RC_RETCHK(edx, 0x50b320u); RC_RETCHK(ebx, 0x50b320u); RC_RETCHK(ebp, 0x50b320u); RC_RETCHK(esi, 0x50b320u); RC_RETCHK(edi, 0x50b320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50b320:
  /* 50b320 and dword ptr [ecx + 0x94], 0xfffffffe */ { uint32_t A = (uint32_t)(ecx + 0x94u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 50b327 jmp 0x4c0000 */ BARRIER; goto L_4c0000;
}

void f_50b330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7429);
  /* 50b330 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 50b333 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50b335 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b337 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b338 je 0x50b342 */ if (zf) { goto L_50b342; }
  /* 50b33a mov esi, dword ptr [ecx + 0x68] */ esi = LD32((uint32_t)(ecx + 0x68u));
  /* 50b33d mov dword ptr [eax + 0x68], esi */ ST32((uint32_t)(eax + 0x68u), esi);
  /* 50b340 jmp 0x50b364 */ goto L_50b364;
L_50b342:
  /* 50b342 cmp dword ptr [0x95c74c], ecx */ { uint32_t A = (uint32_t)(0x95c74cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b348 jne 0x50b354 */ if (!zf) { goto L_50b354; }
  /* 50b34a mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50b34d mov dword ptr [0x95c74c], eax */ ST32((uint32_t)(0x95c74cu), eax);
  /* 50b352 jmp 0x50b364 */ goto L_50b364;
L_50b354:
  /* 50b354 cmp dword ptr [0x95c750], ecx */ { uint32_t A = (uint32_t)(0x95c750u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b35a jne 0x50b364 */ if (!zf) { goto L_50b364; }
  /* 50b35c mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50b35f mov dword ptr [0x95c750], eax */ ST32((uint32_t)(0x95c750u), eax);
  goto L_50b364;
L_50b364:
  /* 50b364 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 50b367 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b369 je 0x50b371 */ if (zf) { goto L_50b371; }
  /* 50b36b mov esi, dword ptr [ecx + 0x6c] */ esi = LD32((uint32_t)(ecx + 0x6cu));
  /* 50b36e mov dword ptr [eax + 0x6c], esi */ ST32((uint32_t)(eax + 0x6cu), esi);
L_50b371:
  /* 50b371 mov dword ptr [ecx + 0x68], edx */ ST32((uint32_t)(ecx + 0x68u), edx);
  /* 50b374 mov dword ptr [ecx + 0x6c], edx */ ST32((uint32_t)(ecx + 0x6cu), edx);
  /* 50b377 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b378 jmp 0x4f9250 */ SYNC_OUT; rc_tail(c, 0x4f9250u); return;
}

void f_50b560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7430);
  /* 50b560 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50b562 push 0x82fdb5 */ { uint32_t v = 0x82fdb5u; esp -= 4; ST32(esp, v); }
  /* 50b567 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50b56d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b56e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50b575 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50b578 mov byte ptr [ecx + 0x38], 0 */ ST8((uint32_t)(ecx + 0x38u), 0x0u);
  /* 50b57c mov ecx, 0x937b00 */ ecx = 0x937b00u;
  /* 50b581 call 0x60b920 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13649)) { c->esp -= 4; ST32(c->esp, 0x50b586u); f_60b920(c); RC_CHECKRET(0x50b586u, 0x60b920u, 0x50b586u); } else rc_native(c, 0x60b920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50b586 push 0x888238 */ { uint32_t v = 0x888238u; esp -= 4; ST32(esp, v); }
  /* 50b58b lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 50b58f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x50b594u); f_421100(c); RC_CHECKRET(0x50b594u, 0x421100u, 0x50b594u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50b594 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 50b597 mov ecx, eax */ ecx = eax;
  /* 50b599 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b59a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50b59b mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 50b5a1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 50b5a9 call 0x5d5940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12164)) { c->esp -= 4; ST32(c->esp, 0x50b5aeu); f_5d5940(c); RC_CHECKRET(0x50b5aeu, 0x5d5940u, 0x50b5aeu); } else rc_native(c, 0x5d5940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50b5ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50b5b0 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 50b5b4 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 50b5bc call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50b5c1u); f_4209c0(c); RC_CHECKRET(0x50b5c1u, 0x4209c0u, 0x50b5c1u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50b5c1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50b5c3 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 50b5c7 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 50b5cf call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50b5d4u); fi_41f890(c); RC_CHECKRET(0x50b5d4u, 0x41f890u, 0x50b5d4u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50b5d4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 50b5d8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50b5df add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50b5e2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50b5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7431);
  /* 50b5f0 mov ecx, dword ptr [0x937b20] */ ecx = LD32((uint32_t)(0x937b20u));
  /* 50b5f6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b5f8 je 0x50b5ff */ if (zf) { goto L_50b5ff; }
  /* 50b5fa jmp 0x619210 */ SYNC_OUT; rc_tail(c, 0x619210u); return;
L_50b5ff:
  /* 50b5ff xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50b601 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50b5f0u); RC_RETCHK(ebx, 0x50b5f0u); RC_RETCHK(ebp, 0x50b5f0u); RC_RETCHK(esi, 0x50b5f0u); RC_RETCHK(edi, 0x50b5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50b610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7432);
  /* 50b610 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50b612 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 50b615 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 50b618 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 50b61b mov word ptr [ecx + 0x30], ax */ ST16((uint32_t)(ecx + 0x30u), (eax & 0xffffu));
  /* 50b61f mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 50b622 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 50b625 mov dword ptr [ecx + 0x24], 0x3ecccccd */ ST32((uint32_t)(ecx + 0x24u), 0x3ecccccdu);
  /* 50b62c mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 50b62f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50b610u); RC_RETCHK(edx, 0x50b610u); RC_RETCHK(ebx, 0x50b610u); RC_RETCHK(ebp, 0x50b610u); RC_RETCHK(esi, 0x50b610u); RC_RETCHK(edi, 0x50b610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50b630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7433);
  /* 50b630 and word ptr [ecx + 0x32], 0x20 */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD16(A), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ST16(A, r); }
  /* 50b635 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50b630u); RC_RETCHK(ecx, 0x50b630u); RC_RETCHK(edx, 0x50b630u); RC_RETCHK(ebx, 0x50b630u); RC_RETCHK(ebp, 0x50b630u); RC_RETCHK(esi, 0x50b630u); RC_RETCHK(edi, 0x50b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50b640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7434);
  /* 50b640 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50b641 fld dword ptr [ecx + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x2cu)));
  /* 50b644 mov al, byte ptr [ecx + 0x32] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x32u))) & 0xffu) << 0);
  /* 50b647 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 50b64d and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50b64f mov byte ptr [esp + 3], al */ ST8((uint32_t)(esp + 0x3u), (eax & 0xffu));
  /* 50b653 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b655 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b658 jne 0x50b6af */ if (!zf) { goto L_50b6af; }
  /* 50b65a fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50b65e fabs  */ s0 = fabs((double)(s0));
  /* 50b660 fcomp dword ptr [0x960188] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x960188u))); ;
  /* 50b666 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b668 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b66b jne 0x50b6a9 */ if (!zf) { goto L_50b6a9; }
  /* 50b66d fld dword ptr [ecx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 50b670 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50b676 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b678 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b67b jne 0x50b6af */ if (!zf) { goto L_50b6af; }
  /* 50b67d fld dword ptr [ecx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 50b680 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50b684 fst dword ptr [ecx + 0x28] */ STF32((uint32_t)(ecx + 0x28u), s0);
  /* 50b687 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50b68d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b68f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b692 jne 0x50b69c */ if (!zf) { goto L_50b69c; }
  /* 50b694 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_50b69c:
  /* 50b69c fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50b6a0 fsub dword ptr [ecx + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 50b6a3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 50b6a7 jmp 0x50b6af */ goto L_50b6af;
L_50b6a9:
  /* 50b6a9 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 50b6ac mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
L_50b6af:
  /* 50b6af mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50b6b3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 50b6b7 mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 50b6ba mov dx, word ptr [ecx + 0x32] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x32u))) & 0xffffu) << 0);
  /* 50b6be test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b6c1 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 50b6c4 je 0x50b6e3 */ if (zf) { goto L_50b6e3; }
  /* 50b6c6 test dl, 2 */ { uint32_t a = (edx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b6c9 je 0x50b6e3 */ if (zf) { goto L_50b6e3; }
  /* 50b6cb fld dword ptr [0x960188] */ s0 = ((rc_ff)LDF32((uint32_t)(0x960188u)));
  /* 50b6d1 fchs  */ s0 = -s0;
  /* 50b6d3 fcomp dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 50b6d7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b6d9 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b6dc jne 0x50b6e3 */ if (!zf) { goto L_50b6e3; }
  /* 50b6de or edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50b6e1 jmp 0x50b6e6 */ goto L_50b6e6;
L_50b6e3:
  /* 50b6e3 and edx, 0xffffffef */ { uint32_t a = edx, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_50b6e6:
  /* 50b6e6 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50b6ea mov word ptr [ecx + 0x32], dx */ ST16((uint32_t)(ecx + 0x32u), (edx & 0xffffu));
  /* 50b6ee fabs  */ s0 = fabs((double)(s0));
  /* 50b6f0 fcomp dword ptr [0x960188] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x960188u))); ;
  /* 50b6f6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b6f8 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b6fb jne 0x50b703 */ if (!zf) { goto L_50b703; }
  /* 50b6fd or byte ptr [ecx + 0x32], 1 */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD8(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50b701 jmp 0x50b707 */ goto L_50b707;
L_50b703:
  /* 50b703 and byte ptr [ecx + 0x32], 0xfe */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD8(A), b = 0xfeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
L_50b707:
  /* 50b707 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50b70b fcomp dword ptr [0x960188] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x960188u))); ;
  /* 50b711 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b713 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b716 jne 0x50b71e */ if (!zf) { goto L_50b71e; }
  /* 50b718 or byte ptr [ecx + 0x32], 2 */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD8(A), b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50b71c jmp 0x50b722 */ goto L_50b722;
L_50b71e:
  /* 50b71e and byte ptr [ecx + 0x32], 0xfd */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD8(A), b = 0xfdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
L_50b722:
  /* 50b722 fld dword ptr [0x960188] */ s0 = ((rc_ff)LDF32((uint32_t)(0x960188u)));
  /* 50b728 fchs  */ s0 = -s0;
  /* 50b72a fcomp dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 50b72e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b730 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b733 jne 0x50b73b */ if (!zf) { goto L_50b73b; }
  /* 50b735 or byte ptr [ecx + 0x32], 4 */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD8(A), b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50b739 jmp 0x50b73f */ goto L_50b73f;
L_50b73b:
  /* 50b73b and byte ptr [ecx + 0x32], 0xfb */ { uint32_t A = (uint32_t)(ecx + 0x32u); uint32_t a = LD8(A), b = 0xfbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
L_50b73f:
  /* 50b73f mov dx, word ptr [ecx + 0x32] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x32u))) & 0xffffu) << 0);
  /* 50b743 and dx, 1 */ { uint32_t a = (edx & 0xffffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edx = (edx & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 50b747 mov al, byte ptr [esp + 3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x3u))) & 0xffu) << 0);
  /* 50b74b je 0x50b75d */ if (zf) { goto L_50b75d; }
  /* 50b74d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b74f je 0x50b761 */ if (zf) { goto L_50b761; }
  /* 50b751 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50b755 fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 50b758 fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
  /* 50b75b jmp 0x50b768 */ goto L_50b768;
L_50b75d:
  /* 50b75d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b75f jne 0x50b768 */ if (!zf) { goto L_50b768; }
L_50b761:
  /* 50b761 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
L_50b768:
  /* 50b768 cmp word ptr [ecx + 0x30], 0 */ { uint32_t A = (uint32_t)(ecx + 0x30u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 50b76d jle 0x50b790 */ if ((zf|(sf!=of))) { goto L_50b790; }
  /* 50b76f fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50b773 fadd dword ptr [ecx + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 50b776 fst dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0);
  /* 50b779 fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 50b77c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b77e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b781 jne 0x50b790 */ if (!zf) { goto L_50b790; }
  /* 50b783 mov word ptr [ecx + 0x30], 0 */ ST16((uint32_t)(ecx + 0x30u), 0x0u);
  /* 50b789 mov dword ptr [ecx + 0x20], 0 */ ST32((uint32_t)(ecx + 0x20u), 0x0u);
L_50b790:
  /* 50b790 test dx, dx */ { uint32_t a = (edx & 0xffffu), b = (edx & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 50b793 je 0x50b7b5 */ if (zf) { goto L_50b7b5; }
  /* 50b795 mov al, byte ptr [esp + 3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x3u))) & 0xffu) << 0);
  /* 50b799 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b79b jne 0x50b7b5 */ if (!zf) { goto L_50b7b5; }
  /* 50b79d fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 50b7a0 fcomp dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u))); ;
  /* 50b7a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b7a5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b7a8 jp 0x50b7ae */ if (pf) { goto L_50b7ae; }
  /* 50b7aa inc word ptr [ecx + 0x30] */ { uint32_t A = (uint32_t)(ecx + 0x30u); uint32_t a = LD16(A), r; r = (a + 1) & 0xffffu; of = r == 0x8000u; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ST16(A, r); }
L_50b7ae:
  /* 50b7ae mov dword ptr [ecx + 0x20], 0 */ ST32((uint32_t)(ecx + 0x20u), 0x0u);
L_50b7b5:
  /* 50b7b5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50b7b6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x50b640u); RC_RETCHK(ebp, 0x50b640u); RC_RETCHK(esi, 0x50b640u); RC_RETCHK(edi, 0x50b640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_50b7c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7435);
  /* 50b7c0 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50b7c4 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50b7c8 fcomp dword ptr [ecx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x8u))); ;
  /* 50b7cb mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50b7cf mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50b7d2 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 50b7d5 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50b7d7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b7d9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b7dc je 0x50b7f8 */ if (zf) { goto L_50b7f8; }
  /* 50b7de fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50b7e1 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 50b7e7 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 50b7eb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b7ed test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b7f0 je 0x50b7f8 */ if (zf) { goto L_50b7f8; }
  /* 50b7f2 mov byte ptr [ecx + 0x2d], 1 */ ST8((uint32_t)(ecx + 0x2du), 0x1u);
  /* 50b7f6 jmp 0x50b7fb */ goto L_50b7fb;
L_50b7f8:
  /* 50b7f8 mov byte ptr [ecx + 0x2d], dl */ ST8((uint32_t)(ecx + 0x2du), (edx & 0xffu));
L_50b7fb:
  /* 50b7fb cmp byte ptr [ecx + 0x2d], dl */ { uint32_t A = (uint32_t)(ecx + 0x2du); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b7fe je 0x50b806 */ if (zf) { goto L_50b806; }
  /* 50b800 mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 50b803 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x50b7c0u); RC_RETCHK(ebx, 0x50b7c0u); RC_RETCHK(ebp, 0x50b7c0u); RC_RETCHK(esi, 0x50b7c0u); RC_RETCHK(edi, 0x50b7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_50b806:
  /* 50b806 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50b80a fadd dword ptr [ecx + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 50b80d fstp dword ptr [ecx + 0x18] */ STF32((uint32_t)(ecx + 0x18u), s0); ;
  /* 50b810 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x50b7c0u); RC_RETCHK(ebx, 0x50b7c0u); RC_RETCHK(ebp, 0x50b7c0u); RC_RETCHK(esi, 0x50b7c0u); RC_RETCHK(edi, 0x50b7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_50b820(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7436);
  /* 50b820 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50b821 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 50b824 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 50b827 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 50b82a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50b82b fcomp dword ptr [ecx + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x14u))); ;
  /* 50b82e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50b830 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50b832 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b833 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b835 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b838 jne 0x50b841 */ if (!zf) { goto L_50b841; }
  /* 50b83a mov edx, 1 */ edx = 0x1u;
  /* 50b83f jmp 0x50b85e */ goto L_50b85e;
L_50b841:
  /* 50b841 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 50b844 fchs  */ s0 = -s0;
  /* 50b846 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 50b84a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b84c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b84f jne 0x50b85e */ if (!zf) { goto L_50b85e; }
  /* 50b851 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50b855 or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50b858 fchs  */ s0 = -s0;
  /* 50b85a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_50b85e:
  /* 50b85e mov esi, dword ptr [ecx + 0x28] */ esi = LD32((uint32_t)(ecx + 0x28u));
  /* 50b861 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b863 je 0x50b888 */ if (zf) { goto L_50b888; }
  /* 50b865 fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 50b868 fcomp dword ptr [ecx + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x20u))); ;
  /* 50b86b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b86d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b870 jne 0x50b884 */ if (!zf) { goto L_50b884; }
  /* 50b872 mov dword ptr [ecx + 0x28], ebx */ ST32((uint32_t)(ecx + 0x28u), ebx);
  /* 50b875 mov dword ptr [ecx + 0x1c], ebx */ ST32((uint32_t)(ecx + 0x1cu), ebx);
  /* 50b878 mov dword ptr [ecx + 0x24], ebx */ ST32((uint32_t)(ecx + 0x24u), ebx);
  /* 50b87b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b87c mov byte ptr [ecx + 0x2c], bl */ ST8((uint32_t)(ecx + 0x2cu), (ebx & 0xffu));
  /* 50b87f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50b880 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50b881 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b820u); RC_RETCHK(ebp, 0x50b820u); RC_RETCHK(esi, 0x50b820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50b884:
  /* 50b884 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b886 jne 0x50b89c */ if (!zf) { goto L_50b89c; }
L_50b888:
  /* 50b888 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b88b jne 0x50b8dc */ if (!zf) { goto L_50b8dc; }
  /* 50b88d fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 50b890 fchs  */ s0 = -s0;
  /* 50b892 fcomp dword ptr [ecx + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x10u))); ;
  /* 50b895 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b897 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b89a je 0x50b8ee */ if (zf) { goto L_50b8ee; }
L_50b89c:
  /* 50b89c fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 50b89f fcomp dword ptr [ecx + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x20u))); ;
  /* 50b8a2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b8a4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b8a7 jp 0x50b921 */ if (pf) { goto L_50b921; }
  /* 50b8a9 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b8ab jle 0x50b921 */ if ((zf|(sf!=of))) { goto L_50b921; }
  /* 50b8ad fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50b8b1 fcomp dword ptr [ecx + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x14u))); ;
  /* 50b8b4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b8b6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b8b9 jne 0x50b917 */ if (!zf) { goto L_50b917; }
  /* 50b8bb mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 50b8be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50b8bf mov edi, eax */ edi = eax;
  /* 50b8c1 neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50b8c3 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b8c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50b8c6 jne 0x50b904 */ if (!zf) { goto L_50b904; }
  /* 50b8c8 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50b8cc mov byte ptr [ecx + 0x2c], 1 */ ST8((uint32_t)(ecx + 0x2cu), 0x1u);
  /* 50b8d0 fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 50b8d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b8d4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50b8d5 fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
  /* 50b8d8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50b8d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b820u); RC_RETCHK(ebp, 0x50b820u); RC_RETCHK(esi, 0x50b820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50b8dc:
  /* 50b8dc cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b8df jne 0x50b89c */ if (!zf) { BARRIER; goto L_50b89c; }
  /* 50b8e1 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 50b8e4 fcomp dword ptr [ecx + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x14u))); ;
  /* 50b8e7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50b8e9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b8ec jne 0x50b89c */ if (!zf) { BARRIER; goto L_50b89c; }
L_50b8ee:
  /* 50b8ee mov dword ptr [ecx + 0x1c], ebx */ ST32((uint32_t)(ecx + 0x1cu), ebx);
  /* 50b8f1 mov dword ptr [ecx + 0x28], 1 */ ST32((uint32_t)(ecx + 0x28u), 0x1u);
  /* 50b8f8 mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 50b8fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b8fc mov byte ptr [ecx + 0x2c], bl */ ST8((uint32_t)(ecx + 0x2cu), (ebx & 0xffu));
  /* 50b8ff pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50b900 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50b901 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b820u); RC_RETCHK(ebp, 0x50b820u); RC_RETCHK(esi, 0x50b820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50b904:
  /* 50b904 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b906 jne 0x50b917 */ if (!zf) { goto L_50b917; }
  /* 50b908 cmp byte ptr [ecx + 0x2c], bl */ { uint32_t A = (uint32_t)(ecx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50b90b je 0x50b917 */ if (zf) { goto L_50b917; }
  /* 50b90d inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50b90e mov dword ptr [ecx + 0x28], esi */ ST32((uint32_t)(ecx + 0x28u), esi);
  /* 50b911 mov dword ptr [ecx + 0x1c], ebx */ ST32((uint32_t)(ecx + 0x1cu), ebx);
  /* 50b914 mov byte ptr [ecx + 0x2c], bl */ ST8((uint32_t)(ecx + 0x2cu), (ebx & 0xffu));
L_50b917:
  /* 50b917 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50b91b fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 50b91e fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
L_50b921:
  /* 50b921 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b922 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50b923 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50b924 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50b820u); RC_RETCHK(ebp, 0x50b820u); RC_RETCHK(esi, 0x50b820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50b930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7437);
  /* 50b930 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50b932 push 0x82fdc7 */ { uint32_t v = 0x82fdc7u; esp -= 4; ST32(esp, v); }
  /* 50b937 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50b93d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b93e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50b945 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50b946 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50b94a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50b94b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50b94d mov esi, ecx */ esi = ecx;
  /* 50b94f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b950 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 50b954 call 0x4f9180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6877)) { c->esp -= 4; ST32(c->esp, 0x50b959u); f_4f9180(c); RC_CHECKRET(0x50b959u, 0x4f9180u, 0x50b959u); } else rc_native(c, 0x4f9180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 50b959 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50b95d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50b95f mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 50b967 mov dword ptr [esi], 0x888258 */ ST32((uint32_t)(esi), 0x888258u);
  /* 50b96d je 0x50b977 */ if (zf) { goto L_50b977; }
  /* 50b96f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b970 mov ecx, esi */ ecx = esi;
  /* 50b972 call 0x4e0e50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6597)) { c->esp -= 4; ST32(c->esp, 0x50b977u); f_4e0e50(c); RC_CHECKRET(0x50b977u, 0x4e0e50u, 0x50b977u); } else rc_native(c, 0x4e0e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_50b977:
  /* 50b977 mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 50b97d lea ecx, [esi + 0x68] */ ecx = (uint32_t)(esi + 0x68u);
  /* 50b980 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50b982 mov eax, dword ptr [0x95c96c] */ eax = LD32((uint32_t)(0x95c96cu));
  /* 50b987 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50b98a mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 50b990 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 50b993 mov ecx, dword ptr [0x95c968] */ ecx = LD32((uint32_t)(0x95c968u));
  /* 50b999 lea eax, [esi + 0x74] */ eax = (uint32_t)(esi + 0x74u);
  /* 50b99c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50b99e mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 50b9a4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50b9a7 mov ecx, dword ptr [0x95c970] */ ecx = LD32((uint32_t)(0x95c970u));
  /* 50b9ad mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50b9b0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50b9b4 mov eax, esi */ eax = esi;
  /* 50b9b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50b9b7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50b9be add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50b9c1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50b930u); RC_RETCHK(esi, 0x50b930u); RC_RETCHK(edi, 0x50b930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50b9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7438);
  /* 50b9d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50b9d4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50b9d6 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 50b9d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50b9d9 call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x50b9deu); f_4dc300(c); RC_CHECKRET(0x50b9deu, 0x4dc300u, 0x50b9deu); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50b9de add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50b9e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50b9d0u); RC_RETCHK(edi, 0x50b9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50b9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7439);
  /* 50b9f0 and dword ptr [ecx + 0x10], 0xfffffffe */ { uint32_t A = (uint32_t)(ecx + 0x10u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 50b9f4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x50b9f0u); RC_RETCHK(ecx, 0x50b9f0u); RC_RETCHK(edx, 0x50b9f0u); RC_RETCHK(ebx, 0x50b9f0u); RC_RETCHK(ebp, 0x50b9f0u); RC_RETCHK(esi, 0x50b9f0u); RC_RETCHK(edi, 0x50b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ba00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7440);
  /* 50ba00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ba04 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50ba06 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50ba08 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50ba0b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50ba0e mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 50ba11 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 50ba14 mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 50ba17 mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 50ba1a mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 50ba1d mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 50ba20 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ba00u); RC_RETCHK(ebx, 0x50ba00u); RC_RETCHK(ebp, 0x50ba00u); RC_RETCHK(esi, 0x50ba00u); RC_RETCHK(edi, 0x50ba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50ba30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7441);
  /* 50ba30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50ba30u); RC_RETCHK(ecx, 0x50ba30u); RC_RETCHK(edx, 0x50ba30u); RC_RETCHK(ebx, 0x50ba30u); RC_RETCHK(ebp, 0x50ba30u); RC_RETCHK(esi, 0x50ba30u); RC_RETCHK(edi, 0x50ba30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ba40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7442);
  /* 50ba40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50ba40u); RC_RETCHK(ecx, 0x50ba40u); RC_RETCHK(edx, 0x50ba40u); RC_RETCHK(ebx, 0x50ba40u); RC_RETCHK(ebp, 0x50ba40u); RC_RETCHK(esi, 0x50ba40u); RC_RETCHK(edi, 0x50ba40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ba50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7443);
  /* 50ba50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ba51 push 0x888464 */ { uint32_t v = 0x888464u; esp -= 4; ST32(esp, v); }
  /* 50ba56 mov esi, ecx */ esi = ecx;
  /* 50ba58 call 0x4c2a70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5726)) { c->esp -= 4; ST32(c->esp, 0x50ba5du); fi_4c2a70(c); RC_CHECKRET(0x50ba5du, 0x4c2a70u, 0x50ba5du); } else rc_native(c, 0x4c2a70u); SYNC_IN_SEL(esp = c->esp);
  /* 50ba5d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ba60 mov eax, esi */ eax = esi;
  /* 50ba62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ba63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50ba50u); RC_RETCHK(edx, 0x50ba50u); RC_RETCHK(ebx, 0x50ba50u); RC_RETCHK(ebp, 0x50ba50u); RC_RETCHK(esi, 0x50ba50u); RC_RETCHK(edi, 0x50ba50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_50ba70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7444);
  /* 50ba70 push 0x888484 */ { uint32_t v = 0x888484u; esp -= 4; ST32(esp, v); }
  /* 50ba75 call 0x4c2a70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5726)) { c->esp -= 4; ST32(c->esp, 0x50ba7au); fi_4c2a70(c); RC_CHECKRET(0x50ba7au, 0x4c2a70u, 0x50ba7au); } else rc_native(c, 0x4c2a70u); SYNC_IN_SEL(esp = c->esp);
  /* 50ba7a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50ba7b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50ba70u); RC_RETCHK(edx, 0x50ba70u); RC_RETCHK(ebx, 0x50ba70u); RC_RETCHK(ebp, 0x50ba70u); RC_RETCHK(esi, 0x50ba70u); RC_RETCHK(edi, 0x50ba70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50ba80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7445);
  /* 50ba80 push 0x8884a4 */ { uint32_t v = 0x8884a4u; esp -= 4; ST32(esp, v); }
  /* 50ba85 call 0x4c2a70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5726)) { c->esp -= 4; ST32(c->esp, 0x50ba8au); fi_4c2a70(c); RC_CHECKRET(0x50ba8au, 0x4c2a70u, 0x50ba8au); } else rc_native(c, 0x4c2a70u); SYNC_IN_SEL(esp = c->esp);
  /* 50ba8a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50ba8b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50ba80u); RC_RETCHK(edx, 0x50ba80u); RC_RETCHK(ebx, 0x50ba80u); RC_RETCHK(ebp, 0x50ba80u); RC_RETCHK(esi, 0x50ba80u); RC_RETCHK(edi, 0x50ba80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7446);
  /* 50ba90 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50ba90u); RC_RETCHK(ecx, 0x50ba90u); RC_RETCHK(edx, 0x50ba90u); RC_RETCHK(ebx, 0x50ba90u); RC_RETCHK(ebp, 0x50ba90u); RC_RETCHK(esi, 0x50ba90u); RC_RETCHK(edi, 0x50ba90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50baa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7447);
  /* 50baa0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50baa0u); RC_RETCHK(ecx, 0x50baa0u); RC_RETCHK(edx, 0x50baa0u); RC_RETCHK(ebx, 0x50baa0u); RC_RETCHK(ebp, 0x50baa0u); RC_RETCHK(esi, 0x50baa0u); RC_RETCHK(edi, 0x50baa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7448);
  /* 50bab0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50bab0u); RC_RETCHK(ecx, 0x50bab0u); RC_RETCHK(edx, 0x50bab0u); RC_RETCHK(ebx, 0x50bab0u); RC_RETCHK(ebp, 0x50bab0u); RC_RETCHK(esi, 0x50bab0u); RC_RETCHK(edi, 0x50bab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7449);
  /* 50bac0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50bac0u); RC_RETCHK(ecx, 0x50bac0u); RC_RETCHK(edx, 0x50bac0u); RC_RETCHK(ebx, 0x50bac0u); RC_RETCHK(ebp, 0x50bac0u); RC_RETCHK(esi, 0x50bac0u); RC_RETCHK(edi, 0x50bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7450);
  /* 50bad0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50bad0u); RC_RETCHK(ecx, 0x50bad0u); RC_RETCHK(edx, 0x50bad0u); RC_RETCHK(ebx, 0x50bad0u); RC_RETCHK(ebp, 0x50bad0u); RC_RETCHK(esi, 0x50bad0u); RC_RETCHK(edi, 0x50bad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7451);
  /* 50bae0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50bae0u); RC_RETCHK(ecx, 0x50bae0u); RC_RETCHK(edx, 0x50bae0u); RC_RETCHK(ebx, 0x50bae0u); RC_RETCHK(ebp, 0x50bae0u); RC_RETCHK(esi, 0x50bae0u); RC_RETCHK(edi, 0x50bae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50baf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7452);
  /* 50baf0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50baf0u); RC_RETCHK(ecx, 0x50baf0u); RC_RETCHK(edx, 0x50baf0u); RC_RETCHK(ebx, 0x50baf0u); RC_RETCHK(ebp, 0x50baf0u); RC_RETCHK(esi, 0x50baf0u); RC_RETCHK(edi, 0x50baf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7453);
  /* 50bb00 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50bb00u); RC_RETCHK(ecx, 0x50bb00u); RC_RETCHK(edx, 0x50bb00u); RC_RETCHK(ebx, 0x50bb00u); RC_RETCHK(ebp, 0x50bb00u); RC_RETCHK(esi, 0x50bb00u); RC_RETCHK(edi, 0x50bb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7454);
  /* 50bb10 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50bb12 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50bb10u); RC_RETCHK(edx, 0x50bb10u); RC_RETCHK(ebx, 0x50bb10u); RC_RETCHK(ebp, 0x50bb10u); RC_RETCHK(esi, 0x50bb10u); RC_RETCHK(edi, 0x50bb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50bb20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7455);
  /* 50bb20 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50bb23 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 50bb27 mov eax, dword ptr [0x95c968] */ eax = LD32((uint32_t)(0x95c968u));
  /* 50bb2c fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50bb32 mov ecx, dword ptr [0x95c96c] */ ecx = LD32((uint32_t)(0x95c96cu));
  /* 50bb38 mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 50bb3e mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 50bb42 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 50bb46 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50bb48 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50bb4c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bb4f jne 0x50bc10 */ if (!zf) { goto L_50bc10; }
  /* 50bb55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50bb56 mov esi, dword ptr [0x86f2e8] */ esi = LD32((uint32_t)(0x86f2e8u));
  /* 50bb5c call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bb5eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bb5cu); }
  /* 50bb5e mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50bb62 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 50bb66 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50bb6c fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50bb6e fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50bb74 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 50bb78 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bb7au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bb78u); }
  /* 50bb7a mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50bb7e fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 50bb82 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50bb88 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50bb8a fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50bb90 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 50bb94 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bb96u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bb94u); }
  /* 50bb96 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50bb9a fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 50bb9e fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50bba4 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50bba6 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50bbac fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 50bbb0 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 50bbb4 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50bbb8 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 50bbbc faddp st(1) */ s0 = s0 + s1; ;
  /* 50bbbe fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50bbc2 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 50bbc6 faddp st(1) */ s0 = s0 + s1; ;
  /* 50bbc8 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 50bbca fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0);
  /* 50bbce fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 50bbd4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50bbd6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bbd9 jne 0x50bc0f */ if (!zf) { goto L_50bc0f; }
  /* 50bbdb call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bbddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bbdbu); }
  /* 50bbdd mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50bbe1 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 50bbe5 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50bbeb fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 50bbef fdiv dword ptr [esp + 8] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50bbf3 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50bbf7 fmul st(1) */ s1 = s1 * s0;
  /* 50bbf9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 50bbfd fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50bc01 fmul st(1) */ s1 = s1 * s0;
  /* 50bc03 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 50bc07 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 50bc0b fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
L_50bc0f:
  /* 50bc0f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_50bc10:
  /* 50bc10 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50bc14 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50bc18 mov ecx, eax */ ecx = eax;
  /* 50bc1a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50bc1c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50bc20 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50bc23 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50bc27 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 50bc2a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50bc2d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50bb20u); RC_RETCHK(ebp, 0x50bb20u); RC_RETCHK(edi, 0x50bb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50bc30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7456);
  /* 50bc30 sub esp, 0x9c */ { uint32_t a = esp, b = 0x9cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50bc36 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50bc37 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50bc38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50bc39 mov ebp, ecx */ ebp = ecx;
  /* 50bc3b mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 50bc3e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50bc3f call dword ptr [eax + 0x298] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bc45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bc3fu); }
  /* 50bc45 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50bc47 je 0x50be6e */ if (zf) { goto L_50be6e; }
  /* 50bc4d mov eax, dword ptr [ebp + 0x108] */ eax = LD32((uint32_t)(ebp + 0x108u));
  /* 50bc53 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50bc55 mov ebx, eax */ ebx = eax;
  /* 50bc57 jne 0x50bc60 */ if (!zf) { goto L_50bc60; }
  /* 50bc59 mov ebx, dword ptr [esp + 0xb0] */ ebx = LD32((uint32_t)(esp + 0xb0u));
L_50bc60:
  /* 50bc60 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50bc62 je 0x50be6e */ if (zf) { goto L_50be6e; }
  /* 50bc68 lea ecx, [ebp + 0x280] */ ecx = (uint32_t)(ebp + 0x280u);
  /* 50bc6e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50bc70 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50bc73 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50bc76 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 50bc7a mov ecx, ebp */ ecx = ebp;
  /* 50bc7c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50bc80 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 50bc84 call 0x4c34e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5774)) { c->esp -= 4; ST32(c->esp, 0x50bc89u); f_4c34e0(c); RC_CHECKRET(0x50bc89u, 0x4c34e0u, 0x50bc89u); } else rc_native(c, 0x4c34e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bc84u); }
  /* 50bc89 mov esi, eax */ esi = eax;
  /* 50bc8b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50bc8d je 0x50bccd */ if (zf) { goto L_50bccd; }
  /* 50bc8f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 50bc92 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50bc95 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bc98 je 0x50bca3 */ if (zf) { goto L_50bca3; }
  /* 50bc9a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50bc9c mov ecx, esi */ ecx = esi;
  /* 50bc9e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50bca3u); f_4db590(c); RC_CHECKRET(0x50bca3u, 0x4db590u, 0x50bca3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50bc9eu); }
L_50bca3:
  /* 50bca3 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 50bca6 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 50bcaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bcab lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 50bcaf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50bcb0 mov ecx, esi */ ecx = esi;
  /* 50bcb2 call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50bcb7u); f_5bd2b0(c); RC_CHECKRET(0x50bcb7u, 0x5bd2b0u, 0x50bcb7u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bcb2u); }
  /* 50bcb7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50bcb9 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50bcbd mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 50bcc0 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 50bcc4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 50bcc7 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 50bccb jmp 0x50bd06 */ goto L_50bd06;
L_50bccd:
  /* 50bccd mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 50bcd0 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50bcd3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bcd5 je 0x50bce0 */ if (zf) { goto L_50bce0; }
  /* 50bcd7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50bcd9 mov ecx, ebx */ ecx = ebx;
  /* 50bcdb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50bce0u); f_4db590(c); RC_CHECKRET(0x50bce0u, 0x4db590u, 0x50bce0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50bcdbu); }
L_50bce0:
  /* 50bce0 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 50bce3 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 50bce7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bce8 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 50bcec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bced call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50bcf2u); f_5bd2b0(c); RC_CHECKRET(0x50bcf2u, 0x5bd2b0u, 0x50bcf2u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bcedu); }
  /* 50bcf2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bcf4 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 50bcf8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bcfb mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 50bcff mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50bd02 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_50bd06:
  /* 50bd06 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50bd0a call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x50bd0fu); f_4016c0(c); RC_CHECKRET(0x50bd0fu, 0x4016c0u, 0x50bd0fu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x50bd0au); }
  /* 50bd0f fld dword ptr [ebp + 0x334] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x334u)));
  /* 50bd15 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50bd1b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50bd1d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bd20 jne 0x50be12 */ if (!zf) { goto L_50be12; }
  /* 50bd26 mov ecx, 0x10 */ ecx = 0x10u;
  /* 50bd2b mov esi, 0x921fb8 */ esi = 0x921fb8u;
  /* 50bd30 lea edi, [esp + 0x6c] */ edi = (uint32_t)(esp + 0x6cu);
  /* 50bd34 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 50bd36 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50bd3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50bd3b lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 50bd3f call 0x5bdfe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11704)) { c->esp -= 4; ST32(c->esp, 0x50bd44u); f_5bdfe0(c); RC_CHECKRET(0x50bd44u, 0x5bdfe0u, 0x50bd44u); } else rc_native(c, 0x5bdfe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bd3fu); }
  /* 50bd44 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 50bd48 call 0x41f6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(609)) { c->esp -= 4; ST32(c->esp, 0x50bd4du); f_41f6f0(c); RC_CHECKRET(0x50bd4du, 0x41f6f0u, 0x50bd4du); } else rc_native(c, 0x41f6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bd48u); }
  /* 50bd4d mov esi, dword ptr [0x86f2e8] */ esi = LD32((uint32_t)(0x86f2e8u));
  /* 50bd53 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bd55u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bd53u); }
  /* 50bd55 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 50bd59 fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 50bd5d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50bd5e lea edx, [esp + 0x80] */ edx = (uint32_t)(esp + 0x80u);
  /* 50bd65 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 50bd69 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50bd6f fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50bd71 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50bd77 fmul dword ptr [ebp + 0x334] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebp + 0x334u));
  /* 50bd7d fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 50bd83 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 50bd86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bd87 call 0x5bd4d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11697)) { c->esp -= 4; ST32(c->esp, 0x50bd8cu); f_5bd4d0(c); RC_CHECKRET(0x50bd8cu, 0x5bd4d0u, 0x50bd8cu); } else rc_native(c, 0x5bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bd87u); }
  /* 50bd8c lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 50bd90 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bd91 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 50bd95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50bd96 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 50bd9a call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50bd9fu); f_5bd2b0(c); RC_CHECKRET(0x50bd9fu, 0x5bd2b0u, 0x50bd9fu); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bd9au); }
  /* 50bd9f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50bda1 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50bda5 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 50bda8 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 50bdac mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 50bdaf mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 50bdb3 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50bdb5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50bdb3u); }
  /* 50bdb5 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 50bdb9 fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 50bdbd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50bdbe lea eax, [esp + 0x90] */ eax = (uint32_t)(esp + 0x90u);
  /* 50bdc5 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 50bdc9 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50bdcf fld dword ptr [0x921f20] */ s1 = ((rc_ff)LDF32((uint32_t)(0x921f20u)));
  /* 50bdd5 fmul st(1) */ s1 = s1 * s0;
  /* 50bdd7 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 50bdda push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bddb fstp st(0) */ s0 = s0; ;
  /* 50bddd call 0x5bd4d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11697)) { c->esp -= 4; ST32(c->esp, 0x50bde2u); f_5bd4d0(c); RC_CHECKRET(0x50bde2u, 0x5bd4d0u, 0x50bde2u); } else rc_native(c, 0x5bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bdddu); }
  /* 50bde2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50bde6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50bde7 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 50bdeb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bdec lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 50bdf0 call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50bdf5u); f_5bd2b0(c); RC_CHECKRET(0x50bdf5u, 0x5bd2b0u, 0x50bdf5u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50bdf0u); }
  /* 50bdf5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bdf7 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 50bdfb mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bdfe mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 50be02 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50be05 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50be09 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 50be0d call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x50be12u); f_4016c0(c); RC_CHECKRET(0x50be12u, 0x4016c0u, 0x50be12u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x50be0du); }
L_50be12:
  /* 50be12 mov eax, dword ptr [esp + 0xb4] */ eax = LD32((uint32_t)(esp + 0xb4u));
  /* 50be19 mov ecx, dword ptr [ebp + 0x28c] */ ecx = LD32((uint32_t)(ebp + 0x28cu));
  /* 50be1f mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 50be22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50be23 push 0x95c968 */ { uint32_t v = 0x95c968u; esp -= 4; ST32(esp, v); }
  /* 50be28 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50be2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50be2b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 50be2f sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50be32 mov eax, esp */ eax = esp;
  /* 50be34 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50be36 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 50be3a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50be3d mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 50be41 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50be44 mov ecx, ebp */ ecx = ebp;
  /* 50be46 call dword ptr [edx + 0x2fc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2fcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50be4cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50be46u); }
  /* 50be4c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50be4d mov ecx, ebp */ ecx = ebp;
  /* 50be4f call 0x4f77a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6850)) { c->esp -= 4; ST32(c->esp, 0x50be54u); f_4f77a0(c); RC_CHECKRET(0x50be54u, 0x4f77a0u, 0x50be54u); } else rc_native(c, 0x4f77a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50be4fu); }
  /* 50be54 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 50be57 mov ecx, ebp */ ecx = ebp;
  /* 50be59 call dword ptr [edx + 0x298] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50be5fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50be59u); }
  /* 50be5f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50be61 jle 0x50be6e */ if ((zf|(sf!=of))) { goto L_50be6e; }
  /* 50be63 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 50be66 mov ecx, ebp */ ecx = ebp;
  /* 50be68 call dword ptr [eax + 0x2a0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50be6eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50be68u); }
L_50be6e:
  /* 50be6e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50be6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50be70 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50be71 mov byte ptr [0x95c764], 0 */ ST8((uint32_t)(0x95c764u), 0x0u);
  /* 50be78 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50be79 add esp, 0x9c */ { uint32_t a = esp, b = 0x9cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50be7f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50bc30u); RC_RETCHK(ebp, 0x50bc30u); RC_RETCHK(esi, 0x50bc30u); RC_RETCHK(edi, 0x50bc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50be90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7457);
  /* 50be90 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50be93 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 50be97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50be98 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50be99 mov edi, ecx */ edi = ecx;
  /* 50be9b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50be9d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bea0 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50bea3 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50bea7 mov ecx, edi */ ecx = edi;
  /* 50bea9 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 50bead mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 50beb1 call 0x4c34e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5774)) { c->esp -= 4; ST32(c->esp, 0x50beb6u); f_4c34e0(c); RC_CHECKRET(0x50beb6u, 0x4c34e0u, 0x50beb6u); } else rc_native(c, 0x4c34e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50beb6 mov esi, eax */ esi = eax;
  /* 50beb8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50beba je 0x50bef4 */ if (zf) { goto L_50bef4; }
  /* 50bebc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50bebf shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50bec2 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bec5 je 0x50bed0 */ if (zf) { goto L_50bed0; }
  /* 50bec7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50bec9 mov ecx, esi */ ecx = esi;
  /* 50becb call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50bed0u); f_4db590(c); RC_CHECKRET(0x50bed0u, 0x4db590u, 0x50bed0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50bed0:
  /* 50bed0 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50bed3 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50bed7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bed8 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 50bedc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bedd call 0x5bde90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11702)) { c->esp -= 4; ST32(c->esp, 0x50bee2u); f_5bde90(c); RC_CHECKRET(0x50bee2u, 0x5bde90u, 0x50bee2u); } else rc_native(c, 0x5bde90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50bee2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bee4 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50bee8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50beeb mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 50beef mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50bef2 jmp 0x50bf39 */ goto L_50bf39;
L_50bef4:
  /* 50bef4 mov esi, dword ptr [edi + 0x108] */ esi = LD32((uint32_t)(edi + 0x108u));
  /* 50befa test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50befc je 0x50bf35 */ if (zf) { goto L_50bf35; }
  /* 50befe mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50bf01 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50bf04 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bf06 je 0x50bf11 */ if (zf) { goto L_50bf11; }
  /* 50bf08 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50bf0a mov ecx, esi */ ecx = esi;
  /* 50bf0c call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50bf11u); f_4db590(c); RC_CHECKRET(0x50bf11u, 0x4db590u, 0x50bf11u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50bf11:
  /* 50bf11 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50bf14 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50bf18 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bf19 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 50bf1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bf1e call 0x5bde90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11702)) { c->esp -= 4; ST32(c->esp, 0x50bf23u); f_5bde90(c); RC_CHECKRET(0x50bf23u, 0x5bde90u, 0x50bf23u); } else rc_native(c, 0x5bde90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50bf23 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bf25 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50bf29 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bf2c mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 50bf30 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50bf33 jmp 0x50bf39 */ goto L_50bf39;
L_50bf35:
  /* 50bf35 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
L_50bf39:
  /* 50bf39 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 50bf3d mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 50bf41 mov edx, ecx */ edx = ecx;
  /* 50bf43 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 50bf45 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 50bf49 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 50bf4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50bf4d mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50bf50 mov eax, ecx */ eax = ecx;
  /* 50bf52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50bf53 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50bf56 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50be90u); RC_RETCHK(edi, 0x50be90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50bf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7458);
  /* 50bf60 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50bf63 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 50bf67 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50bf68 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50bf69 mov edi, ecx */ edi = ecx;
  /* 50bf6b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bf6d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bf70 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50bf73 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50bf77 mov ecx, edi */ ecx = edi;
  /* 50bf79 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 50bf7d mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 50bf81 call 0x4c34e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5774)) { c->esp -= 4; ST32(c->esp, 0x50bf86u); f_4c34e0(c); RC_CHECKRET(0x50bf86u, 0x4c34e0u, 0x50bf86u); } else rc_native(c, 0x4c34e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50bf86 mov esi, eax */ esi = eax;
  /* 50bf88 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50bf8a je 0x50bfc4 */ if (zf) { goto L_50bfc4; }
  /* 50bf8c mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50bf8f shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50bf92 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bf95 je 0x50bfa0 */ if (zf) { goto L_50bfa0; }
  /* 50bf97 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50bf99 mov ecx, esi */ ecx = esi;
  /* 50bf9b call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50bfa0u); f_4db590(c); RC_CHECKRET(0x50bfa0u, 0x4db590u, 0x50bfa0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50bfa0:
  /* 50bfa0 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50bfa3 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50bfa7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bfa8 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 50bfac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bfad call 0x5bd2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50bfb2u); f_5bd2b0(c); RC_CHECKRET(0x50bfb2u, 0x5bd2b0u, 0x50bfb2u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50bfb2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bfb4 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50bfb8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bfbb mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 50bfbf mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50bfc2 jmp 0x50c009 */ goto L_50c009;
L_50bfc4:
  /* 50bfc4 mov esi, dword ptr [edi + 0x108] */ esi = LD32((uint32_t)(edi + 0x108u));
  /* 50bfca test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50bfcc je 0x50c005 */ if (zf) { goto L_50c005; }
  /* 50bfce mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50bfd1 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50bfd4 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50bfd6 je 0x50bfe1 */ if (zf) { goto L_50bfe1; }
  /* 50bfd8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50bfda mov ecx, esi */ ecx = esi;
  /* 50bfdc call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50bfe1u); f_4db590(c); RC_CHECKRET(0x50bfe1u, 0x4db590u, 0x50bfe1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50bfe1:
  /* 50bfe1 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50bfe4 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50bfe8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50bfe9 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 50bfed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50bfee call 0x5bd2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50bff3u); f_5bd2b0(c); RC_CHECKRET(0x50bff3u, 0x5bd2b0u, 0x50bff3u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50bff3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50bff5 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50bff9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50bffc mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 50c000 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50c003 jmp 0x50c009 */ goto L_50c009;
L_50c005:
  /* 50c005 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
L_50c009:
  /* 50c009 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 50c00d mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 50c011 mov edx, ecx */ edx = ecx;
  /* 50c013 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 50c015 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 50c019 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 50c01c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c01d mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50c020 mov eax, ecx */ eax = ecx;
  /* 50c022 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c023 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c026 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50bf60u); RC_RETCHK(edi, 0x50bf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50c030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7459);
  /* 50c030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c031 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c032 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 50c036 mov esi, ecx */ esi = ecx;
  /* 50c038 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c039 lea ecx, [esi + 0x140] */ ecx = (uint32_t)(esi + 0x140u);
  /* 50c03f call 0x4d81f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(6432)) { c->esp -= 4; ST32(c->esp, 0x50c044u); f_4d81f0(c); RC_CHECKRET(0x50c044u, 0x4d81f0u, 0x50c044u); } else rc_native(c, 0x4d81f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50c044 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c045 lea ecx, [esi + 0x180] */ ecx = (uint32_t)(esi + 0x180u);
  /* 50c04b call 0x4d81f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(6432)) { c->esp -= 4; ST32(c->esp, 0x50c050u); f_4d81f0(c); RC_CHECKRET(0x50c050u, 0x4d81f0u, 0x50c050u); } else rc_native(c, 0x4d81f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50c050 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c051 lea ecx, [esi + 0x1c0] */ ecx = (uint32_t)(esi + 0x1c0u);
  /* 50c057 call 0x4d81f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(6432)) { c->esp -= 4; ST32(c->esp, 0x50c05cu); f_4d81f0(c); RC_CHECKRET(0x50c05cu, 0x4d81f0u, 0x50c05cu); } else rc_native(c, 0x4d81f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50c05c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c05d lea ecx, [esi + 0x200] */ ecx = (uint32_t)(esi + 0x200u);
  /* 50c063 call 0x4d81f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(6432)) { c->esp -= 4; ST32(c->esp, 0x50c068u); f_4d81f0(c); RC_CHECKRET(0x50c068u, 0x4d81f0u, 0x50c068u); } else rc_native(c, 0x4d81f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50c068 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c069 lea ecx, [esi + 0x240] */ ecx = (uint32_t)(esi + 0x240u);
  /* 50c06f call 0x4d81f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(6432)) { c->esp -= 4; ST32(c->esp, 0x50c074u); f_4d81f0(c); RC_CHECKRET(0x50c074u, 0x4d81f0u, 0x50c074u); } else rc_native(c, 0x4d81f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50c074 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c075 mov ecx, esi */ ecx = esi;
  /* 50c077 call 0x4e98b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6684)) { c->esp -= 4; ST32(c->esp, 0x50c07cu); f_4e98b0(c); RC_CHECKRET(0x50c07cu, 0x4e98b0u, 0x50c07cu); } else rc_native(c, 0x4e98b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 50c07c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c07d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c07e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50c030u); RC_RETCHK(edi, 0x50c030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50c090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7460);
  /* 50c090 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50c096 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50c098 push 0x82fde1 */ { uint32_t v = 0x82fde1u; esp -= 4; ST32(esp, v); }
  /* 50c09d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c09e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50c0a5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c0a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50c0a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c0aa mov esi, ecx */ esi = ecx;
  /* 50c0ac mov eax, dword ptr [esi + 0x10c] */ eax = LD32((uint32_t)(esi + 0x10cu));
  /* 50c0b2 shr eax, 0x12 */ { uint32_t a = eax, n = 0x12u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c0b5 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c0b7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c0b8 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 50c0bc je 0x50c17a */ if (zf) { goto L_50c17a; }
  /* 50c0c2 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 50c0c4 mov ecx, edi */ ecx = edi;
  /* 50c0c6 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c0c9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c0c9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c0cb je 0x50c164 */ if (zf) { goto L_50c164; }
  /* 50c0d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c0d2 mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 50c0d8 mov eax, esp */ eax = esp;
  /* 50c0da mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 50c0de mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50c0e0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50c0e2 mov ecx, esi */ ecx = esi;
  /* 50c0e4 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 50c0ec call dword ptr [edx + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c0f2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c0f2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50c0f4 mov ecx, eax */ ecx = eax;
  /* 50c0f6 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c0f9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c0f9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50c0fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c0fe lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 50c101 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 50c109 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x50c10eu); f_6cdce0(c); RC_CHECKRET(0x50c10eu, 0x6cdce0u, 0x50c10eu); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50c10e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c10f call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x50c114u); f_6bdb80(c); RC_CHECKRET(0x50c114u, 0x6bdb80u, 0x50c114u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50c114 mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 50c11a mov ebx, eax */ ebx = eax;
  /* 50c11c mov eax, esp */ eax = esp;
  /* 50c11e mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 50c122 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50c124 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 50c126 mov ecx, edi */ ecx = edi;
  /* 50c128 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 50c130 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c133u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c133 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 50c137 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c138 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 50c13b mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 50c143 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x50c148u); f_6cdce0(c); RC_CHECKRET(0x50c148u, 0x6cdce0u, 0x50c148u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50c148 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c149 call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x50c14eu); f_6bdb80(c); RC_CHECKRET(0x50c14eu, 0x6bdb80u, 0x50c14eu); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50c14e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c151 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c154 je 0x50c17a */ if (zf) { goto L_50c17a; }
  /* 50c156 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c157 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50c158 call 0x6bdb30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18408)) { c->esp -= 4; ST32(c->esp, 0x50c15du); fi_6bdb30(c); RC_CHECKRET(0x50c15du, 0x6bdb30u, 0x50c15du); } else rc_native(c, 0x6bdb30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50c15d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c160 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c162 je 0x50c17a */ if (zf) { goto L_50c17a; }
L_50c164:
  /* 50c164 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50c166 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50c16a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50c171 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c172 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c173 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c174 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c177 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50c090u); RC_RETCHK(esi, 0x50c090u); RC_RETCHK(edi, 0x50c090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50c17a:
  /* 50c17a mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 50c17d shr edx, 0x11 */ { uint32_t a = edx, n = 0x11u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50c180 not dl */ { uint32_t a = (edx & 0xffu), r; r = ~a & 0xffu; edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50c182 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c185 je 0x50c24b */ if (zf) { goto L_50c24b; }
  /* 50c18b mov eax, dword ptr [esi + 0x10c] */ eax = LD32((uint32_t)(esi + 0x10cu));
  /* 50c191 mov bl, byte ptr [esp + 0x28] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x28u))) & 0xffu) << 0);
  /* 50c195 shr eax, 0x19 */ { uint32_t a = eax, n = 0x19u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c198 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c19a je 0x50c1c0 */ if (zf) { goto L_50c1c0; }
  /* 50c19c test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c19e je 0x50c1ae */ if (zf) { goto L_50c1ae; }
  /* 50c1a0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50c1a2 mov ecx, esi */ ecx = esi;
  /* 50c1a4 call dword ptr [edx + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c1aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c1aa cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c1ac je 0x50c1c0 */ if (zf) { goto L_50c1c0; }
L_50c1ae:
  /* 50c1ae mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50c1b0 mov ecx, esi */ ecx = esi;
  /* 50c1b2 call dword ptr [eax + 0x2dc] */ { uint32_t t = LD32((uint32_t)(eax + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c1b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c1b8 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c1ba je 0x50c24b */ if (zf) { goto L_50c24b; }
L_50c1c0:
  /* 50c1c0 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c1c2 je 0x50c1d2 */ if (zf) { goto L_50c1d2; }
  /* 50c1c4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50c1c6 mov ecx, esi */ ecx = esi;
  /* 50c1c8 call dword ptr [edx + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c1ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c1ce cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c1d0 je 0x50c232 */ if (zf) { goto L_50c232; }
L_50c1d2:
  /* 50c1d2 mov eax, dword ptr [esi + 0x10c] */ eax = LD32((uint32_t)(esi + 0x10cu));
  /* 50c1d8 shr eax, 0x1d */ { uint32_t a = eax, n = 0x1du & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c1db test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c1dd jne 0x50c1ea */ if (!zf) { goto L_50c1ea; }
  /* 50c1df mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 50c1e1 mov ecx, edi */ ecx = edi;
  /* 50c1e3 call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c1e6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c1e6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c1e8 je 0x50c232 */ if (zf) { goto L_50c232; }
L_50c1ea:
  /* 50c1ea mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 50c1ec mov ecx, edi */ ecx = edi;
  /* 50c1ee call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c1f1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c1f1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c1f3 je 0x50c203 */ if (zf) { goto L_50c203; }
  /* 50c1f5 mov ecx, dword ptr [esi + 0x10c] */ ecx = LD32((uint32_t)(esi + 0x10cu));
  /* 50c1fb shr ecx, 0x1a */ { uint32_t a = ecx, n = 0x1au & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50c1fe test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c201 je 0x50c232 */ if (zf) { goto L_50c232; }
L_50c203:
  /* 50c203 mov esi, dword ptr [esi + 0x10c] */ esi = LD32((uint32_t)(esi + 0x10cu));
  /* 50c209 mov edx, esi */ edx = esi;
  /* 50c20b shr edx, 0x1b */ { uint32_t a = edx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50c20e test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c211 je 0x50c24b */ if (zf) { goto L_50c24b; }
  /* 50c213 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 50c216 shr eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c219 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c21b je 0x50c24b */ if (zf) { goto L_50c24b; }
  /* 50c21d mov ecx, esi */ ecx = esi;
  /* 50c21f shr ecx, 0x1a */ { uint32_t a = ecx, n = 0x1au & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50c222 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c225 je 0x50c232 */ if (zf) { goto L_50c232; }
  /* 50c227 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 50c229 mov ecx, edi */ ecx = edi;
  /* 50c22b call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c22eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c22e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c230 jne 0x50c24b */ if (!zf) { goto L_50c24b; }
L_50c232:
  /* 50c232 mov eax, 1 */ eax = 0x1u;
  /* 50c237 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50c23b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50c242 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c243 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c244 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c245 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c248 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50c090u); RC_RETCHK(esi, 0x50c090u); RC_RETCHK(edi, 0x50c090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50c24b:
  /* 50c24b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50c24f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c250 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c251 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50c253 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50c25a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c25b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c25e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50c090u); RC_RETCHK(esi, 0x50c090u); RC_RETCHK(edi, 0x50c090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50c270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7461);
  /* 50c270 sub esp, 0x118 */ { uint32_t a = esp, b = 0x118u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c276 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50c277 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50c278 mov ebp, ecx */ ebp = ecx;
  /* 50c27a mov eax, dword ptr [ebp + 0x320] */ eax = LD32((uint32_t)(ebp + 0x320u));
  /* 50c280 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c282 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c283 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c284 je 0x50c676 */ if (zf) { goto L_50c676; }
  /* 50c28a mov eax, dword ptr [ebp + 0x324] */ eax = LD32((uint32_t)(ebp + 0x324u));
  /* 50c290 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c292 jle 0x50c676 */ if ((zf|(sf!=of))) { goto L_50c676; }
  /* 50c298 mov eax, dword ptr [esp + 0x12c] */ eax = LD32((uint32_t)(esp + 0x12cu));
  /* 50c29f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c2a1 je 0x50c2b5 */ if (zf) { goto L_50c2b5; }
  /* 50c2a3 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c2a6 jle 0x50c676 */ if ((zf|(sf!=of))) { goto L_50c676; }
  /* 50c2ac cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c2af jg 0x50c676 */ if (!(zf|(sf!=of))) { goto L_50c676; }
L_50c2b5:
  /* 50c2b5 mov eax, dword ptr [ebp + 0x10c] */ eax = LD32((uint32_t)(ebp + 0x10cu));
  /* 50c2bb shr eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c2be test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c2c0 mov ecx, 0x10 */ ecx = 0x10u;
  /* 50c2c5 mov esi, 0x921fb8 */ esi = 0x921fb8u;
  /* 50c2ca lea edi, [esp + 0x84] */ edi = (uint32_t)(esp + 0x84u);
  /* 50c2d1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 50c2d3 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 50c2db mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 50c2e3 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 50c2eb mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 50c2f3 mov dword ptr [esp + 0x30], 0x3f800000 */ ST32((uint32_t)(esp + 0x30u), 0x3f800000u);
  /* 50c2fb mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 50c303 je 0x50c35b */ if (zf) { goto L_50c35b; }
  /* 50c305 mov ecx, dword ptr [esp + 0x134] */ ecx = LD32((uint32_t)(esp + 0x134u));
  /* 50c30c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c30d lea ecx, [esp + 0x88] */ ecx = (uint32_t)(esp + 0x88u);
  /* 50c314 call 0x5bdfe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11704)) { c->esp -= 4; ST32(c->esp, 0x50c319u); f_5bdfe0(c); RC_CHECKRET(0x50c319u, 0x5bdfe0u, 0x50c319u); } else rc_native(c, 0x5bdfe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c314u); }
  /* 50c319 mov edx, dword ptr [esp + 0x84] */ edx = LD32((uint32_t)(esp + 0x84u));
  /* 50c320 mov eax, dword ptr [esp + 0x88] */ eax = LD32((uint32_t)(esp + 0x88u));
  /* 50c327 mov ecx, dword ptr [esp + 0x8c] */ ecx = LD32((uint32_t)(esp + 0x8cu));
  /* 50c32e mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 50c332 mov edx, dword ptr [esp + 0xa4] */ edx = LD32((uint32_t)(esp + 0xa4u));
  /* 50c339 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 50c33d mov eax, dword ptr [esp + 0xa8] */ eax = LD32((uint32_t)(esp + 0xa8u));
  /* 50c344 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 50c348 mov ecx, dword ptr [esp + 0xac] */ ecx = LD32((uint32_t)(esp + 0xacu));
  /* 50c34f mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 50c353 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 50c357 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
L_50c35b:
  /* 50c35b fld dword ptr [ebp + 0x328] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x328u)));
  /* 50c361 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50c365 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 50c369 fmul st(1) */ s1 = s1 * s0;
  /* 50c36b fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 50c36f fmul st(2) */ s2 = s2 * s0;
  /* 50c371 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 50c375 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 50c379 fmul st(2) */ s2 = s2 * s0;
  /* 50c37b fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 50c37f fld dword ptr [ebp + 0x32c] */ s2 = ((rc_ff)LDF32((uint32_t)(ebp + 0x32cu)));
  /* 50c385 fld dword ptr [esp + 0x2c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 50c389 fmul st(1) */ s3 = s3 * s2;
  /* 50c38b fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 50c38f fld dword ptr [esp + 0x30] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 50c393 fmul st(1) */ s3 = s3 * s2;
  /* 50c395 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 50c399 fld dword ptr [esp + 0x34] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 50c39d fmul st(1) */ s3 = s3 * s2;
  /* 50c39f fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 50c3a3 fstp st(0) */ s2 = s2; ;
  /* 50c3a5 fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 50c3a9 fadd st(1) */ s2 = s2 + s1;
  /* 50c3ab fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 50c3af fstp st(0) */ s1 = s1; ;
  /* 50c3b1 fstp st(0) */ s0 = s0; ;
  /* 50c3b3 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 50c3b7 fadd dword ptr [esp + 0x3c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 50c3bb fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 50c3bf fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 50c3c3 fadd dword ptr [esp + 0x40] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 50c3c7 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 50c3cb call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x50c3d0u); f_4016c0(c); RC_CHECKRET(0x50c3d0u, 0x4016c0u, 0x50c3d0u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x50c3cbu); }
  /* 50c3d0 fild dword ptr [ebp + 0x324] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(ebp + 0x324u)));
  /* 50c3d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c3d7 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 50c3db lea ecx, [esp + 0x88] */ ecx = (uint32_t)(esp + 0x88u);
  /* 50c3e2 fdivr dword ptr [0x880a94] */ s0 = (rc_ff)LDF32((uint32_t)(0x880a94u)) / s0;
  /* 50c3e8 fmul dword ptr [0x870f14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 50c3ee fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 50c3f1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50c3f2 call 0x5bd4d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11697)) { c->esp -= 4; ST32(c->esp, 0x50c3f7u); f_5bd4d0(c); RC_CHECKRET(0x50c3f7u, 0x5bd4d0u, 0x50c3f7u); } else rc_native(c, 0x5bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c3f2u); }
  /* 50c3f7 mov eax, dword ptr [ebp + 0x324] */ eax = LD32((uint32_t)(ebp + 0x324u));
  /* 50c3fd xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50c3ff test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c401 jle 0x50c676 */ if ((zf|(sf!=of))) { goto L_50c676; }
  /* 50c407 jmp 0x50c410 */ goto L_50c410;
L_50c410:
  /* 50c410 mov eax, dword ptr [esp + 0x138] */ eax = LD32((uint32_t)(esp + 0x138u));
  /* 50c417 mov ecx, dword ptr [esp + 0x13c] */ ecx = LD32((uint32_t)(esp + 0x13cu));
  /* 50c41e mov dword ptr [0x95fba0], eax */ ST32((uint32_t)(0x95fba0u), eax);
  /* 50c423 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50c425 mov dword ptr [0x95cb2c], edx */ ST32((uint32_t)(0x95cb2cu), edx);
  /* 50c42b mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50c42e mov edx, dword ptr [esp + 0x140] */ edx = LD32((uint32_t)(esp + 0x140u));
  /* 50c435 mov dword ptr [0x95cb30], eax */ ST32((uint32_t)(0x95cb30u), eax);
  /* 50c43a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50c43d mov dword ptr [0x95cb34], ecx */ ST32((uint32_t)(0x95cb34u), ecx);
  /* 50c443 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 50c445 mov dword ptr [0x960170], eax */ ST32((uint32_t)(0x960170u), eax);
  /* 50c44a mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 50c44d mov dword ptr [0x960174], ecx */ ST32((uint32_t)(0x960174u), ecx);
  /* 50c453 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 50c456 mov dword ptr [0x960178], edx */ ST32((uint32_t)(0x960178u), edx);
  /* 50c45c mov byte ptr [0x95c764], 1 */ ST8((uint32_t)(0x95c764u), 0x1u);
  /* 50c463 mov eax, dword ptr [ebp + 0x320] */ eax = LD32((uint32_t)(ebp + 0x320u));
  /* 50c469 fld dword ptr [eax + 0x334] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x334u)));
  /* 50c46f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50c475 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50c477 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c47a jne 0x50c5f8 */ if (!zf) { goto L_50c5f8; }
  /* 50c480 mov ecx, 0x10 */ ecx = 0x10u;
  /* 50c485 mov esi, 0x921fb8 */ esi = 0x921fb8u;
  /* 50c48a lea edi, [esp + 0xe8] */ edi = (uint32_t)(esp + 0xe8u);
  /* 50c491 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 50c493 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50c497 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c498 lea ecx, [esp + 0xec] */ ecx = (uint32_t)(esp + 0xecu);
  /* 50c49f call 0x5bdfe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11704)) { c->esp -= 4; ST32(c->esp, 0x50c4a4u); f_5bdfe0(c); RC_CHECKRET(0x50c4a4u, 0x5bdfe0u, 0x50c4a4u); } else rc_native(c, 0x5bdfe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c49fu); }
  /* 50c4a4 mov esi, dword ptr [0x86f2e8] */ esi = LD32((uint32_t)(0x86f2e8u));
  /* 50c4aa mov dword ptr [esp + 0x44], 0x3f800000 */ ST32((uint32_t)(esp + 0x44u), 0x3f800000u);
  /* 50c4b2 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 50c4ba mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 50c4c2 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 50c4ca mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 50c4d2 mov dword ptr [esp + 0x58], 0x3f800000 */ ST32((uint32_t)(esp + 0x58u), 0x3f800000u);
  /* 50c4da mov dword ptr [esp + 0x5c], 0 */ ST32((uint32_t)(esp + 0x5cu), 0x0u);
  /* 50c4e2 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 50c4ea mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 50c4f2 mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 50c4fa mov dword ptr [esp + 0x6c], 0x3f800000 */ ST32((uint32_t)(esp + 0x6cu), 0x3f800000u);
  /* 50c502 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 50c50a mov dword ptr [esp + 0x74], 0 */ ST32((uint32_t)(esp + 0x74u), 0x0u);
  /* 50c512 mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 50c51a mov dword ptr [esp + 0x7c], 0 */ ST32((uint32_t)(esp + 0x7cu), 0x0u);
  /* 50c522 mov dword ptr [esp + 0x80], 0x3f800000 */ ST32((uint32_t)(esp + 0x80u), 0x3f800000u);
  /* 50c52d call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c52fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50c52du); }
  /* 50c52f mov edx, dword ptr [ebp + 0x320] */ edx = LD32((uint32_t)(ebp + 0x320u));
  /* 50c535 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 50c539 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 50c53d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c53e lea eax, [esp + 0xfc] */ eax = (uint32_t)(esp + 0xfcu);
  /* 50c545 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 50c549 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50c54f fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50c551 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50c557 fmul dword ptr [edx + 0x334] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x334u));
  /* 50c55d fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 50c563 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 50c566 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c567 call 0x5bd4d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11697)) { c->esp -= 4; ST32(c->esp, 0x50c56cu); f_5bd4d0(c); RC_CHECKRET(0x50c56cu, 0x5bd4d0u, 0x50c56cu); } else rc_native(c, 0x5bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c567u); }
  /* 50c56c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50c570 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c571 lea edx, [esp + 0xc8] */ edx = (uint32_t)(esp + 0xc8u);
  /* 50c578 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50c579 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 50c57d call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50c582u); f_5bd2b0(c); RC_CHECKRET(0x50c582u, 0x5bd2b0u, 0x50c582u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c57du); }
  /* 50c582 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50c584 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 50c588 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50c58b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 50c58f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50c592 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 50c596 call esi */ { unsigned fd0 = c->fdepth; { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c598u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50c596u); }
  /* 50c598 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 50c59c fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 50c5a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c5a1 lea ecx, [esp + 0x10c] */ ecx = (uint32_t)(esp + 0x10cu);
  /* 50c5a8 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50c5ae fld dword ptr [0x921f20] */ s1 = ((rc_ff)LDF32((uint32_t)(0x921f20u)));
  /* 50c5b4 fmul st(1) */ s1 = s1 * s0;
  /* 50c5b6 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 50c5b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c5ba lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 50c5be fstp st(0) */ s0 = s0; ;
  /* 50c5c0 call 0x5bd4d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11697)) { c->esp -= 4; ST32(c->esp, 0x50c5c5u); f_5bd4d0(c); RC_CHECKRET(0x50c5c5u, 0x5bd4d0u, 0x50c5c5u); } else rc_native(c, 0x5bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c5c0u); }
  /* 50c5c5 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 50c5c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50c5ca lea eax, [esp + 0xe0] */ eax = (uint32_t)(esp + 0xe0u);
  /* 50c5d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c5d2 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 50c5d6 call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50c5dbu); f_5bd2b0(c); RC_CHECKRET(0x50c5dbu, 0x5bd2b0u, 0x50c5dbu); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c5d6u); }
  /* 50c5db mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50c5dd mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 50c5e1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50c5e4 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 50c5e8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50c5eb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50c5ef mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 50c5f3 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x50c5f8u); f_4016c0(c); RC_CHECKRET(0x50c5f8u, 0x4016c0u, 0x50c5f8u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x50c5f3u); }
L_50c5f8:
  /* 50c5f8 mov eax, dword ptr [esp + 0x144] */ eax = LD32((uint32_t)(esp + 0x144u));
  /* 50c5ff mov ecx, dword ptr [ebp + 0x320] */ ecx = LD32((uint32_t)(ebp + 0x320u));
  /* 50c605 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 50c609 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50c60b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c60c mov eax, dword ptr [esp + 0x134] */ eax = LD32((uint32_t)(esp + 0x134u));
  /* 50c613 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c614 mov eax, ecx */ eax = ecx;
  /* 50c616 mov eax, dword ptr [eax + 0x28c] */ eax = LD32((uint32_t)(eax + 0x28cu));
  /* 50c61c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50c61e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c61f sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c622 mov eax, esp */ eax = esp;
  /* 50c624 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 50c626 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 50c62a mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 50c62d mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 50c631 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 50c634 call dword ptr [edx + 0x2fc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2fcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c63au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50c634u); }
  /* 50c63a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50c63e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c63f lea edx, [esp + 0xd4] */ edx = (uint32_t)(esp + 0xd4u);
  /* 50c646 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50c647 lea ecx, [esp + 0x8c] */ ecx = (uint32_t)(esp + 0x8cu);
  /* 50c64e call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x50c653u); f_5bd2b0(c); RC_CHECKRET(0x50c653u, 0x5bd2b0u, 0x50c653u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50c64eu); }
  /* 50c653 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50c655 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 50c659 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50c65c mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 50c660 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50c663 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 50c667 mov eax, dword ptr [ebp + 0x324] */ eax = LD32((uint32_t)(ebp + 0x324u));
  /* 50c66d inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50c66e cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c670 jl 0x50c410 */ if ((sf!=of)) { BARRIER; goto L_50c410; }
L_50c676:
  /* 50c676 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c677 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c678 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50c679 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c67a add esp, 0x118 */ { uint32_t a = esp, b = 0x118u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c680 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x50c270u); RC_RETCHK(ebp, 0x50c270u); RC_RETCHK(esi, 0x50c270u); RC_RETCHK(edi, 0x50c270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50c690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7462);
  /* 50c690 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c691 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c692 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 50c696 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c697 mov esi, ecx */ esi = ecx;
  /* 50c699 call 0x4c3510 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5777)) { c->esp -= 4; ST32(c->esp, 0x50c69eu); f_4c3510(c); RC_CHECKRET(0x50c69eu, 0x4c3510u, 0x50c69eu); } else rc_native(c, 0x4c3510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50c69e mov eax, dword ptr [esi + 0x320] */ eax = LD32((uint32_t)(esi + 0x320u));
  /* 50c6a4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c6a6 je 0x50c6b3 */ if (zf) { goto L_50c6b3; }
  /* 50c6a8 mov ecx, eax */ ecx = eax;
  /* 50c6aa mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50c6ac push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c6ad call dword ptr [eax + 0x2e0] */ { uint32_t t = LD32((uint32_t)(eax + 0x2e0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c6b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_50c6b3:
  /* 50c6b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c6b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c6b5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50c690u); RC_RETCHK(ebp, 0x50c690u); RC_RETCHK(esi, 0x50c690u); RC_RETCHK(edi, 0x50c690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50c6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7463);
  /* 50c6c0 mov eax, dword ptr [ecx + 0xc4] */ eax = LD32((uint32_t)(ecx + 0xc4u));
  /* 50c6c6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50c6c8 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c6ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c6cb je 0x50c6db */ if (zf) { goto L_50c6db; }
  /* 50c6cd mov esi, dword ptr [ecx + 0xc0] */ esi = LD32((uint32_t)(ecx + 0xc0u));
  /* 50c6d3 mov dword ptr [eax + 0xc0], esi */ ST32((uint32_t)(eax + 0xc0u), esi);
  /* 50c6d9 jmp 0x50c703 */ goto L_50c703;
L_50c6db:
  /* 50c6db cmp dword ptr [0x95c768], ecx */ { uint32_t A = (uint32_t)(0x95c768u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c6e1 jne 0x50c6f0 */ if (!zf) { goto L_50c6f0; }
  /* 50c6e3 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 50c6e9 mov dword ptr [0x95c768], eax */ ST32((uint32_t)(0x95c768u), eax);
  /* 50c6ee jmp 0x50c703 */ goto L_50c703;
L_50c6f0:
  /* 50c6f0 cmp dword ptr [0x95c76c], ecx */ { uint32_t A = (uint32_t)(0x95c76cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c6f6 jne 0x50c703 */ if (!zf) { goto L_50c703; }
  /* 50c6f8 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 50c6fe mov dword ptr [0x95c76c], eax */ ST32((uint32_t)(0x95c76cu), eax);
L_50c703:
  /* 50c703 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 50c709 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c70b je 0x50c719 */ if (zf) { goto L_50c719; }
  /* 50c70d mov esi, dword ptr [ecx + 0xc4] */ esi = LD32((uint32_t)(ecx + 0xc4u));
  /* 50c713 mov dword ptr [eax + 0xc4], esi */ ST32((uint32_t)(eax + 0xc4u), esi);
L_50c719:
  /* 50c719 mov dword ptr [ecx + 0xc0], edx */ ST32((uint32_t)(ecx + 0xc0u), edx);
  /* 50c71f mov dword ptr [ecx + 0xc4], edx */ ST32((uint32_t)(ecx + 0xc4u), edx);
  /* 50c725 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c726 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50c6c0u); RC_RETCHK(ebx, 0x50c6c0u); RC_RETCHK(ebp, 0x50c6c0u); RC_RETCHK(esi, 0x50c6c0u); RC_RETCHK(edi, 0x50c6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_50c730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7464);
  /* 50c730 add ecx, 0x184 */ { uint32_t a = ecx, b = 0x184u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50c736 jmp 0x601660 */ SYNC_OUT; rc_tail(c, 0x601660u); return;
}

void f_50c740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7465);
  /* 50c740 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c743 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50c744 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c745 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50c746 mov edi, ecx */ edi = ecx;
  /* 50c748 lea ecx, [edi + 0xd0] */ ecx = (uint32_t)(edi + 0xd0u);
  /* 50c74e call 0x601c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13421)) { c->esp -= 4; ST32(c->esp, 0x50c753u); f_601c60(c); RC_CHECKRET(0x50c753u, 0x601c60u, 0x50c753u); } else rc_native(c, 0x601c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50c753 mov ebp, eax */ ebp = eax;
  /* 50c755 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c757 je 0x50c943 */ if (zf) { goto L_50c943; }
  /* 50c75d mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 50c761 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c763 je 0x50c943 */ if (zf) { goto L_50c943; }
  /* 50c769 mov al, byte ptr [edi + 0xcb] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xcbu))) & 0xffu) << 0);
  /* 50c76f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c771 jne 0x50c854 */ if (!zf) { goto L_50c854; }
  /* 50c777 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50c779 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50c77a mov ecx, esi */ ecx = esi;
  /* 50c77c call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c77fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c77f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c781 mov ebx, dword ptr [esp + 0x38] */ ebx = LD32((uint32_t)(esp + 0x38u));
  /* 50c785 je 0x50c7c8 */ if (zf) { goto L_50c7c8; }
  /* 50c787 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 50c78b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50c78d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50c78f push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 50c794 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 50c798 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c799 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 50c79d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50c79e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c79f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c7a0 mov ecx, esi */ ecx = esi;
  /* 50c7a2 call dword ptr [edx + 0x250] */ { uint32_t t = LD32((uint32_t)(edx + 0x250u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c7a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c7a8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c7aa je 0x50c7ca */ if (zf) { goto L_50c7ca; }
  /* 50c7ac mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 50c7b0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c7b2 je 0x50c83e */ if (zf) { goto L_50c83e; }
  /* 50c7b8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c7b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c7ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c7bb mov dword ptr [ecx], 1 */ ST32((uint32_t)(ecx), 0x1u);
  /* 50c7c1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50c7c2 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c7c5 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x50c740u); RC_RETCHK(esi, 0x50c740u); RC_RETCHK(edi, 0x50c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50c7c8:
  /* 50c7c8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_50c7ca:
  /* 50c7ca mov ecx, dword ptr [ebp + 0x10c] */ ecx = LD32((uint32_t)(ebp + 0x10cu));
  /* 50c7d0 shr ecx, 0x17 */ { uint32_t a = ecx, n = 0x17u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50c7d3 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c7d6 je 0x50c83e */ if (zf) { goto L_50c83e; }
  /* 50c7d8 mov edx, dword ptr [ebp + 0x314] */ edx = LD32((uint32_t)(ebp + 0x314u));
  /* 50c7de mov ecx, edi */ ecx = edi;
  /* 50c7e0 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 50c7e4 call 0x48ac00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x50c7e9u); f_48ac00(c); RC_CHECKRET(0x50c7e9u, 0x48ac00u, 0x50c7e9u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50c7e9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50c7eb mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 50c7ed mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50c7f0 mov dword ptr [ebx + 4], edx */ ST32((uint32_t)(ebx + 0x4u), edx);
  /* 50c7f3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50c7f6 mov ecx, esi */ ecx = esi;
  /* 50c7f8 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 50c7fb call 0x48ac00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x50c800u); f_48ac00(c); RC_CHECKRET(0x50c800u, 0x48ac00u, 0x50c800u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50c800 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c801 mov ecx, edi */ ecx = edi;
  /* 50c803 call 0x48ac00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x50c808u); f_48ac00(c); RC_CHECKRET(0x50c808u, 0x48ac00u, 0x50c808u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50c808 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c809 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 50c80d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c80e call 0x4017c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(41)) { c->esp -= 4; ST32(c->esp, 0x50c813u); f_4017c0(c); RC_CHECKRET(0x50c813u, 0x4017c0u, 0x50c813u); } else rc_native(c, 0x4017c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50c813 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c816 mov ecx, eax */ ecx = eax;
  /* 50c818 call 0x401670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x50c81du); f_401670(c); RC_CHECKRET(0x50c81du, 0x401670u, 0x50c81du); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp);
  /* 50c81d fld dword ptr [esp + 0x38] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x38u)));
  /* 50c821 fmul dword ptr [esp + 0x38] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x38u));
  /* 50c825 fcompp  */ FCMP(ST(0), ST(1)); FPOP(); FPOP();
  /* 50c827 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 50c829 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c82c jne 0x50c848 */ if (!zf) { goto L_50c848; }
  /* 50c82e mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 50c832 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c834 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50c836 je 0x50c83e */ if (zf) { goto L_50c83e; }
  /* 50c838 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_50c83e:
  /* 50c83e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c83f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c840 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c841 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50c842 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c845 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x50c740u); RC_RETCHK(esi, 0x50c740u); RC_RETCHK(edi, 0x50c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50c848:
  /* 50c848 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50c849 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c84a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c84b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50c84d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50c84e add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c851 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x50c740u); RC_RETCHK(esi, 0x50c740u); RC_RETCHK(edi, 0x50c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50c854:
  /* 50c854 mov edx, dword ptr [ebp + 0x10c] */ edx = LD32((uint32_t)(ebp + 0x10cu));
  /* 50c85a shr edx, 0x17 */ { uint32_t a = edx, n = 0x17u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50c85d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c860 je 0x50c86a */ if (zf) { goto L_50c86a; }
  /* 50c862 fld dword ptr [ebp + 0x314] */ FPUSH((f80)LDF32((uint32_t)(ebp + 0x314u)));
  /* 50c868 jmp 0x50c88d */ goto L_50c88d;
L_50c86a:
  /* 50c86a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50c86c mov ecx, esi */ ecx = esi;
  /* 50c86e call dword ptr [eax + 0x28] */ { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c871u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c871 fcomp dword ptr [0x871780] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x871780u))); FPOP();
  /* 50c877 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 50c879 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c87c jne 0x50c887 */ if (!zf) { goto L_50c887; }
  /* 50c87e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50c880 mov ecx, esi */ ecx = esi;
  /* 50c882 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50c885u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50c885 jmp 0x50c88d */ goto L_50c88d;
L_50c887:
  /* 50c887 fld qword ptr [0x882450] */ FPUSH((f80)LDF64((uint32_t)(0x882450u)));
L_50c88d:
  /* 50c88d mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 50c890 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), ST(0)); FPOP();
  /* 50c894 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c897 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c899 je 0x50c8a4 */ if (zf) { goto L_50c8a4; }
  /* 50c89b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50c89d mov ecx, edi */ ecx = edi;
  /* 50c89f call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50c8a4u); f_4db590(c); RC_CHECKRET(0x50c8a4u, 0x4db590u, 0x50c8a4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50c8a4:
  /* 50c8a4 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 50c8a7 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 50c8ab add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50c8ae mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50c8b0 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50c8b2 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50c8b5 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 50c8b8 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50c8bb mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 50c8be mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 50c8c1 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50c8c4 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c8c7 je 0x50c8d2 */ if (zf) { goto L_50c8d2; }
  /* 50c8c9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50c8cb mov ecx, esi */ ecx = esi;
  /* 50c8cd call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50c8d2u); f_4db590(c); RC_CHECKRET(0x50c8d2u, 0x4db590u, 0x50c8d2u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50c8d2:
  /* 50c8d2 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 50c8d5 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c8d8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c8da je 0x50c8e5 */ if (zf) { goto L_50c8e5; }
  /* 50c8dc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50c8de mov ecx, edi */ ecx = edi;
  /* 50c8e0 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50c8e5u); f_4db590(c); RC_CHECKRET(0x50c8e5u, 0x4db590u, 0x50c8e5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50c8e5:
  /* 50c8e5 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 50c8e8 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50c8eb fld dword ptr [ecx + 0x30] */ FPUSH((f80)LDF32((uint32_t)(ecx + 0x30u)));
  /* 50c8ee fsub dword ptr [eax + 0x30] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(eax + 0x30u));
  /* 50c8f1 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50c8f4 fld dword ptr [ecx + 4] */ FPUSH((f80)LDF32((uint32_t)(ecx + 0x4u)));
  /* 50c8f7 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50c8fa fsub dword ptr [eax + 4] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 50c8fd fld dword ptr [ecx + 8] */ FPUSH((f80)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50c900 fsub dword ptr [eax + 8] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 50c903 fld st(0) */ FPUSH(ST(0));
  /* 50c905 fmul st(1) */ ST(0) = ST(0) * ST(1);
  /* 50c907 fld st(3) */ FPUSH(ST(3));
  /* 50c909 fmul st(4) */ ST(0) = ST(0) * ST(4);
  /* 50c90b faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 50c90d fld st(2) */ FPUSH(ST(2));
  /* 50c90f fmul st(3) */ ST(0) = ST(0) * ST(3);
  /* 50c911 faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 50c913 fld dword ptr [esp + 0x28] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 50c917 fmul dword ptr [esp + 0x28] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x28u));
  /* 50c91b fcompp  */ FCMP(ST(0), ST(1)); FPOP(); FPOP();
  /* 50c91d fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 50c91f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 50c921 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 50c923 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c926 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 50c928 jne 0x50c943 */ if (!zf) { goto L_50c943; }
  /* 50c92a mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 50c92e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50c930 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50c932 je 0x50c945 */ if (zf) { goto L_50c945; }
  /* 50c934 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c935 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c936 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 50c93c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50c93d add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c940 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x50c740u); RC_RETCHK(esi, 0x50c740u); RC_RETCHK(edi, 0x50c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50c943:
  /* 50c943 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_50c945:
  /* 50c945 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50c946 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50c947 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50c948 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c94b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x50c740u); RC_RETCHK(esi, 0x50c740u); RC_RETCHK(edi, 0x50c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50c950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7466);
  /* 50c950 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x50c950u); RC_RETCHK(ecx, 0x50c950u); RC_RETCHK(edx, 0x50c950u); RC_RETCHK(ebx, 0x50c950u); RC_RETCHK(ebp, 0x50c950u); RC_RETCHK(esi, 0x50c950u); RC_RETCHK(edi, 0x50c950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50c960(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7467);
  /* 50c960 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50c963 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50c964 mov esi, ecx */ esi = ecx;
  /* 50c966 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50c969 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50c96c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c96e je 0x50c977 */ if (zf) { goto L_50c977; }
  /* 50c970 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50c972 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50c977u); f_4db590(c); RC_CHECKRET(0x50c977u, 0x4db590u, 0x50c977u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50c972u); }
L_50c977:
  /* 50c977 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50c97b mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50c97e fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 50c981 fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 50c984 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50c987 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 50c98a fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 50c98d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 50c991 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 50c993 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50c997 fsub dword ptr [eax] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax));
  /* 50c999 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50c99d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 50c9a1 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 50c9a5 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50c9a9 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 50c9ad fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50c9b1 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 50c9b5 faddp st(1) */ s1 = s1 + s2; ;
  /* 50c9b7 fld st(1) */ s2 = (s0);
  /* 50c9b9 fmul st(2) */ s2 = s2 * s0;
  /* 50c9bb faddp st(1) */ s1 = s1 + s2; ;
  /* 50c9bd fcom dword ptr [0x86f854] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 50c9c3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 50c9c5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50c9c8 jne 0x50c9ee */ if (!zf) { goto L_50c9ee; }
  /* 50c9ca fsqrt  */ s1 = rc_fsqrt(s1);
  /* 50c9cc fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 50c9d2 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50c9d6 fmul st(1) */ s2 = s2 * s1;
  /* 50c9d8 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 50c9dc fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50c9e0 fmul st(1) */ s2 = s2 * s1;
  /* 50c9e2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 50c9e6 fmul st(1) */ s1 = s1 * s0;
  /* 50c9e8 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 50c9ec jmp 0x50c9f0 */ goto L_50c9f0;
L_50c9ee:
  /* 50c9ee fstp st(0) */ s1 = s1; ;
L_50c9f0:
  /* 50c9f0 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50c9f4 fstp st(0) */ s0 = s0; ;
  /* 50c9f6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50c9f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50c9f9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50c9fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50c9fe mov ecx, esi */ ecx = esi;
  /* 50ca00 call dword ptr [edx + 0x2b0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2b0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50ca06u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50ca00u); }
  /* 50ca06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ca07 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ca0a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50c960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ca10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7468);
  /* 50ca10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ca11 lea esi, [ecx + 0xd0] */ esi = (uint32_t)(ecx + 0xd0u);
  /* 50ca17 mov ecx, esi */ ecx = esi;
  /* 50ca19 call 0x601c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13421)) { c->esp -= 4; ST32(c->esp, 0x50ca1eu); f_601c60(c); RC_CHECKRET(0x50ca1eu, 0x601c60u, 0x50ca1eu); } else rc_native(c, 0x601c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50ca1e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ca20 je 0x50ca3d */ if (zf) { goto L_50ca3d; }
  /* 50ca22 mov ecx, esi */ ecx = esi;
  /* 50ca24 call 0x601c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13421)) { c->esp -= 4; ST32(c->esp, 0x50ca29u); f_601c60(c); RC_CHECKRET(0x50ca29u, 0x601c60u, 0x50ca29u); } else rc_native(c, 0x601c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50ca29 mov eax, dword ptr [eax + 0x10c] */ eax = LD32((uint32_t)(eax + 0x10cu));
  /* 50ca2f shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50ca32 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ca34 je 0x50ca3d */ if (zf) { goto L_50ca3d; }
  /* 50ca36 mov eax, 1 */ eax = 0x1u;
  /* 50ca3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ca3c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ca10u); RC_RETCHK(ebp, 0x50ca10u); RC_RETCHK(esi, 0x50ca10u); RC_RETCHK(edi, 0x50ca10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50ca3d:
  /* 50ca3d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ca3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ca40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ca10u); RC_RETCHK(ebp, 0x50ca10u); RC_RETCHK(esi, 0x50ca10u); RC_RETCHK(edi, 0x50ca10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50ca50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7469);
  /* 50ca50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ca51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50ca52 mov edi, ecx */ edi = ecx;
  /* 50ca54 fld dword ptr [edi + 0xd8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xd8u)));
  /* 50ca5a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50ca60 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50ca62 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ca65 jp 0x50cab2 */ if (pf) { goto L_50cab2; }
  /* 50ca67 lea esi, [edi + 0xd0] */ esi = (uint32_t)(edi + 0xd0u);
  /* 50ca6d mov ecx, esi */ ecx = esi;
  /* 50ca6f call 0x601c60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13421)) { c->esp -= 4; ST32(c->esp, 0x50ca74u); f_601c60(c); RC_CHECKRET(0x50ca74u, 0x601c60u, 0x50ca74u); } else rc_native(c, 0x601c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50ca6fu); }
  /* 50ca74 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ca76 je 0x50caaa */ if (zf) { goto L_50caaa; }
  /* 50ca78 mov ecx, esi */ ecx = esi;
  /* 50ca7a call 0x601c60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13421)) { c->esp -= 4; ST32(c->esp, 0x50ca7fu); f_601c60(c); RC_CHECKRET(0x50ca7fu, 0x601c60u, 0x50ca7fu); } else rc_native(c, 0x601c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50ca7au); }
  /* 50ca7f mov eax, dword ptr [eax + 0x10c] */ eax = LD32((uint32_t)(eax + 0x10cu));
  /* 50ca85 mov ecx, eax */ ecx = eax;
  /* 50ca87 shr ecx, 0x16 */ { uint32_t a = ecx, n = 0x16u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50ca8a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ca8d je 0x50caaa */ if (zf) { goto L_50caaa; }
  /* 50ca8f mov edx, eax */ edx = eax;
  /* 50ca91 shr edx, 0x13 */ { uint32_t a = edx, n = 0x13u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50ca94 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ca97 je 0x50caaa */ if (zf) { goto L_50caaa; }
  /* 50ca99 shr eax, 0x15 */ { uint32_t a = eax, n = 0x15u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50ca9c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ca9e je 0x50caaa */ if (zf) { goto L_50caaa; }
  /* 50caa0 mov al, byte ptr [edi + 0xcb] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xcbu))) & 0xffu) << 0);
  /* 50caa6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50caa8 je 0x50cab2 */ if (zf) { goto L_50cab2; }
L_50caaa:
  /* 50caaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50caab mov eax, 1 */ eax = 0x1u;
  /* 50cab0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cab1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ca50u); RC_RETCHK(ebp, 0x50ca50u); RC_RETCHK(esi, 0x50ca50u); RC_RETCHK(edi, 0x50ca50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_50cab2:
  /* 50cab2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cab3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cab5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cab6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ca50u); RC_RETCHK(ebp, 0x50ca50u); RC_RETCHK(esi, 0x50ca50u); RC_RETCHK(edi, 0x50ca50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50cac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7470);
  /* 50cac0 push 0x8884c0 */ { uint32_t v = 0x8884c0u; esp -= 4; ST32(esp, v); }
  /* 50cac5 call 0x4c2a70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5726)) { c->esp -= 4; ST32(c->esp, 0x50cacau); fi_4c2a70(c); RC_CHECKRET(0x50cacau, 0x4c2a70u, 0x50cacau); } else rc_native(c, 0x4c2a70u); SYNC_IN_SEL(esp = c->esp);
  /* 50caca pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50cacb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50cac0u); RC_RETCHK(edx, 0x50cac0u); RC_RETCHK(ebx, 0x50cac0u); RC_RETCHK(ebp, 0x50cac0u); RC_RETCHK(esi, 0x50cac0u); RC_RETCHK(edi, 0x50cac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50cad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7471);
  /* 50cad0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50cad2 push 0x82fdf3 */ { uint32_t v = 0x82fdf3u; esp -= 4; ST32(esp, v); }
  /* 50cad7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50cadd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50cade mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50cae5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50cae6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cae7 mov esi, ecx */ esi = ecx;
  /* 50cae9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 50caed mov dword ptr [esi], 0x8884f8 */ ST32((uint32_t)(esi), 0x8884f8u);
  /* 50caf3 mov al, byte ptr [0x95a6f1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95a6f1u))) & 0xffu) << 0);
  /* 50caf8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cafa mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 50cb02 jne 0x50cb11 */ if (!zf) { goto L_50cb11; }
  /* 50cb04 push 0x8884dc */ { uint32_t v = 0x8884dcu; esp -= 4; ST32(esp, v); }
  /* 50cb09 call 0x4c2a70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5726)) { c->esp -= 4; ST32(c->esp, 0x50cb0eu); fi_4c2a70(c); RC_CHECKRET(0x50cb0eu, 0x4c2a70u, 0x50cb0eu); } else rc_native(c, 0x4c2a70u); SYNC_IN_SEL(esp = c->esp);
  /* 50cb0e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50cb11:
  /* 50cb11 mov ecx, esi */ ecx = esi;
  /* 50cb13 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 50cb1b call 0x4fd2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6924)) { c->esp -= 4; ST32(c->esp, 0x50cb20u); f_4fd2d0(c); RC_CHECKRET(0x50cb20u, 0x4fd2d0u, 0x50cb20u); } else rc_native(c, 0x4fd2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50cb20 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50cb24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cb25 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50cb2c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50cb2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50cad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50cb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7472);
  /* 50cb50 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50cb52 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50cb50u); RC_RETCHK(edx, 0x50cb50u); RC_RETCHK(ebx, 0x50cb50u); RC_RETCHK(ebp, 0x50cb50u); RC_RETCHK(esi, 0x50cb50u); RC_RETCHK(edi, 0x50cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50cba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7473);
  /* 50cba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cba1 mov esi, ecx */ esi = ecx;
  /* 50cba3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50cba6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50cba8 je 0x50cbca */ if (zf) { goto L_50cbca; }
  /* 50cbaa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_50cbb0:
  /* 50cbb0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50cbb3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50cbb5 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 50cbb8 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 50cbbb je 0x50cbc3 */ if (zf) { goto L_50cbc3; }
  /* 50cbbd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50cbbf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50cbc1 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50cbc3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_50cbc3:
  /* 50cbc3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50cbc6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50cbc8 jne 0x50cbb0 */ if (!zf) { BARRIER; goto L_50cbb0; }
L_50cbca:
  /* 50cbca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cbcb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x50cba0u); RC_RETCHK(esi, 0x50cba0u); RC_RETCHK(edi, 0x50cba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_50cbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7474);
  /* 50cbd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cbd1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50cbd3 mov esi, ecx */ esi = ecx;
  /* 50cbd5 call 0x4f90d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6873)) { c->esp -= 4; ST32(c->esp, 0x50cbdau); f_4f90d0(c); RC_CHECKRET(0x50cbdau, 0x4f90d0u, 0x50cbdau); } else rc_native(c, 0x4f90d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 50cbda or dword ptr [esi + 4], 0x2000 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 50cbe1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50cbe5 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 50cbe8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cbea mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 50cbed mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 50cbf0 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 50cbf3 mov dword ptr [esi + 0x4c], eax */ ST32((uint32_t)(esi + 0x4cu), eax);
  /* 50cbf6 mov dword ptr [esi], 0x8887f8 */ ST32((uint32_t)(esi), 0x8887f8u);
  /* 50cbfc mov eax, esi */ eax = esi;
  /* 50cbfe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cbff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50cbd0u); RC_RETCHK(esi, 0x50cbd0u); RC_RETCHK(edi, 0x50cbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50cc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7475);
  /* 50cc10 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50cc14 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cc16 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50cc19 je 0x50cc24 */ if (zf) { goto L_50cc24; }
  /* 50cc1b or eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cc1e mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50cc21 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50cc10u); RC_RETCHK(edx, 0x50cc10u); RC_RETCHK(ebx, 0x50cc10u); RC_RETCHK(ebp, 0x50cc10u); RC_RETCHK(esi, 0x50cc10u); RC_RETCHK(edi, 0x50cc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50cc24:
  /* 50cc24 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cc27 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50cc2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50cc10u); RC_RETCHK(edx, 0x50cc10u); RC_RETCHK(ebx, 0x50cc10u); RC_RETCHK(ebp, 0x50cc10u); RC_RETCHK(esi, 0x50cc10u); RC_RETCHK(edi, 0x50cc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50cc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7476);
  /* 50cc30 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50cc34 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cc36 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50cc39 je 0x50cc46 */ if (zf) { goto L_50cc46; }
  /* 50cc3b or eax, 0x20000 */ { uint32_t a = eax, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cc40 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50cc43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50cc30u); RC_RETCHK(edx, 0x50cc30u); RC_RETCHK(ebx, 0x50cc30u); RC_RETCHK(ebp, 0x50cc30u); RC_RETCHK(esi, 0x50cc30u); RC_RETCHK(edi, 0x50cc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50cc46:
  /* 50cc46 and eax, 0xfffdffff */ { uint32_t a = eax, b = 0xfffdffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cc4b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50cc4e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50cc30u); RC_RETCHK(edx, 0x50cc30u); RC_RETCHK(ebx, 0x50cc30u); RC_RETCHK(ebp, 0x50cc30u); RC_RETCHK(esi, 0x50cc30u); RC_RETCHK(edi, 0x50cc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50cc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7477);
  /* 50cc60 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50cc64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cc65 mov esi, ecx */ esi = ecx;
  /* 50cc67 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cc69 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50cc6c je 0x50cc7a */ if (zf) { goto L_50cc7a; }
  /* 50cc6e or eax, 0x2000 */ { uint32_t a = eax, b = 0x2000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cc73 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 50cc76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cc77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50cc60u); RC_RETCHK(ebp, 0x50cc60u); RC_RETCHK(esi, 0x50cc60u); RC_RETCHK(edi, 0x50cc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50cc7a:
  /* 50cc7a and eax, 0xffffdfff */ { uint32_t a = eax, b = 0xffffdfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cc7f mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 50cc82 shr eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50cc85 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cc87 je 0x50cca6 */ if (zf) { goto L_50cca6; }
  /* 50cc89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50cc8a mov ecx, dword ptr [0x95acd8] */ ecx = LD32((uint32_t)(0x95acd8u));
  /* 50cc90 mov eax, esp */ eax = esp;
  /* 50cc92 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50cc94 mov ecx, esi */ ecx = esi;
  /* 50cc96 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 50cc9a call 0x4f36b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6819)) { c->esp -= 4; ST32(c->esp, 0x50cc9fu); f_4f36b0(c); RC_CHECKRET(0x50cc9fu, 0x4f36b0u, 0x50cc9fu); } else rc_native(c, 0x4f36b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50cc9f and dword ptr [esi + 4], 0xffffefff */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0xffffefffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_50cca6:
  /* 50cca6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cca7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50cc60u); RC_RETCHK(ebp, 0x50cc60u); RC_RETCHK(esi, 0x50cc60u); RC_RETCHK(edi, 0x50cc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ccb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7478);
  /* 50ccb0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50ccb0u); RC_RETCHK(ecx, 0x50ccb0u); RC_RETCHK(edx, 0x50ccb0u); RC_RETCHK(ebx, 0x50ccb0u); RC_RETCHK(ebp, 0x50ccb0u); RC_RETCHK(esi, 0x50ccb0u); RC_RETCHK(edi, 0x50ccb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50ccc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7479);
  /* 50ccc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ccc4 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 50ccc6 fsub dword ptr [ecx + 0x58] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x58u));
  /* 50ccc9 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 50cccc fsub dword ptr [ecx + 0x5c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x5cu));
  /* 50cccf fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 50ccd2 fsub dword ptr [ecx + 0x60] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x60u));
  /* 50ccd5 fld dword ptr [ecx + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 50ccd8 fld st(1) */ s4 = (s2);
  /* 50ccda fmul st(2) */ s4 = s4 * s2;
  /* 50ccdc fld st(4) */ s5 = (s0);
  /* 50ccde fmul st(5) */ s5 = s5 * s0;
  /* 50cce0 faddp st(1) */ s4 = s4 + s5; ;
  /* 50cce2 fld st(3) */ s5 = (s1);
  /* 50cce4 fmul st(4) */ s5 = s5 * s1;
  /* 50cce6 faddp st(1) */ s4 = s4 + s5; ;
  /* 50cce8 fld st(1) */ s5 = (s3);
  /* 50ccea fmul st(2) */ s5 = s5 * s3;
  /* 50ccec fcompp  */ FCMP(s5, s4); ; ;
  /* 50ccee fstp st(0) */ s3 = s3; ;
  /* 50ccf0 fstp st(0) */ s2 = s2; ;
  /* 50ccf2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 50ccf4 fstp st(0) */ s1 = s1; ;
  /* 50ccf6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ccf9 fstp st(0) */ s0 = s0; ;
  /* 50ccfb jne 0x50cd05 */ if (!zf) { goto L_50cd05; }
  /* 50ccfd mov eax, 1 */ eax = 0x1u;
  /* 50cd02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ccc0u); RC_RETCHK(edx, 0x50ccc0u); RC_RETCHK(ebx, 0x50ccc0u); RC_RETCHK(ebp, 0x50ccc0u); RC_RETCHK(esi, 0x50ccc0u); RC_RETCHK(edi, 0x50ccc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50cd05:
  /* 50cd05 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cd07 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ccc0u); RC_RETCHK(edx, 0x50ccc0u); RC_RETCHK(ebx, 0x50ccc0u); RC_RETCHK(ebp, 0x50ccc0u); RC_RETCHK(esi, 0x50ccc0u); RC_RETCHK(edi, 0x50ccc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

