#include "recomp.h"
#include "leaves.h"

void f_437310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(880);
  /* 437310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437311 mov esi, ecx */ esi = ecx;
  /* 437313 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437318u); fi_6bd950(c); RC_CHECKRET(0x437318u, 0x6bd950u, 0x437318u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437318 mov dword ptr [esi], 0x874420 */ ST32((uint32_t)(esi), 0x874420u);
  /* 43731e mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437322 mov eax, esi */ eax = esi;
  /* 437324 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437325 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437310u); RC_RETCHK(ebx, 0x437310u); RC_RETCHK(ebp, 0x437310u); RC_RETCHK(esi, 0x437310u); RC_RETCHK(edi, 0x437310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(881);
  /* 437330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437331 mov esi, ecx */ esi = ecx;
  /* 437333 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437338u); fi_6bd950(c); RC_CHECKRET(0x437338u, 0x6bd950u, 0x437338u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437338 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43733a mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43733d mov dword ptr [esi], 0x874460 */ ST32((uint32_t)(esi), 0x874460u);
  /* 437343 mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 437346 mov eax, esi */ eax = esi;
  /* 437348 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437349 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437330u); RC_RETCHK(ebx, 0x437330u); RC_RETCHK(ebp, 0x437330u); RC_RETCHK(esi, 0x437330u); RC_RETCHK(edi, 0x437330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(882);
  /* 437350 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437351 mov esi, ecx */ esi = ecx;
  /* 437353 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437358u); fi_6bd950(c); RC_CHECKRET(0x437358u, 0x6bd950u, 0x437358u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437358 mov dword ptr [esi], 0x8744b8 */ ST32((uint32_t)(esi), 0x8744b8u);
  /* 43735e mov eax, esi */ eax = esi;
  /* 437360 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437361 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437350u); RC_RETCHK(ebx, 0x437350u); RC_RETCHK(ebp, 0x437350u); RC_RETCHK(esi, 0x437350u); RC_RETCHK(edi, 0x437350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(883);
  /* 437370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437371 mov esi, ecx */ esi = ecx;
  /* 437373 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437378u); fi_6bd950(c); RC_CHECKRET(0x437378u, 0x6bd950u, 0x437378u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437378 mov dword ptr [esi], 0x8744f8 */ ST32((uint32_t)(esi), 0x8744f8u);
  /* 43737e mov eax, esi */ eax = esi;
  /* 437380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437381 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437370u); RC_RETCHK(ebx, 0x437370u); RC_RETCHK(ebp, 0x437370u); RC_RETCHK(esi, 0x437370u); RC_RETCHK(edi, 0x437370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(884);
  /* 437390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437391 mov esi, ecx */ esi = ecx;
  /* 437393 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437398u); fi_6bd950(c); RC_CHECKRET(0x437398u, 0x6bd950u, 0x437398u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437398 mov dword ptr [esi], 0x874538 */ ST32((uint32_t)(esi), 0x874538u);
  /* 43739e mov eax, esi */ eax = esi;
  /* 4373a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4373a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437390u); RC_RETCHK(ebx, 0x437390u); RC_RETCHK(ebp, 0x437390u); RC_RETCHK(esi, 0x437390u); RC_RETCHK(edi, 0x437390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4373b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(885);
  /* 4373b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4373b2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4373b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4373bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4373be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4373c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4373c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4373c7 mov esi, ecx */ esi = ecx;
  /* 4373c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4373cd call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4373d2u); fi_6bd950(c); RC_CHECKRET(0x4373d2u, 0x6bd950u, 0x4373d2u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4373d2 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 4373d5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4373dd mov dword ptr [esi], 0x874578 */ ST32((uint32_t)(esi), 0x874578u);
  /* 4373e3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4373e8u); fi_50db50(c); RC_CHECKRET(0x4373e8u, 0x50db50u, 0x4373e8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4373e8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4373ec mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 4373f0 mov byte ptr [esi + 0x39], 0 */ ST8((uint32_t)(esi + 0x39u), 0x0u);
  /* 4373f4 mov eax, esi */ eax = esi;
  /* 4373f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4373f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4373fe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437401 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4373b0u); RC_RETCHK(ebx, 0x4373b0u); RC_RETCHK(ebp, 0x4373b0u); RC_RETCHK(esi, 0x4373b0u); RC_RETCHK(edi, 0x4373b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(886);
  /* 437410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437412 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43741d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43741e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437426 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 437427 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437428 mov esi, ecx */ esi = ecx;
  /* 43742a xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43742c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 437430 mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 437433 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 437436 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43743a mov dword ptr [esi], 0x874578 */ ST32((uint32_t)(esi), 0x874578u);
  /* 437440 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437445u); fi_50db50(c); RC_CHECKRET(0x437445u, 0x50db50u, 0x437445u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437445 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 437449 mov byte ptr [esi + 0x38], bl */ ST8((uint32_t)(esi + 0x38u), (ebx & 0xffu));
  /* 43744c mov byte ptr [esi + 0x39], bl */ ST8((uint32_t)(esi + 0x39u), (ebx & 0xffu));
  /* 43744f mov eax, esi */ eax = esi;
  /* 437451 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437452 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 437453 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43745a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43745d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437410u); RC_RETCHK(ebx, 0x437410u); RC_RETCHK(ebp, 0x437410u); RC_RETCHK(esi, 0x437410u); RC_RETCHK(edi, 0x437410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_437460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(887);
  /* 437460 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437462 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437467 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43746d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43746e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437475 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437476 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437477 mov esi, ecx */ esi = ecx;
  /* 437479 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43747d call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437482u); fi_6bd950(c); RC_CHECKRET(0x437482u, 0x6bd950u, 0x437482u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437482 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 437485 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43748d mov dword ptr [esi], 0x8745b8 */ ST32((uint32_t)(esi), 0x8745b8u);
  /* 437493 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437498u); fi_50db50(c); RC_CHECKRET(0x437498u, 0x50db50u, 0x437498u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437498 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43749c mov eax, esi */ eax = esi;
  /* 43749e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43749f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4374a6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4374a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437460u); RC_RETCHK(ebx, 0x437460u); RC_RETCHK(ebp, 0x437460u); RC_RETCHK(esi, 0x437460u); RC_RETCHK(edi, 0x437460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4374b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(888);
  /* 4374b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4374b2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4374b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4374bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4374be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4374c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4374c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4374c7 mov esi, ecx */ esi = ecx;
  /* 4374c9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4374cb mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4374cf mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 4374d2 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 4374d5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 4374d9 mov dword ptr [esi], 0x8745b8 */ ST32((uint32_t)(esi), 0x8745b8u);
  /* 4374df call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4374e4u); fi_50db50(c); RC_CHECKRET(0x4374e4u, 0x50db50u, 0x4374e4u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4374e4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4374e8 mov eax, esi */ eax = esi;
  /* 4374ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4374eb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4374f2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4374f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4374b0u); RC_RETCHK(ebx, 0x4374b0u); RC_RETCHK(ebp, 0x4374b0u); RC_RETCHK(esi, 0x4374b0u); RC_RETCHK(edi, 0x4374b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(889);
  /* 437500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437501 mov esi, ecx */ esi = ecx;
  /* 437503 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437508u); fi_6bd950(c); RC_CHECKRET(0x437508u, 0x6bd950u, 0x437508u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437508 mov dword ptr [esi], 0x8745f8 */ ST32((uint32_t)(esi), 0x8745f8u);
  /* 43750e mov eax, esi */ eax = esi;
  /* 437510 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437511 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437500u); RC_RETCHK(ebx, 0x437500u); RC_RETCHK(ebp, 0x437500u); RC_RETCHK(esi, 0x437500u); RC_RETCHK(edi, 0x437500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(890);
  /* 437520 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437521 mov esi, ecx */ esi = ecx;
  /* 437523 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437528u); fi_6bd950(c); RC_CHECKRET(0x437528u, 0x6bd950u, 0x437528u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437528 mov dword ptr [esi], 0x874638 */ ST32((uint32_t)(esi), 0x874638u);
  /* 43752e mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 437532 mov eax, esi */ eax = esi;
  /* 437534 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437535 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437520u); RC_RETCHK(ebx, 0x437520u); RC_RETCHK(ebp, 0x437520u); RC_RETCHK(esi, 0x437520u); RC_RETCHK(edi, 0x437520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(891);
  /* 437540 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437541 mov esi, ecx */ esi = ecx;
  /* 437543 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437548u); fi_6bd950(c); RC_CHECKRET(0x437548u, 0x6bd950u, 0x437548u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437548 mov dword ptr [esi], 0x874678 */ ST32((uint32_t)(esi), 0x874678u);
  /* 43754e mov eax, esi */ eax = esi;
  /* 437550 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437551 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437540u); RC_RETCHK(ebx, 0x437540u); RC_RETCHK(ebp, 0x437540u); RC_RETCHK(esi, 0x437540u); RC_RETCHK(edi, 0x437540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(892);
  /* 437560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437561 mov esi, ecx */ esi = ecx;
  /* 437563 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437568u); fi_6bd950(c); RC_CHECKRET(0x437568u, 0x6bd950u, 0x437568u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437568 mov dword ptr [esi], 0x8746b8 */ ST32((uint32_t)(esi), 0x8746b8u);
  /* 43756e mov eax, esi */ eax = esi;
  /* 437570 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437571 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437560u); RC_RETCHK(ebx, 0x437560u); RC_RETCHK(ebp, 0x437560u); RC_RETCHK(esi, 0x437560u); RC_RETCHK(edi, 0x437560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(893);
  /* 437580 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437581 mov esi, ecx */ esi = ecx;
  /* 437583 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437588u); fi_6bd950(c); RC_CHECKRET(0x437588u, 0x6bd950u, 0x437588u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437588 mov dword ptr [esi], 0x8746f8 */ ST32((uint32_t)(esi), 0x8746f8u);
  /* 43758e mov eax, esi */ eax = esi;
  /* 437590 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437591 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437580u); RC_RETCHK(ebx, 0x437580u); RC_RETCHK(ebp, 0x437580u); RC_RETCHK(esi, 0x437580u); RC_RETCHK(edi, 0x437580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4375a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(894);
  /* 4375a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4375a1 mov esi, ecx */ esi = ecx;
  /* 4375a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4375a8u); fi_6bd950(c); RC_CHECKRET(0x4375a8u, 0x6bd950u, 0x4375a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4375a8 mov dword ptr [esi], 0x874738 */ ST32((uint32_t)(esi), 0x874738u);
  /* 4375ae mov eax, esi */ eax = esi;
  /* 4375b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4375b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4375a0u); RC_RETCHK(ebx, 0x4375a0u); RC_RETCHK(ebp, 0x4375a0u); RC_RETCHK(esi, 0x4375a0u); RC_RETCHK(edi, 0x4375a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4375c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(895);
  /* 4375c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4375c1 mov esi, ecx */ esi = ecx;
  /* 4375c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4375c8u); fi_6bd950(c); RC_CHECKRET(0x4375c8u, 0x6bd950u, 0x4375c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4375c8 mov dword ptr [esi], 0x874778 */ ST32((uint32_t)(esi), 0x874778u);
  /* 4375ce mov eax, esi */ eax = esi;
  /* 4375d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4375d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4375c0u); RC_RETCHK(ebx, 0x4375c0u); RC_RETCHK(ebp, 0x4375c0u); RC_RETCHK(esi, 0x4375c0u); RC_RETCHK(edi, 0x4375c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4375e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(896);
  /* 4375e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4375e1 mov esi, ecx */ esi = ecx;
  /* 4375e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4375e8u); fi_6bd950(c); RC_CHECKRET(0x4375e8u, 0x6bd950u, 0x4375e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4375e8 mov dword ptr [esi], 0x8747b8 */ ST32((uint32_t)(esi), 0x8747b8u);
  /* 4375ee mov eax, esi */ eax = esi;
  /* 4375f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4375f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4375e0u); RC_RETCHK(ebx, 0x4375e0u); RC_RETCHK(ebp, 0x4375e0u); RC_RETCHK(esi, 0x4375e0u); RC_RETCHK(edi, 0x4375e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(897);
  /* 437600 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437601 mov esi, ecx */ esi = ecx;
  /* 437603 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437608u); fi_6bd950(c); RC_CHECKRET(0x437608u, 0x6bd950u, 0x437608u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437608 mov dword ptr [esi], 0x874800 */ ST32((uint32_t)(esi), 0x874800u);
  /* 43760e mov eax, esi */ eax = esi;
  /* 437610 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437611 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437600u); RC_RETCHK(ebx, 0x437600u); RC_RETCHK(ebp, 0x437600u); RC_RETCHK(esi, 0x437600u); RC_RETCHK(edi, 0x437600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(898);
  /* 437620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437621 mov esi, ecx */ esi = ecx;
  /* 437623 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437628u); fi_6bd950(c); RC_CHECKRET(0x437628u, 0x6bd950u, 0x437628u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437628 mov dword ptr [esi], 0x874840 */ ST32((uint32_t)(esi), 0x874840u);
  /* 43762e mov eax, esi */ eax = esi;
  /* 437630 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437631 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437620u); RC_RETCHK(ebx, 0x437620u); RC_RETCHK(ebp, 0x437620u); RC_RETCHK(esi, 0x437620u); RC_RETCHK(edi, 0x437620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(899);
  /* 437640 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437641 mov esi, ecx */ esi = ecx;
  /* 437643 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437648u); fi_6bd950(c); RC_CHECKRET(0x437648u, 0x6bd950u, 0x437648u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437648 mov dword ptr [esi], 0x874880 */ ST32((uint32_t)(esi), 0x874880u);
  /* 43764e mov eax, esi */ eax = esi;
  /* 437650 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437651 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437640u); RC_RETCHK(ebx, 0x437640u); RC_RETCHK(ebp, 0x437640u); RC_RETCHK(esi, 0x437640u); RC_RETCHK(edi, 0x437640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(900);
  /* 437660 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437661 mov esi, ecx */ esi = ecx;
  /* 437663 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437668u); fi_6bd950(c); RC_CHECKRET(0x437668u, 0x6bd950u, 0x437668u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437668 mov dword ptr [esi], 0x8748c0 */ ST32((uint32_t)(esi), 0x8748c0u);
  /* 43766e mov eax, esi */ eax = esi;
  /* 437670 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437671 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437660u); RC_RETCHK(ebx, 0x437660u); RC_RETCHK(ebp, 0x437660u); RC_RETCHK(esi, 0x437660u); RC_RETCHK(edi, 0x437660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(901);
  /* 437680 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437681 mov esi, ecx */ esi = ecx;
  /* 437683 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437688u); fi_6bd950(c); RC_CHECKRET(0x437688u, 0x6bd950u, 0x437688u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437688 mov dword ptr [esi], 0x874900 */ ST32((uint32_t)(esi), 0x874900u);
  /* 43768e mov eax, esi */ eax = esi;
  /* 437690 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437691 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437680u); RC_RETCHK(ebx, 0x437680u); RC_RETCHK(ebp, 0x437680u); RC_RETCHK(esi, 0x437680u); RC_RETCHK(edi, 0x437680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4376a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(902);
  /* 4376a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4376a1 mov esi, ecx */ esi = ecx;
  /* 4376a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4376a8u); fi_6bd950(c); RC_CHECKRET(0x4376a8u, 0x6bd950u, 0x4376a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4376a8 mov dword ptr [esi], 0x874940 */ ST32((uint32_t)(esi), 0x874940u);
  /* 4376ae mov eax, esi */ eax = esi;
  /* 4376b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4376b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4376a0u); RC_RETCHK(ebx, 0x4376a0u); RC_RETCHK(ebp, 0x4376a0u); RC_RETCHK(esi, 0x4376a0u); RC_RETCHK(edi, 0x4376a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4376c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(903);
  /* 4376c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4376c1 mov esi, ecx */ esi = ecx;
  /* 4376c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4376c8u); fi_6bd950(c); RC_CHECKRET(0x4376c8u, 0x6bd950u, 0x4376c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4376c8 mov dword ptr [esi], 0x874980 */ ST32((uint32_t)(esi), 0x874980u);
  /* 4376ce mov eax, esi */ eax = esi;
  /* 4376d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4376d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4376c0u); RC_RETCHK(ebx, 0x4376c0u); RC_RETCHK(ebp, 0x4376c0u); RC_RETCHK(esi, 0x4376c0u); RC_RETCHK(edi, 0x4376c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4376e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(904);
  /* 4376e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4376e2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4376e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4376ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4376ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4376f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4376f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4376f7 mov esi, ecx */ esi = ecx;
  /* 4376f9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4376fd call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437702u); fi_6bd950(c); RC_CHECKRET(0x437702u, 0x6bd950u, 0x437702u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437702 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 437705 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43770d mov dword ptr [esi], 0x8749d0 */ ST32((uint32_t)(esi), 0x8749d0u);
  /* 437713 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437718u); fi_50db50(c); RC_CHECKRET(0x437718u, 0x50db50u, 0x437718u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437718 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43771c mov eax, esi */ eax = esi;
  /* 43771e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43771f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437726 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437729 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4376e0u); RC_RETCHK(ebx, 0x4376e0u); RC_RETCHK(ebp, 0x4376e0u); RC_RETCHK(esi, 0x4376e0u); RC_RETCHK(edi, 0x4376e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(905);
  /* 437730 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437732 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437737 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43773d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43773e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437745 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437746 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437747 mov esi, ecx */ esi = ecx;
  /* 437749 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43774b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43774f mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 437752 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 437755 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 437759 mov dword ptr [esi], 0x8749d0 */ ST32((uint32_t)(esi), 0x8749d0u);
  /* 43775f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437764u); fi_50db50(c); RC_CHECKRET(0x437764u, 0x50db50u, 0x437764u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437764 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437768 mov eax, esi */ eax = esi;
  /* 43776a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43776b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437772 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437775 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437730u); RC_RETCHK(ebx, 0x437730u); RC_RETCHK(ebp, 0x437730u); RC_RETCHK(esi, 0x437730u); RC_RETCHK(edi, 0x437730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(906);
  /* 437780 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437781 mov esi, ecx */ esi = ecx;
  /* 437783 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437788u); fi_6bd950(c); RC_CHECKRET(0x437788u, 0x6bd950u, 0x437788u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437788 mov dword ptr [esi], 0x874a10 */ ST32((uint32_t)(esi), 0x874a10u);
  /* 43778e mov eax, esi */ eax = esi;
  /* 437790 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437791 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437780u); RC_RETCHK(ebx, 0x437780u); RC_RETCHK(ebp, 0x437780u); RC_RETCHK(esi, 0x437780u); RC_RETCHK(edi, 0x437780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4377a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(907);
  /* 4377a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4377a1 mov esi, ecx */ esi = ecx;
  /* 4377a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4377a8u); fi_6bd950(c); RC_CHECKRET(0x4377a8u, 0x6bd950u, 0x4377a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4377a8 mov dword ptr [esi], 0x874a50 */ ST32((uint32_t)(esi), 0x874a50u);
  /* 4377ae mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4377b2 mov eax, esi */ eax = esi;
  /* 4377b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4377b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4377a0u); RC_RETCHK(ebx, 0x4377a0u); RC_RETCHK(ebp, 0x4377a0u); RC_RETCHK(esi, 0x4377a0u); RC_RETCHK(edi, 0x4377a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4377c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(908);
  /* 4377c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4377c1 mov esi, ecx */ esi = ecx;
  /* 4377c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4377c8u); fi_6bd950(c); RC_CHECKRET(0x4377c8u, 0x6bd950u, 0x4377c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4377c8 mov dword ptr [esi], 0x874a90 */ ST32((uint32_t)(esi), 0x874a90u);
  /* 4377ce mov eax, esi */ eax = esi;
  /* 4377d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4377d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4377c0u); RC_RETCHK(ebx, 0x4377c0u); RC_RETCHK(ebp, 0x4377c0u); RC_RETCHK(esi, 0x4377c0u); RC_RETCHK(edi, 0x4377c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4377e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(909);
  /* 4377e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4377e1 mov esi, ecx */ esi = ecx;
  /* 4377e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4377e8u); fi_6bd950(c); RC_CHECKRET(0x4377e8u, 0x6bd950u, 0x4377e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4377e8 mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 4377ec mov dword ptr [esi], 0x874ad0 */ ST32((uint32_t)(esi), 0x874ad0u);
  /* 4377f2 mov eax, esi */ eax = esi;
  /* 4377f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4377f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4377e0u); RC_RETCHK(ebx, 0x4377e0u); RC_RETCHK(ebp, 0x4377e0u); RC_RETCHK(esi, 0x4377e0u); RC_RETCHK(edi, 0x4377e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(910);
  /* 437800 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437801 mov esi, ecx */ esi = ecx;
  /* 437803 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437808u); fi_6bd950(c); RC_CHECKRET(0x437808u, 0x6bd950u, 0x437808u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437808 mov dword ptr [esi], 0x874b10 */ ST32((uint32_t)(esi), 0x874b10u);
  /* 43780e mov eax, esi */ eax = esi;
  /* 437810 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437811 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437800u); RC_RETCHK(ebx, 0x437800u); RC_RETCHK(ebp, 0x437800u); RC_RETCHK(esi, 0x437800u); RC_RETCHK(edi, 0x437800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(911);
  /* 437820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437821 mov esi, ecx */ esi = ecx;
  /* 437823 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437828u); fi_6bd950(c); RC_CHECKRET(0x437828u, 0x6bd950u, 0x437828u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437828 mov dword ptr [esi], 0x874b50 */ ST32((uint32_t)(esi), 0x874b50u);
  /* 43782e mov eax, esi */ eax = esi;
  /* 437830 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437831 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437820u); RC_RETCHK(ebx, 0x437820u); RC_RETCHK(ebp, 0x437820u); RC_RETCHK(esi, 0x437820u); RC_RETCHK(edi, 0x437820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(912);
  /* 437840 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437841 mov esi, ecx */ esi = ecx;
  /* 437843 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437848u); fi_6bd950(c); RC_CHECKRET(0x437848u, 0x6bd950u, 0x437848u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437848 mov dword ptr [esi], 0x874b90 */ ST32((uint32_t)(esi), 0x874b90u);
  /* 43784e mov eax, esi */ eax = esi;
  /* 437850 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437851 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437840u); RC_RETCHK(ebx, 0x437840u); RC_RETCHK(ebp, 0x437840u); RC_RETCHK(esi, 0x437840u); RC_RETCHK(edi, 0x437840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(913);
  /* 437860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437861 mov esi, ecx */ esi = ecx;
  /* 437863 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437868u); fi_6bd950(c); RC_CHECKRET(0x437868u, 0x6bd950u, 0x437868u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437868 mov dword ptr [esi], 0x874bd0 */ ST32((uint32_t)(esi), 0x874bd0u);
  /* 43786e mov eax, esi */ eax = esi;
  /* 437870 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437871 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437860u); RC_RETCHK(ebx, 0x437860u); RC_RETCHK(ebp, 0x437860u); RC_RETCHK(esi, 0x437860u); RC_RETCHK(edi, 0x437860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(914);
  /* 437880 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437881 mov esi, ecx */ esi = ecx;
  /* 437883 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437888u); fi_6bd950(c); RC_CHECKRET(0x437888u, 0x6bd950u, 0x437888u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437888 mov dword ptr [esi], 0x874c10 */ ST32((uint32_t)(esi), 0x874c10u);
  /* 43788e mov eax, esi */ eax = esi;
  /* 437890 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437891 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437880u); RC_RETCHK(ebx, 0x437880u); RC_RETCHK(ebp, 0x437880u); RC_RETCHK(esi, 0x437880u); RC_RETCHK(edi, 0x437880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4378a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(915);
  /* 4378a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4378a1 mov esi, ecx */ esi = ecx;
  /* 4378a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4378a8u); fi_6bd950(c); RC_CHECKRET(0x4378a8u, 0x6bd950u, 0x4378a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4378a8 mov dword ptr [esi], 0x874c58 */ ST32((uint32_t)(esi), 0x874c58u);
  /* 4378ae mov eax, esi */ eax = esi;
  /* 4378b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4378b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4378a0u); RC_RETCHK(ebx, 0x4378a0u); RC_RETCHK(ebp, 0x4378a0u); RC_RETCHK(esi, 0x4378a0u); RC_RETCHK(edi, 0x4378a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4378c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(916);
  /* 4378c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4378c1 mov esi, ecx */ esi = ecx;
  /* 4378c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4378c8u); fi_6bd950(c); RC_CHECKRET(0x4378c8u, 0x6bd950u, 0x4378c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4378c8 mov dword ptr [esi], 0x874c98 */ ST32((uint32_t)(esi), 0x874c98u);
  /* 4378ce mov eax, esi */ eax = esi;
  /* 4378d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4378d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4378c0u); RC_RETCHK(ebx, 0x4378c0u); RC_RETCHK(ebp, 0x4378c0u); RC_RETCHK(esi, 0x4378c0u); RC_RETCHK(edi, 0x4378c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4378e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(917);
  /* 4378e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4378e1 mov esi, ecx */ esi = ecx;
  /* 4378e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4378e8u); fi_6bd950(c); RC_CHECKRET(0x4378e8u, 0x6bd950u, 0x4378e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4378e8 mov dword ptr [esi], 0x874cd8 */ ST32((uint32_t)(esi), 0x874cd8u);
  /* 4378ee mov eax, esi */ eax = esi;
  /* 4378f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4378f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4378e0u); RC_RETCHK(ebx, 0x4378e0u); RC_RETCHK(ebp, 0x4378e0u); RC_RETCHK(esi, 0x4378e0u); RC_RETCHK(edi, 0x4378e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(918);
  /* 437900 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437901 mov esi, ecx */ esi = ecx;
  /* 437903 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x437908u); fi_6bd8e0(c); RC_CHECKRET(0x437908u, 0x6bd8e0u, 0x437908u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437908 mov dword ptr [esi], 0x874d18 */ ST32((uint32_t)(esi), 0x874d18u);
  /* 43790e mov eax, esi */ eax = esi;
  /* 437910 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437911 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437900u); RC_RETCHK(ebx, 0x437900u); RC_RETCHK(ebp, 0x437900u); RC_RETCHK(esi, 0x437900u); RC_RETCHK(edi, 0x437900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(919);
  /* 437920 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437921 mov esi, ecx */ esi = ecx;
  /* 437923 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437928u); fi_6bd950(c); RC_CHECKRET(0x437928u, 0x6bd950u, 0x437928u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437928 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43792c mov dword ptr [esi], 0x874d50 */ ST32((uint32_t)(esi), 0x874d50u);
  /* 437932 mov eax, esi */ eax = esi;
  /* 437934 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437935 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437920u); RC_RETCHK(ebx, 0x437920u); RC_RETCHK(ebp, 0x437920u); RC_RETCHK(esi, 0x437920u); RC_RETCHK(edi, 0x437920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(920);
  /* 437940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437941 mov esi, ecx */ esi = ecx;
  /* 437943 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437948u); fi_6bd950(c); RC_CHECKRET(0x437948u, 0x6bd950u, 0x437948u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437948 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43794c mov dword ptr [esi], 0x874d98 */ ST32((uint32_t)(esi), 0x874d98u);
  /* 437952 mov eax, esi */ eax = esi;
  /* 437954 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437955 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437940u); RC_RETCHK(ebx, 0x437940u); RC_RETCHK(ebp, 0x437940u); RC_RETCHK(esi, 0x437940u); RC_RETCHK(edi, 0x437940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(921);
  /* 437960 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437961 mov esi, ecx */ esi = ecx;
  /* 437963 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437968u); fi_6bd950(c); RC_CHECKRET(0x437968u, 0x6bd950u, 0x437968u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437968 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43796c mov dword ptr [esi], 0x874de0 */ ST32((uint32_t)(esi), 0x874de0u);
  /* 437972 mov eax, esi */ eax = esi;
  /* 437974 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437975 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437960u); RC_RETCHK(ebx, 0x437960u); RC_RETCHK(ebp, 0x437960u); RC_RETCHK(esi, 0x437960u); RC_RETCHK(edi, 0x437960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(922);
  /* 437980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437981 mov esi, ecx */ esi = ecx;
  /* 437983 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437988u); fi_6bd950(c); RC_CHECKRET(0x437988u, 0x6bd950u, 0x437988u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437988 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43798c mov dword ptr [esi], 0x874e28 */ ST32((uint32_t)(esi), 0x874e28u);
  /* 437992 mov eax, esi */ eax = esi;
  /* 437994 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437995 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437980u); RC_RETCHK(ebx, 0x437980u); RC_RETCHK(ebp, 0x437980u); RC_RETCHK(esi, 0x437980u); RC_RETCHK(edi, 0x437980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4379a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(923);
  /* 4379a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4379a1 mov esi, ecx */ esi = ecx;
  /* 4379a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4379a8u); fi_6bd950(c); RC_CHECKRET(0x4379a8u, 0x6bd950u, 0x4379a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4379a8 mov dword ptr [esi], 0x874e70 */ ST32((uint32_t)(esi), 0x874e70u);
  /* 4379ae mov eax, esi */ eax = esi;
  /* 4379b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4379b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4379a0u); RC_RETCHK(ebx, 0x4379a0u); RC_RETCHK(ebp, 0x4379a0u); RC_RETCHK(esi, 0x4379a0u); RC_RETCHK(edi, 0x4379a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4379c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(924);
  /* 4379c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4379c1 mov esi, ecx */ esi = ecx;
  /* 4379c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4379c8u); fi_6bd950(c); RC_CHECKRET(0x4379c8u, 0x6bd950u, 0x4379c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4379c8 mov dword ptr [esi], 0x874eb0 */ ST32((uint32_t)(esi), 0x874eb0u);
  /* 4379ce mov eax, esi */ eax = esi;
  /* 4379d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4379d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4379c0u); RC_RETCHK(ebx, 0x4379c0u); RC_RETCHK(ebp, 0x4379c0u); RC_RETCHK(esi, 0x4379c0u); RC_RETCHK(edi, 0x4379c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4379e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(925);
  /* 4379e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4379e1 mov esi, ecx */ esi = ecx;
  /* 4379e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4379e8u); fi_6bd950(c); RC_CHECKRET(0x4379e8u, 0x6bd950u, 0x4379e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4379e8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4379ec mov dword ptr [esi], 0x874ef0 */ ST32((uint32_t)(esi), 0x874ef0u);
  /* 4379f2 mov eax, esi */ eax = esi;
  /* 4379f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4379f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4379e0u); RC_RETCHK(ebx, 0x4379e0u); RC_RETCHK(ebp, 0x4379e0u); RC_RETCHK(esi, 0x4379e0u); RC_RETCHK(edi, 0x4379e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(926);
  /* 437a00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437a01 mov esi, ecx */ esi = ecx;
  /* 437a03 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437a08u); fi_6bd950(c); RC_CHECKRET(0x437a08u, 0x6bd950u, 0x437a08u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437a08 mov dword ptr [esi], 0x874f38 */ ST32((uint32_t)(esi), 0x874f38u);
  /* 437a0e mov eax, esi */ eax = esi;
  /* 437a10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437a11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437a00u); RC_RETCHK(ebx, 0x437a00u); RC_RETCHK(ebp, 0x437a00u); RC_RETCHK(esi, 0x437a00u); RC_RETCHK(edi, 0x437a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(927);
  /* 437a20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437a22 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437a27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 437a2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 437a2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437a35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437a36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437a37 mov esi, ecx */ esi = ecx;
  /* 437a39 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 437a3d call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437a42u); fi_6bd950(c); RC_CHECKRET(0x437a42u, 0x6bd950u, 0x437a42u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437a42 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 437a45 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 437a4d mov dword ptr [esi], 0x8745b8 */ ST32((uint32_t)(esi), 0x8745b8u);
  /* 437a53 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437a58u); fi_50db50(c); RC_CHECKRET(0x437a58u, 0x50db50u, 0x437a58u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437a58 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437a5c mov dword ptr [esi], 0x874f78 */ ST32((uint32_t)(esi), 0x874f78u);
  /* 437a62 mov eax, esi */ eax = esi;
  /* 437a64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437a65 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437a6c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437a6f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437a20u); RC_RETCHK(ebx, 0x437a20u); RC_RETCHK(ebp, 0x437a20u); RC_RETCHK(esi, 0x437a20u); RC_RETCHK(edi, 0x437a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(928);
  /* 437a70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437a72 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437a77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 437a7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 437a7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437a85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437a86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437a87 mov esi, ecx */ esi = ecx;
  /* 437a89 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 437a8b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 437a8f mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 437a92 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 437a95 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 437a99 mov dword ptr [esi], 0x8745b8 */ ST32((uint32_t)(esi), 0x8745b8u);
  /* 437a9f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437aa4u); fi_50db50(c); RC_CHECKRET(0x437aa4u, 0x50db50u, 0x437aa4u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437aa4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437aa8 mov dword ptr [esi], 0x874f78 */ ST32((uint32_t)(esi), 0x874f78u);
  /* 437aae mov eax, esi */ eax = esi;
  /* 437ab0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437ab1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437ab8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437abb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437a70u); RC_RETCHK(ebx, 0x437a70u); RC_RETCHK(ebp, 0x437a70u); RC_RETCHK(esi, 0x437a70u); RC_RETCHK(edi, 0x437a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(929);
  /* 437ac0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ac1 mov esi, ecx */ esi = ecx;
  /* 437ac3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ac8u); fi_6bd950(c); RC_CHECKRET(0x437ac8u, 0x6bd950u, 0x437ac8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ac8 mov dword ptr [esi], 0x874fb8 */ ST32((uint32_t)(esi), 0x874fb8u);
  /* 437ace mov eax, esi */ eax = esi;
  /* 437ad0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437ad1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ac0u); RC_RETCHK(ebx, 0x437ac0u); RC_RETCHK(ebp, 0x437ac0u); RC_RETCHK(esi, 0x437ac0u); RC_RETCHK(edi, 0x437ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(930);
  /* 437ae0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ae1 mov esi, ecx */ esi = ecx;
  /* 437ae3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ae8u); fi_6bd950(c); RC_CHECKRET(0x437ae8u, 0x6bd950u, 0x437ae8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ae8 mov dword ptr [esi], 0x874ff8 */ ST32((uint32_t)(esi), 0x874ff8u);
  /* 437aee mov eax, esi */ eax = esi;
  /* 437af0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437af1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ae0u); RC_RETCHK(ebx, 0x437ae0u); RC_RETCHK(ebp, 0x437ae0u); RC_RETCHK(esi, 0x437ae0u); RC_RETCHK(edi, 0x437ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(931);
  /* 437b00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437b01 mov esi, ecx */ esi = ecx;
  /* 437b03 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437b08u); fi_6bd950(c); RC_CHECKRET(0x437b08u, 0x6bd950u, 0x437b08u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437b08 mov dword ptr [esi], 0x875038 */ ST32((uint32_t)(esi), 0x875038u);
  /* 437b0e mov byte ptr [esi + 0x3c], 0 */ ST8((uint32_t)(esi + 0x3cu), 0x0u);
  /* 437b12 mov eax, esi */ eax = esi;
  /* 437b14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437b15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437b00u); RC_RETCHK(ebx, 0x437b00u); RC_RETCHK(ebp, 0x437b00u); RC_RETCHK(esi, 0x437b00u); RC_RETCHK(edi, 0x437b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(932);
  /* 437b20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437b21 mov esi, ecx */ esi = ecx;
  /* 437b23 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437b28u); fi_6bd950(c); RC_CHECKRET(0x437b28u, 0x6bd950u, 0x437b28u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437b28 mov dword ptr [esi], 0x875078 */ ST32((uint32_t)(esi), 0x875078u);
  /* 437b2e mov eax, esi */ eax = esi;
  /* 437b30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437b31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437b20u); RC_RETCHK(ebx, 0x437b20u); RC_RETCHK(ebp, 0x437b20u); RC_RETCHK(esi, 0x437b20u); RC_RETCHK(edi, 0x437b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(933);
  /* 437b40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437b41 mov esi, ecx */ esi = ecx;
  /* 437b43 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x437b48u); fi_6bd8e0(c); RC_CHECKRET(0x437b48u, 0x6bd8e0u, 0x437b48u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437b48 mov dword ptr [esi], 0x8750b8 */ ST32((uint32_t)(esi), 0x8750b8u);
  /* 437b4e mov eax, esi */ eax = esi;
  /* 437b50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437b51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437b40u); RC_RETCHK(ebx, 0x437b40u); RC_RETCHK(ebp, 0x437b40u); RC_RETCHK(esi, 0x437b40u); RC_RETCHK(edi, 0x437b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(934);
  /* 437b60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437b61 mov esi, ecx */ esi = ecx;
  /* 437b63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437b68u); fi_6bd950(c); RC_CHECKRET(0x437b68u, 0x6bd950u, 0x437b68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437b68 mov dword ptr [esi], 0x875108 */ ST32((uint32_t)(esi), 0x875108u);
  /* 437b6e mov eax, esi */ eax = esi;
  /* 437b70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437b71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437b60u); RC_RETCHK(ebx, 0x437b60u); RC_RETCHK(ebp, 0x437b60u); RC_RETCHK(esi, 0x437b60u); RC_RETCHK(edi, 0x437b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(935);
  /* 437b80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437b81 mov esi, ecx */ esi = ecx;
  /* 437b83 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437b88u); fi_6bd950(c); RC_CHECKRET(0x437b88u, 0x6bd950u, 0x437b88u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437b88 mov dword ptr [esi], 0x875148 */ ST32((uint32_t)(esi), 0x875148u);
  /* 437b8e mov eax, esi */ eax = esi;
  /* 437b90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437b91 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437b80u); RC_RETCHK(ebx, 0x437b80u); RC_RETCHK(ebp, 0x437b80u); RC_RETCHK(esi, 0x437b80u); RC_RETCHK(edi, 0x437b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(936);
  /* 437ba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ba1 mov esi, ecx */ esi = ecx;
  /* 437ba3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ba8u); fi_6bd950(c); RC_CHECKRET(0x437ba8u, 0x6bd950u, 0x437ba8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ba8 mov dword ptr [esi], 0x875188 */ ST32((uint32_t)(esi), 0x875188u);
  /* 437bae mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437bb2 mov eax, esi */ eax = esi;
  /* 437bb4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437bb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ba0u); RC_RETCHK(ebx, 0x437ba0u); RC_RETCHK(ebp, 0x437ba0u); RC_RETCHK(esi, 0x437ba0u); RC_RETCHK(edi, 0x437ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(937);
  /* 437bc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437bc1 mov esi, ecx */ esi = ecx;
  /* 437bc3 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x437bc8u); fi_6bd8e0(c); RC_CHECKRET(0x437bc8u, 0x6bd8e0u, 0x437bc8u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437bc8 mov dword ptr [esi], 0x8751c8 */ ST32((uint32_t)(esi), 0x8751c8u);
  /* 437bce mov eax, esi */ eax = esi;
  /* 437bd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437bd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437bc0u); RC_RETCHK(ebx, 0x437bc0u); RC_RETCHK(ebp, 0x437bc0u); RC_RETCHK(esi, 0x437bc0u); RC_RETCHK(edi, 0x437bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(938);
  /* 437be0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437be1 mov esi, ecx */ esi = ecx;
  /* 437be3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437be8u); fi_6bd950(c); RC_CHECKRET(0x437be8u, 0x6bd950u, 0x437be8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437be8 mov dword ptr [esi], 0x875218 */ ST32((uint32_t)(esi), 0x875218u);
  /* 437bee mov eax, esi */ eax = esi;
  /* 437bf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437bf1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437be0u); RC_RETCHK(ebx, 0x437be0u); RC_RETCHK(ebp, 0x437be0u); RC_RETCHK(esi, 0x437be0u); RC_RETCHK(edi, 0x437be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(939);
  /* 437c00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437c01 mov esi, ecx */ esi = ecx;
  /* 437c03 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437c08u); fi_6bd950(c); RC_CHECKRET(0x437c08u, 0x6bd950u, 0x437c08u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437c08 mov dword ptr [esi], 0x875258 */ ST32((uint32_t)(esi), 0x875258u);
  /* 437c0e mov eax, esi */ eax = esi;
  /* 437c10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437c11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437c00u); RC_RETCHK(ebx, 0x437c00u); RC_RETCHK(ebp, 0x437c00u); RC_RETCHK(esi, 0x437c00u); RC_RETCHK(edi, 0x437c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(940);
  /* 437c20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437c21 mov esi, ecx */ esi = ecx;
  /* 437c23 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437c28u); fi_6bd950(c); RC_CHECKRET(0x437c28u, 0x6bd950u, 0x437c28u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437c28 mov dword ptr [esi], 0x875298 */ ST32((uint32_t)(esi), 0x875298u);
  /* 437c2e mov eax, esi */ eax = esi;
  /* 437c30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437c31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437c20u); RC_RETCHK(ebx, 0x437c20u); RC_RETCHK(ebp, 0x437c20u); RC_RETCHK(esi, 0x437c20u); RC_RETCHK(edi, 0x437c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(941);
  /* 437c40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437c41 mov esi, ecx */ esi = ecx;
  /* 437c43 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437c48u); fi_6bd950(c); RC_CHECKRET(0x437c48u, 0x6bd950u, 0x437c48u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437c48 mov dword ptr [esi], 0x8752d8 */ ST32((uint32_t)(esi), 0x8752d8u);
  /* 437c4e mov eax, esi */ eax = esi;
  /* 437c50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437c51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437c40u); RC_RETCHK(ebx, 0x437c40u); RC_RETCHK(ebp, 0x437c40u); RC_RETCHK(esi, 0x437c40u); RC_RETCHK(edi, 0x437c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(942);
  /* 437c60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437c61 mov esi, ecx */ esi = ecx;
  /* 437c63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437c68u); fi_6bd950(c); RC_CHECKRET(0x437c68u, 0x6bd950u, 0x437c68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437c68 mov dword ptr [esi], 0x875318 */ ST32((uint32_t)(esi), 0x875318u);
  /* 437c6e mov eax, esi */ eax = esi;
  /* 437c70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437c71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437c60u); RC_RETCHK(ebx, 0x437c60u); RC_RETCHK(ebp, 0x437c60u); RC_RETCHK(esi, 0x437c60u); RC_RETCHK(edi, 0x437c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(943);
  /* 437c80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437c81 mov esi, ecx */ esi = ecx;
  /* 437c83 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437c88u); fi_6bd950(c); RC_CHECKRET(0x437c88u, 0x6bd950u, 0x437c88u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437c88 mov dword ptr [esi], 0x875358 */ ST32((uint32_t)(esi), 0x875358u);
  /* 437c8e mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437c92 mov eax, esi */ eax = esi;
  /* 437c94 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437c95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437c80u); RC_RETCHK(ebx, 0x437c80u); RC_RETCHK(ebp, 0x437c80u); RC_RETCHK(esi, 0x437c80u); RC_RETCHK(edi, 0x437c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(944);
  /* 437ca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ca1 mov esi, ecx */ esi = ecx;
  /* 437ca3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ca8u); fi_6bd950(c); RC_CHECKRET(0x437ca8u, 0x6bd950u, 0x437ca8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ca8 mov dword ptr [esi], 0x875398 */ ST32((uint32_t)(esi), 0x875398u);
  /* 437cae mov eax, esi */ eax = esi;
  /* 437cb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437cb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ca0u); RC_RETCHK(ebx, 0x437ca0u); RC_RETCHK(ebp, 0x437ca0u); RC_RETCHK(esi, 0x437ca0u); RC_RETCHK(edi, 0x437ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(945);
  /* 437cc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437cc1 mov esi, ecx */ esi = ecx;
  /* 437cc3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437cc8u); fi_6bd950(c); RC_CHECKRET(0x437cc8u, 0x6bd950u, 0x437cc8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437cc8 mov dword ptr [esi], 0x8753d8 */ ST32((uint32_t)(esi), 0x8753d8u);
  /* 437cce mov eax, esi */ eax = esi;
  /* 437cd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437cd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437cc0u); RC_RETCHK(ebx, 0x437cc0u); RC_RETCHK(ebp, 0x437cc0u); RC_RETCHK(esi, 0x437cc0u); RC_RETCHK(edi, 0x437cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(946);
  /* 437ce0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ce1 mov esi, ecx */ esi = ecx;
  /* 437ce3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ce8u); fi_6bd950(c); RC_CHECKRET(0x437ce8u, 0x6bd950u, 0x437ce8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ce8 mov dword ptr [esi], 0x875418 */ ST32((uint32_t)(esi), 0x875418u);
  /* 437cee mov eax, esi */ eax = esi;
  /* 437cf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437cf1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ce0u); RC_RETCHK(ebx, 0x437ce0u); RC_RETCHK(ebp, 0x437ce0u); RC_RETCHK(esi, 0x437ce0u); RC_RETCHK(edi, 0x437ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(947);
  /* 437d00 lea eax, [ecx + 8] */ eax = (uint32_t)(ecx + 0x8u);
  /* 437d03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x437d00u); RC_RETCHK(edx, 0x437d00u); RC_RETCHK(ebx, 0x437d00u); RC_RETCHK(ebp, 0x437d00u); RC_RETCHK(esi, 0x437d00u); RC_RETCHK(edi, 0x437d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_437d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(948);
  /* 437d10 mov eax, 0x28 */ eax = 0x28u;
  /* 437d15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x437d10u); RC_RETCHK(edx, 0x437d10u); RC_RETCHK(ebx, 0x437d10u); RC_RETCHK(ebp, 0x437d10u); RC_RETCHK(esi, 0x437d10u); RC_RETCHK(edi, 0x437d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_437d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(949);
  /* 437d20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437d22 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437d27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 437d2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 437d2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437d35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437d36 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 437d38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437d39 mov esi, ecx */ esi = ecx;
  /* 437d3b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 437d3f mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 437d42 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 437d45 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 437d48 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 437d4b mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 437d4e mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 437d51 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 437d54 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 437d57 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 437d5a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 437d5e mov dword ptr [esi], 0x875494 */ ST32((uint32_t)(esi), 0x875494u);
  /* 437d64 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437d69u); fi_50db50(c); RC_CHECKRET(0x437d69u, 0x50db50u, 0x437d69u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437d69 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437d6d mov eax, esi */ eax = esi;
  /* 437d6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437d70 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437d77 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437d7a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437d20u); RC_RETCHK(ebx, 0x437d20u); RC_RETCHK(ebp, 0x437d20u); RC_RETCHK(esi, 0x437d20u); RC_RETCHK(edi, 0x437d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(950);
  /* 437d80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437d82 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437d87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 437d8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 437d8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437d95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437d96 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437d97 mov esi, ecx */ esi = ecx;
  /* 437d99 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 437d9d lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 437da0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 437da8 mov dword ptr [esi], 0x8754f4 */ ST32((uint32_t)(esi), 0x8754f4u);
  /* 437dae call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437db3u); fi_50db50(c); RC_CHECKRET(0x437db3u, 0x50db50u, 0x437db3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437db3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437db7 mov eax, esi */ eax = esi;
  /* 437db9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437dba mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437dc1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437dc4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437d80u); RC_RETCHK(ebx, 0x437d80u); RC_RETCHK(ebp, 0x437d80u); RC_RETCHK(esi, 0x437d80u); RC_RETCHK(edi, 0x437d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(951);
  /* 437dd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437dd2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437dd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 437ddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 437dde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437de5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437de6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437de7 mov esi, ecx */ esi = ecx;
  /* 437de9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 437ded lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 437df0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 437df8 mov dword ptr [esi], 0x8754f4 */ ST32((uint32_t)(esi), 0x8754f4u);
  /* 437dfe call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437e03u); fi_50db50(c); RC_CHECKRET(0x437e03u, 0x50db50u, 0x437e03u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437e03 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437e07 mov eax, esi */ eax = esi;
  /* 437e09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437e0a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437e11 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437e14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437dd0u); RC_RETCHK(ebx, 0x437dd0u); RC_RETCHK(ebp, 0x437dd0u); RC_RETCHK(esi, 0x437dd0u); RC_RETCHK(edi, 0x437dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(952);
  /* 437e20 mov eax, 8 */ eax = 0x8u;
  /* 437e25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x437e20u); RC_RETCHK(edx, 0x437e20u); RC_RETCHK(ebx, 0x437e20u); RC_RETCHK(ebp, 0x437e20u); RC_RETCHK(esi, 0x437e20u); RC_RETCHK(edi, 0x437e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_437e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(953);
  /* 437e30 mov eax, ecx */ eax = ecx;
  /* 437e32 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 437e34 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 437e37 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 437e3a mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 437e3d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 437e40 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 437e43 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 437e46 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 437e49 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 437e4c mov dword ptr [eax], 0x87559c */ ST32((uint32_t)(eax), 0x87559cu);
  /* 437e52 mov byte ptr [eax + 0x30], cl */ ST8((uint32_t)(eax + 0x30u), (ecx & 0xffu));
  /* 437e55 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437e30u); RC_RETCHK(ebx, 0x437e30u); RC_RETCHK(ebp, 0x437e30u); RC_RETCHK(esi, 0x437e30u); RC_RETCHK(edi, 0x437e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_437e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(954);
  /* 437e60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437e61 mov esi, ecx */ esi = ecx;
  /* 437e63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437e68u); fi_6bd950(c); RC_CHECKRET(0x437e68u, 0x6bd950u, 0x437e68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437e68 mov dword ptr [esi], 0x8755d8 */ ST32((uint32_t)(esi), 0x8755d8u);
  /* 437e6e mov eax, esi */ eax = esi;
  /* 437e70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437e71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437e60u); RC_RETCHK(ebx, 0x437e60u); RC_RETCHK(ebp, 0x437e60u); RC_RETCHK(esi, 0x437e60u); RC_RETCHK(edi, 0x437e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(955);
  /* 437e80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437e81 mov esi, ecx */ esi = ecx;
  /* 437e83 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437e88u); fi_6bd950(c); RC_CHECKRET(0x437e88u, 0x6bd950u, 0x437e88u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437e88 mov dword ptr [esi], 0x875618 */ ST32((uint32_t)(esi), 0x875618u);
  /* 437e8e mov eax, esi */ eax = esi;
  /* 437e90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437e91 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437e80u); RC_RETCHK(ebx, 0x437e80u); RC_RETCHK(ebp, 0x437e80u); RC_RETCHK(esi, 0x437e80u); RC_RETCHK(edi, 0x437e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(956);
  /* 437ea0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 437ea2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 437ea7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 437ead push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 437eae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 437eb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 437eb6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437eb7 mov esi, ecx */ esi = ecx;
  /* 437eb9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 437ebd lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 437ec0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 437ec8 mov dword ptr [esi], 0x8756c8 */ ST32((uint32_t)(esi), 0x8756c8u);
  /* 437ece call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437ed3u); fi_50db50(c); RC_CHECKRET(0x437ed3u, 0x50db50u, 0x437ed3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437ed3 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 437ed6 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x437edbu); fi_50db50(c); RC_CHECKRET(0x437edbu, 0x50db50u, 0x437edbu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 437edb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 437edf mov eax, esi */ eax = esi;
  /* 437ee1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437ee2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 437ee9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 437eec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x437ea0u); RC_RETCHK(ebx, 0x437ea0u); RC_RETCHK(ebp, 0x437ea0u); RC_RETCHK(esi, 0x437ea0u); RC_RETCHK(edi, 0x437ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(957);
  /* 437ef0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ef1 mov esi, ecx */ esi = ecx;
  /* 437ef3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ef8u); fi_6bd950(c); RC_CHECKRET(0x437ef8u, 0x6bd950u, 0x437ef8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ef8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437efc mov dword ptr [esi], 0x875740 */ ST32((uint32_t)(esi), 0x875740u);
  /* 437f02 mov eax, esi */ eax = esi;
  /* 437f04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437f05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ef0u); RC_RETCHK(ebx, 0x437ef0u); RC_RETCHK(ebp, 0x437ef0u); RC_RETCHK(esi, 0x437ef0u); RC_RETCHK(edi, 0x437ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(958);
  /* 437f10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437f11 mov esi, ecx */ esi = ecx;
  /* 437f13 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437f18u); fi_6bd950(c); RC_CHECKRET(0x437f18u, 0x6bd950u, 0x437f18u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437f18 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437f1c mov dword ptr [esi], 0x875788 */ ST32((uint32_t)(esi), 0x875788u);
  /* 437f22 mov eax, esi */ eax = esi;
  /* 437f24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437f25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437f10u); RC_RETCHK(ebx, 0x437f10u); RC_RETCHK(ebp, 0x437f10u); RC_RETCHK(esi, 0x437f10u); RC_RETCHK(edi, 0x437f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(959);
  /* 437f30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437f31 mov esi, ecx */ esi = ecx;
  /* 437f33 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437f38u); fi_6bd950(c); RC_CHECKRET(0x437f38u, 0x6bd950u, 0x437f38u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437f38 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437f3c mov dword ptr [esi], 0x8757d0 */ ST32((uint32_t)(esi), 0x8757d0u);
  /* 437f42 mov eax, esi */ eax = esi;
  /* 437f44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437f45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437f30u); RC_RETCHK(ebx, 0x437f30u); RC_RETCHK(ebp, 0x437f30u); RC_RETCHK(esi, 0x437f30u); RC_RETCHK(edi, 0x437f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(960);
  /* 437f50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437f51 mov esi, ecx */ esi = ecx;
  /* 437f53 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437f58u); fi_6bd950(c); RC_CHECKRET(0x437f58u, 0x6bd950u, 0x437f58u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437f58 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437f5c mov dword ptr [esi], 0x875818 */ ST32((uint32_t)(esi), 0x875818u);
  /* 437f62 mov eax, esi */ eax = esi;
  /* 437f64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437f65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437f50u); RC_RETCHK(ebx, 0x437f50u); RC_RETCHK(ebp, 0x437f50u); RC_RETCHK(esi, 0x437f50u); RC_RETCHK(edi, 0x437f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(961);
  /* 437f70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437f71 mov esi, ecx */ esi = ecx;
  /* 437f73 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437f78u); fi_6bd950(c); RC_CHECKRET(0x437f78u, 0x6bd950u, 0x437f78u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437f78 mov dword ptr [esi], 0x875860 */ ST32((uint32_t)(esi), 0x875860u);
  /* 437f7e mov eax, esi */ eax = esi;
  /* 437f80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437f81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437f70u); RC_RETCHK(ebx, 0x437f70u); RC_RETCHK(ebp, 0x437f70u); RC_RETCHK(esi, 0x437f70u); RC_RETCHK(edi, 0x437f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(962);
  /* 437f90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437f91 mov esi, ecx */ esi = ecx;
  /* 437f93 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437f98u); fi_6bd950(c); RC_CHECKRET(0x437f98u, 0x6bd950u, 0x437f98u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437f98 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 437f9c mov dword ptr [esi], 0x8758a0 */ ST32((uint32_t)(esi), 0x8758a0u);
  /* 437fa2 mov eax, esi */ eax = esi;
  /* 437fa4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437fa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437f90u); RC_RETCHK(ebx, 0x437f90u); RC_RETCHK(ebp, 0x437f90u); RC_RETCHK(esi, 0x437f90u); RC_RETCHK(edi, 0x437f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(963);
  /* 437fb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437fb1 mov esi, ecx */ esi = ecx;
  /* 437fb3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437fb8u); fi_6bd950(c); RC_CHECKRET(0x437fb8u, 0x6bd950u, 0x437fb8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437fb8 mov dword ptr [esi], 0x8758e8 */ ST32((uint32_t)(esi), 0x8758e8u);
  /* 437fbe mov eax, esi */ eax = esi;
  /* 437fc0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437fc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437fb0u); RC_RETCHK(ebx, 0x437fb0u); RC_RETCHK(ebp, 0x437fb0u); RC_RETCHK(esi, 0x437fb0u); RC_RETCHK(edi, 0x437fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(964);
  /* 437fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437fd1 mov esi, ecx */ esi = ecx;
  /* 437fd3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437fd8u); fi_6bd950(c); RC_CHECKRET(0x437fd8u, 0x6bd950u, 0x437fd8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437fd8 mov dword ptr [esi], 0x875928 */ ST32((uint32_t)(esi), 0x875928u);
  /* 437fde mov eax, esi */ eax = esi;
  /* 437fe0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 437fe1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437fd0u); RC_RETCHK(ebx, 0x437fd0u); RC_RETCHK(ebp, 0x437fd0u); RC_RETCHK(esi, 0x437fd0u); RC_RETCHK(edi, 0x437fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_437ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(965);
  /* 437ff0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 437ff1 mov esi, ecx */ esi = ecx;
  /* 437ff3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x437ff8u); fi_6bd950(c); RC_CHECKRET(0x437ff8u, 0x6bd950u, 0x437ff8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 437ff8 mov dword ptr [esi], 0x875980 */ ST32((uint32_t)(esi), 0x875980u);
  /* 437ffe mov eax, esi */ eax = esi;
  /* 438000 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438001 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x437ff0u); RC_RETCHK(ebx, 0x437ff0u); RC_RETCHK(ebp, 0x437ff0u); RC_RETCHK(esi, 0x437ff0u); RC_RETCHK(edi, 0x437ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(966);
  /* 438010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438011 mov esi, ecx */ esi = ecx;
  /* 438013 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438018u); fi_6bd950(c); RC_CHECKRET(0x438018u, 0x6bd950u, 0x438018u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438018 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43801c mov dword ptr [esi], 0x8759c0 */ ST32((uint32_t)(esi), 0x8759c0u);
  /* 438022 mov eax, esi */ eax = esi;
  /* 438024 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438010u); RC_RETCHK(ebx, 0x438010u); RC_RETCHK(ebp, 0x438010u); RC_RETCHK(esi, 0x438010u); RC_RETCHK(edi, 0x438010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(967);
  /* 438030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438031 mov esi, ecx */ esi = ecx;
  /* 438033 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438038u); fi_6bd950(c); RC_CHECKRET(0x438038u, 0x6bd950u, 0x438038u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438038 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43803c mov dword ptr [esi], 0x875a08 */ ST32((uint32_t)(esi), 0x875a08u);
  /* 438042 mov eax, esi */ eax = esi;
  /* 438044 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438045 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438030u); RC_RETCHK(ebx, 0x438030u); RC_RETCHK(ebp, 0x438030u); RC_RETCHK(esi, 0x438030u); RC_RETCHK(edi, 0x438030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(968);
  /* 438050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438051 mov esi, ecx */ esi = ecx;
  /* 438053 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438058u); fi_6bd950(c); RC_CHECKRET(0x438058u, 0x6bd950u, 0x438058u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438058 mov dword ptr [esi], 0x875a50 */ ST32((uint32_t)(esi), 0x875a50u);
  /* 43805e mov eax, esi */ eax = esi;
  /* 438060 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438061 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438050u); RC_RETCHK(ebx, 0x438050u); RC_RETCHK(ebp, 0x438050u); RC_RETCHK(esi, 0x438050u); RC_RETCHK(edi, 0x438050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(969);
  /* 438070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438071 mov esi, ecx */ esi = ecx;
  /* 438073 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438078u); fi_6bd950(c); RC_CHECKRET(0x438078u, 0x6bd950u, 0x438078u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438078 mov dword ptr [esi], 0x875a90 */ ST32((uint32_t)(esi), 0x875a90u);
  /* 43807e mov byte ptr [esi + 0x44], 0 */ ST8((uint32_t)(esi + 0x44u), 0x0u);
  /* 438082 mov eax, esi */ eax = esi;
  /* 438084 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438085 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438070u); RC_RETCHK(ebx, 0x438070u); RC_RETCHK(ebp, 0x438070u); RC_RETCHK(esi, 0x438070u); RC_RETCHK(edi, 0x438070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(970);
  /* 438090 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438091 mov esi, ecx */ esi = ecx;
  /* 438093 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438098u); fi_6bd950(c); RC_CHECKRET(0x438098u, 0x6bd950u, 0x438098u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438098 mov dword ptr [esi], 0x875ad0 */ ST32((uint32_t)(esi), 0x875ad0u);
  /* 43809e mov eax, esi */ eax = esi;
  /* 4380a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4380a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438090u); RC_RETCHK(ebx, 0x438090u); RC_RETCHK(ebp, 0x438090u); RC_RETCHK(esi, 0x438090u); RC_RETCHK(edi, 0x438090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4380b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(971);
  /* 4380b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4380b1 mov esi, ecx */ esi = ecx;
  /* 4380b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4380b8u); fi_6bd950(c); RC_CHECKRET(0x4380b8u, 0x6bd950u, 0x4380b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4380b8 mov dword ptr [esi], 0x875b10 */ ST32((uint32_t)(esi), 0x875b10u);
  /* 4380be mov eax, esi */ eax = esi;
  /* 4380c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4380c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4380b0u); RC_RETCHK(ebx, 0x4380b0u); RC_RETCHK(ebp, 0x4380b0u); RC_RETCHK(esi, 0x4380b0u); RC_RETCHK(edi, 0x4380b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4380d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(972);
  /* 4380d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4380d1 mov esi, ecx */ esi = ecx;
  /* 4380d3 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x4380d8u); fi_6bd8e0(c); RC_CHECKRET(0x4380d8u, 0x6bd8e0u, 0x4380d8u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4380d8 mov dword ptr [esi], 0x875b50 */ ST32((uint32_t)(esi), 0x875b50u);
  /* 4380de mov eax, esi */ eax = esi;
  /* 4380e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4380e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4380d0u); RC_RETCHK(ebx, 0x4380d0u); RC_RETCHK(ebp, 0x4380d0u); RC_RETCHK(esi, 0x4380d0u); RC_RETCHK(edi, 0x4380d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4380f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(973);
  /* 4380f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4380f1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4380f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4380f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4380f7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4380fb mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 438103 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x438108u); f_547a00(c); RC_CHECKRET(0x438108u, 0x547a00u, 0x438108u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 438108 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 43810c mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 43810f mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 438115 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 438118 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 43811f mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 438126 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 438127 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x4380f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_438130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(974);
  /* 438130 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438131 mov esi, ecx */ esi = ecx;
  /* 438133 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438138u); fi_6bd950(c); RC_CHECKRET(0x438138u, 0x6bd950u, 0x438138u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438138 mov dword ptr [esi], 0x875b88 */ ST32((uint32_t)(esi), 0x875b88u);
  /* 43813e mov eax, esi */ eax = esi;
  /* 438140 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438141 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438130u); RC_RETCHK(ebx, 0x438130u); RC_RETCHK(ebp, 0x438130u); RC_RETCHK(esi, 0x438130u); RC_RETCHK(edi, 0x438130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(975);
  /* 438150 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438151 mov esi, ecx */ esi = ecx;
  /* 438153 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438158u); fi_6bd950(c); RC_CHECKRET(0x438158u, 0x6bd950u, 0x438158u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438158 mov dword ptr [esi], 0x875bc8 */ ST32((uint32_t)(esi), 0x875bc8u);
  /* 43815e mov eax, esi */ eax = esi;
  /* 438160 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438161 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438150u); RC_RETCHK(ebx, 0x438150u); RC_RETCHK(ebp, 0x438150u); RC_RETCHK(esi, 0x438150u); RC_RETCHK(edi, 0x438150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(976);
  /* 438170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438171 mov esi, ecx */ esi = ecx;
  /* 438173 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438178u); fi_6bd950(c); RC_CHECKRET(0x438178u, 0x6bd950u, 0x438178u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438178 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43817c mov dword ptr [esi], 0x875c08 */ ST32((uint32_t)(esi), 0x875c08u);
  /* 438182 mov eax, esi */ eax = esi;
  /* 438184 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438185 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438170u); RC_RETCHK(ebx, 0x438170u); RC_RETCHK(ebp, 0x438170u); RC_RETCHK(esi, 0x438170u); RC_RETCHK(edi, 0x438170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(977);
  /* 438190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438191 mov esi, ecx */ esi = ecx;
  /* 438193 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438198u); fi_6bd950(c); RC_CHECKRET(0x438198u, 0x6bd950u, 0x438198u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438198 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43819c mov dword ptr [esi], 0x875c58 */ ST32((uint32_t)(esi), 0x875c58u);
  /* 4381a2 mov eax, esi */ eax = esi;
  /* 4381a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4381a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438190u); RC_RETCHK(ebx, 0x438190u); RC_RETCHK(ebp, 0x438190u); RC_RETCHK(esi, 0x438190u); RC_RETCHK(edi, 0x438190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4381b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(978);
  /* 4381b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4381b1 mov esi, ecx */ esi = ecx;
  /* 4381b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4381b8u); fi_6bd950(c); RC_CHECKRET(0x4381b8u, 0x6bd950u, 0x4381b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4381b8 mov dword ptr [esi], 0x875ca8 */ ST32((uint32_t)(esi), 0x875ca8u);
  /* 4381be mov eax, esi */ eax = esi;
  /* 4381c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4381c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4381b0u); RC_RETCHK(ebx, 0x4381b0u); RC_RETCHK(ebp, 0x4381b0u); RC_RETCHK(esi, 0x4381b0u); RC_RETCHK(edi, 0x4381b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4381d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(979);
  /* 4381d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4381d1 mov esi, ecx */ esi = ecx;
  /* 4381d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4381d8u); fi_6bd950(c); RC_CHECKRET(0x4381d8u, 0x6bd950u, 0x4381d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4381d8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4381dc mov dword ptr [esi], 0x875d00 */ ST32((uint32_t)(esi), 0x875d00u);
  /* 4381e2 mov eax, esi */ eax = esi;
  /* 4381e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4381e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4381d0u); RC_RETCHK(ebx, 0x4381d0u); RC_RETCHK(ebp, 0x4381d0u); RC_RETCHK(esi, 0x4381d0u); RC_RETCHK(edi, 0x4381d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4381f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(980);
  /* 4381f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4381f1 mov esi, ecx */ esi = ecx;
  /* 4381f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4381f8u); fi_6bd950(c); RC_CHECKRET(0x4381f8u, 0x6bd950u, 0x4381f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4381f8 mov byte ptr [esi + 0x44], 0 */ ST8((uint32_t)(esi + 0x44u), 0x0u);
  /* 4381fc mov dword ptr [esi], 0x875d48 */ ST32((uint32_t)(esi), 0x875d48u);
  /* 438202 mov eax, esi */ eax = esi;
  /* 438204 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438205 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4381f0u); RC_RETCHK(ebx, 0x4381f0u); RC_RETCHK(ebp, 0x4381f0u); RC_RETCHK(esi, 0x4381f0u); RC_RETCHK(edi, 0x4381f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(981);
  /* 438210 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438211 mov esi, ecx */ esi = ecx;
  /* 438213 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438218u); fi_6bd950(c); RC_CHECKRET(0x438218u, 0x6bd950u, 0x438218u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438218 mov dword ptr [esi], 0x875d88 */ ST32((uint32_t)(esi), 0x875d88u);
  /* 43821e mov eax, esi */ eax = esi;
  /* 438220 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438221 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438210u); RC_RETCHK(ebx, 0x438210u); RC_RETCHK(ebp, 0x438210u); RC_RETCHK(esi, 0x438210u); RC_RETCHK(edi, 0x438210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(982);
  /* 438230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438231 mov esi, ecx */ esi = ecx;
  /* 438233 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438238u); fi_6bd950(c); RC_CHECKRET(0x438238u, 0x6bd950u, 0x438238u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438238 mov dword ptr [esi], 0x875dc8 */ ST32((uint32_t)(esi), 0x875dc8u);
  /* 43823e mov byte ptr [esi + 0x44], 0 */ ST8((uint32_t)(esi + 0x44u), 0x0u);
  /* 438242 mov eax, esi */ eax = esi;
  /* 438244 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438245 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438230u); RC_RETCHK(ebx, 0x438230u); RC_RETCHK(ebp, 0x438230u); RC_RETCHK(esi, 0x438230u); RC_RETCHK(edi, 0x438230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(983);
  /* 438250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438251 mov esi, ecx */ esi = ecx;
  /* 438253 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438258u); fi_6bd950(c); RC_CHECKRET(0x438258u, 0x6bd950u, 0x438258u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438258 mov dword ptr [esi], 0x875e18 */ ST32((uint32_t)(esi), 0x875e18u);
  /* 43825e mov eax, esi */ eax = esi;
  /* 438260 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438261 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438250u); RC_RETCHK(ebx, 0x438250u); RC_RETCHK(ebp, 0x438250u); RC_RETCHK(esi, 0x438250u); RC_RETCHK(edi, 0x438250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(984);
  /* 438270 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438271 mov esi, ecx */ esi = ecx;
  /* 438273 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438278u); fi_6bd950(c); RC_CHECKRET(0x438278u, 0x6bd950u, 0x438278u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438278 mov dword ptr [esi], 0x875e60 */ ST32((uint32_t)(esi), 0x875e60u);
  /* 43827e mov eax, esi */ eax = esi;
  /* 438280 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438281 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438270u); RC_RETCHK(ebx, 0x438270u); RC_RETCHK(ebp, 0x438270u); RC_RETCHK(esi, 0x438270u); RC_RETCHK(edi, 0x438270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(985);
  /* 438290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438291 mov esi, ecx */ esi = ecx;
  /* 438293 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438298u); fi_6bd950(c); RC_CHECKRET(0x438298u, 0x6bd950u, 0x438298u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438298 mov dword ptr [esi], 0x875ea0 */ ST32((uint32_t)(esi), 0x875ea0u);
  /* 43829e mov eax, esi */ eax = esi;
  /* 4382a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4382a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438290u); RC_RETCHK(ebx, 0x438290u); RC_RETCHK(ebp, 0x438290u); RC_RETCHK(esi, 0x438290u); RC_RETCHK(edi, 0x438290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4382b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(986);
  /* 4382b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4382b2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4382b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4382bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4382be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4382c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4382c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4382c7 mov esi, ecx */ esi = ecx;
  /* 4382c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4382cd lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4382d0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4382d8 mov dword ptr [esi], 0x873618 */ ST32((uint32_t)(esi), 0x873618u);
  /* 4382de call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4382e3u); fi_50db50(c); RC_CHECKRET(0x4382e3u, 0x50db50u, 0x4382e3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4382e3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4382e7 mov dword ptr [esi], 0x875ee0 */ ST32((uint32_t)(esi), 0x875ee0u);
  /* 4382ed mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
  /* 4382f4 mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
  /* 4382fb mov eax, esi */ eax = esi;
  /* 4382fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4382fe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 438305 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 438308 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4382b0u); RC_RETCHK(ebx, 0x4382b0u); RC_RETCHK(ebp, 0x4382b0u); RC_RETCHK(esi, 0x4382b0u); RC_RETCHK(edi, 0x4382b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(987);
  /* 438310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438311 mov esi, ecx */ esi = ecx;
  /* 438313 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438318u); fi_6bd950(c); RC_CHECKRET(0x438318u, 0x6bd950u, 0x438318u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438318 mov dword ptr [esi], 0x875f08 */ ST32((uint32_t)(esi), 0x875f08u);
  /* 43831e mov eax, esi */ eax = esi;
  /* 438320 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438321 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438310u); RC_RETCHK(ebx, 0x438310u); RC_RETCHK(ebp, 0x438310u); RC_RETCHK(esi, 0x438310u); RC_RETCHK(edi, 0x438310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(988);
  /* 438330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438331 mov esi, ecx */ esi = ecx;
  /* 438333 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438338u); fi_6bd950(c); RC_CHECKRET(0x438338u, 0x6bd950u, 0x438338u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438338 mov dword ptr [esi], 0x875f48 */ ST32((uint32_t)(esi), 0x875f48u);
  /* 43833e mov eax, esi */ eax = esi;
  /* 438340 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438341 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438330u); RC_RETCHK(ebx, 0x438330u); RC_RETCHK(ebp, 0x438330u); RC_RETCHK(esi, 0x438330u); RC_RETCHK(edi, 0x438330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(989);
  /* 438350 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438351 mov esi, ecx */ esi = ecx;
  /* 438353 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438358u); fi_6bd950(c); RC_CHECKRET(0x438358u, 0x6bd950u, 0x438358u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438358 mov dword ptr [esi], 0x875f88 */ ST32((uint32_t)(esi), 0x875f88u);
  /* 43835e mov eax, esi */ eax = esi;
  /* 438360 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438361 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438350u); RC_RETCHK(ebx, 0x438350u); RC_RETCHK(ebp, 0x438350u); RC_RETCHK(esi, 0x438350u); RC_RETCHK(edi, 0x438350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(990);
  /* 438370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438371 mov esi, ecx */ esi = ecx;
  /* 438373 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438378u); fi_6bd950(c); RC_CHECKRET(0x438378u, 0x6bd950u, 0x438378u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438378 mov dword ptr [esi], 0x875fc8 */ ST32((uint32_t)(esi), 0x875fc8u);
  /* 43837e mov eax, esi */ eax = esi;
  /* 438380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438381 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438370u); RC_RETCHK(ebx, 0x438370u); RC_RETCHK(ebp, 0x438370u); RC_RETCHK(esi, 0x438370u); RC_RETCHK(edi, 0x438370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(991);
  /* 438390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438391 mov esi, ecx */ esi = ecx;
  /* 438393 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438398u); fi_6bd950(c); RC_CHECKRET(0x438398u, 0x6bd950u, 0x438398u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438398 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43839c mov dword ptr [esi], 0x876018 */ ST32((uint32_t)(esi), 0x876018u);
  /* 4383a2 mov eax, esi */ eax = esi;
  /* 4383a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4383a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438390u); RC_RETCHK(ebx, 0x438390u); RC_RETCHK(ebp, 0x438390u); RC_RETCHK(esi, 0x438390u); RC_RETCHK(edi, 0x438390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4383b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(992);
  /* 4383b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4383b1 mov esi, ecx */ esi = ecx;
  /* 4383b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4383b8u); fi_6bd950(c); RC_CHECKRET(0x4383b8u, 0x6bd950u, 0x4383b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4383b8 mov dword ptr [esi], 0x876058 */ ST32((uint32_t)(esi), 0x876058u);
  /* 4383be mov eax, esi */ eax = esi;
  /* 4383c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4383c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4383b0u); RC_RETCHK(ebx, 0x4383b0u); RC_RETCHK(ebp, 0x4383b0u); RC_RETCHK(esi, 0x4383b0u); RC_RETCHK(edi, 0x4383b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4383d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(993);
  /* 4383d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4383d1 mov esi, ecx */ esi = ecx;
  /* 4383d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4383d8u); fi_6bd950(c); RC_CHECKRET(0x4383d8u, 0x6bd950u, 0x4383d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4383d8 mov dword ptr [esi], 0x876098 */ ST32((uint32_t)(esi), 0x876098u);
  /* 4383de mov eax, esi */ eax = esi;
  /* 4383e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4383e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4383d0u); RC_RETCHK(ebx, 0x4383d0u); RC_RETCHK(ebp, 0x4383d0u); RC_RETCHK(esi, 0x4383d0u); RC_RETCHK(edi, 0x4383d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4383f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(994);
  /* 4383f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4383f1 mov esi, ecx */ esi = ecx;
  /* 4383f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4383f8u); fi_6bd950(c); RC_CHECKRET(0x4383f8u, 0x6bd950u, 0x4383f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4383f8 mov dword ptr [esi], 0x8760d8 */ ST32((uint32_t)(esi), 0x8760d8u);
  /* 4383fe mov eax, esi */ eax = esi;
  /* 438400 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438401 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4383f0u); RC_RETCHK(ebx, 0x4383f0u); RC_RETCHK(ebp, 0x4383f0u); RC_RETCHK(esi, 0x4383f0u); RC_RETCHK(edi, 0x4383f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(995);
  /* 438410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438411 mov esi, ecx */ esi = ecx;
  /* 438413 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438418u); fi_6bd950(c); RC_CHECKRET(0x438418u, 0x6bd950u, 0x438418u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438418 mov dword ptr [esi], 0x876118 */ ST32((uint32_t)(esi), 0x876118u);
  /* 43841e mov eax, esi */ eax = esi;
  /* 438420 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438421 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438410u); RC_RETCHK(ebx, 0x438410u); RC_RETCHK(ebp, 0x438410u); RC_RETCHK(esi, 0x438410u); RC_RETCHK(edi, 0x438410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(996);
  /* 438430 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438431 mov esi, ecx */ esi = ecx;
  /* 438433 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438438u); fi_6bd950(c); RC_CHECKRET(0x438438u, 0x6bd950u, 0x438438u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438438 mov dword ptr [esi], 0x876158 */ ST32((uint32_t)(esi), 0x876158u);
  /* 43843e mov eax, esi */ eax = esi;
  /* 438440 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438441 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438430u); RC_RETCHK(ebx, 0x438430u); RC_RETCHK(ebp, 0x438430u); RC_RETCHK(esi, 0x438430u); RC_RETCHK(edi, 0x438430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(997);
  /* 438450 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438451 mov esi, ecx */ esi = ecx;
  /* 438453 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438458u); fi_6bd950(c); RC_CHECKRET(0x438458u, 0x6bd950u, 0x438458u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438458 mov dword ptr [esi], 0x876198 */ ST32((uint32_t)(esi), 0x876198u);
  /* 43845e mov eax, esi */ eax = esi;
  /* 438460 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438461 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438450u); RC_RETCHK(ebx, 0x438450u); RC_RETCHK(ebp, 0x438450u); RC_RETCHK(esi, 0x438450u); RC_RETCHK(edi, 0x438450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(998);
  /* 438470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438471 mov esi, ecx */ esi = ecx;
  /* 438473 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438478u); fi_6bd950(c); RC_CHECKRET(0x438478u, 0x6bd950u, 0x438478u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438478 mov dword ptr [esi], 0x8761d8 */ ST32((uint32_t)(esi), 0x8761d8u);
  /* 43847e mov eax, esi */ eax = esi;
  /* 438480 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438481 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438470u); RC_RETCHK(ebx, 0x438470u); RC_RETCHK(ebp, 0x438470u); RC_RETCHK(esi, 0x438470u); RC_RETCHK(edi, 0x438470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(999);
  /* 438490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438491 mov esi, ecx */ esi = ecx;
  /* 438493 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438498u); fi_6bd950(c); RC_CHECKRET(0x438498u, 0x6bd950u, 0x438498u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438498 mov dword ptr [esi], 0x876218 */ ST32((uint32_t)(esi), 0x876218u);
  /* 43849e mov eax, esi */ eax = esi;
  /* 4384a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4384a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438490u); RC_RETCHK(ebx, 0x438490u); RC_RETCHK(ebp, 0x438490u); RC_RETCHK(esi, 0x438490u); RC_RETCHK(edi, 0x438490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4384b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1000);
  /* 4384b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4384b1 mov esi, ecx */ esi = ecx;
  /* 4384b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4384b8u); fi_6bd950(c); RC_CHECKRET(0x4384b8u, 0x6bd950u, 0x4384b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4384b8 mov dword ptr [esi], 0x876258 */ ST32((uint32_t)(esi), 0x876258u);
  /* 4384be mov eax, esi */ eax = esi;
  /* 4384c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4384c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4384b0u); RC_RETCHK(ebx, 0x4384b0u); RC_RETCHK(ebp, 0x4384b0u); RC_RETCHK(esi, 0x4384b0u); RC_RETCHK(edi, 0x4384b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4384d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1001);
  /* 4384d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4384d1 mov esi, ecx */ esi = ecx;
  /* 4384d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4384d8u); fi_6bd950(c); RC_CHECKRET(0x4384d8u, 0x6bd950u, 0x4384d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4384d8 mov dword ptr [esi], 0x876298 */ ST32((uint32_t)(esi), 0x876298u);
  /* 4384de mov eax, esi */ eax = esi;
  /* 4384e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4384e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4384d0u); RC_RETCHK(ebx, 0x4384d0u); RC_RETCHK(ebp, 0x4384d0u); RC_RETCHK(esi, 0x4384d0u); RC_RETCHK(edi, 0x4384d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4384f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1002);
  /* 4384f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4384f1 mov esi, ecx */ esi = ecx;
  /* 4384f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4384f8u); fi_6bd950(c); RC_CHECKRET(0x4384f8u, 0x6bd950u, 0x4384f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4384f8 mov dword ptr [esi], 0x8762d8 */ ST32((uint32_t)(esi), 0x8762d8u);
  /* 4384fe mov eax, esi */ eax = esi;
  /* 438500 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438501 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4384f0u); RC_RETCHK(ebx, 0x4384f0u); RC_RETCHK(ebp, 0x4384f0u); RC_RETCHK(esi, 0x4384f0u); RC_RETCHK(edi, 0x4384f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1003);
  /* 438510 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438511 mov esi, ecx */ esi = ecx;
  /* 438513 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438518u); fi_6bd950(c); RC_CHECKRET(0x438518u, 0x6bd950u, 0x438518u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438518 mov dword ptr [esi], 0x876318 */ ST32((uint32_t)(esi), 0x876318u);
  /* 43851e mov eax, esi */ eax = esi;
  /* 438520 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438521 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438510u); RC_RETCHK(ebx, 0x438510u); RC_RETCHK(ebp, 0x438510u); RC_RETCHK(esi, 0x438510u); RC_RETCHK(edi, 0x438510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1004);
  /* 438530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438531 mov esi, ecx */ esi = ecx;
  /* 438533 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438538u); fi_6bd950(c); RC_CHECKRET(0x438538u, 0x6bd950u, 0x438538u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438538 mov dword ptr [esi], 0x876358 */ ST32((uint32_t)(esi), 0x876358u);
  /* 43853e mov eax, esi */ eax = esi;
  /* 438540 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438541 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438530u); RC_RETCHK(ebx, 0x438530u); RC_RETCHK(ebp, 0x438530u); RC_RETCHK(esi, 0x438530u); RC_RETCHK(edi, 0x438530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1005);
  /* 438550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438551 mov esi, ecx */ esi = ecx;
  /* 438553 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438558u); fi_6bd950(c); RC_CHECKRET(0x438558u, 0x6bd950u, 0x438558u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438558 mov dword ptr [esi], 0x876398 */ ST32((uint32_t)(esi), 0x876398u);
  /* 43855e mov eax, esi */ eax = esi;
  /* 438560 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438561 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438550u); RC_RETCHK(ebx, 0x438550u); RC_RETCHK(ebp, 0x438550u); RC_RETCHK(esi, 0x438550u); RC_RETCHK(edi, 0x438550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1006);
  /* 438570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438571 mov esi, ecx */ esi = ecx;
  /* 438573 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438578u); fi_6bd950(c); RC_CHECKRET(0x438578u, 0x6bd950u, 0x438578u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438578 mov dword ptr [esi], 0x8763d8 */ ST32((uint32_t)(esi), 0x8763d8u);
  /* 43857e mov eax, esi */ eax = esi;
  /* 438580 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438581 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438570u); RC_RETCHK(ebx, 0x438570u); RC_RETCHK(ebp, 0x438570u); RC_RETCHK(esi, 0x438570u); RC_RETCHK(edi, 0x438570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1007);
  /* 438590 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438591 mov esi, ecx */ esi = ecx;
  /* 438593 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438598u); fi_6bd950(c); RC_CHECKRET(0x438598u, 0x6bd950u, 0x438598u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438598 mov dword ptr [esi], 0x876418 */ ST32((uint32_t)(esi), 0x876418u);
  /* 43859e mov eax, esi */ eax = esi;
  /* 4385a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4385a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438590u); RC_RETCHK(ebx, 0x438590u); RC_RETCHK(ebp, 0x438590u); RC_RETCHK(esi, 0x438590u); RC_RETCHK(edi, 0x438590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4385b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1008);
  /* 4385b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4385b1 mov esi, ecx */ esi = ecx;
  /* 4385b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4385b8u); fi_6bd950(c); RC_CHECKRET(0x4385b8u, 0x6bd950u, 0x4385b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4385b8 mov dword ptr [esi], 0x876458 */ ST32((uint32_t)(esi), 0x876458u);
  /* 4385be mov eax, esi */ eax = esi;
  /* 4385c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4385c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4385b0u); RC_RETCHK(ebx, 0x4385b0u); RC_RETCHK(ebp, 0x4385b0u); RC_RETCHK(esi, 0x4385b0u); RC_RETCHK(edi, 0x4385b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4385d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1009);
  /* 4385d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4385d1 mov esi, ecx */ esi = ecx;
  /* 4385d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4385d8u); fi_6bd950(c); RC_CHECKRET(0x4385d8u, 0x6bd950u, 0x4385d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4385d8 mov dword ptr [esi], 0x8764a0 */ ST32((uint32_t)(esi), 0x8764a0u);
  /* 4385de mov eax, esi */ eax = esi;
  /* 4385e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4385e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4385d0u); RC_RETCHK(ebx, 0x4385d0u); RC_RETCHK(ebp, 0x4385d0u); RC_RETCHK(esi, 0x4385d0u); RC_RETCHK(edi, 0x4385d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4385f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1010);
  /* 4385f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4385f1 mov esi, ecx */ esi = ecx;
  /* 4385f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4385f8u); fi_6bd950(c); RC_CHECKRET(0x4385f8u, 0x6bd950u, 0x4385f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4385f8 mov dword ptr [esi], 0x8764e0 */ ST32((uint32_t)(esi), 0x8764e0u);
  /* 4385fe mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438602 mov eax, esi */ eax = esi;
  /* 438604 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438605 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4385f0u); RC_RETCHK(ebx, 0x4385f0u); RC_RETCHK(ebp, 0x4385f0u); RC_RETCHK(esi, 0x4385f0u); RC_RETCHK(edi, 0x4385f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1011);
  /* 438610 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438611 mov esi, ecx */ esi = ecx;
  /* 438613 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438618u); fi_6bd950(c); RC_CHECKRET(0x438618u, 0x6bd950u, 0x438618u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438618 mov dword ptr [esi], 0x876520 */ ST32((uint32_t)(esi), 0x876520u);
  /* 43861e mov eax, esi */ eax = esi;
  /* 438620 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438621 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438610u); RC_RETCHK(ebx, 0x438610u); RC_RETCHK(ebp, 0x438610u); RC_RETCHK(esi, 0x438610u); RC_RETCHK(edi, 0x438610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1012);
  /* 438630 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438631 mov esi, ecx */ esi = ecx;
  /* 438633 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438638u); fi_6bd950(c); RC_CHECKRET(0x438638u, 0x6bd950u, 0x438638u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438638 mov dword ptr [esi], 0x876568 */ ST32((uint32_t)(esi), 0x876568u);
  /* 43863e mov eax, esi */ eax = esi;
  /* 438640 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438641 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438630u); RC_RETCHK(ebx, 0x438630u); RC_RETCHK(ebp, 0x438630u); RC_RETCHK(esi, 0x438630u); RC_RETCHK(edi, 0x438630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1013);
  /* 438650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438651 mov esi, ecx */ esi = ecx;
  /* 438653 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438658u); fi_6bd950(c); RC_CHECKRET(0x438658u, 0x6bd950u, 0x438658u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438658 mov dword ptr [esi], 0x8765a8 */ ST32((uint32_t)(esi), 0x8765a8u);
  /* 43865e mov eax, esi */ eax = esi;
  /* 438660 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438661 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438650u); RC_RETCHK(ebx, 0x438650u); RC_RETCHK(ebp, 0x438650u); RC_RETCHK(esi, 0x438650u); RC_RETCHK(edi, 0x438650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1014);
  /* 438670 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438671 mov esi, ecx */ esi = ecx;
  /* 438673 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438678u); fi_6bd950(c); RC_CHECKRET(0x438678u, 0x6bd950u, 0x438678u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438678 mov dword ptr [esi], 0x8765e8 */ ST32((uint32_t)(esi), 0x8765e8u);
  /* 43867e mov eax, esi */ eax = esi;
  /* 438680 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438681 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438670u); RC_RETCHK(ebx, 0x438670u); RC_RETCHK(ebp, 0x438670u); RC_RETCHK(esi, 0x438670u); RC_RETCHK(edi, 0x438670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1015);
  /* 438690 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438691 mov esi, ecx */ esi = ecx;
  /* 438693 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438698u); fi_6bd950(c); RC_CHECKRET(0x438698u, 0x6bd950u, 0x438698u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438698 mov dword ptr [esi], 0x876628 */ ST32((uint32_t)(esi), 0x876628u);
  /* 43869e mov eax, esi */ eax = esi;
  /* 4386a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4386a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438690u); RC_RETCHK(ebx, 0x438690u); RC_RETCHK(ebp, 0x438690u); RC_RETCHK(esi, 0x438690u); RC_RETCHK(edi, 0x438690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4386b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1016);
  /* 4386b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4386b1 mov esi, ecx */ esi = ecx;
  /* 4386b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4386b8u); fi_6bd950(c); RC_CHECKRET(0x4386b8u, 0x6bd950u, 0x4386b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4386b8 mov dword ptr [esi], 0x876668 */ ST32((uint32_t)(esi), 0x876668u);
  /* 4386be mov eax, esi */ eax = esi;
  /* 4386c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4386c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4386b0u); RC_RETCHK(ebx, 0x4386b0u); RC_RETCHK(ebp, 0x4386b0u); RC_RETCHK(esi, 0x4386b0u); RC_RETCHK(edi, 0x4386b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4386d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1017);
  /* 4386d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4386d1 mov esi, ecx */ esi = ecx;
  /* 4386d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4386d8u); fi_6bd950(c); RC_CHECKRET(0x4386d8u, 0x6bd950u, 0x4386d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4386d8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4386da mov dword ptr [esi], 0x8766a8 */ ST32((uint32_t)(esi), 0x8766a8u);
  /* 4386e0 mov byte ptr [esi + 0x34], al */ ST8((uint32_t)(esi + 0x34u), (eax & 0xffu));
  /* 4386e3 mov byte ptr [esi + 0x35], al */ ST8((uint32_t)(esi + 0x35u), (eax & 0xffu));
  /* 4386e6 mov eax, esi */ eax = esi;
  /* 4386e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4386e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4386d0u); RC_RETCHK(ebx, 0x4386d0u); RC_RETCHK(ebp, 0x4386d0u); RC_RETCHK(esi, 0x4386d0u); RC_RETCHK(edi, 0x4386d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4386f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1018);
  /* 4386f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4386f1 mov esi, ecx */ esi = ecx;
  /* 4386f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4386f8u); fi_6bd950(c); RC_CHECKRET(0x4386f8u, 0x6bd950u, 0x4386f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4386f8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4386fa mov byte ptr [esi + 0x34], al */ ST8((uint32_t)(esi + 0x34u), (eax & 0xffu));
  /* 4386fd mov byte ptr [esi + 0x35], al */ ST8((uint32_t)(esi + 0x35u), (eax & 0xffu));
  /* 438700 mov dword ptr [esi], 0x8766e8 */ ST32((uint32_t)(esi), 0x8766e8u);
  /* 438706 mov eax, esi */ eax = esi;
  /* 438708 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438709 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4386f0u); RC_RETCHK(ebx, 0x4386f0u); RC_RETCHK(ebp, 0x4386f0u); RC_RETCHK(esi, 0x4386f0u); RC_RETCHK(edi, 0x4386f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1019);
  /* 438710 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438711 mov esi, ecx */ esi = ecx;
  /* 438713 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438718u); fi_6bd950(c); RC_CHECKRET(0x438718u, 0x6bd950u, 0x438718u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438718 mov dword ptr [esi], 0x876728 */ ST32((uint32_t)(esi), 0x876728u);
  /* 43871e mov eax, esi */ eax = esi;
  /* 438720 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438721 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438710u); RC_RETCHK(ebx, 0x438710u); RC_RETCHK(ebp, 0x438710u); RC_RETCHK(esi, 0x438710u); RC_RETCHK(edi, 0x438710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1020);
  /* 438730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438731 mov esi, ecx */ esi = ecx;
  /* 438733 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438738u); fi_6bd950(c); RC_CHECKRET(0x438738u, 0x6bd950u, 0x438738u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438738 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43873a mov byte ptr [esi + 0x34], al */ ST8((uint32_t)(esi + 0x34u), (eax & 0xffu));
  /* 43873d mov byte ptr [esi + 0x35], al */ ST8((uint32_t)(esi + 0x35u), (eax & 0xffu));
  /* 438740 mov dword ptr [esi], 0x876768 */ ST32((uint32_t)(esi), 0x876768u);
  /* 438746 mov eax, esi */ eax = esi;
  /* 438748 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438749 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438730u); RC_RETCHK(ebx, 0x438730u); RC_RETCHK(ebp, 0x438730u); RC_RETCHK(esi, 0x438730u); RC_RETCHK(edi, 0x438730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1021);
  /* 438750 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438751 mov esi, ecx */ esi = ecx;
  /* 438753 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438758u); fi_6bd950(c); RC_CHECKRET(0x438758u, 0x6bd950u, 0x438758u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438758 mov dword ptr [esi], 0x8767a8 */ ST32((uint32_t)(esi), 0x8767a8u);
  /* 43875e mov eax, esi */ eax = esi;
  /* 438760 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438761 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438750u); RC_RETCHK(ebx, 0x438750u); RC_RETCHK(ebp, 0x438750u); RC_RETCHK(esi, 0x438750u); RC_RETCHK(edi, 0x438750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1022);
  /* 438770 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438771 mov esi, ecx */ esi = ecx;
  /* 438773 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438778u); fi_6bd950(c); RC_CHECKRET(0x438778u, 0x6bd950u, 0x438778u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438778 mov dword ptr [esi], 0x8767e8 */ ST32((uint32_t)(esi), 0x8767e8u);
  /* 43877e mov eax, esi */ eax = esi;
  /* 438780 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438781 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438770u); RC_RETCHK(ebx, 0x438770u); RC_RETCHK(ebp, 0x438770u); RC_RETCHK(esi, 0x438770u); RC_RETCHK(edi, 0x438770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1023);
  /* 438790 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438791 mov esi, ecx */ esi = ecx;
  /* 438793 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438798u); fi_6bd950(c); RC_CHECKRET(0x438798u, 0x6bd950u, 0x438798u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438798 mov dword ptr [esi], 0x876828 */ ST32((uint32_t)(esi), 0x876828u);
  /* 43879e mov eax, esi */ eax = esi;
  /* 4387a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4387a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438790u); RC_RETCHK(ebx, 0x438790u); RC_RETCHK(ebp, 0x438790u); RC_RETCHK(esi, 0x438790u); RC_RETCHK(edi, 0x438790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4387b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1024);
  /* 4387b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4387b1 mov esi, ecx */ esi = ecx;
  /* 4387b3 call 0x450aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2731)) { c->esp -= 4; ST32(c->esp, 0x4387b8u); f_450aa0(c); RC_CHECKRET(0x4387b8u, 0x450aa0u, 0x4387b8u); } else rc_native(c, 0x450aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4387b8 mov dword ptr [esi], 0x8768c8 */ ST32((uint32_t)(esi), 0x8768c8u);
  /* 4387be mov eax, esi */ eax = esi;
  /* 4387c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4387c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4387b0u); RC_RETCHK(ebx, 0x4387b0u); RC_RETCHK(ebp, 0x4387b0u); RC_RETCHK(esi, 0x4387b0u); RC_RETCHK(edi, 0x4387b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4387d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1025);
  /* 4387d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4387d1 mov esi, ecx */ esi = ecx;
  /* 4387d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4387d8u); fi_6bd950(c); RC_CHECKRET(0x4387d8u, 0x6bd950u, 0x4387d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4387d8 mov dword ptr [esi], 0x876988 */ ST32((uint32_t)(esi), 0x876988u);
  /* 4387de mov eax, esi */ eax = esi;
  /* 4387e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4387e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4387d0u); RC_RETCHK(ebx, 0x4387d0u); RC_RETCHK(ebp, 0x4387d0u); RC_RETCHK(esi, 0x4387d0u); RC_RETCHK(edi, 0x4387d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4387f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1026);
  /* 4387f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4387f1 mov esi, ecx */ esi = ecx;
  /* 4387f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4387f8u); fi_6bd950(c); RC_CHECKRET(0x4387f8u, 0x6bd950u, 0x4387f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4387f8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4387fc mov dword ptr [esi], 0x8769c8 */ ST32((uint32_t)(esi), 0x8769c8u);
  /* 438802 mov eax, esi */ eax = esi;
  /* 438804 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438805 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4387f0u); RC_RETCHK(ebx, 0x4387f0u); RC_RETCHK(ebp, 0x4387f0u); RC_RETCHK(esi, 0x4387f0u); RC_RETCHK(edi, 0x4387f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1027);
  /* 438810 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438811 mov esi, ecx */ esi = ecx;
  /* 438813 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438818u); fi_6bd950(c); RC_CHECKRET(0x438818u, 0x6bd950u, 0x438818u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438818 mov dword ptr [esi], 0x876a10 */ ST32((uint32_t)(esi), 0x876a10u);
  /* 43881e mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438822 mov eax, esi */ eax = esi;
  /* 438824 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438825 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438810u); RC_RETCHK(ebx, 0x438810u); RC_RETCHK(ebp, 0x438810u); RC_RETCHK(esi, 0x438810u); RC_RETCHK(edi, 0x438810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1028);
  /* 438830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438831 mov esi, ecx */ esi = ecx;
  /* 438833 call 0x450aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2731)) { c->esp -= 4; ST32(c->esp, 0x438838u); f_450aa0(c); RC_CHECKRET(0x438838u, 0x450aa0u, 0x438838u); } else rc_native(c, 0x450aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438838 mov dword ptr [esi], 0x876a50 */ ST32((uint32_t)(esi), 0x876a50u);
  /* 43883e mov eax, esi */ eax = esi;
  /* 438840 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438841 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438830u); RC_RETCHK(ebx, 0x438830u); RC_RETCHK(ebp, 0x438830u); RC_RETCHK(esi, 0x438830u); RC_RETCHK(edi, 0x438830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1029);
  /* 438850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438851 mov esi, ecx */ esi = ecx;
  /* 438853 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438858u); fi_6bd950(c); RC_CHECKRET(0x438858u, 0x6bd950u, 0x438858u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438858 mov dword ptr [esi], 0x876ab0 */ ST32((uint32_t)(esi), 0x876ab0u);
  /* 43885e mov eax, esi */ eax = esi;
  /* 438860 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438861 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438850u); RC_RETCHK(ebx, 0x438850u); RC_RETCHK(ebp, 0x438850u); RC_RETCHK(esi, 0x438850u); RC_RETCHK(edi, 0x438850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1030);
  /* 438870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438871 mov esi, ecx */ esi = ecx;
  /* 438873 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438878u); fi_6bd950(c); RC_CHECKRET(0x438878u, 0x6bd950u, 0x438878u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438878 mov dword ptr [esi], 0x876af0 */ ST32((uint32_t)(esi), 0x876af0u);
  /* 43887e mov eax, esi */ eax = esi;
  /* 438880 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438881 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438870u); RC_RETCHK(ebx, 0x438870u); RC_RETCHK(ebp, 0x438870u); RC_RETCHK(esi, 0x438870u); RC_RETCHK(edi, 0x438870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1031);
  /* 438890 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438891 mov esi, ecx */ esi = ecx;
  /* 438893 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438898u); fi_6bd950(c); RC_CHECKRET(0x438898u, 0x6bd950u, 0x438898u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438898 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43889a mov dword ptr [esi], 0x876b30 */ ST32((uint32_t)(esi), 0x876b30u);
  /* 4388a0 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 4388a3 mov byte ptr [esi + 0x31], al */ ST8((uint32_t)(esi + 0x31u), (eax & 0xffu));
  /* 4388a6 mov byte ptr [esi + 0x32], al */ ST8((uint32_t)(esi + 0x32u), (eax & 0xffu));
  /* 4388a9 mov byte ptr [esi + 0x33], al */ ST8((uint32_t)(esi + 0x33u), (eax & 0xffu));
  /* 4388ac mov byte ptr [esi + 0x34], al */ ST8((uint32_t)(esi + 0x34u), (eax & 0xffu));
  /* 4388af mov byte ptr [esi + 0x35], al */ ST8((uint32_t)(esi + 0x35u), (eax & 0xffu));
  /* 4388b2 mov eax, esi */ eax = esi;
  /* 4388b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4388b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438890u); RC_RETCHK(ebx, 0x438890u); RC_RETCHK(ebp, 0x438890u); RC_RETCHK(esi, 0x438890u); RC_RETCHK(edi, 0x438890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4388c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1032);
  /* 4388c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4388c1 mov esi, ecx */ esi = ecx;
  /* 4388c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4388c8u); fi_6bd950(c); RC_CHECKRET(0x4388c8u, 0x6bd950u, 0x4388c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4388c8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4388cc mov dword ptr [esi], 0x876b70 */ ST32((uint32_t)(esi), 0x876b70u);
  /* 4388d2 mov eax, esi */ eax = esi;
  /* 4388d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4388d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4388c0u); RC_RETCHK(ebx, 0x4388c0u); RC_RETCHK(ebp, 0x4388c0u); RC_RETCHK(esi, 0x4388c0u); RC_RETCHK(edi, 0x4388c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4388e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1033);
  /* 4388e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4388e1 mov esi, ecx */ esi = ecx;
  /* 4388e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4388e8u); fi_6bd950(c); RC_CHECKRET(0x4388e8u, 0x6bd950u, 0x4388e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4388e8 mov dword ptr [esi], 0x876bb8 */ ST32((uint32_t)(esi), 0x876bb8u);
  /* 4388ee mov eax, esi */ eax = esi;
  /* 4388f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4388f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4388e0u); RC_RETCHK(ebx, 0x4388e0u); RC_RETCHK(ebp, 0x4388e0u); RC_RETCHK(esi, 0x4388e0u); RC_RETCHK(edi, 0x4388e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1034);
  /* 438900 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438901 mov esi, ecx */ esi = ecx;
  /* 438903 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438908u); fi_6bd950(c); RC_CHECKRET(0x438908u, 0x6bd950u, 0x438908u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438908 mov dword ptr [esi], 0x876bf8 */ ST32((uint32_t)(esi), 0x876bf8u);
  /* 43890e mov eax, esi */ eax = esi;
  /* 438910 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438911 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438900u); RC_RETCHK(ebx, 0x438900u); RC_RETCHK(ebp, 0x438900u); RC_RETCHK(esi, 0x438900u); RC_RETCHK(edi, 0x438900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1035);
  /* 438920 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438921 mov esi, ecx */ esi = ecx;
  /* 438923 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438928u); fi_6bd950(c); RC_CHECKRET(0x438928u, 0x6bd950u, 0x438928u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438928 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43892c mov dword ptr [esi], 0x876c38 */ ST32((uint32_t)(esi), 0x876c38u);
  /* 438932 mov eax, esi */ eax = esi;
  /* 438934 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438935 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438920u); RC_RETCHK(ebx, 0x438920u); RC_RETCHK(ebp, 0x438920u); RC_RETCHK(esi, 0x438920u); RC_RETCHK(edi, 0x438920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1036);
  /* 438940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438941 mov esi, ecx */ esi = ecx;
  /* 438943 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438948u); fi_6bd950(c); RC_CHECKRET(0x438948u, 0x6bd950u, 0x438948u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438948 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43894c mov dword ptr [esi], 0x876c80 */ ST32((uint32_t)(esi), 0x876c80u);
  /* 438952 mov eax, esi */ eax = esi;
  /* 438954 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438955 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438940u); RC_RETCHK(ebx, 0x438940u); RC_RETCHK(ebp, 0x438940u); RC_RETCHK(esi, 0x438940u); RC_RETCHK(edi, 0x438940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1037);
  /* 438960 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438961 mov esi, ecx */ esi = ecx;
  /* 438963 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438968u); fi_6bd950(c); RC_CHECKRET(0x438968u, 0x6bd950u, 0x438968u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438968 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43896c mov dword ptr [esi], 0x876cc8 */ ST32((uint32_t)(esi), 0x876cc8u);
  /* 438972 mov eax, esi */ eax = esi;
  /* 438974 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438975 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438960u); RC_RETCHK(ebx, 0x438960u); RC_RETCHK(ebp, 0x438960u); RC_RETCHK(esi, 0x438960u); RC_RETCHK(edi, 0x438960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1038);
  /* 438980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438981 mov esi, ecx */ esi = ecx;
  /* 438983 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438988u); fi_6bd950(c); RC_CHECKRET(0x438988u, 0x6bd950u, 0x438988u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438988 mov dword ptr [esi], 0x876d10 */ ST32((uint32_t)(esi), 0x876d10u);
  /* 43898e mov eax, esi */ eax = esi;
  /* 438990 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438991 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438980u); RC_RETCHK(ebx, 0x438980u); RC_RETCHK(ebp, 0x438980u); RC_RETCHK(esi, 0x438980u); RC_RETCHK(edi, 0x438980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4389a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1039);
  /* 4389a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4389a1 mov esi, ecx */ esi = ecx;
  /* 4389a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4389a8u); fi_6bd950(c); RC_CHECKRET(0x4389a8u, 0x6bd950u, 0x4389a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4389a8 mov dword ptr [esi], 0x876d50 */ ST32((uint32_t)(esi), 0x876d50u);
  /* 4389ae mov eax, esi */ eax = esi;
  /* 4389b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4389b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4389a0u); RC_RETCHK(ebx, 0x4389a0u); RC_RETCHK(ebp, 0x4389a0u); RC_RETCHK(esi, 0x4389a0u); RC_RETCHK(edi, 0x4389a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4389c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1040);
  /* 4389c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4389c1 mov esi, ecx */ esi = ecx;
  /* 4389c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4389c8u); fi_6bd950(c); RC_CHECKRET(0x4389c8u, 0x6bd950u, 0x4389c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4389c8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4389cc mov dword ptr [esi], 0x876d90 */ ST32((uint32_t)(esi), 0x876d90u);
  /* 4389d2 mov eax, esi */ eax = esi;
  /* 4389d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4389d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4389c0u); RC_RETCHK(ebx, 0x4389c0u); RC_RETCHK(ebp, 0x4389c0u); RC_RETCHK(esi, 0x4389c0u); RC_RETCHK(edi, 0x4389c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4389e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1041);
  /* 4389e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4389e1 mov esi, ecx */ esi = ecx;
  /* 4389e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4389e8u); fi_6bd950(c); RC_CHECKRET(0x4389e8u, 0x6bd950u, 0x4389e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4389e8 mov dword ptr [esi], 0x876dd8 */ ST32((uint32_t)(esi), 0x876dd8u);
  /* 4389ee mov eax, esi */ eax = esi;
  /* 4389f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4389f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4389e0u); RC_RETCHK(ebx, 0x4389e0u); RC_RETCHK(ebp, 0x4389e0u); RC_RETCHK(esi, 0x4389e0u); RC_RETCHK(edi, 0x4389e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1042);
  /* 438a00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438a01 mov esi, ecx */ esi = ecx;
  /* 438a03 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438a08u); fi_6bd950(c); RC_CHECKRET(0x438a08u, 0x6bd950u, 0x438a08u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438a08 mov dword ptr [esi], 0x876e18 */ ST32((uint32_t)(esi), 0x876e18u);
  /* 438a0e mov eax, esi */ eax = esi;
  /* 438a10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438a11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438a00u); RC_RETCHK(ebx, 0x438a00u); RC_RETCHK(ebp, 0x438a00u); RC_RETCHK(esi, 0x438a00u); RC_RETCHK(edi, 0x438a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1043);
  /* 438a20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438a21 mov esi, ecx */ esi = ecx;
  /* 438a23 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438a28u); fi_6bd950(c); RC_CHECKRET(0x438a28u, 0x6bd950u, 0x438a28u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438a28 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438a2c mov dword ptr [esi], 0x876e58 */ ST32((uint32_t)(esi), 0x876e58u);
  /* 438a32 mov eax, esi */ eax = esi;
  /* 438a34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438a35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438a20u); RC_RETCHK(ebx, 0x438a20u); RC_RETCHK(ebp, 0x438a20u); RC_RETCHK(esi, 0x438a20u); RC_RETCHK(edi, 0x438a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1044);
  /* 438a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438a41 mov esi, ecx */ esi = ecx;
  /* 438a43 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438a48u); fi_6bd950(c); RC_CHECKRET(0x438a48u, 0x6bd950u, 0x438a48u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438a48 mov dword ptr [esi], 0x876ea0 */ ST32((uint32_t)(esi), 0x876ea0u);
  /* 438a4e mov eax, esi */ eax = esi;
  /* 438a50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438a51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438a40u); RC_RETCHK(ebx, 0x438a40u); RC_RETCHK(ebp, 0x438a40u); RC_RETCHK(esi, 0x438a40u); RC_RETCHK(edi, 0x438a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1045);
  /* 438a60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438a61 mov esi, ecx */ esi = ecx;
  /* 438a63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438a68u); fi_6bd950(c); RC_CHECKRET(0x438a68u, 0x6bd950u, 0x438a68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438a68 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438a6c mov dword ptr [esi], 0x876ee0 */ ST32((uint32_t)(esi), 0x876ee0u);
  /* 438a72 mov eax, esi */ eax = esi;
  /* 438a74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438a75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438a60u); RC_RETCHK(ebx, 0x438a60u); RC_RETCHK(ebp, 0x438a60u); RC_RETCHK(esi, 0x438a60u); RC_RETCHK(edi, 0x438a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1046);
  /* 438a80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438a81 mov esi, ecx */ esi = ecx;
  /* 438a83 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438a88u); fi_6bd950(c); RC_CHECKRET(0x438a88u, 0x6bd950u, 0x438a88u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438a88 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438a8c mov dword ptr [esi], 0x876f28 */ ST32((uint32_t)(esi), 0x876f28u);
  /* 438a92 mov eax, esi */ eax = esi;
  /* 438a94 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438a95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438a80u); RC_RETCHK(ebx, 0x438a80u); RC_RETCHK(ebp, 0x438a80u); RC_RETCHK(esi, 0x438a80u); RC_RETCHK(edi, 0x438a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1047);
  /* 438aa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438aa1 mov esi, ecx */ esi = ecx;
  /* 438aa3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438aa8u); fi_6bd950(c); RC_CHECKRET(0x438aa8u, 0x6bd950u, 0x438aa8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438aa8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438aac mov dword ptr [esi], 0x876f70 */ ST32((uint32_t)(esi), 0x876f70u);
  /* 438ab2 mov eax, esi */ eax = esi;
  /* 438ab4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438ab5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438aa0u); RC_RETCHK(ebx, 0x438aa0u); RC_RETCHK(ebp, 0x438aa0u); RC_RETCHK(esi, 0x438aa0u); RC_RETCHK(edi, 0x438aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1048);
  /* 438ac0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ac1 mov esi, ecx */ esi = ecx;
  /* 438ac3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438ac8u); fi_6bd950(c); RC_CHECKRET(0x438ac8u, 0x6bd950u, 0x438ac8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ac8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438acc mov dword ptr [esi], 0x876fb8 */ ST32((uint32_t)(esi), 0x876fb8u);
  /* 438ad2 mov eax, esi */ eax = esi;
  /* 438ad4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438ad5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ac0u); RC_RETCHK(ebx, 0x438ac0u); RC_RETCHK(ebp, 0x438ac0u); RC_RETCHK(esi, 0x438ac0u); RC_RETCHK(edi, 0x438ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1049);
  /* 438ae0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ae1 mov esi, ecx */ esi = ecx;
  /* 438ae3 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x438ae8u); fi_6bd8e0(c); RC_CHECKRET(0x438ae8u, 0x6bd8e0u, 0x438ae8u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ae8 mov dword ptr [esi], 0x877000 */ ST32((uint32_t)(esi), 0x877000u);
  /* 438aee mov eax, esi */ eax = esi;
  /* 438af0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438af1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ae0u); RC_RETCHK(ebx, 0x438ae0u); RC_RETCHK(ebp, 0x438ae0u); RC_RETCHK(esi, 0x438ae0u); RC_RETCHK(edi, 0x438ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1050);
  /* 438b00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438b01 mov esi, ecx */ esi = ecx;
  /* 438b03 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438b08u); fi_6bd950(c); RC_CHECKRET(0x438b08u, 0x6bd950u, 0x438b08u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438b08 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438b0c mov dword ptr [esi], 0x877038 */ ST32((uint32_t)(esi), 0x877038u);
  /* 438b12 mov eax, esi */ eax = esi;
  /* 438b14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438b15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438b00u); RC_RETCHK(ebx, 0x438b00u); RC_RETCHK(ebp, 0x438b00u); RC_RETCHK(esi, 0x438b00u); RC_RETCHK(edi, 0x438b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1051);
  /* 438b20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438b21 mov esi, ecx */ esi = ecx;
  /* 438b23 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438b28u); fi_6bd950(c); RC_CHECKRET(0x438b28u, 0x6bd950u, 0x438b28u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438b28 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438b2c mov dword ptr [esi], 0x877080 */ ST32((uint32_t)(esi), 0x877080u);
  /* 438b32 mov eax, esi */ eax = esi;
  /* 438b34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438b35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438b20u); RC_RETCHK(ebx, 0x438b20u); RC_RETCHK(ebp, 0x438b20u); RC_RETCHK(esi, 0x438b20u); RC_RETCHK(edi, 0x438b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1052);
  /* 438b40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438b41 mov esi, ecx */ esi = ecx;
  /* 438b43 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438b48u); fi_6bd950(c); RC_CHECKRET(0x438b48u, 0x6bd950u, 0x438b48u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438b48 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438b4c mov dword ptr [esi], 0x8770c8 */ ST32((uint32_t)(esi), 0x8770c8u);
  /* 438b52 mov eax, esi */ eax = esi;
  /* 438b54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438b55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438b40u); RC_RETCHK(ebx, 0x438b40u); RC_RETCHK(ebp, 0x438b40u); RC_RETCHK(esi, 0x438b40u); RC_RETCHK(edi, 0x438b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1053);
  /* 438b60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438b61 mov esi, ecx */ esi = ecx;
  /* 438b63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438b68u); fi_6bd950(c); RC_CHECKRET(0x438b68u, 0x6bd950u, 0x438b68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438b68 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438b6c mov dword ptr [esi], 0x877110 */ ST32((uint32_t)(esi), 0x877110u);
  /* 438b72 mov eax, esi */ eax = esi;
  /* 438b74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438b75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438b60u); RC_RETCHK(ebx, 0x438b60u); RC_RETCHK(ebp, 0x438b60u); RC_RETCHK(esi, 0x438b60u); RC_RETCHK(edi, 0x438b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1054);
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_438b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1055);
  /* 438b90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 438b92 push 0x8245cb */ { uint32_t v = 0x8245cbu; esp -= 4; ST32(esp, v); }
  /* 438b97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 438b9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 438b9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 438ba5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 438ba6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ba7 mov esi, ecx */ esi = ecx;
  /* 438ba9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 438bad lea ecx, [esi + 0x7c] */ ecx = (uint32_t)(esi + 0x7cu);
  /* 438bb0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 438bb8 call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x438bbdu); f_52ee00(c); RC_CHECKRET(0x438bbdu, 0x52ee00u, 0x438bbdu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 438bbd lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 438bc0 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 438bc8 call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x438bcdu); f_52ee00(c); RC_CHECKRET(0x438bcdu, 0x52ee00u, 0x438bcdu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 438bcd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 438bd1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438bd2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 438bd9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 438bdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x438b90u); RC_RETCHK(ebp, 0x438b90u); RC_RETCHK(esi, 0x438b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_438be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1056);
  /* 438be0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438be1 mov esi, ecx */ esi = ecx;
  /* 438be3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438be8u); fi_6bd950(c); RC_CHECKRET(0x438be8u, 0x6bd950u, 0x438be8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438be8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 438bea mov dword ptr [esi], 0x877158 */ ST32((uint32_t)(esi), 0x877158u);
  /* 438bf0 mov byte ptr [esi + 0x80], al */ ST8((uint32_t)(esi + 0x80u), (eax & 0xffu));
  /* 438bf6 mov byte ptr [esi + 0x81], al */ ST8((uint32_t)(esi + 0x81u), (eax & 0xffu));
  /* 438bfc mov byte ptr [esi + 0x82], al */ ST8((uint32_t)(esi + 0x82u), (eax & 0xffu));
  /* 438c02 mov byte ptr [esi + 0x83], al */ ST8((uint32_t)(esi + 0x83u), (eax & 0xffu));
  /* 438c08 mov byte ptr [esi + 0x84], al */ ST8((uint32_t)(esi + 0x84u), (eax & 0xffu));
  /* 438c0e mov eax, esi */ eax = esi;
  /* 438c10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438c11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438be0u); RC_RETCHK(ebx, 0x438be0u); RC_RETCHK(ebp, 0x438be0u); RC_RETCHK(esi, 0x438be0u); RC_RETCHK(edi, 0x438be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1057);
  /* 438c20 mov eax, ecx */ eax = ecx;
  /* 438c22 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 438c24 mov byte ptr [eax + 0x28], cl */ ST8((uint32_t)(eax + 0x28u), (ecx & 0xffu));
  /* 438c27 mov dword ptr [eax], 0x877158 */ ST32((uint32_t)(eax), 0x877158u);
  /* 438c2d mov byte ptr [eax + 0x80], cl */ ST8((uint32_t)(eax + 0x80u), (ecx & 0xffu));
  /* 438c33 mov byte ptr [eax + 0x81], cl */ ST8((uint32_t)(eax + 0x81u), (ecx & 0xffu));
  /* 438c39 mov byte ptr [eax + 0x82], cl */ ST8((uint32_t)(eax + 0x82u), (ecx & 0xffu));
  /* 438c3f mov byte ptr [eax + 0x83], cl */ ST8((uint32_t)(eax + 0x83u), (ecx & 0xffu));
  /* 438c45 mov byte ptr [eax + 0x84], cl */ ST8((uint32_t)(eax + 0x84u), (ecx & 0xffu));
  /* 438c4b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x438c20u); RC_RETCHK(ebx, 0x438c20u); RC_RETCHK(ebp, 0x438c20u); RC_RETCHK(esi, 0x438c20u); RC_RETCHK(edi, 0x438c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_438c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1058);
  /* 438c50 mov eax, 0xa4 */ eax = 0xa4u;
  /* 438c55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x438c50u); RC_RETCHK(edx, 0x438c50u); RC_RETCHK(ebx, 0x438c50u); RC_RETCHK(ebp, 0x438c50u); RC_RETCHK(esi, 0x438c50u); RC_RETCHK(edi, 0x438c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_438c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1059);
  /* 438c60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438c61 mov esi, ecx */ esi = ecx;
  /* 438c63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438c68u); fi_6bd950(c); RC_CHECKRET(0x438c68u, 0x6bd950u, 0x438c68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438c68 mov dword ptr [esi], 0x8771a0 */ ST32((uint32_t)(esi), 0x8771a0u);
  /* 438c6e mov eax, esi */ eax = esi;
  /* 438c70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438c71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438c60u); RC_RETCHK(ebx, 0x438c60u); RC_RETCHK(ebp, 0x438c60u); RC_RETCHK(esi, 0x438c60u); RC_RETCHK(edi, 0x438c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1060);
  /* 438c80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438c81 mov esi, ecx */ esi = ecx;
  /* 438c83 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x438c88u); fi_6bd8e0(c); RC_CHECKRET(0x438c88u, 0x6bd8e0u, 0x438c88u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438c88 mov dword ptr [esi], 0x8771e0 */ ST32((uint32_t)(esi), 0x8771e0u);
  /* 438c8e mov eax, esi */ eax = esi;
  /* 438c90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438c91 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438c80u); RC_RETCHK(ebx, 0x438c80u); RC_RETCHK(ebp, 0x438c80u); RC_RETCHK(esi, 0x438c80u); RC_RETCHK(edi, 0x438c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1061);
  /* 438ca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ca1 mov esi, ecx */ esi = ecx;
  /* 438ca3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438ca8u); fi_6bd950(c); RC_CHECKRET(0x438ca8u, 0x6bd950u, 0x438ca8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ca8 mov dword ptr [esi], 0x877218 */ ST32((uint32_t)(esi), 0x877218u);
  /* 438cae mov eax, esi */ eax = esi;
  /* 438cb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438cb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ca0u); RC_RETCHK(ebx, 0x438ca0u); RC_RETCHK(ebp, 0x438ca0u); RC_RETCHK(esi, 0x438ca0u); RC_RETCHK(edi, 0x438ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1062);
  /* 438cc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438cc1 mov esi, ecx */ esi = ecx;
  /* 438cc3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438cc8u); fi_6bd950(c); RC_CHECKRET(0x438cc8u, 0x6bd950u, 0x438cc8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438cc8 mov dword ptr [esi], 0x877258 */ ST32((uint32_t)(esi), 0x877258u);
  /* 438cce mov byte ptr [esi + 0x34], 0 */ ST8((uint32_t)(esi + 0x34u), 0x0u);
  /* 438cd2 mov eax, esi */ eax = esi;
  /* 438cd4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438cd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438cc0u); RC_RETCHK(ebx, 0x438cc0u); RC_RETCHK(ebp, 0x438cc0u); RC_RETCHK(esi, 0x438cc0u); RC_RETCHK(edi, 0x438cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1063);
  /* 438ce0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ce1 mov esi, ecx */ esi = ecx;
  /* 438ce3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438ce8u); fi_6bd950(c); RC_CHECKRET(0x438ce8u, 0x6bd950u, 0x438ce8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ce8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438cec mov dword ptr [esi], 0x877298 */ ST32((uint32_t)(esi), 0x877298u);
  /* 438cf2 mov eax, esi */ eax = esi;
  /* 438cf4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438cf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ce0u); RC_RETCHK(ebx, 0x438ce0u); RC_RETCHK(ebp, 0x438ce0u); RC_RETCHK(esi, 0x438ce0u); RC_RETCHK(edi, 0x438ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1064);
  /* 438d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 438d02 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 438d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 438d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 438d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 438d15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 438d16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438d17 mov esi, ecx */ esi = ecx;
  /* 438d19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 438d1d call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438d22u); fi_6bd950(c); RC_CHECKRET(0x438d22u, 0x6bd950u, 0x438d22u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438d22 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 438d24 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 438d27 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 438d2a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 438d2e mov dword ptr [esi], 0x8772e0 */ ST32((uint32_t)(esi), 0x8772e0u);
  /* 438d34 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x438d39u); fi_50db50(c); RC_CHECKRET(0x438d39u, 0x50db50u, 0x438d39u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 438d39 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 438d3d mov eax, esi */ eax = esi;
  /* 438d3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438d40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 438d47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 438d4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438d00u); RC_RETCHK(ebx, 0x438d00u); RC_RETCHK(ebp, 0x438d00u); RC_RETCHK(esi, 0x438d00u); RC_RETCHK(edi, 0x438d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1065);
  /* 438d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 438d52 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 438d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 438d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 438d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 438d65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 438d66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438d67 mov esi, ecx */ esi = ecx;
  /* 438d69 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 438d6b mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 438d6e mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 438d72 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 438d75 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 438d78 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 438d7c mov dword ptr [esi], 0x8772e0 */ ST32((uint32_t)(esi), 0x8772e0u);
  /* 438d82 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x438d87u); fi_50db50(c); RC_CHECKRET(0x438d87u, 0x50db50u, 0x438d87u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 438d87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 438d8b mov eax, esi */ eax = esi;
  /* 438d8d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438d8e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 438d95 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 438d98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x438d50u); RC_RETCHK(ebx, 0x438d50u); RC_RETCHK(ebp, 0x438d50u); RC_RETCHK(esi, 0x438d50u); RC_RETCHK(edi, 0x438d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1066);
  /* 438da0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438da1 mov esi, ecx */ esi = ecx;
  /* 438da3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438da8u); fi_6bd950(c); RC_CHECKRET(0x438da8u, 0x6bd950u, 0x438da8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438da8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438dac mov dword ptr [esi], 0x877330 */ ST32((uint32_t)(esi), 0x877330u);
  /* 438db2 mov eax, esi */ eax = esi;
  /* 438db4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438db5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438da0u); RC_RETCHK(ebx, 0x438da0u); RC_RETCHK(ebp, 0x438da0u); RC_RETCHK(esi, 0x438da0u); RC_RETCHK(edi, 0x438da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1067);
  /* 438dc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438dc1 mov esi, ecx */ esi = ecx;
  /* 438dc3 call 0x462d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3189)) { c->esp -= 4; ST32(c->esp, 0x438dc8u); f_462d80(c); RC_CHECKRET(0x438dc8u, 0x462d80u, 0x438dc8u); } else rc_native(c, 0x462d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438dc8 mov dword ptr [esi], 0x877378 */ ST32((uint32_t)(esi), 0x877378u);
  /* 438dce mov eax, esi */ eax = esi;
  /* 438dd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438dd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438dc0u); RC_RETCHK(ebx, 0x438dc0u); RC_RETCHK(ebp, 0x438dc0u); RC_RETCHK(esi, 0x438dc0u); RC_RETCHK(edi, 0x438dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1068);
  /* 438de0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438de1 mov esi, ecx */ esi = ecx;
  /* 438de3 call 0x450aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2731)) { c->esp -= 4; ST32(c->esp, 0x438de8u); f_450aa0(c); RC_CHECKRET(0x438de8u, 0x450aa0u, 0x438de8u); } else rc_native(c, 0x450aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438de8 mov dword ptr [esi], 0x8773d8 */ ST32((uint32_t)(esi), 0x8773d8u);
  /* 438dee mov eax, esi */ eax = esi;
  /* 438df0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438df1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438de0u); RC_RETCHK(ebx, 0x438de0u); RC_RETCHK(ebp, 0x438de0u); RC_RETCHK(esi, 0x438de0u); RC_RETCHK(edi, 0x438de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1069);
  /* 438e00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438e01 mov esi, ecx */ esi = ecx;
  /* 438e03 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438e08u); fi_6bd950(c); RC_CHECKRET(0x438e08u, 0x6bd950u, 0x438e08u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438e08 mov dword ptr [esi], 0x877438 */ ST32((uint32_t)(esi), 0x877438u);
  /* 438e0e mov eax, esi */ eax = esi;
  /* 438e10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438e11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438e00u); RC_RETCHK(ebx, 0x438e00u); RC_RETCHK(ebp, 0x438e00u); RC_RETCHK(esi, 0x438e00u); RC_RETCHK(edi, 0x438e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1070);
  /* 438e20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438e21 mov esi, ecx */ esi = ecx;
  /* 438e23 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438e28u); fi_6bd950(c); RC_CHECKRET(0x438e28u, 0x6bd950u, 0x438e28u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438e28 mov dword ptr [esi], 0x877478 */ ST32((uint32_t)(esi), 0x877478u);
  /* 438e2e mov byte ptr [esi + 0x58], 0 */ ST8((uint32_t)(esi + 0x58u), 0x0u);
  /* 438e32 mov eax, esi */ eax = esi;
  /* 438e34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438e35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438e20u); RC_RETCHK(ebx, 0x438e20u); RC_RETCHK(ebp, 0x438e20u); RC_RETCHK(esi, 0x438e20u); RC_RETCHK(edi, 0x438e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1071);
  /* 438e40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438e41 mov esi, ecx */ esi = ecx;
  /* 438e43 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x438e48u); fi_6bd8e0(c); RC_CHECKRET(0x438e48u, 0x6bd8e0u, 0x438e48u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438e48 mov dword ptr [esi], 0x8774f8 */ ST32((uint32_t)(esi), 0x8774f8u);
  /* 438e4e mov eax, esi */ eax = esi;
  /* 438e50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438e51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438e40u); RC_RETCHK(ebx, 0x438e40u); RC_RETCHK(ebp, 0x438e40u); RC_RETCHK(esi, 0x438e40u); RC_RETCHK(edi, 0x438e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1072);
  /* 438e60 mov eax, 0x4b */ eax = 0x4bu;
  /* 438e65 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x438e60u); RC_RETCHK(edx, 0x438e60u); RC_RETCHK(ebx, 0x438e60u); RC_RETCHK(ebp, 0x438e60u); RC_RETCHK(esi, 0x438e60u); RC_RETCHK(edi, 0x438e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_438e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1073);
  /* 438e70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 438e74 mov ecx, dword ptr [0x958408] */ ecx = LD32((uint32_t)(0x958408u));
  /* 438e7a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 438e7c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x438e70u); RC_RETCHK(ebx, 0x438e70u); RC_RETCHK(ebp, 0x438e70u); RC_RETCHK(esi, 0x438e70u); RC_RETCHK(edi, 0x438e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_438e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1074);
  /* 438e80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438e81 mov esi, ecx */ esi = ecx;
  /* 438e83 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x438e88u); fi_6bd8e0(c); RC_CHECKRET(0x438e88u, 0x6bd8e0u, 0x438e88u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438e88 mov dword ptr [esi], 0x877534 */ ST32((uint32_t)(esi), 0x877534u);
  /* 438e8e mov eax, esi */ eax = esi;
  /* 438e90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438e91 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438e80u); RC_RETCHK(ebx, 0x438e80u); RC_RETCHK(ebp, 0x438e80u); RC_RETCHK(esi, 0x438e80u); RC_RETCHK(edi, 0x438e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1075);
  /* 438ea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ea1 mov esi, ecx */ esi = ecx;
  /* 438ea3 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x438ea8u); fi_6bd8e0(c); RC_CHECKRET(0x438ea8u, 0x6bd8e0u, 0x438ea8u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ea8 mov dword ptr [esi], 0x877570 */ ST32((uint32_t)(esi), 0x877570u);
  /* 438eae mov eax, esi */ eax = esi;
  /* 438eb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438eb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ea0u); RC_RETCHK(ebx, 0x438ea0u); RC_RETCHK(ebp, 0x438ea0u); RC_RETCHK(esi, 0x438ea0u); RC_RETCHK(edi, 0x438ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1076);
  /* 438ec0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 438ec2 call 0x45d2f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3051)) { c->esp -= 4; ST32(c->esp, 0x438ec7u); f_45d2f0(c); RC_CHECKRET(0x438ec7u, 0x45d2f0u, 0x438ec7u); } else rc_native(c, 0x45d2f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 438ec7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x438ec0u); RC_RETCHK(edi, 0x438ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_438ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1077);
  /* 438ed0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ed1 mov esi, ecx */ esi = ecx;
  /* 438ed3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438ed8u); fi_6bd950(c); RC_CHECKRET(0x438ed8u, 0x6bd950u, 0x438ed8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ed8 mov dword ptr [esi], 0x8775b0 */ ST32((uint32_t)(esi), 0x8775b0u);
  /* 438ede mov eax, esi */ eax = esi;
  /* 438ee0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438ee1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ed0u); RC_RETCHK(ebx, 0x438ed0u); RC_RETCHK(ebp, 0x438ed0u); RC_RETCHK(esi, 0x438ed0u); RC_RETCHK(edi, 0x438ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1078);
  /* 438ef0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ef1 mov esi, ecx */ esi = ecx;
  /* 438ef3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438ef8u); fi_6bd950(c); RC_CHECKRET(0x438ef8u, 0x6bd950u, 0x438ef8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ef8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438efc mov dword ptr [esi], 0x8775f0 */ ST32((uint32_t)(esi), 0x8775f0u);
  /* 438f02 mov eax, esi */ eax = esi;
  /* 438f04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438f05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ef0u); RC_RETCHK(ebx, 0x438ef0u); RC_RETCHK(ebp, 0x438ef0u); RC_RETCHK(esi, 0x438ef0u); RC_RETCHK(edi, 0x438ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1079);
  /* 438f10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438f11 mov esi, ecx */ esi = ecx;
  /* 438f13 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438f18u); fi_6bd950(c); RC_CHECKRET(0x438f18u, 0x6bd950u, 0x438f18u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438f18 mov dword ptr [esi], 0x877638 */ ST32((uint32_t)(esi), 0x877638u);
  /* 438f1e mov eax, esi */ eax = esi;
  /* 438f20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438f21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438f10u); RC_RETCHK(ebx, 0x438f10u); RC_RETCHK(ebp, 0x438f10u); RC_RETCHK(esi, 0x438f10u); RC_RETCHK(edi, 0x438f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1080);
  /* 438f30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438f31 mov esi, ecx */ esi = ecx;
  /* 438f33 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438f38u); fi_6bd950(c); RC_CHECKRET(0x438f38u, 0x6bd950u, 0x438f38u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438f38 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438f3c mov dword ptr [esi], 0x877678 */ ST32((uint32_t)(esi), 0x877678u);
  /* 438f42 mov eax, esi */ eax = esi;
  /* 438f44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438f45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438f30u); RC_RETCHK(ebx, 0x438f30u); RC_RETCHK(ebp, 0x438f30u); RC_RETCHK(esi, 0x438f30u); RC_RETCHK(edi, 0x438f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1081);
  /* 438f50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438f51 mov esi, ecx */ esi = ecx;
  /* 438f53 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438f58u); fi_6bd950(c); RC_CHECKRET(0x438f58u, 0x6bd950u, 0x438f58u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438f58 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438f5c mov dword ptr [esi], 0x8776c8 */ ST32((uint32_t)(esi), 0x8776c8u);
  /* 438f62 mov eax, esi */ eax = esi;
  /* 438f64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438f65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438f50u); RC_RETCHK(ebx, 0x438f50u); RC_RETCHK(ebp, 0x438f50u); RC_RETCHK(esi, 0x438f50u); RC_RETCHK(edi, 0x438f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1082);
  /* 438f70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438f71 mov esi, ecx */ esi = ecx;
  /* 438f73 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438f78u); fi_6bd950(c); RC_CHECKRET(0x438f78u, 0x6bd950u, 0x438f78u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438f78 mov dword ptr [esi], 0x877718 */ ST32((uint32_t)(esi), 0x877718u);
  /* 438f7e mov eax, esi */ eax = esi;
  /* 438f80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438f81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438f70u); RC_RETCHK(ebx, 0x438f70u); RC_RETCHK(ebp, 0x438f70u); RC_RETCHK(esi, 0x438f70u); RC_RETCHK(edi, 0x438f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1083);
  /* 438f90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438f91 mov esi, ecx */ esi = ecx;
  /* 438f93 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438f98u); fi_6bd950(c); RC_CHECKRET(0x438f98u, 0x6bd950u, 0x438f98u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438f98 mov dword ptr [esi], 0x877758 */ ST32((uint32_t)(esi), 0x877758u);
  /* 438f9e mov eax, esi */ eax = esi;
  /* 438fa0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438fa1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438f90u); RC_RETCHK(ebx, 0x438f90u); RC_RETCHK(ebp, 0x438f90u); RC_RETCHK(esi, 0x438f90u); RC_RETCHK(edi, 0x438f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1084);
  /* 438fb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438fb1 mov esi, ecx */ esi = ecx;
  /* 438fb3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438fb8u); fi_6bd950(c); RC_CHECKRET(0x438fb8u, 0x6bd950u, 0x438fb8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438fb8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 438fba mov dword ptr [esi], 0x8777c0 */ ST32((uint32_t)(esi), 0x8777c0u);
  /* 438fc0 mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 438fc3 mov byte ptr [esi + 0x3d], al */ ST8((uint32_t)(esi + 0x3du), (eax & 0xffu));
  /* 438fc6 mov eax, esi */ eax = esi;
  /* 438fc8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438fc9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438fb0u); RC_RETCHK(ebx, 0x438fb0u); RC_RETCHK(ebp, 0x438fb0u); RC_RETCHK(esi, 0x438fb0u); RC_RETCHK(edi, 0x438fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1085);
  /* 438fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438fd1 mov esi, ecx */ esi = ecx;
  /* 438fd3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438fd8u); fi_6bd950(c); RC_CHECKRET(0x438fd8u, 0x6bd950u, 0x438fd8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438fd8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438fdc mov dword ptr [esi], 0x877828 */ ST32((uint32_t)(esi), 0x877828u);
  /* 438fe2 mov eax, esi */ eax = esi;
  /* 438fe4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 438fe5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438fd0u); RC_RETCHK(ebx, 0x438fd0u); RC_RETCHK(ebp, 0x438fd0u); RC_RETCHK(esi, 0x438fd0u); RC_RETCHK(edi, 0x438fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_438ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1086);
  /* 438ff0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 438ff1 mov esi, ecx */ esi = ecx;
  /* 438ff3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x438ff8u); fi_6bd950(c); RC_CHECKRET(0x438ff8u, 0x6bd950u, 0x438ff8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 438ff8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 438ffc mov dword ptr [esi], 0x877870 */ ST32((uint32_t)(esi), 0x877870u);
  /* 439002 mov eax, esi */ eax = esi;
  /* 439004 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439005 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x438ff0u); RC_RETCHK(ebx, 0x438ff0u); RC_RETCHK(ebp, 0x438ff0u); RC_RETCHK(esi, 0x438ff0u); RC_RETCHK(edi, 0x438ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1087);
  /* 439010 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439011 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 439015 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439016 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 43901a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43901b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43901c mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 439024 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x439029u); f_6bd600(c); RC_CHECKRET(0x439029u, 0x6bd600u, 0x439029u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 439029 mov eax, esi */ eax = esi;
  /* 43902b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43902c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 43902d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x439010u); RC_RETCHK(ebp, 0x439010u); RC_RETCHK(esi, 0x439010u); RC_RETCHK(edi, 0x439010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_439030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1088);
  /* 439030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439031 mov esi, ecx */ esi = ecx;
  /* 439033 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439038u); fi_6bd950(c); RC_CHECKRET(0x439038u, 0x6bd950u, 0x439038u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439038 mov dword ptr [esi], 0x8778b8 */ ST32((uint32_t)(esi), 0x8778b8u);
  /* 43903e mov eax, esi */ eax = esi;
  /* 439040 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439041 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439030u); RC_RETCHK(ebx, 0x439030u); RC_RETCHK(ebp, 0x439030u); RC_RETCHK(esi, 0x439030u); RC_RETCHK(edi, 0x439030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1089);
  /* 439050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439051 mov esi, ecx */ esi = ecx;
  /* 439053 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439058u); fi_6bd950(c); RC_CHECKRET(0x439058u, 0x6bd950u, 0x439058u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439058 mov dword ptr [esi], 0x8778f8 */ ST32((uint32_t)(esi), 0x8778f8u);
  /* 43905e mov eax, esi */ eax = esi;
  /* 439060 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439061 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439050u); RC_RETCHK(ebx, 0x439050u); RC_RETCHK(ebp, 0x439050u); RC_RETCHK(esi, 0x439050u); RC_RETCHK(edi, 0x439050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1090);
  /* 439070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439071 mov esi, ecx */ esi = ecx;
  /* 439073 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439078u); fi_6bd950(c); RC_CHECKRET(0x439078u, 0x6bd950u, 0x439078u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439078 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43907c mov dword ptr [esi], 0x877938 */ ST32((uint32_t)(esi), 0x877938u);
  /* 439082 mov eax, esi */ eax = esi;
  /* 439084 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439085 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439070u); RC_RETCHK(ebx, 0x439070u); RC_RETCHK(ebp, 0x439070u); RC_RETCHK(esi, 0x439070u); RC_RETCHK(edi, 0x439070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1091);
  /* 439090 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439091 mov esi, ecx */ esi = ecx;
  /* 439093 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439098u); fi_6bd950(c); RC_CHECKRET(0x439098u, 0x6bd950u, 0x439098u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439098 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43909a mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43909d mov dword ptr [esi], 0x877980 */ ST32((uint32_t)(esi), 0x877980u);
  /* 4390a3 mov byte ptr [esi + 0x34], al */ ST8((uint32_t)(esi + 0x34u), (eax & 0xffu));
  /* 4390a6 mov eax, esi */ eax = esi;
  /* 4390a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4390a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439090u); RC_RETCHK(ebx, 0x439090u); RC_RETCHK(ebp, 0x439090u); RC_RETCHK(esi, 0x439090u); RC_RETCHK(edi, 0x439090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4390b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1092);
  /* 4390b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4390b1 mov esi, ecx */ esi = ecx;
  /* 4390b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4390b8u); fi_6bd950(c); RC_CHECKRET(0x4390b8u, 0x6bd950u, 0x4390b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4390b8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4390bc mov dword ptr [esi], 0x8779d0 */ ST32((uint32_t)(esi), 0x8779d0u);
  /* 4390c2 mov eax, esi */ eax = esi;
  /* 4390c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4390c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4390b0u); RC_RETCHK(ebx, 0x4390b0u); RC_RETCHK(ebp, 0x4390b0u); RC_RETCHK(esi, 0x4390b0u); RC_RETCHK(edi, 0x4390b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4390d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1093);
  /* 4390d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4390d1 mov esi, ecx */ esi = ecx;
  /* 4390d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4390d8u); fi_6bd950(c); RC_CHECKRET(0x4390d8u, 0x6bd950u, 0x4390d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4390d8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4390da mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 4390dd mov dword ptr [esi], 0x877a18 */ ST32((uint32_t)(esi), 0x877a18u);
  /* 4390e3 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4390e6 mov eax, esi */ eax = esi;
  /* 4390e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4390e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4390d0u); RC_RETCHK(ebx, 0x4390d0u); RC_RETCHK(ebp, 0x4390d0u); RC_RETCHK(esi, 0x4390d0u); RC_RETCHK(edi, 0x4390d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4390f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1094);
  /* 4390f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4390f1 mov esi, ecx */ esi = ecx;
  /* 4390f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4390f8u); fi_6bd950(c); RC_CHECKRET(0x4390f8u, 0x6bd950u, 0x4390f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4390f8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4390fc mov dword ptr [esi], 0x877a60 */ ST32((uint32_t)(esi), 0x877a60u);
  /* 439102 mov eax, esi */ eax = esi;
  /* 439104 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439105 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4390f0u); RC_RETCHK(ebx, 0x4390f0u); RC_RETCHK(ebp, 0x4390f0u); RC_RETCHK(esi, 0x4390f0u); RC_RETCHK(edi, 0x4390f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1095);
  /* 439110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439111 mov esi, ecx */ esi = ecx;
  /* 439113 call 0x6bd8e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18391)) { c->esp -= 4; ST32(c->esp, 0x439118u); fi_6bd8e0(c); RC_CHECKRET(0x439118u, 0x6bd8e0u, 0x439118u); } else rc_native(c, 0x6bd8e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439118 mov dword ptr [esi], 0x877aa8 */ ST32((uint32_t)(esi), 0x877aa8u);
  /* 43911e mov eax, esi */ eax = esi;
  /* 439120 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439121 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439110u); RC_RETCHK(ebx, 0x439110u); RC_RETCHK(ebp, 0x439110u); RC_RETCHK(esi, 0x439110u); RC_RETCHK(edi, 0x439110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1096);
  /* 439130 mov eax, 0x1c */ eax = 0x1cu;
  /* 439135 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439130u); RC_RETCHK(edx, 0x439130u); RC_RETCHK(ebx, 0x439130u); RC_RETCHK(ebp, 0x439130u); RC_RETCHK(esi, 0x439130u); RC_RETCHK(edi, 0x439130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1097);
  /* 439140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439141 mov esi, ecx */ esi = ecx;
  /* 439143 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439148u); fi_6bd950(c); RC_CHECKRET(0x439148u, 0x6bd950u, 0x439148u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439148 mov dword ptr [esi], 0x877ae0 */ ST32((uint32_t)(esi), 0x877ae0u);
  /* 43914e mov eax, esi */ eax = esi;
  /* 439150 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439151 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439140u); RC_RETCHK(ebx, 0x439140u); RC_RETCHK(ebp, 0x439140u); RC_RETCHK(esi, 0x439140u); RC_RETCHK(edi, 0x439140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1098);
  /* 439160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439161 mov esi, ecx */ esi = ecx;
  /* 439163 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439168u); fi_6bd950(c); RC_CHECKRET(0x439168u, 0x6bd950u, 0x439168u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439168 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43916a mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43916d mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 439170 mov dword ptr [esi], 0x877b20 */ ST32((uint32_t)(esi), 0x877b20u);
  /* 439176 mov eax, esi */ eax = esi;
  /* 439178 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439179 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439160u); RC_RETCHK(ebx, 0x439160u); RC_RETCHK(ebp, 0x439160u); RC_RETCHK(esi, 0x439160u); RC_RETCHK(edi, 0x439160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1099);
  /* 439180 mov eax, 0x5c */ eax = 0x5cu;
  /* 439185 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439180u); RC_RETCHK(edx, 0x439180u); RC_RETCHK(ebx, 0x439180u); RC_RETCHK(ebp, 0x439180u); RC_RETCHK(esi, 0x439180u); RC_RETCHK(edi, 0x439180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

