#include "recomp.h"
#include "leaves.h"

void f_4436c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1980);
  /* 4436c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4436c2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4436c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4436cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4436ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4436d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4436d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4436d7 mov esi, ecx */ esi = ecx;
  /* 4436d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4436dd mov dword ptr [esi], 0x87dfe0 */ ST32((uint32_t)(esi), 0x87dfe0u);
  /* 4436e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4436e5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 4436ed call 0x72f7d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(21607)) { c->esp -= 4; ST32(c->esp, 0x4436f2u); f_72f7d0(c); RC_CHECKRET(0x4436f2u, 0x72f7d0u, 0x4436f2u); } else rc_native(c, 0x72f7d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4436f2 mov ecx, esi */ ecx = esi;
  /* 4436f4 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 4436fc call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x443701u); f_43fa00(c); RC_CHECKRET(0x443701u, 0x43fa00u, 0x443701u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443701 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443705 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443706 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44370d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443710 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4436c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1981);
  /* 443720 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443721 mov esi, ecx */ esi = ecx;
  /* 443723 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x443728u); f_6d6f20(c); RC_CHECKRET(0x443728u, 0x6d6f20u, 0x443728u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 443728 mov dword ptr [esi], 0x87e010 */ ST32((uint32_t)(esi), 0x87e010u);
  /* 44372e mov eax, esi */ eax = esi;
  /* 443730 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443731 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x443720u); RC_RETCHK(ebx, 0x443720u); RC_RETCHK(ebp, 0x443720u); RC_RETCHK(esi, 0x443720u); RC_RETCHK(edi, 0x443720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_443740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1982);
  /* 443740 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443741 mov esi, ecx */ esi = ecx;
  /* 443743 call 0x443760 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1983)) { c->esp -= 4; ST32(c->esp, 0x443748u); f_443760(c); RC_CHECKRET(0x443748u, 0x443760u, 0x443748u); } else rc_native(c, 0x443760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443748 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44374d je 0x44375a */ if (zf) { goto L_44375a; }
  /* 44374f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443751 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443752 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443757u); f_59dca0(c); RC_CHECKRET(0x443757u, 0x59dca0u, 0x443757u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443757 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44375a:
  /* 44375a mov eax, esi */ eax = esi;
  /* 44375c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44375d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1983);
  /* 443760 mov dword ptr [ecx], 0x87e010 */ ST32((uint32_t)(ecx), 0x87e010u);
  /* 443766 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_443770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1984);
  /* 443770 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443771 mov esi, ecx */ esi = ecx;
  /* 443773 call 0x6d7440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18931)) { c->esp -= 4; ST32(c->esp, 0x443778u); f_6d7440(c); RC_CHECKRET(0x443778u, 0x6d7440u, 0x443778u); } else rc_native(c, 0x6d7440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 443778 mov dword ptr [esi], 0x87e040 */ ST32((uint32_t)(esi), 0x87e040u);
  /* 44377e mov eax, esi */ eax = esi;
  /* 443780 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443781 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x443770u); RC_RETCHK(ebx, 0x443770u); RC_RETCHK(ebp, 0x443770u); RC_RETCHK(esi, 0x443770u); RC_RETCHK(edi, 0x443770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_443790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1985);
  /* 443790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443794 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443795 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443796 mov esi, ecx */ esi = ecx;
  /* 443798 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44379du); f_43f9b0(c); RC_CHECKRET(0x44379du, 0x43f9b0u, 0x44379du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44379d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44379f mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4437a2 mov byte ptr [esi + 0x44], al */ ST8((uint32_t)(esi + 0x44u), (eax & 0xffu));
  /* 4437a5 mov dword ptr [esi], 0x87e040 */ ST32((uint32_t)(esi), 0x87e040u);
  /* 4437ab mov eax, esi */ eax = esi;
  /* 4437ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4437ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443790u); RC_RETCHK(ebx, 0x443790u); RC_RETCHK(ebp, 0x443790u); RC_RETCHK(esi, 0x443790u); RC_RETCHK(edi, 0x443790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4437c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1986);
  /* 4437c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4437c1 mov esi, ecx */ esi = ecx;
  /* 4437c3 call 0x4437e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1987)) { c->esp -= 4; ST32(c->esp, 0x4437c8u); f_4437e0(c); RC_CHECKRET(0x4437c8u, 0x4437e0u, 0x4437c8u); } else rc_native(c, 0x4437e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4437c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4437cd je 0x4437da */ if (zf) { goto L_4437da; }
  /* 4437cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4437d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4437d2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4437d7u); f_59dca0(c); RC_CHECKRET(0x4437d7u, 0x59dca0u, 0x4437d7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4437d7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4437da:
  /* 4437da mov eax, esi */ eax = esi;
  /* 4437dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4437dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4437c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4437e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1987);
  /* 4437e0 mov dword ptr [ecx], 0x87e040 */ ST32((uint32_t)(ecx), 0x87e040u);
  /* 4437e6 jmp 0x4401f0 */ SYNC_OUT; rc_tail(c, 0x4401f0u); return;
}

void f_4437f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1988);
  /* 4437f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4437f2 push 0x82a4a8 */ { uint32_t v = 0x82a4a8u; esp -= 4; ST32(esp, v); }
  /* 4437f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4437fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4437fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443805 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443806 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443807 mov esi, ecx */ esi = ecx;
  /* 443809 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44380d call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x443812u); f_481180(c); RC_CHECKRET(0x443812u, 0x481180u, 0x443812u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 443812 lea ecx, [esi + 0x330] */ ecx = (uint32_t)(esi + 0x330u);
  /* 443818 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 443820 mov dword ptr [esi], 0x87e088 */ ST32((uint32_t)(esi), 0x87e088u);
  /* 443826 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44382bu); fi_50db50(c); RC_CHECKRET(0x44382bu, 0x50db50u, 0x44382bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44382b lea ecx, [esi + 0x334] */ ecx = (uint32_t)(esi + 0x334u);
  /* 443831 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x443836u); fi_50db50(c); RC_CHECKRET(0x443836u, 0x50db50u, 0x443836u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 443836 lea ecx, [esi + 0x350] */ ecx = (uint32_t)(esi + 0x350u);
  /* 44383c call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x443841u); fi_50db50(c); RC_CHECKRET(0x443841u, 0x50db50u, 0x443841u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 443841 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443845 mov eax, esi */ eax = esi;
  /* 443847 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443848 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44384f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443852 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4437f0u); RC_RETCHK(esi, 0x4437f0u); RC_RETCHK(edi, 0x4437f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1989);
  /* 443860 mov eax, 0x354 */ eax = 0x354u;
  /* 443865 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443860u); RC_RETCHK(edx, 0x443860u); RC_RETCHK(ebx, 0x443860u); RC_RETCHK(ebp, 0x443860u); RC_RETCHK(esi, 0x443860u); RC_RETCHK(edi, 0x443860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1990);
  /* 443870 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443872 push 0x82a4a8 */ { uint32_t v = 0x82a4a8u; esp -= 4; ST32(esp, v); }
  /* 443877 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44387d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44387e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443885 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443886 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44388a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44388b mov esi, ecx */ esi = ecx;
  /* 44388d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44388e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 443892 call 0x43fb70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1602)) { c->esp -= 4; ST32(c->esp, 0x443897u); f_43fb70(c); RC_CHECKRET(0x443897u, 0x43fb70u, 0x443897u); } else rc_native(c, 0x43fb70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 443897 lea ecx, [esi + 0x330] */ ecx = (uint32_t)(esi + 0x330u);
  /* 44389d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4438a5 mov dword ptr [esi], 0x87e088 */ ST32((uint32_t)(esi), 0x87e088u);
  /* 4438ab call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4438b0u); fi_50db50(c); RC_CHECKRET(0x4438b0u, 0x50db50u, 0x4438b0u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4438b0 lea ecx, [esi + 0x334] */ ecx = (uint32_t)(esi + 0x334u);
  /* 4438b6 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4438bbu); fi_50db50(c); RC_CHECKRET(0x4438bbu, 0x50db50u, 0x4438bbu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4438bb lea ecx, [esi + 0x350] */ ecx = (uint32_t)(esi + 0x350u);
  /* 4438c1 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4438c6u); fi_50db50(c); RC_CHECKRET(0x4438c6u, 0x50db50u, 0x4438c6u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4438c6 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4438ca mov eax, esi */ eax = esi;
  /* 4438cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4438cd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4438d4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4438d7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443870u); RC_RETCHK(esi, 0x443870u); RC_RETCHK(edi, 0x443870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4438e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1991);
  /* 4438e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4438e1 mov esi, ecx */ esi = ecx;
  /* 4438e3 call 0x443900 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1992)) { c->esp -= 4; ST32(c->esp, 0x4438e8u); f_443900(c); RC_CHECKRET(0x4438e8u, 0x443900u, 0x4438e8u); } else rc_native(c, 0x443900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4438e8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4438ed je 0x4438f8 */ if (zf) { goto L_4438f8; }
  /* 4438ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4438f0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4438f5u); f_82207c(c); RC_CHECKRET(0x4438f5u, 0x82207cu, 0x4438f5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4438f5;
L_4438f8:
  /* 4438f8 mov eax, esi */ eax = esi;
  /* 4438fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4438fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4438e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4438f5:
  /* 4438f5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4438f8;
}

void f_443900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1992);
  /* 443900 mov dword ptr [ecx], 0x87e088 */ ST32((uint32_t)(ecx), 0x87e088u);
  /* 443906 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_443910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1993);
  /* 443910 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443912 push 0x82a4cb */ { uint32_t v = 0x82a4cbu; esp -= 4; ST32(esp, v); }
  /* 443917 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44391d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44391e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443925 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443926 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443927 mov esi, ecx */ esi = ecx;
  /* 443929 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44392a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 44392e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443930 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 443938 call 0x6c4d40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18633)) { c->esp -= 4; ST32(c->esp, 0x44393du); f_6c4d40(c); RC_CHECKRET(0x44393du, 0x6c4d40u, 0x44393du); } else rc_native(c, 0x6c4d40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44393d mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 443940 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443942 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 44394a je 0x443973 */ if (zf) { goto L_443973; }
  /* 44394c mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 44394f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443951 je 0x443973 */ if (zf) { goto L_443973; }
  /* 443953 mov ecx, edi */ ecx = edi;
  /* 443955 mov dword ptr [edi + 0x14], 0 */ ST32((uint32_t)(edi + 0x14u), 0x0u);
  /* 44395c call 0x43e400 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1521)) { c->esp -= 4; ST32(c->esp, 0x443961u); f_43e400(c); RC_CHECKRET(0x443961u, 0x43e400u, 0x443961u); } else rc_native(c, 0x43e400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443961 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443963 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443964 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443969u); f_59dca0(c); RC_CHECKRET(0x443969u, 0x59dca0u, 0x443969u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443969 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44396c mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
L_443973:
  /* 443973 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 443977 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443978 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443979 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443980 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443983 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443910u); RC_RETCHK(edi, 0x443910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1994);
  /* 443990 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443991 mov esi, ecx */ esi = ecx;
  /* 443993 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 443996 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443998 je 0x4439e9 */ if (zf) { goto L_4439e9; }
  /* 44399a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 44399d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44399e xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4439a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439a2 jle 0x4439e8 */ if ((zf|(sf!=of))) { goto L_4439e8; }
  /* 4439a4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4439a5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_4439a6:
  /* 4439a6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4439a9 mov edi, dword ptr [eax + ebp*4] */ edi = LD32((uint32_t)(eax + ebp*4));
  /* 4439ac cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439ae lea ebx, [eax + ebp*4] */ ebx = (uint32_t)(eax + ebp*4);
  /* 4439b1 jl 0x4439c4 */ if ((sf!=of)) { goto L_4439c4; }
  /* 4439b3 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 4439b5 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4439b7 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439b9 jg 0x4439c4 */ if (!(zf|(sf!=of))) { goto L_4439c4; }
  /* 4439bb mov ecx, edi */ ecx = edi;
  /* 4439bd call 0x4ac1f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4851)) { c->esp -= 4; ST32(c->esp, 0x4439c2u); f_4ac1f0(c); RC_CHECKRET(0x4439c2u, 0x4ac1f0u, 0x4439c2u); } else rc_native(c, 0x4ac1f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4439c2 jmp 0x4439d8 */ goto L_4439d8;
L_4439c4:
  /* 4439c4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439c6 je 0x4439d8 */ if (zf) { goto L_4439d8; }
  /* 4439c8 mov ecx, edi */ ecx = edi;
  /* 4439ca call 0x43f2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1565)) { c->esp -= 4; ST32(c->esp, 0x4439cfu); f_43f2d0(c); RC_CHECKRET(0x4439cfu, 0x43f2d0u, 0x4439cfu); } else rc_native(c, 0x43f2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4439cf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4439d0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4439d5u); f_82207c(c); RC_CHECKRET(0x4439d5u, 0x82207cu, 0x4439d5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4439d5;
L_4439d8:
  /* 4439d8 mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 4439de mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4439e1 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4439e2 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439e4 jl 0x4439a6 */ if ((sf!=of)) { BARRIER; goto L_4439a6; }
  /* 4439e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4439e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_4439e8:
  /* 4439e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_4439e9:
  /* 4439e9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4439ec cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439ee jl 0x4439f8 */ if ((sf!=of)) { goto L_4439f8; }
  /* 4439f0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4439f2 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4439f4 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4439f6 jle 0x443a29 */ if ((zf|(sf!=of))) { goto L_443a29; }
L_4439f8:
  /* 4439f8 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4439fb shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4439fe cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a04 jbe 0x443a1e */ if ((cf|zf)) { goto L_443a1e; }
  /* 443a06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443a07 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443a0cu); f_82207c(c); RC_CHECKRET(0x443a0cu, 0x82207cu, 0x443a0cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443a0c;
L_443a1e:
  /* 443a1e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443a20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443a21 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443a26u); f_59dca0(c); RC_CHECKRET(0x443a26u, 0x59dca0u, 0x443a26u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443a26 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_443a29:
  /* 443a29 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443a2b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443a2e mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443a31 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443a34 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443a36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443a37 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4439d5:
  /* 4439d5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4439d8;
L_443a0c:
  /* 443a0c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443a0f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443a11 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443a14 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443a17 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443a1a mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443a1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443a1d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1995);
  /* 443a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443a41 mov esi, ecx */ esi = ecx;
  /* 443a43 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 443a46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443a48 je 0x443a99 */ if (zf) { goto L_443a99; }
  /* 443a4a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 443a4d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 443a4e xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 443a50 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a52 jle 0x443a98 */ if ((zf|(sf!=of))) { goto L_443a98; }
  /* 443a54 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 443a55 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_443a56:
  /* 443a56 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443a59 mov edi, dword ptr [eax + ebp*4] */ edi = LD32((uint32_t)(eax + ebp*4));
  /* 443a5c cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a5e lea ebx, [eax + ebp*4] */ ebx = (uint32_t)(eax + ebp*4);
  /* 443a61 jl 0x443a74 */ if ((sf!=of)) { goto L_443a74; }
  /* 443a63 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 443a65 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 443a67 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a69 jg 0x443a74 */ if (!(zf|(sf!=of))) { goto L_443a74; }
  /* 443a6b mov ecx, edi */ ecx = edi;
  /* 443a6d call 0x4ac1d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4850)) { c->esp -= 4; ST32(c->esp, 0x443a72u); f_4ac1d0(c); RC_CHECKRET(0x443a72u, 0x4ac1d0u, 0x443a72u); } else rc_native(c, 0x4ac1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443a72 jmp 0x443a88 */ goto L_443a88;
L_443a74:
  /* 443a74 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a76 je 0x443a88 */ if (zf) { goto L_443a88; }
  /* 443a78 mov ecx, edi */ ecx = edi;
  /* 443a7a call 0x43f2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1565)) { c->esp -= 4; ST32(c->esp, 0x443a7fu); f_43f2d0(c); RC_CHECKRET(0x443a7fu, 0x43f2d0u, 0x443a7fu); } else rc_native(c, 0x43f2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443a7f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443a80 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443a85u); f_82207c(c); RC_CHECKRET(0x443a85u, 0x82207cu, 0x443a85u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443a85;
L_443a88:
  /* 443a88 mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 443a8e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 443a91 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 443a92 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a94 jl 0x443a56 */ if ((sf!=of)) { BARRIER; goto L_443a56; }
  /* 443a96 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443a97 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_443a98:
  /* 443a98 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_443a99:
  /* 443a99 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443a9c cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443a9e jl 0x443aa8 */ if ((sf!=of)) { goto L_443aa8; }
  /* 443aa0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 443aa2 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 443aa4 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443aa6 jle 0x443ad9 */ if ((zf|(sf!=of))) { goto L_443ad9; }
L_443aa8:
  /* 443aa8 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 443aab shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 443aae cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443ab4 jbe 0x443ace */ if ((cf|zf)) { goto L_443ace; }
  /* 443ab6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443ab7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443abcu); f_82207c(c); RC_CHECKRET(0x443abcu, 0x82207cu, 0x443abcu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443abc;
L_443ace:
  /* 443ace push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443ad0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443ad1 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443ad6u); f_59dca0(c); RC_CHECKRET(0x443ad6u, 0x59dca0u, 0x443ad6u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443ad6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_443ad9:
  /* 443ad9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443adb mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443ade mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443ae1 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443ae4 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443ae6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443ae7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443a85:
  /* 443a85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_443a88;
L_443abc:
  /* 443abc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443abf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443ac1 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443ac4 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443ac7 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443aca mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443acc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443acd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1996);
  /* 443af0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443af1 mov esi, ecx */ esi = ecx;
  /* 443af3 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 443af6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443af8 je 0x443b49 */ if (zf) { goto L_443b49; }
  /* 443afa mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 443afd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 443afe xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 443b00 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b02 jle 0x443b48 */ if ((zf|(sf!=of))) { goto L_443b48; }
  /* 443b04 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 443b05 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_443b06:
  /* 443b06 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443b09 mov edi, dword ptr [eax + ebp*4] */ edi = LD32((uint32_t)(eax + ebp*4));
  /* 443b0c cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b0e lea ebx, [eax + ebp*4] */ ebx = (uint32_t)(eax + ebp*4);
  /* 443b11 jl 0x443b24 */ if ((sf!=of)) { goto L_443b24; }
  /* 443b13 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 443b15 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 443b17 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b19 jg 0x443b24 */ if (!(zf|(sf!=of))) { goto L_443b24; }
  /* 443b1b mov ecx, edi */ ecx = edi;
  /* 443b1d call 0x4ac200 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4852)) { c->esp -= 4; ST32(c->esp, 0x443b22u); f_4ac200(c); RC_CHECKRET(0x443b22u, 0x4ac200u, 0x443b22u); } else rc_native(c, 0x4ac200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443b22 jmp 0x443b38 */ goto L_443b38;
L_443b24:
  /* 443b24 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b26 je 0x443b38 */ if (zf) { goto L_443b38; }
  /* 443b28 mov ecx, edi */ ecx = edi;
  /* 443b2a call 0x43f2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1565)) { c->esp -= 4; ST32(c->esp, 0x443b2fu); f_43f2d0(c); RC_CHECKRET(0x443b2fu, 0x43f2d0u, 0x443b2fu); } else rc_native(c, 0x43f2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443b2f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443b30 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443b35u); f_82207c(c); RC_CHECKRET(0x443b35u, 0x82207cu, 0x443b35u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443b35;
L_443b38:
  /* 443b38 mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 443b3e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 443b41 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 443b42 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b44 jl 0x443b06 */ if ((sf!=of)) { BARRIER; goto L_443b06; }
  /* 443b46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443b47 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_443b48:
  /* 443b48 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_443b49:
  /* 443b49 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443b4c cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b4e jl 0x443b58 */ if ((sf!=of)) { goto L_443b58; }
  /* 443b50 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 443b52 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 443b54 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b56 jle 0x443b89 */ if ((zf|(sf!=of))) { goto L_443b89; }
L_443b58:
  /* 443b58 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 443b5b shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 443b5e cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443b64 jbe 0x443b7e */ if ((cf|zf)) { goto L_443b7e; }
  /* 443b66 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443b67 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443b6cu); f_82207c(c); RC_CHECKRET(0x443b6cu, 0x82207cu, 0x443b6cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443b6c;
L_443b7e:
  /* 443b7e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443b80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443b81 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443b86u); f_59dca0(c); RC_CHECKRET(0x443b86u, 0x59dca0u, 0x443b86u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443b86 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_443b89:
  /* 443b89 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443b8b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443b8e mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443b91 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443b94 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443b96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443b97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443b35:
  /* 443b35 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_443b38;
L_443b6c:
  /* 443b6c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443b6f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443b71 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443b74 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443b77 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443b7a mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443b7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443b7d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1997);
  /* 443ba0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443ba4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443ba6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 443ba7 mov ebx, ecx */ ebx = ecx;
  /* 443ba9 jne 0x443bbd */ if (!zf) { goto L_443bbd; }
  /* 443bab mov dword ptr [ebx + 8], 0 */ ST32((uint32_t)(ebx + 0x8u), 0x0u);
  /* 443bb2 mov dword ptr [ebx + 0xc], 0 */ ST32((uint32_t)(ebx + 0xcu), 0x0u);
  /* 443bb9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 443bba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443ba0u); RC_RETCHK(ebp, 0x443ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_443bbd:
  /* 443bbd lea eax, [ebx + 8] */ eax = (uint32_t)(ebx + 0x8u);
  /* 443bc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443bc1 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 443bc3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443bc5 je 0x443bfc */ if (zf) { goto L_443bfc; }
  /* 443bc7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443bc8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443bc9 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 443bd0 call 0x43ea50 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1534)) { c->esp -= 4; ST32(c->esp, 0x443bd5u); f_43ea50(c); RC_CHECKRET(0x443bd5u, 0x43ea50u, 0x443bd5u); } else rc_native(c, 0x43ea50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 443bd5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443bd8 lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 443bdb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443bde test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443be0 je 0x443bfb */ if (zf) { goto L_443bfb; }
L_443be2:
  /* 443be2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443be3 call 0x43ea50 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1534)) { c->esp -= 4; ST32(c->esp, 0x443be8u); f_43ea50(c); RC_CHECKRET(0x443be8u, 0x43ea50u, 0x443be8u); } else rc_native(c, 0x43ea50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 443be8 mov eax, esi */ eax = esi;
  /* 443bea mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 443bec lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 443bef mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443bf2 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 443bf4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443bf7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443bf9 jne 0x443be2 */ if (!zf) { BARRIER; goto L_443be2; }
L_443bfb:
  /* 443bfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_443bfc:
  /* 443bfc mov dword ptr [ebx + 0xc], esi */ ST32((uint32_t)(ebx + 0xcu), esi);
  /* 443bff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443c00 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 443c01 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443ba0u); RC_RETCHK(ebp, 0x443ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_443c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1998);
  /* 443c10 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 443c11 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 443c15 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443c16 mov esi, dword ptr [ebx] */ esi = LD32((uint32_t)(ebx));
  /* 443c18 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443c1a jl 0x443c36 */ if ((sf!=of)) { goto L_443c36; }
  /* 443c1c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 443c1e add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443c20 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443c22 jg 0x443c36 */ if (!(zf|(sf!=of))) { goto L_443c36; }
  /* 443c24 mov ecx, esi */ ecx = esi;
  /* 443c26 call 0x6d6eb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18913)) { c->esp -= 4; ST32(c->esp, 0x443c2bu); f_6d6eb0(c); RC_CHECKRET(0x443c2bu, 0x6d6eb0u, 0x443c2bu); } else rc_native(c, 0x6d6eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443c2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443c2c mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 443c32 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 443c33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443c10u); RC_RETCHK(esi, 0x443c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443c36:
  /* 443c36 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443c38 je 0x443c6c */ if (zf) { goto L_443c6c; }
  /* 443c3a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443c3b mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 443c3e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443c40 je 0x443c62 */ if (zf) { goto L_443c62; }
  /* 443c42 mov al, byte ptr [esi + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x8u))) & 0xffu) << 0);
  /* 443c45 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443c47 je 0x443c62 */ if (zf) { goto L_443c62; }
  /* 443c49 mov ecx, edi */ ecx = edi;
  /* 443c4b call 0x43f630 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1571)) { c->esp -= 4; ST32(c->esp, 0x443c50u); f_43f630(c); RC_CHECKRET(0x443c50u, 0x43f630u, 0x443c50u); } else rc_native(c, 0x43f630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443c50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443c52 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443c53 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443c58u); f_59dca0(c); RC_CHECKRET(0x443c58u, 0x59dca0u, 0x443c58u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443c58 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443c5b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
L_443c62:
  /* 443c62 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443c63 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443c68u); f_82207c(c); RC_CHECKRET(0x443c68u, 0x82207cu, 0x443c68u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443c68;
L_443c6c:
  /* 443c6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443c6d mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 443c73 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 443c74 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443c10u); RC_RETCHK(esi, 0x443c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443c68:
  /* 443c68 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443c6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  goto L_443c6c;
}

void f_443c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1999);
  /* 443c80 jmp 0x443990 */ SYNC_OUT; rc_tail(c, 0x443990u); return;
}

void f_443c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2000);
  /* 443c90 jmp 0x443a40 */ SYNC_OUT; rc_tail(c, 0x443a40u); return;
}

void f_443ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2001);
  /* 443ca0 jmp 0x443af0 */ SYNC_OUT; rc_tail(c, 0x443af0u); return;
}

void f_443cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2002);
  /* 443cb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443cb1 mov esi, ecx */ esi = ecx;
  /* 443cb3 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 443cb6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443cb8 je 0x443cdb */ if (zf) { goto L_443cdb; }
  /* 443cba mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 443cbd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443cbe xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 443cc0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443cc2 jle 0x443cda */ if ((zf|(sf!=of))) { goto L_443cda; }
L_443cc4:
  /* 443cc4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443cc7 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 443cca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443ccb mov ecx, esi */ ecx = esi;
  /* 443ccd call 0x443c10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(1998)) { c->esp -= 4; ST32(c->esp, 0x443cd2u); f_443c10(c); RC_CHECKRET(0x443cd2u, 0x443c10u, 0x443cd2u); } else rc_native(c, 0x443c10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 443cd2 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 443cd5 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 443cd6 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443cd8 jl 0x443cc4 */ if ((sf!=of)) { BARRIER; goto L_443cc4; }
L_443cda:
  /* 443cda pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_443cdb:
  /* 443cdb mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 443cde cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443ce0 jl 0x443cea */ if ((sf!=of)) { goto L_443cea; }
  /* 443ce2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 443ce4 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 443ce6 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443ce8 jle 0x443d0e */ if ((zf|(sf!=of))) { goto L_443d0e; }
L_443cea:
  /* 443cea mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 443ced shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 443cf0 cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443cf6 jbe 0x443d03 */ if ((cf|zf)) { goto L_443d03; }
  /* 443cf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443cf9 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443cfeu); f_82207c(c); RC_CHECKRET(0x443cfeu, 0x82207cu, 0x443cfeu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443cfe;
L_443d03:
  /* 443d03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443d05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443d06 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443d0bu); f_59dca0(c); RC_CHECKRET(0x443d0bu, 0x59dca0u, 0x443d0bu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443d0b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_443d0e:
  /* 443d0e mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 443d15 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 443d1c mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 443d23 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 443d29 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443d2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443cfe:
  /* 443cfe add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443d01 jmp 0x443d0e */ goto L_443d0e;
}

void f_443d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2003);
  /* 443d30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443d34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443d35 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 443d37 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443d39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443d3a mov edi, ecx */ edi = ecx;
  /* 443d3c jne 0x443d4d */ if (!zf) { goto L_443d4d; }
  /* 443d3e mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 443d41 mov dword ptr [edi + 0xc], esi */ ST32((uint32_t)(edi + 0xcu), esi);
  /* 443d44 mov byte ptr [edi + 0x10], 1 */ ST8((uint32_t)(edi + 0x10u), 0x1u);
  /* 443d48 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443d49 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443d4a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443d30u); RC_RETCHK(edi, 0x443d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443d4d:
  /* 443d4d cmp dword ptr [edi + 8], esi */ { uint32_t A = (uint32_t)(edi + 0x8u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443d50 je 0x443d80 */ if (zf) { goto L_443d80; }
  /* 443d52 cmp dword ptr [edi + 4], esi */ { uint32_t A = (uint32_t)(edi + 0x4u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443d55 jle 0x443d80 */ if ((zf|(sf!=of))) { goto L_443d80; }
  /* 443d57 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
L_443d58:
  /* 443d58 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 443d5b mov ecx, dword ptr [eax + esi*4] */ ecx = LD32((uint32_t)(eax + esi*4));
  /* 443d5e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 443d60 lea ebx, [eax + esi*4] */ ebx = (uint32_t)(eax + esi*4);
  /* 443d63 push 0x7fffffff */ { uint32_t v = 0x7fffffffu; esp -= 4; ST32(esp, v); }
  /* 443d68 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443d69 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x443d6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 443d6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443d6d call 0x4227e0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(790)) { c->esp -= 4; ST32(c->esp, 0x443d72u); f_4227e0(c); RC_CHECKRET(0x443d72u, 0x4227e0u, 0x443d72u); } else rc_native(c, 0x4227e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443d72 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443d75 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 443d77 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 443d7a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 443d7b cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443d7d jl 0x443d58 */ if ((sf!=of)) { BARRIER; goto L_443d58; }
  /* 443d7f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_443d80:
  /* 443d80 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443d81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443d82 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443d30u); RC_RETCHK(edi, 0x443d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2004);
  /* 443d90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443d92 push 0x82a4fe */ { uint32_t v = 0x82a4feu; esp -= 4; ST32(esp, v); }
  /* 443d97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 443d9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443d9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443da5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443da6 mov eax, ecx */ eax = ecx;
  /* 443da8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 443daa mov dword ptr [eax], 0x87e1b8 */ ST32((uint32_t)(eax), 0x87e1b8u);
  /* 443db0 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 443db3 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 443db6 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 443db9 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 443dbc mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 443dbe mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 443dc1 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 443dc4 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 443dc7 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 443dca mov byte ptr [eax + 0x24], dl */ ST8((uint32_t)(eax + 0x24u), (edx & 0xffu));
  /* 443dcd mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 443dd0 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 443dd3 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 443dd6 mov dword ptr [eax + 0x34], ecx */ ST32((uint32_t)(eax + 0x34u), ecx);
  /* 443dd9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 443ddd mov byte ptr [eax + 0x38], dl */ ST8((uint32_t)(eax + 0x38u), (edx & 0xffu));
  /* 443de0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443de7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443dea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443d90u); RC_RETCHK(ebp, 0x443d90u); RC_RETCHK(esi, 0x443d90u); RC_RETCHK(edi, 0x443d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_443df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2005);
  /* 443df0 call 0x4930a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4079)) { c->esp -= 4; ST32(c->esp, 0x443df5u); fi_4930a0(c); RC_CHECKRET(0x443df5u, 0x4930a0u, 0x443df5u); } else rc_native(c, 0x4930a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 443df5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 443df9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443dfb jne 0x443e02 */ if (!zf) { goto L_443e02; }
  /* 443dfd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 443dff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443df0u); RC_RETCHK(ebx, 0x443df0u); RC_RETCHK(ebp, 0x443df0u); RC_RETCHK(esi, 0x443df0u); RC_RETCHK(edi, 0x443df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_443e02:
  /* 443e02 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443e08 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 443e0b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443df0u); RC_RETCHK(ebx, 0x443df0u); RC_RETCHK(ebp, 0x443df0u); RC_RETCHK(esi, 0x443df0u); RC_RETCHK(edi, 0x443df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_443e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2006);
  /* 443e10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443e11 mov esi, ecx */ esi = ecx;
  /* 443e13 call 0x443e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2007)) { c->esp -= 4; ST32(c->esp, 0x443e18u); f_443e30(c); RC_CHECKRET(0x443e18u, 0x443e30u, 0x443e18u); } else rc_native(c, 0x443e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443e18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443e1d je 0x443e28 */ if (zf) { goto L_443e28; }
  /* 443e1f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443e20 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443e25u); f_82207c(c); RC_CHECKRET(0x443e25u, 0x82207cu, 0x443e25u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443e25;
L_443e28:
  /* 443e28 mov eax, esi */ eax = esi;
  /* 443e2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443e2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443e25:
  /* 443e25 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_443e28;
}

void f_443e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2007);
  /* 443e30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443e32 push 0x82a52e */ { uint32_t v = 0x82a52eu; esp -= 4; ST32(esp, v); }
  /* 443e37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 443e3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443e3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443e45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443e46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443e47 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443e48 mov edi, ecx */ edi = ecx;
  /* 443e4a mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 443e4e mov dword ptr [edi], 0x87e1b8 */ ST32((uint32_t)(edi), 0x87e1b8u);
  /* 443e54 lea ecx, [edi + 0x28] */ ecx = (uint32_t)(edi + 0x28u);
  /* 443e57 mov dword ptr [esp + 0x14], 2 */ ST32((uint32_t)(esp + 0x14u), 0x2u);
  /* 443e5f call 0x443a40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1995)) { c->esp -= 4; ST32(c->esp, 0x443e64u); f_443a40(c); RC_CHECKRET(0x443e64u, 0x443a40u, 0x443e64u); } else rc_native(c, 0x443a40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443e64 lea ecx, [edi + 0x14] */ ecx = (uint32_t)(edi + 0x14u);
  /* 443e67 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 443e6c call 0x443990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1994)) { c->esp -= 4; ST32(c->esp, 0x443e71u); f_443990(c); RC_CHECKRET(0x443e71u, 0x443990u, 0x443e71u); } else rc_native(c, 0x443990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443e71 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 443e74 lea esi, [edi + 4] */ esi = (uint32_t)(edi + 0x4u);
  /* 443e77 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443e79 jl 0x443e83 */ if ((sf!=of)) { goto L_443e83; }
  /* 443e7b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 443e7d add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 443e7f cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443e81 jle 0x443e8c */ if ((zf|(sf!=of))) { goto L_443e8c; }
L_443e83:
  /* 443e83 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443e84 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x443e89u); f_82209a(c); RC_CHECKRET(0x443e89u, 0x82209au, 0x443e89u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443e89 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_443e8c:
  /* 443e8c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 443e90 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443e92 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443e95 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443e98 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443e9b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443e9d mov dword ptr [edi], 0x873600 */ ST32((uint32_t)(edi), 0x873600u);
  /* 443ea3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443ea4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443ea5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443eac add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443eaf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443e30u); RC_RETCHK(edi, 0x443e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2008);
  /* 443eb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443eb2 push 0x82a55e */ { uint32_t v = 0x82a55eu; esp -= 4; ST32(esp, v); }
  /* 443eb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 443ebd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443ebe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443ec5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443ec6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 443eca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443ecb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443ecc mov esi, ecx */ esi = ecx;
  /* 443ece push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443ecf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 443ed3 call 0x437ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(956)) { c->esp -= 4; ST32(c->esp, 0x443ed8u); f_437ea0(c); RC_CHECKRET(0x443ed8u, 0x437ea0u, 0x443ed8u); } else rc_native(c, 0x437ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 443ed8 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 443eda lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 443edd mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 443ee1 mov dword ptr [esi], 0x87e1d8 */ ST32((uint32_t)(esi), 0x87e1d8u);
  /* 443ee7 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x443eecu); fi_50db50(c); RC_CHECKRET(0x443eecu, 0x50db50u, 0x443eecu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 443eec mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 443eef mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 443ef2 mov dword ptr [esi + 0x20], edi */ ST32((uint32_t)(esi + 0x20u), edi);
  /* 443ef5 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 443ef8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 443efa mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 443efd mov dword ptr [esi + 0x28], edi */ ST32((uint32_t)(esi + 0x28u), edi);
  /* 443f00 mov dword ptr [esi + 0x30], edi */ ST32((uint32_t)(esi + 0x30u), edi);
  /* 443f03 mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 443f06 mov byte ptr [esi + 0x38], al */ ST8((uint32_t)(esi + 0x38u), (eax & 0xffu));
  /* 443f09 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 443f0d mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 443f10 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 443f13 mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 443f16 mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
  /* 443f19 mov byte ptr [esi + 0x4c], al */ ST8((uint32_t)(esi + 0x4cu), (eax & 0xffu));
  /* 443f1c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443f1d mov eax, esi */ eax = esi;
  /* 443f1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443f20 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443f27 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443f2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443eb0u); RC_RETCHK(ebx, 0x443eb0u); RC_RETCHK(ebp, 0x443eb0u); RC_RETCHK(esi, 0x443eb0u); RC_RETCHK(edi, 0x443eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_443f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2009);
  /* 443f30 mov eax, 0x54 */ eax = 0x54u;
  /* 443f35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443f30u); RC_RETCHK(edx, 0x443f30u); RC_RETCHK(ebx, 0x443f30u); RC_RETCHK(ebp, 0x443f30u); RC_RETCHK(esi, 0x443f30u); RC_RETCHK(edi, 0x443f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2010);
  /* 443f40 call 0x493140 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4082)) { c->esp -= 4; ST32(c->esp, 0x443f45u); fi_493140(c); RC_CHECKRET(0x443f45u, 0x493140u, 0x443f45u); } else rc_native(c, 0x493140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 443f45 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 443f49 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443f4b jne 0x443f52 */ if (!zf) { goto L_443f52; }
  /* 443f4d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 443f4f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443f40u); RC_RETCHK(ebx, 0x443f40u); RC_RETCHK(ebp, 0x443f40u); RC_RETCHK(esi, 0x443f40u); RC_RETCHK(edi, 0x443f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_443f52:
  /* 443f52 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443f58 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 443f5b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443f40u); RC_RETCHK(ebx, 0x443f40u); RC_RETCHK(ebp, 0x443f40u); RC_RETCHK(esi, 0x443f40u); RC_RETCHK(edi, 0x443f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_443f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2011);
  /* 443f60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443f62 push 0x82a58e */ { uint32_t v = 0x82a58eu; esp -= 4; ST32(esp, v); }
  /* 443f67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 443f6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443f6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443f75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443f76 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443f77 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 443f78 mov edi, ecx */ edi = ecx;
  /* 443f7a mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 443f7e mov dword ptr [edi], 0x87e1d8 */ ST32((uint32_t)(edi), 0x87e1d8u);
  /* 443f84 lea ecx, [edi + 0x3c] */ ecx = (uint32_t)(edi + 0x3cu);
  /* 443f87 mov dword ptr [esp + 0x14], 2 */ ST32((uint32_t)(esp + 0x14u), 0x2u);
  /* 443f8f call 0x443a40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1995)) { c->esp -= 4; ST32(c->esp, 0x443f94u); f_443a40(c); RC_CHECKRET(0x443f94u, 0x443a40u, 0x443f94u); } else rc_native(c, 0x443a40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443f94 lea ecx, [edi + 0x28] */ ecx = (uint32_t)(edi + 0x28u);
  /* 443f97 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 443f9c call 0x443990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1994)) { c->esp -= 4; ST32(c->esp, 0x443fa1u); f_443990(c); RC_CHECKRET(0x443fa1u, 0x443990u, 0x443fa1u); } else rc_native(c, 0x443990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443fa1 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 443fa4 lea esi, [edi + 0x18] */ esi = (uint32_t)(edi + 0x18u);
  /* 443fa7 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443fa9 jl 0x443fb3 */ if ((sf!=of)) { goto L_443fb3; }
  /* 443fab mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 443fad add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 443faf cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 443fb1 jle 0x443fbc */ if ((zf|(sf!=of))) { goto L_443fbc; }
L_443fb3:
  /* 443fb3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443fb4 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x443fb9u); f_82209a(c); RC_CHECKRET(0x443fb9u, 0x82209au, 0x443fb9u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443fb9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_443fbc:
  /* 443fbc mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 443fc0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443fc2 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 443fc5 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 443fc8 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 443fcb mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 443fcd mov dword ptr [edi], 0x873600 */ ST32((uint32_t)(edi), 0x873600u);
  /* 443fd3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 443fd4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443fd5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443fdc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443fdf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443f60u); RC_RETCHK(edi, 0x443f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2012);
  /* 443fe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443fe1 mov esi, ecx */ esi = ecx;
  /* 443fe3 call 0x443f60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2011)) { c->esp -= 4; ST32(c->esp, 0x443fe8u); f_443f60(c); RC_CHECKRET(0x443fe8u, 0x443f60u, 0x443fe8u); } else rc_native(c, 0x443f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443fe8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 443fed je 0x443ff8 */ if (zf) { goto L_443ff8; }
  /* 443fef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443ff0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443ff5u); f_82207c(c); RC_CHECKRET(0x443ff5u, 0x82207cu, 0x443ff5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443ff5;
L_443ff8:
  /* 443ff8 mov eax, esi */ eax = esi;
  /* 443ffa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443ffb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443ff5:
  /* 443ff5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_443ff8;
}

void f_444000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2013);
  /* 444000 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444001 mov esi, ecx */ esi = ecx;
  /* 444003 call 0x4aca80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4873)) { c->esp -= 4; ST32(c->esp, 0x444008u); f_4aca80(c); RC_CHECKRET(0x444008u, 0x4aca80u, 0x444008u); } else rc_native(c, 0x4aca80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 444008 mov dword ptr [esi], 0x87e214 */ ST32((uint32_t)(esi), 0x87e214u);
  /* 44400e mov eax, esi */ eax = esi;
  /* 444010 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444011 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x444000u); RC_RETCHK(ebx, 0x444000u); RC_RETCHK(ebp, 0x444000u); RC_RETCHK(esi, 0x444000u); RC_RETCHK(edi, 0x444000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2014);
  /* 444020 mov eax, 0x58 */ eax = 0x58u;
  /* 444025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444020u); RC_RETCHK(edx, 0x444020u); RC_RETCHK(ebx, 0x444020u); RC_RETCHK(ebp, 0x444020u); RC_RETCHK(esi, 0x444020u); RC_RETCHK(edi, 0x444020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2015);
  /* 444030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444031 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 444032 mov esi, ecx */ esi = ecx;
  /* 444034 call 0x493e00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4151)) { c->esp -= 4; ST32(c->esp, 0x444039u); fi_493e00(c); RC_CHECKRET(0x444039u, 0x493e00u, 0x444039u); } else rc_native(c, 0x493e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444039 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44403d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44403f je 0x444054 */ if (zf) { goto L_444054; }
  /* 444041 mov ecx, esi */ ecx = esi;
  /* 444043 call 0x493140 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4082)) { c->esp -= 4; ST32(c->esp, 0x444048u); fi_493140(c); RC_CHECKRET(0x444048u, 0x493140u, 0x444048u); } else rc_native(c, 0x493140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444048 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44404a je 0x444054 */ if (zf) { goto L_444054; }
  /* 44404c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444052 jne 0x44405b */ if (!zf) { goto L_44405b; }
L_444054:
  /* 444054 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444055 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 444057 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444058 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444030u); RC_RETCHK(ebx, 0x444030u); RC_RETCHK(ebp, 0x444030u); RC_RETCHK(esi, 0x444030u); RC_RETCHK(edi, 0x444030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_44405b:
  /* 44405b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44405c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44405e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44405f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444030u); RC_RETCHK(ebx, 0x444030u); RC_RETCHK(ebp, 0x444030u); RC_RETCHK(esi, 0x444030u); RC_RETCHK(edi, 0x444030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_444070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2016);
  /* 444070 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 444074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444075 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444076 mov esi, ecx */ esi = ecx;
  /* 444078 call 0x443eb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2008)) { c->esp -= 4; ST32(c->esp, 0x44407du); f_443eb0(c); RC_CHECKRET(0x44407du, 0x443eb0u, 0x44407du); } else rc_native(c, 0x443eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44407d mov dword ptr [esi], 0x87e214 */ ST32((uint32_t)(esi), 0x87e214u);
  /* 444083 mov eax, esi */ eax = esi;
  /* 444085 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444086 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444070u); RC_RETCHK(ebx, 0x444070u); RC_RETCHK(ebp, 0x444070u); RC_RETCHK(esi, 0x444070u); RC_RETCHK(edi, 0x444070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_444090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2017);
  /* 444090 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444091 mov esi, ecx */ esi = ecx;
  /* 444093 call 0x4440b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2018)) { c->esp -= 4; ST32(c->esp, 0x444098u); f_4440b0(c); RC_CHECKRET(0x444098u, 0x4440b0u, 0x444098u); } else rc_native(c, 0x4440b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 444098 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44409d je 0x4440a8 */ if (zf) { goto L_4440a8; }
  /* 44409f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4440a0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4440a5u); f_82207c(c); RC_CHECKRET(0x4440a5u, 0x82207cu, 0x4440a5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4440a5;
L_4440a8:
  /* 4440a8 mov eax, esi */ eax = esi;
  /* 4440aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4440ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4440a5:
  /* 4440a5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4440a8;
}

void f_4440b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2018);
  /* 4440b0 mov dword ptr [ecx], 0x87e214 */ ST32((uint32_t)(ecx), 0x87e214u);
  /* 4440b6 jmp 0x443f60 */ SYNC_OUT; rc_tail(c, 0x443f60u); return;
}

void f_4440c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2019);
  /* 4440c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4440c2 push 0x82a5dc */ { uint32_t v = 0x82a5dcu; esp -= 4; ST32(esp, v); }
  /* 4440c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4440cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4440ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4440d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4440d6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4440d7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4440d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4440d9 mov esi, ecx */ esi = ecx;
  /* 4440db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4440dc mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 4440e0 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4440e2 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4440e5 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 4440e9 mov dword ptr [esi], 0x875704 */ ST32((uint32_t)(esi), 0x875704u);
  /* 4440ef call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4440f4u); fi_50db50(c); RC_CHECKRET(0x4440f4u, 0x50db50u, 0x4440f4u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4440f4 mov ebx, 1 */ ebx = 0x1u;
  /* 4440f9 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 4440fc mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 444100 mov dword ptr [esi], 0x87e250 */ ST32((uint32_t)(esi), 0x87e250u);
  /* 444106 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44410bu); fi_50db50(c); RC_CHECKRET(0x44410bu, 0x50db50u, 0x44410bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44410b lea ebp, [esi + 0x14] */ ebp = (uint32_t)(esi + 0x14u);
  /* 44410e mov ecx, ebp */ ecx = ebp;
  /* 444110 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x444115u); fi_50db50(c); RC_CHECKRET(0x444115u, 0x50db50u, 0x444115u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444115 mov dword ptr [ebp + 8], edi */ ST32((uint32_t)(ebp + 0x8u), edi);
  /* 444118 mov dword ptr [ebp + 4], edi */ ST32((uint32_t)(ebp + 0x4u), edi);
  /* 44411b mov dword ptr [ebp + 0xc], edi */ ST32((uint32_t)(ebp + 0xcu), edi);
  /* 44411e mov dword ptr [ebp + 0x10], edi */ ST32((uint32_t)(ebp + 0x10u), edi);
  /* 444121 mov byte ptr [ebp + 0x14], bl */ ST8((uint32_t)(ebp + 0x14u), (ebx & 0xffu));
  /* 444124 mov dword ptr [esi + 0x30], edi */ ST32((uint32_t)(esi + 0x30u), edi);
  /* 444127 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 44412a mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 44412d mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 444130 mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 444133 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 444136 mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 444139 mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
  /* 44413c mov byte ptr [esi + 0x4c], bl */ ST8((uint32_t)(esi + 0x4cu), (ebx & 0xffu));
  /* 44413f mov dword ptr [esi + 0x54], edi */ ST32((uint32_t)(esi + 0x54u), edi);
  /* 444142 mov dword ptr [esi + 0x50], edi */ ST32((uint32_t)(esi + 0x50u), edi);
  /* 444145 mov dword ptr [esi + 0x58], edi */ ST32((uint32_t)(esi + 0x58u), edi);
  /* 444148 mov dword ptr [esi + 0x5c], edi */ ST32((uint32_t)(esi + 0x5cu), edi);
  /* 44414b mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 44414e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 444152 mov dword ptr [esi + 0x68], edi */ ST32((uint32_t)(esi + 0x68u), edi);
  /* 444155 mov dword ptr [esi + 0x64], edi */ ST32((uint32_t)(esi + 0x64u), edi);
  /* 444158 mov dword ptr [esi + 0x6c], edi */ ST32((uint32_t)(esi + 0x6cu), edi);
  /* 44415b mov dword ptr [esi + 0x70], edi */ ST32((uint32_t)(esi + 0x70u), edi);
  /* 44415e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44415f mov byte ptr [esi + 0x74], bl */ ST8((uint32_t)(esi + 0x74u), (ebx & 0xffu));
  /* 444162 mov eax, esi */ eax = esi;
  /* 444164 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444165 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 444166 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 444167 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44416e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444171 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4440c0u); RC_RETCHK(ebx, 0x4440c0u); RC_RETCHK(ebp, 0x4440c0u); RC_RETCHK(esi, 0x4440c0u); RC_RETCHK(edi, 0x4440c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2020);
  /* 444180 mov eax, 0x7c */ eax = 0x7cu;
  /* 444185 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444180u); RC_RETCHK(edx, 0x444180u); RC_RETCHK(ebx, 0x444180u); RC_RETCHK(ebp, 0x444180u); RC_RETCHK(esi, 0x444180u); RC_RETCHK(edi, 0x444180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2021);
  /* 444190 call 0x4931c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4085)) { c->esp -= 4; ST32(c->esp, 0x444195u); fi_4931c0(c); RC_CHECKRET(0x444195u, 0x4931c0u, 0x444195u); } else rc_native(c, 0x4931c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444195 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 444199 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44419b jne 0x4441a2 */ if (!zf) { goto L_4441a2; }
  /* 44419d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44419f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444190u); RC_RETCHK(ebx, 0x444190u); RC_RETCHK(ebp, 0x444190u); RC_RETCHK(esi, 0x444190u); RC_RETCHK(edi, 0x444190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4441a2:
  /* 4441a2 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4441a8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4441ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444190u); RC_RETCHK(ebx, 0x444190u); RC_RETCHK(ebp, 0x444190u); RC_RETCHK(esi, 0x444190u); RC_RETCHK(edi, 0x444190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4441b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2022);
  /* 4441b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4441b1 mov esi, ecx */ esi = ecx;
  /* 4441b3 call 0x4441d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2023)) { c->esp -= 4; ST32(c->esp, 0x4441b8u); f_4441d0(c); RC_CHECKRET(0x4441b8u, 0x4441d0u, 0x4441b8u); } else rc_native(c, 0x4441d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4441b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4441bd je 0x4441c8 */ if (zf) { goto L_4441c8; }
  /* 4441bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4441c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4441c5u); f_82207c(c); RC_CHECKRET(0x4441c5u, 0x82207cu, 0x4441c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4441c5;
L_4441c8:
  /* 4441c8 mov eax, esi */ eax = esi;
  /* 4441ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4441cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4441b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4441c5:
  /* 4441c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4441c8;
}

void f_4441d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2023);
  /* 4441d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4441d2 push 0x82a624 */ { uint32_t v = 0x82a624u; esp -= 4; ST32(esp, v); }
  /* 4441d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4441dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4441de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4441e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4441e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4441e7 mov esi, ecx */ esi = ecx;
  /* 4441e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4441ea mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4441ee mov dword ptr [esi], 0x87e250 */ ST32((uint32_t)(esi), 0x87e250u);
  /* 4441f4 lea ecx, [esi + 0x64] */ ecx = (uint32_t)(esi + 0x64u);
  /* 4441f7 mov dword ptr [esp + 0x14], 4 */ ST32((uint32_t)(esp + 0x14u), 0x4u);
  /* 4441ff call 0x443af0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1996)) { c->esp -= 4; ST32(c->esp, 0x444204u); f_443af0(c); RC_CHECKRET(0x444204u, 0x443af0u, 0x444204u); } else rc_native(c, 0x443af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444204 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 444207 mov byte ptr [esp + 0x14], 3 */ ST8((uint32_t)(esp + 0x14u), 0x3u);
  /* 44420c call 0x443a40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1995)) { c->esp -= 4; ST32(c->esp, 0x444211u); f_443a40(c); RC_CHECKRET(0x444211u, 0x443a40u, 0x444211u); } else rc_native(c, 0x443a40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444211 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 444214 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 444219 call 0x443990 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1994)) { c->esp -= 4; ST32(c->esp, 0x44421eu); f_443990(c); RC_CHECKRET(0x44421eu, 0x443990u, 0x44421eu); } else rc_native(c, 0x443990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44421e mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 444221 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 444224 lea edi, [esi + 0x2c] */ edi = (uint32_t)(esi + 0x2cu);
  /* 444227 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444229 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44422b jl 0x444231 */ if ((sf!=of)) { goto L_444231; }
  /* 44422d cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44422f jle 0x44423a */ if ((zf|(sf!=of))) { goto L_44423a; }
L_444231:
  /* 444231 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444232 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x444237u); f_82209a(c); RC_CHECKRET(0x444237u, 0x82209au, 0x444237u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 444237 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44423a:
  /* 44423a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44423c lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 44423f mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 444242 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 444245 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 444248 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 44424a mov byte ptr [esp + 0x14], al */ ST8((uint32_t)(esp + 0x14u), (eax & 0xffu));
  /* 44424e call 0x43d650 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1448)) { c->esp -= 4; ST32(c->esp, 0x444253u); f_43d650(c); RC_CHECKRET(0x444253u, 0x43d650u, 0x444253u); } else rc_native(c, 0x43d650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444253 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 444257 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 44425d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44425e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44425f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 444266 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444269 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4441d0u); RC_RETCHK(edi, 0x4441d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2024);
  /* 444270 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 444272 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 444277 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44427d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44427e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 444285 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444286 mov eax, ecx */ eax = ecx;
  /* 444288 mov dword ptr [eax], 0x87b82c */ ST32((uint32_t)(eax), 0x87b82cu);
  /* 44428e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 444290 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 444293 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 444296 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 444299 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 44429c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4442a0 mov byte ptr [eax + 0x18], 1 */ ST8((uint32_t)(eax + 0x18u), 0x1u);
  /* 4442a4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4442ab add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4442ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444270u); RC_RETCHK(ebx, 0x444270u); RC_RETCHK(ebp, 0x444270u); RC_RETCHK(esi, 0x444270u); RC_RETCHK(edi, 0x444270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4442c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2025);
  /* 4442c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4442c2 push 0x82a643 */ { uint32_t v = 0x82a643u; esp -= 4; ST32(esp, v); }
  /* 4442c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4442cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4442ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4442d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4442d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4442d7 mov esi, ecx */ esi = ecx;
  /* 4442d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4442da mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4442de xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4442e0 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4442e3 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 4442e7 mov dword ptr [esi], 0x87e290 */ ST32((uint32_t)(esi), 0x87e290u);
  /* 4442ed call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x4442f2u); f_4d8730(c); RC_CHECKRET(0x4442f2u, 0x4d8730u, 0x4442f2u); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4442f2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4442f6 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 4442f9 mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 4442fc mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 4442ff mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 444302 mov byte ptr [esi + 0x48], 1 */ ST8((uint32_t)(esi + 0x48u), 0x1u);
  /* 444306 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444307 mov eax, esi */ eax = esi;
  /* 444309 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44430a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 444311 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444314 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4442c0u); RC_RETCHK(ebx, 0x4442c0u); RC_RETCHK(ebp, 0x4442c0u); RC_RETCHK(esi, 0x4442c0u); RC_RETCHK(edi, 0x4442c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_444320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2026);
  /* 444320 mov eax, 0x4c */ eax = 0x4cu;
  /* 444325 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444320u); RC_RETCHK(edx, 0x444320u); RC_RETCHK(ebx, 0x444320u); RC_RETCHK(ebp, 0x444320u); RC_RETCHK(esi, 0x444320u); RC_RETCHK(edi, 0x444320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2027);
  /* 444330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444331 mov esi, ecx */ esi = ecx;
  /* 444333 call 0x444350 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2028)) { c->esp -= 4; ST32(c->esp, 0x444338u); f_444350(c); RC_CHECKRET(0x444338u, 0x444350u, 0x444338u); } else rc_native(c, 0x444350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 444338 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44433d je 0x444348 */ if (zf) { goto L_444348; }
  /* 44433f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444340 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x444345u); f_82207c(c); RC_CHECKRET(0x444345u, 0x82207cu, 0x444345u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_444345;
L_444348:
  /* 444348 mov eax, esi */ eax = esi;
  /* 44434a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44434b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_444345:
  /* 444345 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_444348;
}

void f_444350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2028);
  /* 444350 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 444352 push 0x82a66b */ { uint32_t v = 0x82a66bu; esp -= 4; ST32(esp, v); }
  /* 444357 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44435d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44435e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 444365 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444368 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444369 mov esi, ecx */ esi = ecx;
  /* 44436b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44436c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 444370 mov dword ptr [esi], 0x87e290 */ ST32((uint32_t)(esi), 0x87e290u);
  /* 444376 lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 444379 mov dword ptr [esp + 0x18], 1 */ ST32((uint32_t)(esp + 0x18u), 0x1u);
  /* 444381 mov byte ptr [esi + 0x48], 0 */ ST8((uint32_t)(esi + 0x48u), 0x0u);
  /* 444385 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x44438au); f_43d3c0(c); RC_CHECKRET(0x44438au, 0x43d3c0u, 0x44438au); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44438a lea edi, [esi + 0x1c] */ edi = (uint32_t)(esi + 0x1cu);
  /* 44438d mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 444391 mov dword ptr [edi], 0x87b82c */ ST32((uint32_t)(edi), 0x87b82cu);
  /* 444397 lea ecx, [edi + 8] */ ecx = (uint32_t)(edi + 0x8u);
  /* 44439a mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 44439f call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x4443a4u); f_43d3c0(c); RC_CHECKRET(0x4443a4u, 0x43d3c0u, 0x4443a4u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4443a4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4443a8 mov dword ptr [edi], 0x873600 */ ST32((uint32_t)(edi), 0x873600u);
  /* 4443ae mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 4443b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4443b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4443b6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4443bd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4443c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x444350u); RC_RETCHK(edi, 0x444350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4443d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2029);
  /* 4443d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4443d2 push 0x82a690 */ { uint32_t v = 0x82a690u; esp -= 4; ST32(esp, v); }
  /* 4443d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4443dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4443de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4443e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4443e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4443e7 mov esi, ecx */ esi = ecx;
  /* 4443e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4443ea mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4443ee xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4443f0 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4443f3 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 4443f7 mov dword ptr [esi], 0x87b850 */ ST32((uint32_t)(esi), 0x87b850u);
  /* 4443fd call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x444402u); f_4d8730(c); RC_CHECKRET(0x444402u, 0x4d8730u, 0x444402u); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 444402 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 444406 mov dword ptr [esi], 0x87e2e0 */ ST32((uint32_t)(esi), 0x87e2e0u);
  /* 44440c mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 44440f mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 444412 mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 444415 mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 444418 mov byte ptr [esi + 0x48], 1 */ ST8((uint32_t)(esi + 0x48u), 0x1u);
  /* 44441c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44441d mov eax, esi */ eax = esi;
  /* 44441f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444420 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 444427 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44442a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4443d0u); RC_RETCHK(ebx, 0x4443d0u); RC_RETCHK(ebp, 0x4443d0u); RC_RETCHK(esi, 0x4443d0u); RC_RETCHK(edi, 0x4443d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_444430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2030);
  /* 444430 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444431 mov esi, ecx */ esi = ecx;
  /* 444433 call 0x444450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2031)) { c->esp -= 4; ST32(c->esp, 0x444438u); f_444450(c); RC_CHECKRET(0x444438u, 0x444450u, 0x444438u); } else rc_native(c, 0x444450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444438 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44443d je 0x444448 */ if (zf) { goto L_444448; }
  /* 44443f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444440 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x444445u); f_82207c(c); RC_CHECKRET(0x444445u, 0x82207cu, 0x444445u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_444445;
L_444448:
  /* 444448 mov eax, esi */ eax = esi;
  /* 44444a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44444b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_444445:
  /* 444445 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_444448;
}

void f_444450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2031);
  /* 444450 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 444452 push 0x82a6a8 */ { uint32_t v = 0x82a6a8u; esp -= 4; ST32(esp, v); }
  /* 444457 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44445d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44445e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 444465 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444466 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444467 mov esi, ecx */ esi = ecx;
  /* 444469 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44446d mov dword ptr [esi], 0x87e2e0 */ ST32((uint32_t)(esi), 0x87e2e0u);
  /* 444473 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444475 lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 444478 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 44447c mov byte ptr [esi + 0x48], al */ ST8((uint32_t)(esi + 0x48u), (eax & 0xffu));
  /* 44447f call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x444484u); f_43d3c0(c); RC_CHECKRET(0x444484u, 0x43d3c0u, 0x444484u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444484 mov ecx, esi */ ecx = esi;
  /* 444486 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44448e call 0x43ec40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1542)) { c->esp -= 4; ST32(c->esp, 0x444493u); f_43ec40(c); RC_CHECKRET(0x444493u, 0x43ec40u, 0x444493u); } else rc_native(c, 0x43ec40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 444493 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 444497 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444498 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44449f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4444a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x444450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4444b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2032);
  /* 4444b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4444b2 push 0x82a690 */ { uint32_t v = 0x82a690u; esp -= 4; ST32(esp, v); }
  /* 4444b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4444bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4444be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4444c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4444c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4444c7 mov esi, ecx */ esi = ecx;
  /* 4444c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4444ca mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4444ce xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4444d0 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4444d3 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 4444d7 mov dword ptr [esi], 0x87b850 */ ST32((uint32_t)(esi), 0x87b850u);
  /* 4444dd call 0x4d8730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6451)) { c->esp -= 4; ST32(c->esp, 0x4444e2u); f_4d8730(c); RC_CHECKRET(0x4444e2u, 0x4d8730u, 0x4444e2u); } else rc_native(c, 0x4d8730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4444e2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4444e6 mov dword ptr [esi], 0x87e330 */ ST32((uint32_t)(esi), 0x87e330u);
  /* 4444ec mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 4444ef mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 4444f2 mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 4444f5 mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 4444f8 mov byte ptr [esi + 0x48], 1 */ ST8((uint32_t)(esi + 0x48u), 0x1u);
  /* 4444fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4444fd mov eax, esi */ eax = esi;
  /* 4444ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444500 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 444507 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44450a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4444b0u); RC_RETCHK(ebx, 0x4444b0u); RC_RETCHK(ebp, 0x4444b0u); RC_RETCHK(esi, 0x4444b0u); RC_RETCHK(edi, 0x4444b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_444510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2033);
  /* 444510 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444511 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 444512 mov esi, ecx */ esi = ecx;
  /* 444514 call 0x4c4040 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5821)) { c->esp -= 4; ST32(c->esp, 0x444519u); fi_4c4040(c); RC_CHECKRET(0x444519u, 0x4c4040u, 0x444519u); } else rc_native(c, 0x4c4040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444519 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44451d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44451f je 0x444534 */ if (zf) { goto L_444534; }
  /* 444521 mov ecx, esi */ ecx = esi;
  /* 444523 call 0x4c4010 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5818)) { c->esp -= 4; ST32(c->esp, 0x444528u); fi_4c4010(c); RC_CHECKRET(0x444528u, 0x4c4010u, 0x444528u); } else rc_native(c, 0x4c4010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444528 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44452a je 0x444534 */ if (zf) { goto L_444534; }
  /* 44452c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444532 jne 0x44453b */ if (!zf) { goto L_44453b; }
L_444534:
  /* 444534 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444535 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 444537 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444538 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444510u); RC_RETCHK(ebx, 0x444510u); RC_RETCHK(ebp, 0x444510u); RC_RETCHK(esi, 0x444510u); RC_RETCHK(edi, 0x444510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_44453b:
  /* 44453b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44453c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44453e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44453f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444510u); RC_RETCHK(ebx, 0x444510u); RC_RETCHK(ebp, 0x444510u); RC_RETCHK(esi, 0x444510u); RC_RETCHK(edi, 0x444510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_444550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2034);
  /* 444550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444551 mov esi, ecx */ esi = ecx;
  /* 444553 call 0x444570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2036)) { c->esp -= 4; ST32(c->esp, 0x444558u); f_444570(c); RC_CHECKRET(0x444558u, 0x444570u, 0x444558u); } else rc_native(c, 0x444570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444558 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44455d je 0x444568 */ if (zf) { goto L_444568; }
  /* 44455f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444560 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x444565u); f_82207c(c); RC_CHECKRET(0x444565u, 0x82207cu, 0x444565u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_444565;
L_444568:
  /* 444568 mov eax, esi */ eax = esi;
  /* 44456a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44456b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_444565:
  /* 444565 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_444568;
}

void f_444555(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2035);
  /* 444555 add byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 444557 add dh, dh */ { uint32_t a = ((edx >> 8) & 0xffu), b = ((edx >> 8) & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffff00ffu) | (((uint32_t)(r) & 0xffu) << 8); }
  /* 444559 inc esp */ { uint32_t a = esp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44455a and al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44455c add dword ptr [ecx + ecx + 0x56], esi */ { uint32_t A = (uint32_t)(ecx + ecx + 0x56u); uint32_t a = LD32(A), b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 444560 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x444565u); f_82207c(c); RC_CHECKRET(0x444565u, 0x82207cu, 0x444565u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 444565 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444568 mov eax, esi */ eax = esi;
  /* 44456a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44456b ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2036);
  /* 444570 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 444572 push 0x82a6a8 */ { uint32_t v = 0x82a6a8u; esp -= 4; ST32(esp, v); }
  /* 444577 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44457d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44457e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 444585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444586 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444587 mov esi, ecx */ esi = ecx;
  /* 444589 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44458d mov dword ptr [esi], 0x87e330 */ ST32((uint32_t)(esi), 0x87e330u);
  /* 444593 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444595 lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 444598 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 44459c mov byte ptr [esi + 0x48], al */ ST8((uint32_t)(esi + 0x48u), (eax & 0xffu));
  /* 44459f call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x4445a4u); f_43d3c0(c); RC_CHECKRET(0x4445a4u, 0x43d3c0u, 0x4445a4u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4445a4 mov ecx, esi */ ecx = esi;
  /* 4445a6 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 4445ae call 0x43ec40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1542)) { c->esp -= 4; ST32(c->esp, 0x4445b3u); f_43ec40(c); RC_CHECKRET(0x4445b3u, 0x43ec40u, 0x4445b3u); } else rc_native(c, 0x43ec40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4445b3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4445b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4445b8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4445bf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4445c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x444570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4445d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2037);
  /* 4445d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4445d2 push 0x82a219 */ { uint32_t v = 0x82a219u; esp -= 4; ST32(esp, v); }
  /* 4445d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4445dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4445de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4445e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4445e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4445e7 mov esi, ecx */ esi = ecx;
  /* 4445e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4445ea mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4445ee xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4445f0 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4445f3 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 4445f7 mov dword ptr [esi], 0x87b8a0 */ ST32((uint32_t)(esi), 0x87b8a0u);
  /* 4445fd call 0x446aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2162)) { c->esp -= 4; ST32(c->esp, 0x444602u); fi_446aa0(c); RC_CHECKRET(0x444602u, 0x446aa0u, 0x444602u); } else rc_native(c, 0x446aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444602 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 444605 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 44460a call 0x446b00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2167)) { c->esp -= 4; ST32(c->esp, 0x44460fu); fi_446b00(c); RC_CHECKRET(0x44460fu, 0x446b00u, 0x44460fu); } else rc_native(c, 0x446b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44460f lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 444612 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 444617 call 0x446b60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2172)) { c->esp -= 4; ST32(c->esp, 0x44461cu); fi_446b60(c); RC_CHECKRET(0x44461cu, 0x446b60u, 0x44461cu); } else rc_native(c, 0x446b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44461c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 444620 mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 444623 mov dword ptr [esi + 0x30], edi */ ST32((uint32_t)(esi + 0x30u), edi);
  /* 444626 mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 444629 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 44462c mov byte ptr [esi + 0x40], 1 */ ST8((uint32_t)(esi + 0x40u), 0x1u);
  /* 444630 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444631 mov eax, esi */ eax = esi;
  /* 444633 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444634 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44463b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44463e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4445d0u); RC_RETCHK(ebp, 0x4445d0u); RC_RETCHK(esi, 0x4445d0u); RC_RETCHK(edi, 0x4445d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_444650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2038);
  /* 444650 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 444652 push 0x82a6de */ { uint32_t v = 0x82a6deu; esp -= 4; ST32(esp, v); }
  /* 444657 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44465d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44465e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 444665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444666 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 444667 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444668 mov esi, ecx */ esi = ecx;
  /* 44466a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 44466e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 444670 mov dword ptr [esi], 0x87b8d8 */ ST32((uint32_t)(esi), 0x87b8d8u);
  /* 444676 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 44467a mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 44467d mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 444680 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 444683 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 444686 mov byte ptr [esi + 0x14], 1 */ ST8((uint32_t)(esi + 0x14u), 0x1u);
  /* 44468a mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 44468d mov dword ptr [esi + 0x18], ebx */ ST32((uint32_t)(esi + 0x18u), ebx);
  /* 444690 mov dword ptr [esi + 0x20], ebx */ ST32((uint32_t)(esi + 0x20u), ebx);
  /* 444693 mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 444696 lea ecx, [esi + 0x2c] */ ecx = (uint32_t)(esi + 0x2cu);
  /* 444699 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 44469e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4446a3u); fi_50db50(c); RC_CHECKRET(0x4446a3u, 0x50db50u, 0x4446a3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4446a3 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4446a7 mov byte ptr [esi + 0x44], bl */ ST8((uint32_t)(esi + 0x44u), (ebx & 0xffu));
  /* 4446aa mov byte ptr [esi + 0x45], bl */ ST8((uint32_t)(esi + 0x45u), (ebx & 0xffu));
  /* 4446ad mov byte ptr [esi + 0x46], bl */ ST8((uint32_t)(esi + 0x46u), (ebx & 0xffu));
  /* 4446b0 mov eax, esi */ eax = esi;
  /* 4446b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4446b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4446b4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4446bb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4446be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444650u); RC_RETCHK(ebx, 0x444650u); RC_RETCHK(ebp, 0x444650u); RC_RETCHK(esi, 0x444650u); RC_RETCHK(edi, 0x444650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4446d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2039);
  /* 4446d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4446d2 push 0x82a6f8 */ { uint32_t v = 0x82a6f8u; esp -= 4; ST32(esp, v); }
  /* 4446d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4446dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4446de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4446e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4446e6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4446ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4446eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4446ec mov esi, ecx */ esi = ecx;
  /* 4446ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4446ef mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 4446f3 call 0x444650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2038)) { c->esp -= 4; ST32(c->esp, 0x4446f8u); f_444650(c); RC_CHECKRET(0x4446f8u, 0x444650u, 0x4446f8u); } else rc_native(c, 0x444650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4446f8 lea edi, [esi + 0x48] */ edi = (uint32_t)(esi + 0x48u);
  /* 4446fb mov ecx, edi */ ecx = edi;
  /* 4446fd mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 444705 mov dword ptr [esi], 0x87e380 */ ST32((uint32_t)(esi), 0x87e380u);
  /* 44470b call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x444710u); fi_50db50(c); RC_CHECKRET(0x444710u, 0x50db50u, 0x444710u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444710 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 444714 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 44471a mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 444721 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444722 mov eax, esi */ eax = esi;
  /* 444724 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444725 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44472c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44472f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4446d0u); RC_RETCHK(ebx, 0x4446d0u); RC_RETCHK(ebp, 0x4446d0u); RC_RETCHK(esi, 0x4446d0u); RC_RETCHK(edi, 0x4446d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_444740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2040);
  /* 444740 call 0x4bf2b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5507)) { c->esp -= 4; ST32(c->esp, 0x444745u); fi_4bf2b0(c); RC_CHECKRET(0x444745u, 0x4bf2b0u, 0x444745u); } else rc_native(c, 0x4bf2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444745 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 444749 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44474b jne 0x444752 */ if (!zf) { goto L_444752; }
  /* 44474d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44474f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444740u); RC_RETCHK(ebx, 0x444740u); RC_RETCHK(ebp, 0x444740u); RC_RETCHK(esi, 0x444740u); RC_RETCHK(edi, 0x444740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_444752:
  /* 444752 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444758 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44475b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444740u); RC_RETCHK(ebx, 0x444740u); RC_RETCHK(ebp, 0x444740u); RC_RETCHK(esi, 0x444740u); RC_RETCHK(edi, 0x444740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_444760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2041);
  /* 444760 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444761 mov esi, ecx */ esi = ecx;
  /* 444763 call 0x444780 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2042)) { c->esp -= 4; ST32(c->esp, 0x444768u); f_444780(c); RC_CHECKRET(0x444768u, 0x444780u, 0x444768u); } else rc_native(c, 0x444780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 444768 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44476d je 0x444778 */ if (zf) { goto L_444778; }
  /* 44476f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444770 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x444775u); f_82207c(c); RC_CHECKRET(0x444775u, 0x82207cu, 0x444775u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_444775;
L_444778:
  /* 444778 mov eax, esi */ eax = esi;
  /* 44477a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44477b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_444775:
  /* 444775 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_444778;
}

void f_444780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2042);
  /* 444780 mov dword ptr [ecx], 0x87e380 */ ST32((uint32_t)(ecx), 0x87e380u);
  /* 444786 jmp 0x43efa0 */ SYNC_OUT; rc_tail(c, 0x43efa0u); return;
}

void f_444790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2043);
  /* 444790 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 444792 push 0x82a72e */ { uint32_t v = 0x82a72eu; esp -= 4; ST32(esp, v); }
  /* 444797 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44479d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44479e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4447a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4447a6 mov eax, ecx */ eax = ecx;
  /* 4447a8 mov dword ptr [eax], 0x87b8f8 */ ST32((uint32_t)(eax), 0x87b8f8u);
  /* 4447ae xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4447b0 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4447b2 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4447b5 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4447b8 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4447bb mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4447be mov byte ptr [eax + 0x14], dl */ ST8((uint32_t)(eax + 0x14u), (edx & 0xffu));
  /* 4447c1 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 4447c4 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 4447c7 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 4447ca mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 4447cd mov byte ptr [eax + 0x28], dl */ ST8((uint32_t)(eax + 0x28u), (edx & 0xffu));
  /* 4447d0 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 4447d3 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 4447d6 mov dword ptr [eax + 0x34], ecx */ ST32((uint32_t)(eax + 0x34u), ecx);
  /* 4447d9 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 4447dc mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4447e0 mov byte ptr [eax + 0x3c], dl */ ST8((uint32_t)(eax + 0x3cu), (edx & 0xffu));
  /* 4447e3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4447ea add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4447ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x444790u); RC_RETCHK(ebp, 0x444790u); RC_RETCHK(esi, 0x444790u); RC_RETCHK(edi, 0x444790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4447f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2044);
  /* 4447f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4447f2 push 0x82a72e */ { uint32_t v = 0x82a72eu; esp -= 4; ST32(esp, v); }
  /* 4447f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4447fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4447fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 444805 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444806 mov eax, ecx */ eax = ecx;
  /* 444808 mov dword ptr [eax], 0x87b8f8 */ ST32((uint32_t)(eax), 0x87b8f8u);
  /* 44480e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 444810 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 444812 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 444815 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 444818 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 44481b mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 44481e mov byte ptr [eax + 0x14], dl */ ST8((uint32_t)(eax + 0x14u), (edx & 0xffu));
  /* 444821 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 444824 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 444827 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 44482a mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 44482d mov byte ptr [eax + 0x28], dl */ ST8((uint32_t)(eax + 0x28u), (edx & 0xffu));
  /* 444830 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 444833 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 444836 mov dword ptr [eax + 0x34], ecx */ ST32((uint32_t)(eax + 0x34u), ecx);
  /* 444839 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 44483c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 444840 mov byte ptr [eax + 0x3c], dl */ ST8((uint32_t)(eax + 0x3cu), (edx & 0xffu));
  /* 444843 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44484a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44484d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4447f0u); RC_RETCHK(ebp, 0x4447f0u); RC_RETCHK(esi, 0x4447f0u); RC_RETCHK(edi, 0x4447f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_444850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2045);
  /* 444850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444851 mov esi, ecx */ esi = ecx;
  /* 444853 call 0x444790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2043)) { c->esp -= 4; ST32(c->esp, 0x444858u); f_444790(c); RC_CHECKRET(0x444858u, 0x444790u, 0x444858u); } else rc_native(c, 0x444790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 444858 mov dword ptr [esi], 0x87e3a4 */ ST32((uint32_t)(esi), 0x87e3a4u);
  /* 44485e mov eax, esi */ eax = esi;
  /* 444860 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444861 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x444850u); RC_RETCHK(ebp, 0x444850u); RC_RETCHK(esi, 0x444850u); RC_RETCHK(edi, 0x444850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_444870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2046);
  /* 444870 call 0x4931d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4086)) { c->esp -= 4; ST32(c->esp, 0x444875u); fi_4931d0(c); RC_CHECKRET(0x444875u, 0x4931d0u, 0x444875u); } else rc_native(c, 0x4931d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444875 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 444879 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44487b jne 0x444882 */ if (!zf) { goto L_444882; }
  /* 44487d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44487f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444870u); RC_RETCHK(ebx, 0x444870u); RC_RETCHK(ebp, 0x444870u); RC_RETCHK(esi, 0x444870u); RC_RETCHK(edi, 0x444870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_444882:
  /* 444882 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444888 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 44488b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444870u); RC_RETCHK(ebx, 0x444870u); RC_RETCHK(ebp, 0x444870u); RC_RETCHK(esi, 0x444870u); RC_RETCHK(edi, 0x444870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_444890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2047);
  /* 444890 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444891 mov esi, ecx */ esi = ecx;
  /* 444893 call 0x4448b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(2048)) { c->esp -= 4; ST32(c->esp, 0x444898u); f_4448b0(c); RC_CHECKRET(0x444898u, 0x4448b0u, 0x444898u); } else rc_native(c, 0x4448b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444898 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44489d je 0x4448a8 */ if (zf) { goto L_4448a8; }
  /* 44489f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4448a0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4448a5u); f_82207c(c); RC_CHECKRET(0x4448a5u, 0x82207cu, 0x4448a5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4448a5;
L_4448a8:
  /* 4448a8 mov eax, esi */ eax = esi;
  /* 4448aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4448ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4448a5:
  /* 4448a5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4448a8;
}

void f_4448b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2048);
  /* 4448b0 mov dword ptr [ecx], 0x87e3a4 */ ST32((uint32_t)(ecx), 0x87e3a4u);
  /* 4448b6 jmp 0x43f090 */ SYNC_OUT; rc_tail(c, 0x43f090u); return;
}

void f_4448c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2049);
  /* 4448c0 jmp 0x443cb0 */ SYNC_OUT; rc_tail(c, 0x443cb0u); return;
}

void f_4448d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2050);
  /* 4448d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4448d2 push 0x82a298 */ { uint32_t v = 0x82a298u; esp -= 4; ST32(esp, v); }
  /* 4448d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4448dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4448de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4448e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4448e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4448e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4448e8 mov esi, ecx */ esi = ecx;
  /* 4448ea xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4448ec mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4448f0 mov byte ptr [esi + 4], bl */ ST8((uint32_t)(esi + 0x4u), (ebx & 0xffu));
  /* 4448f3 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 4448f6 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 4448fa mov dword ptr [esi], 0x87e3c8 */ ST32((uint32_t)(esi), 0x87e3c8u);
  /* 444900 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x444905u); fi_50db50(c); RC_CHECKRET(0x444905u, 0x50db50u, 0x444905u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444905 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 444909 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 44490c mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 44490f mov dword ptr [esi + 0x14], ebx */ ST32((uint32_t)(esi + 0x14u), ebx);
  /* 444912 mov dword ptr [esi + 0x18], ebx */ ST32((uint32_t)(esi + 0x18u), ebx);
  /* 444915 mov byte ptr [esi + 0x1c], 1 */ ST8((uint32_t)(esi + 0x1cu), 0x1u);
  /* 444919 mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 44491c mov dword ptr [esi + 0x20], ebx */ ST32((uint32_t)(esi + 0x20u), ebx);
  /* 44491f mov eax, dword ptr [0x91e7c0] */ eax = LD32((uint32_t)(0x91e7c0u));
  /* 444924 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 444927 mov dword ptr [esi + 0x2c], ebx */ ST32((uint32_t)(esi + 0x2cu), ebx);
  /* 44492a inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 444930 mov eax, esi */ eax = esi;
  /* 444932 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444933 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 444934 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44493b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44493e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4448d0u); RC_RETCHK(ebx, 0x4448d0u); RC_RETCHK(ebp, 0x4448d0u); RC_RETCHK(esi, 0x4448d0u); RC_RETCHK(edi, 0x4448d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_444950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2051);
  /* 444950 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444951 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 444952 mov esi, ecx */ esi = ecx;
  /* 444954 call 0x6becb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18452)) { c->esp -= 4; ST32(c->esp, 0x444959u); fi_6becb0(c); RC_CHECKRET(0x444959u, 0x6becb0u, 0x444959u); } else rc_native(c, 0x6becb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444959 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44495d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44495f je 0x444974 */ if (zf) { goto L_444974; }
  /* 444961 mov ecx, esi */ ecx = esi;
  /* 444963 call 0x5bf590 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11717)) { c->esp -= 4; ST32(c->esp, 0x444968u); fi_5bf590(c); RC_CHECKRET(0x444968u, 0x5bf590u, 0x444968u); } else rc_native(c, 0x5bf590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444968 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44496a je 0x444974 */ if (zf) { goto L_444974; }
  /* 44496c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444972 jne 0x44497b */ if (!zf) { goto L_44497b; }
L_444974:
  /* 444974 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444975 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 444977 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444978 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444950u); RC_RETCHK(ebx, 0x444950u); RC_RETCHK(ebp, 0x444950u); RC_RETCHK(esi, 0x444950u); RC_RETCHK(edi, 0x444950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_44497b:
  /* 44497b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44497c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44497e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44497f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444950u); RC_RETCHK(ebx, 0x444950u); RC_RETCHK(ebp, 0x444950u); RC_RETCHK(esi, 0x444950u); RC_RETCHK(edi, 0x444950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_444990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2052);
  /* 444990 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444991 mov esi, ecx */ esi = ecx;
  /* 444993 call 0x4449b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2053)) { c->esp -= 4; ST32(c->esp, 0x444998u); f_4449b0(c); RC_CHECKRET(0x444998u, 0x4449b0u, 0x444998u); } else rc_native(c, 0x4449b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444998 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44499d je 0x4449a8 */ if (zf) { goto L_4449a8; }
  /* 44499f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4449a0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4449a5u); f_82207c(c); RC_CHECKRET(0x4449a5u, 0x82207cu, 0x4449a5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4449a5;
L_4449a8:
  /* 4449a8 mov eax, esi */ eax = esi;
  /* 4449aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4449ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x444990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4449a5:
  /* 4449a5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4449a8;
}

void f_4449b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2053);
  /* 4449b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4449b2 push 0x82a753 */ { uint32_t v = 0x82a753u; esp -= 4; ST32(esp, v); }
  /* 4449b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4449bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4449be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4449c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4449c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4449c7 mov esi, ecx */ esi = ecx;
  /* 4449c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4449cd mov dword ptr [esi], 0x87e3c8 */ ST32((uint32_t)(esi), 0x87e3c8u);
  /* 4449d3 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 4449d6 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 4449de call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x4449e3u); f_41f970(c); RC_CHECKRET(0x4449e3u, 0x41f970u, 0x4449e3u); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4449e3 mov eax, dword ptr [0x957cec] */ eax = LD32((uint32_t)(0x957cecu));
  /* 4449e8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4449e9 lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 4449ec mov dword ptr [0x957cec], eax */ ST32((uint32_t)(0x957cecu), eax);
  /* 4449f1 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 4449f6 call 0x443cb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(2002)) { c->esp -= 4; ST32(c->esp, 0x4449fbu); f_443cb0(c); RC_CHECKRET(0x4449fbu, 0x443cb0u, 0x4449fbu); } else rc_native(c, 0x443cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4449fb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4449ff mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 444a05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444a06 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 444a0d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444a10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4449b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2054);
  /* 444a20 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x444a25u); fi_439820(c); RC_CHECKRET(0x444a25u, 0x439820u, 0x444a25u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444a25 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444a27 ja 0x444a35 */ if (!(cf|zf)) { goto L_444a35; }
  /* 444a29 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444a2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444a2c call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x444a31u); f_59f750(c); RC_CHECKRET(0x444a31u, 0x59f750u, 0x444a31u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 444a31 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444a34 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_444a35:
  /* 444a35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444a36 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x444a3bu); f_822046(c); RC_CHECKRET(0x444a3bu, 0x822046u, 0x444a3bu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444a3b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444a3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2055);
  /* 444a40 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x444a45u); fi_439820(c); RC_CHECKRET(0x444a45u, 0x439820u, 0x444a45u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444a45 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444a49 jbe 0x444a54 */ if ((cf|zf)) { goto L_444a54; }
  /* 444a4b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 444a4f jmp 0x82207c */ SYNC_OUT; rc_tail(c, 0x82207cu); return;
L_444a54:
  /* 444a54 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444a56 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444a57 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x444a5cu); f_59dca0(c); RC_CHECKRET(0x444a5cu, 0x59dca0u, 0x444a5cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 444a5c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444a5f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444a60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2056);
  /* 444a60 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444a63 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 444a66 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 444a69 fld dword ptr [edx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 444a6c fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 444a6f fsubp st(1) */ s0 = s0 - s1; ;
  /* 444a71 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 444a75 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 444a78 fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 444a7a fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 444a7d fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 444a7f fsubp st(1) */ s0 = s0 - s1; ;
  /* 444a81 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 444a85 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 444a87 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 444a8a fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 444a8c fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 444a8f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 444a93 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 444a96 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 444a9a fsubp st(1) */ s0 = s0 - s1; ;
  /* 444a9c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 444aa0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 444aa4 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 444aa8 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 444aac fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 444ab0 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 444ab3 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 444ab7 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 444aba fsubp st(1) */ s0 = s0 - s1; ;
  /* 444abc fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 444ac0 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 444ac4 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 444ac7 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 444aca fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 444ace fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 444ad0 fsubp st(1) */ s0 = s0 - s1; ;
  /* 444ad2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 444ad6 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 444ada fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 444adc fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 444adf fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 444ae2 mov ecx, eax */ ecx = eax;
  /* 444ae4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 444ae6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 444aea fsubp st(1) */ s0 = s0 - s1; ;
  /* 444aec mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 444aef fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 444af3 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 444af7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 444afa add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444afd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x444a60u); RC_RETCHK(ebx, 0x444a60u); RC_RETCHK(ebp, 0x444a60u); RC_RETCHK(esi, 0x444a60u); RC_RETCHK(edi, 0x444a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_444b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2057);
  /* 444b00 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_444b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2058);
  /* 444b10 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_444b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2059);
  /* 444b20 mov eax, 0x157 */ eax = 0x157u;
  /* 444b25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444b20u); RC_RETCHK(edx, 0x444b20u); RC_RETCHK(ebx, 0x444b20u); RC_RETCHK(ebp, 0x444b20u); RC_RETCHK(esi, 0x444b20u); RC_RETCHK(edi, 0x444b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2060);
  /* 444b30 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 444b33 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 444b36 jmp dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT; rc_jmp(c, t, 0x444b36u); return; }
}

void f_444b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2061);
  /* 444b40 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 444b43 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 444b46 jmp dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT; rc_jmp(c, t, 0x444b46u); return; }
}

void f_444b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2062);
  /* 444b50 mov eax, 0x158 */ eax = 0x158u;
  /* 444b55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444b50u); RC_RETCHK(edx, 0x444b50u); RC_RETCHK(ebx, 0x444b50u); RC_RETCHK(ebp, 0x444b50u); RC_RETCHK(esi, 0x444b50u); RC_RETCHK(edi, 0x444b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2063);
  /* 444b60 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_444b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2064);
  /* 444b70 mov eax, 0x156 */ eax = 0x156u;
  /* 444b75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444b70u); RC_RETCHK(edx, 0x444b70u); RC_RETCHK(ebx, 0x444b70u); RC_RETCHK(ebp, 0x444b70u); RC_RETCHK(esi, 0x444b70u); RC_RETCHK(edi, 0x444b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2065);
  /* 444b80 mov eax, 0x15a */ eax = 0x15au;
  /* 444b85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444b80u); RC_RETCHK(edx, 0x444b80u); RC_RETCHK(ebx, 0x444b80u); RC_RETCHK(ebp, 0x444b80u); RC_RETCHK(esi, 0x444b80u); RC_RETCHK(edi, 0x444b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2066);
  /* 444b90 mov eax, ecx */ eax = ecx;
  /* 444b92 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x444b90u); RC_RETCHK(edx, 0x444b90u); RC_RETCHK(ebx, 0x444b90u); RC_RETCHK(ebp, 0x444b90u); RC_RETCHK(esi, 0x444b90u); RC_RETCHK(edi, 0x444b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2067);
  /* 444ba0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x444ba0u); RC_RETCHK(ecx, 0x444ba0u); RC_RETCHK(edx, 0x444ba0u); RC_RETCHK(ebx, 0x444ba0u); RC_RETCHK(ebp, 0x444ba0u); RC_RETCHK(esi, 0x444ba0u); RC_RETCHK(edi, 0x444ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2068);
  /* 444bb0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x444bb0u); RC_RETCHK(ecx, 0x444bb0u); RC_RETCHK(edx, 0x444bb0u); RC_RETCHK(ebx, 0x444bb0u); RC_RETCHK(ebp, 0x444bb0u); RC_RETCHK(esi, 0x444bb0u); RC_RETCHK(edi, 0x444bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2069);
  /* 444bc0 mov eax, 0x15b */ eax = 0x15bu;
  /* 444bc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444bc0u); RC_RETCHK(edx, 0x444bc0u); RC_RETCHK(ebx, 0x444bc0u); RC_RETCHK(ebp, 0x444bc0u); RC_RETCHK(esi, 0x444bc0u); RC_RETCHK(edi, 0x444bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2070);
  /* 444bd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 444bd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444bd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444bd6 mov esi, ecx */ esi = ecx;
  /* 444bd8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x444bddu); fi_6bd970(c); RC_CHECKRET(0x444bddu, 0x6bd970u, 0x444bddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 444bdd mov dword ptr [esi], 0x8739d8 */ ST32((uint32_t)(esi), 0x8739d8u);
  /* 444be3 mov eax, esi */ eax = esi;
  /* 444be5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444be6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444bd0u); RC_RETCHK(ebx, 0x444bd0u); RC_RETCHK(ebp, 0x444bd0u); RC_RETCHK(esi, 0x444bd0u); RC_RETCHK(edi, 0x444bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_444bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2071);
  /* 444bf0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_444c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2072);
  /* 444c00 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_444c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2073);
  /* 444c10 mov eax, 0x15c */ eax = 0x15cu;
  /* 444c15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444c10u); RC_RETCHK(edx, 0x444c10u); RC_RETCHK(ebx, 0x444c10u); RC_RETCHK(ebp, 0x444c10u); RC_RETCHK(esi, 0x444c10u); RC_RETCHK(edi, 0x444c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2074);
  /* 444c20 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_444c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2075);
  /* 444c30 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_444c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2076);
  /* 444c40 mov eax, 0x159 */ eax = 0x159u;
  /* 444c45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444c40u); RC_RETCHK(edx, 0x444c40u); RC_RETCHK(ebx, 0x444c40u); RC_RETCHK(ebp, 0x444c40u); RC_RETCHK(esi, 0x444c40u); RC_RETCHK(edi, 0x444c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2077);
  /* 444c50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 444c54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444c55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444c56 mov esi, ecx */ esi = ecx;
  /* 444c58 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x444c5du); fi_6bd3e0(c); RC_CHECKRET(0x444c5du, 0x6bd3e0u, 0x444c5du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 444c5d mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 444c63 mov edx, dword ptr [ecx + 0x160] */ edx = LD32((uint32_t)(ecx + 0x160u));
  /* 444c69 mov dword ptr [esi + 0x20], edx */ ST32((uint32_t)(esi + 0x20u), edx);
  /* 444c6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444c6d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x444c50u); RC_RETCHK(ebp, 0x444c50u); RC_RETCHK(esi, 0x444c50u); RC_RETCHK(edi, 0x444c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_444c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2078);
  /* 444c80 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 444c83 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 444c86 shr edx, 0xe */ { uint32_t a = edx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 444c89 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444c8c jne 0x444caa */ if (!zf) { goto L_444caa; }
  /* 444c8e mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444c93 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 444c99 mov dword ptr [ecx + 0x1c], edx */ ST32((uint32_t)(ecx + 0x1cu), edx);
  /* 444c9c mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444ca1 mov edx, dword ptr [eax + 0x160] */ edx = LD32((uint32_t)(eax + 0x160u));
  /* 444ca7 mov dword ptr [ecx + 0x20], edx */ ST32((uint32_t)(ecx + 0x20u), edx);
L_444caa:
  /* 444caa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444c80u); RC_RETCHK(ebx, 0x444c80u); RC_RETCHK(ebp, 0x444c80u); RC_RETCHK(esi, 0x444c80u); RC_RETCHK(edi, 0x444c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_444cb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2079);
  /* 444cb0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444cb3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444cb4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 444cb5 mov edi, ecx */ edi = ecx;
  /* 444cb7 mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 444cba mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 444cbd shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 444cc0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444cc2 jne 0x444d94 */ if (!zf) { goto L_444d94; }
  /* 444cc8 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 444ccb shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 444cce test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444cd1 je 0x444cdc */ if (zf) { goto L_444cdc; }
  /* 444cd3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 444cd5 mov ecx, esi */ ecx = esi;
  /* 444cd7 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x444cdcu); f_4db590(c); RC_CHECKRET(0x444cdcu, 0x4db590u, 0x444cdcu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x444cd7u); }
L_444cdc:
  /* 444cdc mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 444cdf mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 444ce3 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 444ce6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444ce8 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 444cea mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 444cee mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 444cf1 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 444cf5 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 444cf8 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 444cfc je 0x444d2b */ if (zf) { goto L_444d2b; }
  /* 444cfe mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 444d01 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 444d04 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444d06 je 0x444d11 */ if (zf) { goto L_444d11; }
  /* 444d08 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 444d0a mov ecx, esi */ ecx = esi;
  /* 444d0c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x444d11u); f_4db590(c); RC_CHECKRET(0x444d11u, 0x4db590u, 0x444d11u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x444d0cu); }
L_444d11:
  /* 444d11 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 444d14 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 444d17 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 444d19 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 444d1d mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 444d20 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 444d24 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 444d27 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
L_444d2b:
  /* 444d2b mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 444d2f fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 444d33 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 444d37 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444d38 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 444d3c mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 444d3f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444d40 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 444d44 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 444d49 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444d4a mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 444d4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444d4f mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 444d53 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444d54 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444d55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444d57 lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 444d5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444d5c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 444d5e lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 444d62 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444d63 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 444d65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444d66 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 444d69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444d6a call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x444d6au); }
  /* 444d70 mov ecx, eax */ ecx = eax;
  /* 444d72 call 0x4fdbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x444d77u); f_4fdbd0(c); RC_CHECKRET(0x444d77u, 0x4fdbd0u, 0x444d77u); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x444d72u); }
  /* 444d77 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444d7c mov ecx, dword ptr [eax + 0x164] */ ecx = LD32((uint32_t)(eax + 0x164u));
  /* 444d82 mov dword ptr [edi + 0x1c], ecx */ ST32((uint32_t)(edi + 0x1cu), ecx);
  /* 444d85 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 444d8b mov eax, dword ptr [edx + 0x160] */ eax = LD32((uint32_t)(edx + 0x160u));
  /* 444d91 mov dword ptr [edi + 0x20], eax */ ST32((uint32_t)(edi + 0x20u), eax);
L_444d94:
  /* 444d94 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 444d95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444d96 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444d99 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(esi, 0x444cb0u); RC_RETCHK(edi, 0x444cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444da0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2080);
  /* 444da0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444da3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444da4 mov esi, ecx */ esi = ecx;
  /* 444da6 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 444da9 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 444dac shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 444daf test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444db2 jne 0x444e3a */ if (!zf) { goto L_444e3a; }
  /* 444db8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dbc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dbe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 444dc2 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x444dc7u); f_547a00(c); RC_CHECKRET(0x444dc7u, 0x547a00u, 0x444dc7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x444dc2u); }
  /* 444dc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dc9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dcb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dcd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 444dd1 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x444dd6u); f_547a00(c); RC_CHECKRET(0x444dd6u, 0x547a00u, 0x444dd6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x444dd1u); }
  /* 444dd6 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 444dda mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 444dde mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 444de1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444de3 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 444de5 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 444dea push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444deb lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 444def push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444df0 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 444df4 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 444df8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444df9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444dfa mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 444dfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444dfe lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 444e02 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444e03 push 0x958080 */ { uint32_t v = 0x958080u; esp -= 4; ST32(esp, v); }
  /* 444e08 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 444e0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444e0b fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 444e0e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444e10 call dword ptr [eax + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444e16u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x444e10u); }
  /* 444e16 mov ecx, eax */ ecx = eax;
  /* 444e18 call 0x4fdbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x444e1du); f_4fdbd0(c); RC_CHECKRET(0x444e1du, 0x4fdbd0u, 0x444e1du); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x444e18u); }
  /* 444e1d mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 444e23 mov edx, dword ptr [ecx + 0x164] */ edx = LD32((uint32_t)(ecx + 0x164u));
  /* 444e29 mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 444e2c mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444e31 mov ecx, dword ptr [eax + 0x160] */ ecx = LD32((uint32_t)(eax + 0x160u));
  /* 444e37 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
L_444e3a:
  /* 444e3a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444e3b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 444e3e ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x444da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2081);
  /* 444e50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444e51 mov esi, ecx */ esi = ecx;
  /* 444e53 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 444e56 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 444e59 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 444e5c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444e5e jne 0x444e96 */ if (!zf) { goto L_444e96; }
  /* 444e60 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 444e64 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 444e68 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444e69 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 444e6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444e6c call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444e72u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 444e72 mov ecx, eax */ ecx = eax;
  /* 444e74 call 0x4c8af0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5983)) { c->esp -= 4; ST32(c->esp, 0x444e79u); f_4c8af0(c); RC_CHECKRET(0x444e79u, 0x4c8af0u, 0x444e79u); } else rc_native(c, 0x4c8af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 444e79 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444e7e mov ecx, dword ptr [eax + 0x164] */ ecx = LD32((uint32_t)(eax + 0x164u));
  /* 444e84 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 444e87 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 444e8d mov eax, dword ptr [edx + 0x160] */ eax = LD32((uint32_t)(edx + 0x160u));
  /* 444e93 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
L_444e96:
  /* 444e96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444e97 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x444e50u); RC_RETCHK(ebp, 0x444e50u); RC_RETCHK(esi, 0x444e50u); RC_RETCHK(edi, 0x444e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_444ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2082);
  /* 444ea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444ea1 mov esi, ecx */ esi = ecx;
  /* 444ea3 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 444ea6 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 444ea9 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 444eac test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444eae jne 0x444ee6 */ if (!zf) { goto L_444ee6; }
  /* 444eb0 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 444eb4 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 444eb8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 444eb9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 444ebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444ebc call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444ec2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 444ec2 mov ecx, eax */ ecx = eax;
  /* 444ec4 call 0x4c8b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5984)) { c->esp -= 4; ST32(c->esp, 0x444ec9u); f_4c8b40(c); RC_CHECKRET(0x444ec9u, 0x4c8b40u, 0x444ec9u); } else rc_native(c, 0x4c8b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 444ec9 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444ece mov ecx, dword ptr [eax + 0x164] */ ecx = LD32((uint32_t)(eax + 0x164u));
  /* 444ed4 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 444ed7 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 444edd mov eax, dword ptr [edx + 0x160] */ eax = LD32((uint32_t)(edx + 0x160u));
  /* 444ee3 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
L_444ee6:
  /* 444ee6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444ee7 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x444ea0u); RC_RETCHK(ebp, 0x444ea0u); RC_RETCHK(esi, 0x444ea0u); RC_RETCHK(edi, 0x444ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_444ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2083);
  /* 444ef0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 444ef5 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 444efb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444efc mov esi, dword ptr [ecx + 0x1c] */ esi = LD32((uint32_t)(ecx + 0x1cu));
  /* 444eff xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444f01 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444f03 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 444f06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444f07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444ef0u); RC_RETCHK(ebx, 0x444ef0u); RC_RETCHK(ebp, 0x444ef0u); RC_RETCHK(esi, 0x444ef0u); RC_RETCHK(edi, 0x444ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_444f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2084);
  /* 444f10 mov al, byte ptr [ecx + 0x82] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x82u))) & 0xffu) << 0);
  /* 444f16 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 444f18 je 0x444f2b */ if (zf) { goto L_444f2b; }
  /* 444f1a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 444f1e mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 444f21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444f22 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444f23 call 0x4e1100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x444f28u); f_4e1100(c); RC_CHECKRET(0x444f28u, 0x4e1100u, 0x444f28u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 444f28 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_444f2b:
  /* 444f2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x444f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_444f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2085);
  /* 444f30 mov edx, dword ptr [ecx + 0x40] */ edx = LD32((uint32_t)(ecx + 0x40u));
  /* 444f33 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444f35 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444f38 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 444f3b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444f30u); RC_RETCHK(ebx, 0x444f30u); RC_RETCHK(ebp, 0x444f30u); RC_RETCHK(esi, 0x444f30u); RC_RETCHK(edi, 0x444f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_444f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2086);
  /* 444f40 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 444f43 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444f40u); RC_RETCHK(edx, 0x444f40u); RC_RETCHK(ebx, 0x444f40u); RC_RETCHK(ebp, 0x444f40u); RC_RETCHK(esi, 0x444f40u); RC_RETCHK(edi, 0x444f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_444f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2087);
  /* 444f50 mov edx, dword ptr [ecx + 0x44] */ edx = LD32((uint32_t)(ecx + 0x44u));
  /* 444f53 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444f55 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444f58 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 444f5b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x444f50u); RC_RETCHK(ebx, 0x444f50u); RC_RETCHK(ebp, 0x444f50u); RC_RETCHK(esi, 0x444f50u); RC_RETCHK(edi, 0x444f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_444f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2088);
  /* 444f60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 444f61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444f62 mov esi, ecx */ esi = ecx;
  /* 444f64 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 444f67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444f69 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 444f6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 444f6e call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x444f73u); f_48b120(c); RC_CHECKRET(0x444f73u, 0x48b120u, 0x444f73u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 444f73 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 444f75 mov ecx, esi */ ecx = esi;
  /* 444f77 call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444f7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 444f7d mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 444f80 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 444f84 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 444f87 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 444f89 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 444f8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444f8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 444f8e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x444f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_444f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2089);
  /* 444f90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 444f91 mov esi, ecx */ esi = ecx;
  /* 444f93 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 444f95 call dword ptr [eax + 0xb0] */ { uint32_t t = LD32((uint32_t)(eax + 0xb0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444f9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 444f9b mov ecx, dword ptr [0x958024] */ ecx = LD32((uint32_t)(0x958024u));
  /* 444fa1 mov dword ptr [esi + 0x48], ecx */ ST32((uint32_t)(esi + 0x48u), ecx);
  /* 444fa4 inc dword ptr [0x958024] */ { uint32_t A = (uint32_t)(0x958024u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 444faa mov edx, dword ptr [esi + 0x44] */ edx = LD32((uint32_t)(esi + 0x44u));
  /* 444fad mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 444fb0 mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 444fb3 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 444fb6 mov byte ptr [esi + 0x50], 0 */ ST8((uint32_t)(esi + 0x50u), 0x0u);
  /* 444fba mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 444fbc mov ecx, esi */ ecx = esi;
  /* 444fbe call dword ptr [edx + 0xbc] */ { uint32_t t = LD32((uint32_t)(edx + 0xbcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444fc4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 444fc4 mov dword ptr [esi + 0x7c], 3 */ ST32((uint32_t)(esi + 0x7cu), 0x3u);
  /* 444fcb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 444fcc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x444f90u); RC_RETCHK(ebp, 0x444f90u); RC_RETCHK(esi, 0x444f90u); RC_RETCHK(edi, 0x444f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_444fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2090);
  /* 444fd0 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 444fd3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 444fd5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 444fd7 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x444fdau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 444fda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x444fd0u); RC_RETCHK(ebp, 0x444fd0u); RC_RETCHK(esi, 0x444fd0u); RC_RETCHK(edi, 0x444fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_444fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2091);
  /* 444fe0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 444fe2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x444fe0u); RC_RETCHK(edx, 0x444fe0u); RC_RETCHK(ebx, 0x444fe0u); RC_RETCHK(ebp, 0x444fe0u); RC_RETCHK(esi, 0x444fe0u); RC_RETCHK(edi, 0x444fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_444ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2092);
  /* 444ff0 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 444ff3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 444ff7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 444ff9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x444ff0u); RC_RETCHK(ebx, 0x444ff0u); RC_RETCHK(ebp, 0x444ff0u); RC_RETCHK(esi, 0x444ff0u); RC_RETCHK(edi, 0x444ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_445000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2093);
  /* 445000 mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 445003 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 445007 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445009 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x445000u); RC_RETCHK(ebx, 0x445000u); RC_RETCHK(ebp, 0x445000u); RC_RETCHK(esi, 0x445000u); RC_RETCHK(edi, 0x445000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_445010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2094);
  /* 445010 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 445012 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445010u); RC_RETCHK(edx, 0x445010u); RC_RETCHK(ebx, 0x445010u); RC_RETCHK(ebp, 0x445010u); RC_RETCHK(esi, 0x445010u); RC_RETCHK(edi, 0x445010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2095);
  /* 445020 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 445022 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445020u); RC_RETCHK(edx, 0x445020u); RC_RETCHK(ebx, 0x445020u); RC_RETCHK(ebp, 0x445020u); RC_RETCHK(esi, 0x445020u); RC_RETCHK(edi, 0x445020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2096);
  /* 445030 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 445032 push 0x82a7b0 */ { uint32_t v = 0x82a7b0u; esp -= 4; ST32(esp, v); }
  /* 445037 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44503d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44503e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 445045 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445046 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445047 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 445048 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445049 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44504a mov ebx, ecx */ ebx = ecx;
  /* 44504c lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 445050 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 445058 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44505a call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44505fu); f_6016c0(c); RC_CHECKRET(0x44505fu, 0x6016c0u, 0x44505fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44505au); }
  /* 44505f mov ebp, eax */ ebp = eax;
  /* 445061 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445063 je 0x445073 */ if (zf) { goto L_445073; }
  /* 445065 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 445068 mov ecx, ebp */ ecx = ebp;
  /* 44506a call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44506du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44506au); }
  /* 44506d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44506f je 0x445073 */ if (zf) { goto L_445073; }
  /* 445071 mov esi, ebp */ esi = ebp;
L_445073:
  /* 445073 mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 445077 fld dword ptr [esp + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 44507b mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 44507f mov edi, dword ptr [esp + 0xb8] */ edi = LD32((uint32_t)(esp + 0xb8u));
  /* 445086 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 445088 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 445089 mov dword ptr [ebx + 0xd4], ecx */ ST32((uint32_t)(ebx + 0xd4u), ecx);
  /* 44508f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445091 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 445095 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445096 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 44509a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44509b lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 44509f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4450a0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4450a3 mov eax, edi */ eax = edi;
  /* 4450a5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4450a7 mov ecx, esp */ ecx = esp;
  /* 4450a9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4450ab mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4450ae mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4450b1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4450b4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4450b7 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x4450bcu); f_822160(c); RC_CHECKRET(0x4450bcu, 0x822160u, 0x4450bcu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x4450b7u); }
  /* 4450bc mov ecx, dword ptr [ebx + 0x30] */ ecx = LD32((uint32_t)(ebx + 0x30u));
  /* 4450bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4450c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4450c1 call 0x444cb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2079)) { c->esp -= 4; ST32(c->esp, 0x4450c6u); f_444cb0(c); RC_CHECKRET(0x4450c6u, 0x444cb0u, 0x4450c6u); } else rc_native(c, 0x444cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x4450c1u); }
  /* 4450c6 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4450c8 je 0x44517f */ if (zf) { goto L_44517f; }
  /* 4450ce mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4450d0 mov ecx, esi */ ecx = esi;
  /* 4450d2 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4450d5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4450d2u); }
  /* 4450d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4450d7 je 0x44517f */ if (zf) { goto L_44517f; }
  /* 4450dd mov edx, dword ptr [0x958834] */ edx = LD32((uint32_t)(0x958834u));
  /* 4450e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4450e5 lea ecx, [esp + 0xbc] */ ecx = (uint32_t)(esp + 0xbcu);
  /* 4450ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4450ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4450ee mov ecx, esp */ ecx = esp;
  /* 4450f0 mov dword ptr [esp + 0xc4], 0 */ ST32((uint32_t)(esp + 0xc4u), 0x0u);
  /* 4450fb mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4450fd lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445100 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 445104 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x445109u); f_6cdf50(c); RC_CHECKRET(0x445109u, 0x6cdf50u, 0x445109u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x445104u); }
  /* 445109 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44510b je 0x44517f */ if (zf) { goto L_44517f; }
  /* 44510d mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 44510f mov byte ptr [esp + 0xb8], al */ ST8((uint32_t)(esp + 0xb8u), (eax & 0xffu));
  /* 445116 mov byte ptr [esp + 0xb9], al */ ST8((uint32_t)(esp + 0xb9u), (eax & 0xffu));
  /* 44511d mov byte ptr [esp + 0xba], al */ ST8((uint32_t)(esp + 0xbau), (eax & 0xffu));
  /* 445124 mov byte ptr [esp + 0xbb], al */ ST8((uint32_t)(esp + 0xbbu), (eax & 0xffu));
  /* 44512b mov eax, dword ptr [esp + 0xb8] */ eax = LD32((uint32_t)(esp + 0xb8u));
  /* 445132 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445133 push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 445138 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44513b mov ecx, esp */ ecx = esp;
  /* 44513d mov dword ptr [esp + 0xd0], esp */ ST32((uint32_t)(esp + 0xd0u), esp);
  /* 445144 push 0x87e6a0 */ { uint32_t v = 0x87e6a0u; esp -= 4; ST32(esp, v); }
  /* 445149 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x44514eu); f_421100(c); RC_CHECKRET(0x44514eu, 0x421100u, 0x44514eu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445149u); }
  /* 44514e mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 445154 mov ecx, dword ptr [ecx + 0x68] */ ecx = LD32((uint32_t)(ecx + 0x68u));
  /* 445157 call 0x515eb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(7933)) { c->esp -= 4; ST32(c->esp, 0x44515cu); f_515eb0(c); RC_CHECKRET(0x44515cu, 0x515eb0u, 0x44515cu); } else rc_native(c, 0x515eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445157u); }
  /* 44515c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 44515e mov ecx, dword ptr [ebx + 0x30] */ ecx = LD32((uint32_t)(ebx + 0x30u));
  /* 445161 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445164 mov edx, esp */ edx = esp;
  /* 445166 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 445168 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 44516b mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 44516e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 445171 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 445176 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445177 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 44517a call 0x444ea0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2082)) { c->esp -= 4; ST32(c->esp, 0x44517fu); f_444ea0(c); RC_CHECKRET(0x44517fu, 0x444ea0u, 0x44517fu); } else rc_native(c, 0x444ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44517au); }
L_44517f:
  /* 44517f mov dword ptr [esp + 0x24], 0x87a1fc */ ST32((uint32_t)(esp + 0x24u), 0x87a1fcu);
  /* 445187 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 44518b mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 445193 call 0x43c0a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1333)) { c->esp -= 4; ST32(c->esp, 0x445198u); f_43c0a0(c); RC_CHECKRET(0x445198u, 0x43c0a0u, 0x445198u); } else rc_native(c, 0x43c0a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445193u); }
  /* 445198 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 44519c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44519d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44519e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44519f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4451a6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4451a7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4451aa ret 0x98 */ c->target = LD32(esp); esp += 156; RC_RETCHK(ebx, 0x445030u); RC_RETCHK(ebp, 0x445030u); RC_RETCHK(esi, 0x445030u); RC_RETCHK(edi, 0x445030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4451b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2097);
  /* 4451b0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4451b4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4451b6 add ecx, 0xf4 */ { uint32_t a = ecx, b = 0xf4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4451bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4451bd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_4451c0:
  /* 4451c0 mov esi, dword ptr [ecx - 0xc] */ esi = LD32((uint32_t)(ecx + 0xfffffff4u));
  /* 4451c3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4451c5 je 0x4451d0 */ if (zf) { goto L_4451d0; }
  /* 4451c7 cmp dword ptr [ecx], edx */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4451c9 je 0x4451df */ if (zf) { goto L_4451df; }
  /* 4451cb cmp dword ptr [ecx + 4], edx */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4451ce je 0x4451df */ if (zf) { goto L_4451df; }
L_4451d0:
  /* 4451d0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4451d1 add ecx, 0x94 */ { uint32_t a = ecx, b = 0x94u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4451d7 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4451da jl 0x4451c0 */ if ((sf!=of)) { BARRIER; goto L_4451c0; }
  /* 4451dc or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4451df:
  /* 4451df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4451e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4451b0u); RC_RETCHK(ebp, 0x4451b0u); RC_RETCHK(esi, 0x4451b0u); RC_RETCHK(edi, 0x4451b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4451f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2098);
  /* 4451f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4451f4 imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4451fa lea eax, [eax + ecx + 0xd8] */ eax = (uint32_t)(eax + ecx + 0xd8u);
  /* 445201 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4451f0u); RC_RETCHK(edx, 0x4451f0u); RC_RETCHK(ebx, 0x4451f0u); RC_RETCHK(ebp, 0x4451f0u); RC_RETCHK(esi, 0x4451f0u); RC_RETCHK(edi, 0x4451f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2099);
  /* 445210 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 445216 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 445218 push 0x82a7ca */ { uint32_t v = 0x82a7cau; esp -= 4; ST32(esp, v); }
  /* 44521d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44521e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 445225 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445228 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 445229 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44522a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44522b mov esi, 1 */ esi = 0x1u;
  /* 445230 lea edi, [ecx + 0x10] */ edi = (uint32_t)(ecx + 0x10u);
  /* 445233 or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_445236:
  /* 445236 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445237 push 0x87e6bc */ { uint32_t v = 0x87e6bcu; esp -= 4; ST32(esp, v); }
  /* 44523c lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 445240 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445242 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445243 call 0x420f60 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(748)) { c->esp -= 4; ST32(c->esp, 0x445248u); f_420f60(c); RC_CHECKRET(0x445248u, 0x420f60u, 0x445248u); } else rc_native(c, 0x420f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 445248 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44524b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 44524f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445251 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445252 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445254 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 445258 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 445260 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x445265u); f_547a00(c); RC_CHECKRET(0x445265u, 0x547a00u, 0x445265u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 445265 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 445269 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44526a mov eax, esp */ eax = esp;
  /* 44526c mov ecx, edi */ ecx = edi;
  /* 44526e mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445272 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445274 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x445279u); f_6ce130(c); RC_CHECKRET(0x445279u, 0x6ce130u, 0x445279u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 445279 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44527b je 0x4452ed */ if (zf) { goto L_4452ed; }
  /* 44527d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44527e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 445282 mov eax, esp */ eax = esp;
  /* 445284 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 445288 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44528c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44528e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44528f mov ecx, edi */ ecx = edi;
  /* 445291 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x445296u); f_6cdce0(c); RC_CHECKRET(0x445296u, 0x6cdce0u, 0x445296u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 445296 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 44529a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 44529e cmp eax, dword ptr [ecx] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4452a0 je 0x4452ca */ if (zf) { goto L_4452ca; }
  /* 4452a2 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4452a3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4452a5 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4452a9 mov dword ptr [esp + 0x34], 1 */ ST32((uint32_t)(esp + 0x34u), 0x1u);
  /* 4452b1 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x4452b6u); f_4209c0(c); RC_CHECKRET(0x4452b6u, 0x4209c0u, 0x4452b6u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4452b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4452b8 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4452bc mov dword ptr [esp + 0x34], ebp */ ST32((uint32_t)(esp + 0x34u), ebp);
  /* 4452c0 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4452c5u); fi_41f890(c); RC_CHECKRET(0x4452c5u, 0x41f890u, 0x4452c5u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4452c5 jmp 0x445236 */ BARRIER; goto L_445236;
L_4452ca:
  /* 4452ca lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4452ce mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
  /* 4452d2 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4452d7u); f_4015c0(c); RC_CHECKRET(0x4452d7u, 0x4015c0u, 0x4452d7u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4452d7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4452d9 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 4452dd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4452e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4452e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4452e6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4452e7 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4452ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x445210u); RC_RETCHK(esi, 0x445210u); RC_RETCHK(edi, 0x445210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4452ed:
  /* 4452ed lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4452f1 mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
  /* 4452f5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x4452fau); f_4015c0(c); RC_CHECKRET(0x4452fau, 0x4015c0u, 0x4452fau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4452fa mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 4452fe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4452ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445300 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 445302 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 445309 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44530a add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44530d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x445210u); RC_RETCHK(esi, 0x445210u); RC_RETCHK(edi, 0x445210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2100);
  /* 445310 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445311 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445312 mov esi, ecx */ esi = ecx;
  /* 445314 cmp dword ptr [esi + 0x88], -1 */ { uint32_t A = (uint32_t)(esi + 0x88u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44531b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44531c je 0x445330 */ if (zf) { goto L_445330; }
  /* 44531e mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 445322 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445323 call 0x48af10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3744)) { c->esp -= 4; ST32(c->esp, 0x445328u); f_48af10(c); RC_CHECKRET(0x445328u, 0x48af10u, 0x445328u); } else rc_native(c, 0x48af10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 445328 mov eax, edi */ eax = edi;
  /* 44532a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44532b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44532c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44532d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x445310u); RC_RETCHK(edi, 0x445310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_445330:
  /* 445330 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 445332 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445335u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 445335 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445337 jge 0x44533b */ if ((sf==of)) { goto L_44533b; }
  /* 445339 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_44533b:
  /* 44533b mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 44533f imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445345 mov ecx, dword ptr [eax + esi + 0x110] */ ecx = LD32((uint32_t)(eax + esi + 0x110u));
  /* 44534c mov edx, dword ptr [eax + esi + 0xf0] */ edx = LD32((uint32_t)(eax + esi + 0xf0u));
  /* 445353 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445355 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445356 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445357 mov ecx, esp */ ecx = esp;
  /* 445359 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44535d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44535f mov eax, dword ptr [eax + 0xf4] */ eax = LD32((uint32_t)(eax + 0xf4u));
  /* 445365 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445366 mov ecx, esp */ ecx = esp;
  /* 445368 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 44536a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44536c mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 445370 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445371 mov ecx, esi */ ecx = esi;
  /* 445373 call dword ptr [edx + 0xf4] */ { uint32_t t = LD32((uint32_t)(edx + 0xf4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445379u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 445379 mov eax, edi */ eax = edi;
  /* 44537b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44537c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44537d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44537e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x445310u); RC_RETCHK(edi, 0x445310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2101);
  /* 445390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 445394 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 445398 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44539a ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edx, 0x445390u); RC_RETCHK(ebx, 0x445390u); RC_RETCHK(ebp, 0x445390u); RC_RETCHK(esi, 0x445390u); RC_RETCHK(edi, 0x445390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4453a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2102);
  /* 4453a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4453a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4453a2 mov esi, ecx */ esi = ecx;
  /* 4453a4 cmp dword ptr [esi + 0x8c], -1 */ { uint32_t A = (uint32_t)(esi + 0x8cu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4453ab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4453ac je 0x4453c0 */ if (zf) { goto L_4453c0; }
  /* 4453ae mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 4453b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4453b3 call 0x48af60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3745)) { c->esp -= 4; ST32(c->esp, 0x4453b8u); f_48af60(c); RC_CHECKRET(0x4453b8u, 0x48af60u, 0x4453b8u); } else rc_native(c, 0x48af60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4453b8 mov eax, edi */ eax = edi;
  /* 4453ba pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4453bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4453bc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4453bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4453a0u); RC_RETCHK(edi, 0x4453a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4453c0:
  /* 4453c0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4453c2 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4453c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4453c5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4453c7 jge 0x4453cb */ if ((sf==of)) { goto L_4453cb; }
  /* 4453c9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4453cb:
  /* 4453cb mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 4453cf imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4453d5 mov ecx, dword ptr [eax + esi + 0x110] */ ecx = LD32((uint32_t)(eax + esi + 0x110u));
  /* 4453dc mov edx, dword ptr [eax + esi + 0xf0] */ edx = LD32((uint32_t)(eax + esi + 0xf0u));
  /* 4453e3 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4453e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4453e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4453e7 mov ecx, esp */ ecx = esp;
  /* 4453e9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 4453ed mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4453ef mov eax, dword ptr [eax + 0xf8] */ eax = LD32((uint32_t)(eax + 0xf8u));
  /* 4453f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4453f6 mov ecx, esp */ ecx = esp;
  /* 4453f8 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 4453fa mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4453fc mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 445400 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445401 mov ecx, esi */ ecx = esi;
  /* 445403 call dword ptr [edx + 0xfc] */ { uint32_t t = LD32((uint32_t)(edx + 0xfcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445409u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 445409 mov eax, edi */ eax = edi;
  /* 44540b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44540c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44540d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44540e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4453a0u); RC_RETCHK(edi, 0x4453a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2103);
  /* 445420 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 445424 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 445428 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44542a ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edx, 0x445420u); RC_RETCHK(ebx, 0x445420u); RC_RETCHK(ebp, 0x445420u); RC_RETCHK(esi, 0x445420u); RC_RETCHK(edi, 0x445420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_445430(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2104);
  /* 445430 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445433 mov eax, dword ptr [0x91f4fc] */ eax = LD32((uint32_t)(0x91f4fcu));
  /* 445438 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445439 mov ebx, dword ptr [0x91f4f4] */ ebx = LD32((uint32_t)(0x91f4f4u));
  /* 44543f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 445440 mov ebp, dword ptr [0x91f4f8] */ ebp = LD32((uint32_t)(0x91f4f8u));
  /* 445446 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445447 mov esi, ecx */ esi = ecx;
  /* 445449 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44544a mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 44544e mov eax, dword ptr [esi + 0x88] */ eax = LD32((uint32_t)(esi + 0x88u));
  /* 445454 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 445457 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445459 jne 0x4454f8 */ if (!zf) { goto L_4454f8; }
  /* 44545f cmp dword ptr [esi + 0x8c], edi */ { uint32_t A = (uint32_t)(esi + 0x8cu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445465 jne 0x4454f8 */ if (!zf) { goto L_4454f8; }
  /* 44546b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44546d call dword ptr [edx + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44546du); }
  /* 445470 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445472 je 0x445546 */ if (zf) { goto L_445546; }
  /* 445478 imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44547e lea edi, [eax + esi + 0xdc] */ edi = (uint32_t)(eax + esi + 0xdcu);
  /* 445485 mov ecx, edi */ ecx = edi;
  /* 445487 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44548cu); f_6016c0(c); RC_CHECKRET(0x44548cu, 0x6016c0u, 0x44548cu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x445487u); }
  /* 44548c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44548e je 0x445546 */ if (zf) { goto L_445546; }
  /* 445494 mov ecx, edi */ ecx = edi;
  /* 445496 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x44549bu); f_6016c0(c); RC_CHECKRET(0x44549bu, 0x6016c0u, 0x44549bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x445496u); }
  /* 44549b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44549e mov edi, dword ptr [ecx + 0x64] */ edi = LD32((uint32_t)(ecx + 0x64u));
  /* 4454a1 mov ecx, eax */ ecx = eax;
  /* 4454a3 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x4454a8u); f_48ac00(c); RC_CHECKRET(0x4454a8u, 0x48ac00u, 0x4454a8u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4454a3u); }
  /* 4454a8 mov ecx, edi */ ecx = edi;
  /* 4454aa mov esi, eax */ esi = eax;
  /* 4454ac call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x4454b1u); f_48ac00(c); RC_CHECKRET(0x4454b1u, 0x48ac00u, 0x4454b1u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4454acu); }
  /* 4454b1 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4454b3 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 4454b5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 4454b9 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 4454bd fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4454c0 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 4454c4 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4454c7 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 4454cb fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 4454ce mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4454d2 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4454d5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4454d9 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 4454dd mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 4454e1 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4454e5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4454e9 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4454eeu); f_4016c0(c); RC_CHECKRET(0x4454eeu, 0x4016c0u, 0x4454eeu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4454e9u); }
  /* 4454ee mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 4454f2 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 4454f6 jmp 0x445546 */ goto L_445546;
L_4454f8:
  /* 4454f8 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 4454fe call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x445503u); f_601660(c); RC_CHECKRET(0x445503u, 0x601660u, 0x445503u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4454feu); }
  /* 445503 fld dword ptr [esi + 0xac] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xacu)));
  /* 445509 fld dword ptr [esi + 0xa8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xa8u)));
  /* 44550f lea ecx, [esi + 0xa4] */ ecx = (uint32_t)(esi + 0xa4u);
  /* 445515 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 445517 fld st(0) */ s3 = (s2);
  /* 445519 fmul st(1) */ s3 = s3 * s2;
  /* 44551b fld st(2) */ s4 = (s1);
  /* 44551d fmul st(3) */ s4 = s4 * s1;
  /* 44551f faddp st(1) */ s3 = s3 + s4; ;
  /* 445521 fld st(3) */ s4 = (s0);
  /* 445523 fmul st(4) */ s4 = s4 * s0;
  /* 445525 faddp st(1) */ s3 = s3 + s4; ;
  /* 445527 fcomp dword ptr [0x8711fc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 44552d fstp st(0) */ s2 = s2; ;
  /* 44552f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 445531 fstp st(0) */ s1 = s1; ;
  /* 445533 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445536 fstp st(0) */ s0 = s0; ;
  /* 445538 jne 0x445546 */ if (!zf) { goto L_445546; }
  /* 44553a mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 44553d mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 44553f mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 445542 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
L_445546:
  /* 445546 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 44554a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 44554e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44554f mov ecx, eax */ ecx = eax;
  /* 445551 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 445553 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445554 mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 445557 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 445558 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 44555b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44555c add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44555f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x445430u); RC_RETCHK(ebp, 0x445430u); RC_RETCHK(esi, 0x445430u); RC_RETCHK(edi, 0x445430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2105);
  /* 445570 mov eax, dword ptr [ecx + 0xe8] */ eax = LD32((uint32_t)(ecx + 0xe8u));
  /* 445576 or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 445579 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44557b je 0x44557f */ if (zf) { goto L_44557f; }
  /* 44557d xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_44557f:
  /* 44557f mov eax, dword ptr [ecx + 0x17c] */ eax = LD32((uint32_t)(ecx + 0x17cu));
  /* 445585 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445587 je 0x4455af */ if (zf) { goto L_4455af; }
  /* 445589 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44558c je 0x4455aa */ if (zf) { goto L_4455aa; }
  /* 44558e fld dword ptr [ecx + 0x178] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x178u)));
  /* 445594 mov eax, edx */ eax = edx;
  /* 445596 imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44559c fcomp dword ptr [eax + ecx + 0xe4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax + ecx + 0xe4u))); ;
  /* 4455a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4455a5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4455a8 jp 0x4455af */ if (pf) { goto L_4455af; }
L_4455aa:
  /* 4455aa mov edx, 1 */ edx = 0x1u;
L_4455af:
  /* 4455af mov eax, dword ptr [ecx + 0x210] */ eax = LD32((uint32_t)(ecx + 0x210u));
  /* 4455b5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4455b7 je 0x4455df */ if (zf) { goto L_4455df; }
  /* 4455b9 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4455bc je 0x4455da */ if (zf) { goto L_4455da; }
  /* 4455be fld dword ptr [ecx + 0x20c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20cu)));
  /* 4455c4 mov eax, edx */ eax = edx;
  /* 4455c6 imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4455cc fcomp dword ptr [eax + ecx + 0xe4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax + ecx + 0xe4u))); ;
  /* 4455d3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4455d5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4455d8 jp 0x4455df */ if (pf) { goto L_4455df; }
L_4455da:
  /* 4455da mov edx, 2 */ edx = 0x2u;
L_4455df:
  /* 4455df mov eax, dword ptr [ecx + 0x2a4] */ eax = LD32((uint32_t)(ecx + 0x2a4u));
  /* 4455e5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4455e7 je 0x445610 */ if (zf) { goto L_445610; }
  /* 4455e9 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4455ec je 0x44560a */ if (zf) { goto L_44560a; }
  /* 4455ee fld dword ptr [ecx + 0x2a0] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x2a0u)));
  /* 4455f4 mov eax, edx */ eax = edx;
  /* 4455f6 imul eax, eax, 0x94 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x94u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4455fc fcomp dword ptr [eax + ecx + 0xe4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax + ecx + 0xe4u))); ;
  /* 445603 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 445605 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445608 jp 0x445610 */ if (pf) { goto L_445610; }
L_44560a:
  /* 44560a mov eax, 3 */ eax = 0x3u;
  /* 44560f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445570u); RC_RETCHK(ebx, 0x445570u); RC_RETCHK(ebp, 0x445570u); RC_RETCHK(esi, 0x445570u); RC_RETCHK(edi, 0x445570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_445610:
  /* 445610 mov eax, edx */ eax = edx;
  /* 445612 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445570u); RC_RETCHK(ebx, 0x445570u); RC_RETCHK(ebp, 0x445570u); RC_RETCHK(esi, 0x445570u); RC_RETCHK(edi, 0x445570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_445620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2106);
  /* 445620 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 445623 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 445627 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445629 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x445620u); RC_RETCHK(ebx, 0x445620u); RC_RETCHK(ebp, 0x445620u); RC_RETCHK(esi, 0x445620u); RC_RETCHK(edi, 0x445620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_445630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2107);
  /* 445630 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445632 mov dword ptr [ecx + 0x7c], eax */ ST32((uint32_t)(ecx + 0x7cu), eax);
  /* 445635 mov dword ptr [ecx + 0x74], eax */ ST32((uint32_t)(ecx + 0x74u), eax);
  /* 445638 mov dword ptr [ecx + 0x70], eax */ ST32((uint32_t)(ecx + 0x70u), eax);
  /* 44563b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445630u); RC_RETCHK(edx, 0x445630u); RC_RETCHK(ebx, 0x445630u); RC_RETCHK(ebp, 0x445630u); RC_RETCHK(esi, 0x445630u); RC_RETCHK(edi, 0x445630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2108);
  /* 445640 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445643 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445644 mov esi, ecx */ esi = ecx;
  /* 445646 mov eax, dword ptr [esi + 0x74] */ eax = LD32((uint32_t)(esi + 0x74u));
  /* 445649 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44564b je 0x44568c */ if (zf) { goto L_44568c; }
  /* 44564d fld dword ptr [eax + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x40u)));
  /* 445650 fst dword ptr [esi + 0x6c] */ STF32((uint32_t)(esi + 0x6cu), s0);
  /* 445653 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 445659 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44565b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44565e jp 0x44568c */ if (pf) { goto L_44568c; }
  /* 445660 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445662 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 445666 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445667 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445668 mov ecx, dword ptr [0x9584c0] */ ecx = LD32((uint32_t)(0x9584c0u));
  /* 44566e mov eax, esp */ eax = esp;
  /* 445670 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 445678 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44567a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 44567d lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445680 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 445684 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x445689u); f_6cdf10(c); RC_CHECKRET(0x445689u, 0x6cdf10u, 0x445689u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x445684u); s0 = ST(0); FPOP(); }
  /* 445689 fstp dword ptr [esi + 0x6c] */ STF32((uint32_t)(esi + 0x6cu), s0); ;
L_44568c:
  /* 44568c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44568d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445690 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x445640u); RC_RETCHK(esi, 0x445640u); RC_RETCHK(edi, 0x445640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4456a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2109);
  /* 4456a0 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 4456a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4456a5 je 0x4456ab */ if (zf) { goto L_4456ab; }
  /* 4456a7 fld dword ptr [eax + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x2cu)));
  /* 4456aa ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4456a0u); RC_RETCHK(edx, 0x4456a0u); RC_RETCHK(ebx, 0x4456a0u); RC_RETCHK(ebp, 0x4456a0u); RC_RETCHK(esi, 0x4456a0u); RC_RETCHK(edi, 0x4456a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4456ab:
  /* 4456ab fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4456b1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4456a0u); RC_RETCHK(edx, 0x4456a0u); RC_RETCHK(ebx, 0x4456a0u); RC_RETCHK(ebp, 0x4456a0u); RC_RETCHK(esi, 0x4456a0u); RC_RETCHK(edi, 0x4456a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4456c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2110);
  /* 4456c0 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 4456c3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4456c5 je 0x4456cb */ if (zf) { goto L_4456cb; }
  /* 4456c7 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 4456ca ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4456c0u); RC_RETCHK(edx, 0x4456c0u); RC_RETCHK(ebx, 0x4456c0u); RC_RETCHK(ebp, 0x4456c0u); RC_RETCHK(esi, 0x4456c0u); RC_RETCHK(edi, 0x4456c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4456cb:
  /* 4456cb fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4456d1 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4456c0u); RC_RETCHK(edx, 0x4456c0u); RC_RETCHK(ebx, 0x4456c0u); RC_RETCHK(ebp, 0x4456c0u); RC_RETCHK(esi, 0x4456c0u); RC_RETCHK(edi, 0x4456c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4456e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2111);
  /* 4456e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4456e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4456e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4456e3 mov edi, ecx */ edi = ecx;
  /* 4456e5 mov eax, dword ptr [edi + 0x78] */ eax = LD32((uint32_t)(edi + 0x78u));
  /* 4456e8 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4456ec mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 4456f0 call 0x601b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13415)) { c->esp -= 4; ST32(c->esp, 0x4456f5u); f_601b40(c); RC_CHECKRET(0x4456f5u, 0x601b40u, 0x4456f5u); } else rc_native(c, 0x601b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4456f5 mov esi, eax */ esi = eax;
  /* 4456f7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4456f9 je 0x445709 */ if (zf) { goto L_445709; }
  /* 4456fb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4456fd mov ecx, esi */ ecx = esi;
  /* 4456ff call dword ptr [edx + 0xe0] */ { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445705u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 445705 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445707 jne 0x44570f */ if (!zf) { goto L_44570f; }
L_445709:
  /* 445709 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 44570c mov esi, dword ptr [edx + 0x64] */ esi = LD32((uint32_t)(edx + 0x64u));
L_44570f:
  /* 44570f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445712 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 445715 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445717 je 0x445722 */ if (zf) { goto L_445722; }
  /* 445719 mov ecx, esi */ ecx = esi;
  /* 44571b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44571d call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x445722u); f_4db590(c); RC_CHECKRET(0x445722u, 0x4db590u, 0x445722u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_445722:
  /* 445722 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 445725 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 445729 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44572c mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 44572e mov edx, eax */ edx = eax;
  /* 445730 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 445732 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 445735 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 445738 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44573b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44573c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44573f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445740 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 445741 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4456e0u); RC_RETCHK(edi, 0x4456e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2112);
  /* 445750 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x445750u); RC_RETCHK(ecx, 0x445750u); RC_RETCHK(edx, 0x445750u); RC_RETCHK(ebx, 0x445750u); RC_RETCHK(ebp, 0x445750u); RC_RETCHK(esi, 0x445750u); RC_RETCHK(edi, 0x445750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2113);
  /* 445760 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x445760u); RC_RETCHK(ecx, 0x445760u); RC_RETCHK(edx, 0x445760u); RC_RETCHK(ebx, 0x445760u); RC_RETCHK(ebp, 0x445760u); RC_RETCHK(esi, 0x445760u); RC_RETCHK(edi, 0x445760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2114);
  /* 445770 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445772 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445770u); RC_RETCHK(edx, 0x445770u); RC_RETCHK(ebx, 0x445770u); RC_RETCHK(ebp, 0x445770u); RC_RETCHK(esi, 0x445770u); RC_RETCHK(edi, 0x445770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2115);
  /* 445780 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445782 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445780u); RC_RETCHK(edx, 0x445780u); RC_RETCHK(ebx, 0x445780u); RC_RETCHK(ebp, 0x445780u); RC_RETCHK(esi, 0x445780u); RC_RETCHK(edi, 0x445780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2116);
  /* 445790 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445792 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x445790u); RC_RETCHK(edx, 0x445790u); RC_RETCHK(ebx, 0x445790u); RC_RETCHK(ebp, 0x445790u); RC_RETCHK(esi, 0x445790u); RC_RETCHK(edi, 0x445790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4457a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2117);
  /* 4457a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4457a2 push 0x82a7df */ { uint32_t v = 0x82a7dfu; esp -= 4; ST32(esp, v); }
  /* 4457a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4457ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4457ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4457b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4457b6 mov eax, dword ptr [0x958028] */ eax = LD32((uint32_t)(0x958028u));
  /* 4457bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4457bd jne 0x445823 */ if (!zf) { goto L_445823; }
  /* 4457bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4457c0 push 0x230 */ { uint32_t v = 0x230u; esp -= 4; ST32(esp, v); }
  /* 4457c5 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x4457cau); f_82206b(c); RC_CHECKRET(0x4457cau, 0x82206bu, 0x4457cau); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4457ca mov esi, eax */ esi = eax;
  /* 4457cc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4457cf mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4457d3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4457d5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4457dd je 0x4457f2 */ if (zf) { goto L_4457f2; }
  /* 4457df push 0x4bd930 */ { uint32_t v = 0x4bd930u; esp -= 4; ST32(esp, v); }
  /* 4457e4 push 0xa */ { uint32_t v = 0xau; esp -= 4; ST32(esp, v); }
  /* 4457e6 push 0x38 */ { uint32_t v = 0x38u; esp -= 4; ST32(esp, v); }
  /* 4457e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4457e9 call 0x40fcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x4457eeu); f_40fcd0(c); RC_CHECKRET(0x4457eeu, 0x40fcd0u, 0x4457eeu); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4457ee mov eax, esi */ eax = esi;
  /* 4457f0 jmp 0x4457f4 */ goto L_4457f4;
L_4457f2:
  /* 4457f2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4457f4:
  /* 4457f4 push 0xa */ { uint32_t v = 0xau; esp -= 4; ST32(esp, v); }
  /* 4457f6 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 4457fe mov dword ptr [0x958028], eax */ ST32((uint32_t)(0x958028u), eax);
  /* 445803 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x445808u); f_82206b(c); RC_CHECKRET(0x445808u, 0x82206bu, 0x445808u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 445808 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44580b mov dword ptr [0x95802c], eax */ ST32((uint32_t)(0x95802cu), eax);
  /* 445810 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445812 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_445813:
  /* 445813 mov ecx, dword ptr [0x95802c] */ ecx = LD32((uint32_t)(0x95802cu));
  /* 445819 mov byte ptr [ecx + eax], 0 */ ST8((uint32_t)(ecx + eax), 0x0u);
  /* 44581d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44581e cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445821 jl 0x445813 */ if ((sf!=of)) { BARRIER; goto L_445813; }
L_445823:
  /* 445823 mov ecx, dword ptr [0x95802c] */ ecx = LD32((uint32_t)(0x95802cu));
  /* 445829 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44582b jmp 0x445830 */ goto L_445830;
L_445830:
  /* 445830 cmp byte ptr [ecx + eax], 0 */ { uint32_t A = (uint32_t)(ecx + eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445834 je 0x44584d */ if (zf) { goto L_44584d; }
  /* 445836 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445837 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44583a jl 0x445830 */ if ((sf!=of)) { BARRIER; goto L_445830; }
  /* 44583c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44583e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 445842 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 445849 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44584c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44584d:
  /* 44584d mov byte ptr [ecx + eax], 1 */ ST8((uint32_t)(ecx + eax), 0x1u);
  /* 445851 imul eax, eax, 0x38 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x38u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445854 add eax, dword ptr [0x958028] */ { uint32_t a = eax, b = LD32((uint32_t)(0x958028u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44585a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44585e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 445865 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445868 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2118);
  /* 445870 mov ecx, dword ptr [0x958028] */ ecx = LD32((uint32_t)(0x958028u));
  /* 445876 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 44587a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44587c lea esp, [esp] */ esp = (uint32_t)(esp);
L_445880:
  /* 445880 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445882 je 0x44588e */ if (zf) { goto L_44588e; }
  /* 445884 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445885 add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 445888 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44588b jl 0x445880 */ if ((sf!=of)) { BARRIER; goto L_445880; }
  /* 44588d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x445870u); RC_RETCHK(ebp, 0x445870u); RC_RETCHK(esi, 0x445870u); RC_RETCHK(edi, 0x445870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_44588e:
  /* 44588e mov ecx, dword ptr [0x95802c] */ ecx = LD32((uint32_t)(0x95802cu));
  /* 445894 mov byte ptr [ecx + eax], 0 */ ST8((uint32_t)(ecx + eax), 0x0u);
  /* 445898 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x445870u); RC_RETCHK(ebp, 0x445870u); RC_RETCHK(esi, 0x445870u); RC_RETCHK(edi, 0x445870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4458a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2119);
  /* 4458a0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4458a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4458a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4458a5 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 4458a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4458ab lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 4458af mov esi, ecx */ esi = ecx;
  /* 4458b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4458b2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4458b3 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 4458b7 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 4458bd mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 4458c4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4458c6 mov eax, esp */ eax = esp;
  /* 4458c8 add edi, 0x50 */ { uint32_t a = edi, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4458cb mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 4458d3 mov ecx, edi */ ecx = edi;
  /* 4458d5 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 4458d9 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4458db call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x4458e0u); f_6cdf10(c); RC_CHECKRET(0x4458e0u, 0x6cdf10u, 0x4458e0u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x4458dbu); s0 = ST(0); FPOP(); }
  /* 4458e0 fmul dword ptr [0x87e6d8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6d8u));
  /* 4458e6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4458e8 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4458ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4458ed fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 4458f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4458f1 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 4458f5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4458f7 mov eax, esp */ eax = esp;
  /* 4458f9 mov dword ptr [esp + 0x24], 0x3f800000 */ ST32((uint32_t)(esp + 0x24u), 0x3f800000u);
  /* 445901 mov ecx, edi */ ecx = edi;
  /* 445903 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 445907 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445909 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x44590eu); f_6cdf10(c); RC_CHECKRET(0x44590eu, 0x6cdf10u, 0x44590eu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x445909u); s0 = ST(0); FPOP(); }
  /* 44590e fmul dword ptr [0x87e6d8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6d8u));
  /* 445914 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445916 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 44591a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44591b fstp dword ptr [esi + 0xc] */ STF32((uint32_t)(esi + 0xcu), s0); ;
  /* 44591e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44591f mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 445923 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 445925 mov eax, esp */ eax = esp;
  /* 445927 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 44592f mov ecx, edi */ ecx = edi;
  /* 445931 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 445935 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445937 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x44593cu); f_6cdf10(c); RC_CHECKRET(0x44593cu, 0x6cdf10u, 0x44593cu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x445937u); s0 = ST(0); FPOP(); }
  /* 44593c fmul dword ptr [0x87e6d8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6d8u));
  /* 445942 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 445943 fstp dword ptr [esi + 0x10] */ STF32((uint32_t)(esi + 0x10u), s0); ;
  /* 445946 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445947 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44594a ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4458a0u); RC_RETCHK(esi, 0x4458a0u); RC_RETCHK(edi, 0x4458a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445950(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2120);
  /* 445950 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 445952 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 445956 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 445958 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 44595b fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 44595f fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 445962 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x445950u); RC_RETCHK(ecx, 0x445950u); RC_RETCHK(edx, 0x445950u); RC_RETCHK(ebx, 0x445950u); RC_RETCHK(ebp, 0x445950u); RC_RETCHK(esi, 0x445950u); RC_RETCHK(edi, 0x445950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445970(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2121);
  /* 445970 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 445973 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 445979 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44597b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44597e jp 0x445987 */ if (pf) { goto L_445987; }
  /* 445980 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
L_445987:
  /* 445987 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 44598a mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 44598d mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 445993 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445970u); RC_RETCHK(edx, 0x445970u); RC_RETCHK(ebx, 0x445970u); RC_RETCHK(ebp, 0x445970u); RC_RETCHK(esi, 0x445970u); RC_RETCHK(edi, 0x445970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4459a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2122);
  /* 4459a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4459a6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4459a8 push 0x82a7f1 */ { uint32_t v = 0x82a7f1u; esp -= 4; ST32(esp, v); }
  /* 4459ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4459ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4459b5 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 4459b9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4459bb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4459bf mov dword ptr [esp + 8], 0xffffffff */ ST32((uint32_t)(esp + 0x8u), 0xffffffffu);
  /* 4459c7 je 0x4459e0 */ if (zf) { goto L_4459e0; }
  /* 4459c9 call 0x43c5f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1373)) { c->esp -= 4; ST32(c->esp, 0x4459ceu); f_43c5f0(c); RC_CHECKRET(0x4459ceu, 0x43c5f0u, 0x4459ceu); } else rc_native(c, 0x43c5f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4459ce xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4459d0 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 4459d3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4459da add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4459dd ret 0x94 */ c->target = LD32(esp); esp += 152; RC_RETCHK(esi, 0x4459a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4459e0:
  /* 4459e0 call 0x43c5f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1373)) { c->esp -= 4; ST32(c->esp, 0x4459e5u); f_43c5f0(c); RC_CHECKRET(0x4459e5u, 0x43c5f0u, 0x4459e5u); } else rc_native(c, 0x43c5f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4459e5 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 4459e8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4459ea mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4459f1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4459f4 ret 0x94 */ c->target = LD32(esp); esp += 152; RC_RETCHK(esi, 0x4459a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445a00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2123);
  /* 445a00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a01 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 445a05 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445a06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445a07 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445a08 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445a09 mov esi, ecx */ esi = ecx;
  /* 445a0b call 0x6bd3e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x445a10u); fi_6bd3e0(c); RC_CHECKRET(0x445a10u, 0x6bd3e0u, 0x445a10u); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x445a0bu); }
  /* 445a10 mov edx, dword ptr [0x958bd0] */ edx = LD32((uint32_t)(0x958bd0u));
  /* 445a16 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 445a18 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445a19 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 445a1d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a1e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a1f mov eax, esp */ eax = esp;
  /* 445a21 lea edi, [esi + 0x10] */ edi = (uint32_t)(esi + 0x10u);
  /* 445a24 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 445a2c mov ecx, edi */ ecx = edi;
  /* 445a2e mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445a32 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445a34 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x445a39u); f_6cdf50(c); RC_CHECKRET(0x445a39u, 0x6cdf50u, 0x445a39u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x445a34u); }
  /* 445a39 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445a3a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 445a3e cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445a40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a41 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 445a44 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a45 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 445a48 mov edx, dword ptr [0x958468] */ edx = LD32((uint32_t)(0x958468u));
  /* 445a4e mov eax, esp */ eax = esp;
  /* 445a50 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 445a58 mov ecx, edi */ ecx = edi;
  /* 445a5a mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445a5e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445a60 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x445a65u); f_6cdf50(c); RC_CHECKRET(0x445a65u, 0x6cdf50u, 0x445a65u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x445a60u); }
  /* 445a65 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445a66 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 445a6a cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445a6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a6d setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 445a70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a71 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 445a74 mov edx, dword ptr [0x9585b4] */ edx = LD32((uint32_t)(0x9585b4u));
  /* 445a7a mov eax, esp */ eax = esp;
  /* 445a7c mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 445a80 mov ecx, edi */ ecx = edi;
  /* 445a82 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445a86 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445a88 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x445a8du); f_6cdf50(c); RC_CHECKRET(0x445a8du, 0x6cdf50u, 0x445a8du); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x445a88u); }
  /* 445a8d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445a8e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 445a92 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445a94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a95 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 445a98 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445a99 mov byte ptr [esi + 0x1e], al */ ST8((uint32_t)(esi + 0x1eu), (eax & 0xffu));
  /* 445a9c mov edx, dword ptr [0x958e40] */ edx = LD32((uint32_t)(0x958e40u));
  /* 445aa2 mov eax, esp */ eax = esp;
  /* 445aa4 mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 445aa8 mov ecx, edi */ ecx = edi;
  /* 445aaa mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445aae mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445ab0 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x445ab5u); f_6cdf50(c); RC_CHECKRET(0x445ab5u, 0x6cdf50u, 0x445ab5u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x445ab0u); }
  /* 445ab5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445ab6 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 445aba cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445abc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445abd setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 445ac0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445ac1 mov byte ptr [esi + 0x1f], al */ ST8((uint32_t)(esi + 0x1fu), (eax & 0xffu));
  /* 445ac4 mov edx, dword ptr [0x95872c] */ edx = LD32((uint32_t)(0x95872cu));
  /* 445aca mov eax, esp */ eax = esp;
  /* 445acc mov dword ptr [esp + 0x20], 0x41200000 */ ST32((uint32_t)(esp + 0x20u), 0x41200000u);
  /* 445ad4 mov ecx, edi */ ecx = edi;
  /* 445ad6 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445ada mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445adc call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x445ae1u); f_6cdf10(c); RC_CHECKRET(0x445ae1u, 0x6cdf10u, 0x445ae1u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x445adcu); s0 = ST(0); FPOP(); }
  /* 445ae1 fabs  */ s0 = fabs((double)(s0));
  /* 445ae3 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 445ae9 fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 445aec push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445aed lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 445af1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445af2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445af3 mov ecx, dword ptr [0x9584e4] */ ecx = LD32((uint32_t)(0x9584e4u));
  /* 445af9 mov eax, esp */ eax = esp;
  /* 445afb mov dword ptr [esp + 0x20], 0x3f000000 */ ST32((uint32_t)(esp + 0x20u), 0x3f000000u);
  /* 445b03 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445b05 mov ecx, edi */ ecx = edi;
  /* 445b07 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 445b0b call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x445b10u); f_6cdf10(c); RC_CHECKRET(0x445b10u, 0x6cdf10u, 0x445b10u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x445b0bu); s0 = ST(0); FPOP(); }
  /* 445b10 fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 445b13 mov dword ptr [esi + 0x30], 0xc47a0000 */ ST32((uint32_t)(esi + 0x30u), 0xc47a0000u);
  /* 445b1a mov dword ptr [esi + 0x2c], ebx */ ST32((uint32_t)(esi + 0x2cu), ebx);
  /* 445b1d call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x445b23u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x445b1du); }
  /* 445b23 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 445b24 mov ecx, 5 */ ecx = 0x5u;
  /* 445b29 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 445b2b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 445b2c mov dword ptr [esi + 0x34], edx */ ST32((uint32_t)(esi + 0x34u), edx);
  /* 445b2f mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 445b32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445b33 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 445b34 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 445b35 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x445a00u); RC_RETCHK(esi, 0x445a00u); RC_RETCHK(edi, 0x445a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2124);
  /* 445b40 mov al, byte ptr [ecx + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x28u))) & 0xffu) << 0);
  /* 445b43 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445b45 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 445b48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445b40u); RC_RETCHK(edx, 0x445b40u); RC_RETCHK(ebx, 0x445b40u); RC_RETCHK(ebp, 0x445b40u); RC_RETCHK(esi, 0x445b40u); RC_RETCHK(edi, 0x445b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2125);
  /* 445b50 mov byte ptr [ecx + 0x28], 0 */ ST8((uint32_t)(ecx + 0x28u), 0x0u);
  /* 445b54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x445b50u); RC_RETCHK(ecx, 0x445b50u); RC_RETCHK(edx, 0x445b50u); RC_RETCHK(ebx, 0x445b50u); RC_RETCHK(ebp, 0x445b50u); RC_RETCHK(esi, 0x445b50u); RC_RETCHK(edi, 0x445b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2126);
  /* 445b60 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_445b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2127);
  /* 445b70 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_445b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2128);
  /* 445b80 mov eax, 0x17f */ eax = 0x17fu;
  /* 445b85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445b80u); RC_RETCHK(edx, 0x445b80u); RC_RETCHK(ebx, 0x445b80u); RC_RETCHK(ebp, 0x445b80u); RC_RETCHK(esi, 0x445b80u); RC_RETCHK(edi, 0x445b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2129);
  /* 445b90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445b91 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445b92 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 445b96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445b97 mov esi, ecx */ esi = ecx;
  /* 445b99 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x445b9eu); fi_6bd3e0(c); RC_CHECKRET(0x445b9eu, 0x6bd3e0u, 0x445b9eu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 445b9e mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 445ba5 mov eax, dword ptr [edi + 0x64] */ eax = LD32((uint32_t)(edi + 0x64u));
  /* 445ba8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 445ba9 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 445bac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445bad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x445b90u); RC_RETCHK(edx, 0x445b90u); RC_RETCHK(ebx, 0x445b90u); RC_RETCHK(ebp, 0x445b90u); RC_RETCHK(esi, 0x445b90u); RC_RETCHK(edi, 0x445b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi, c->edi = edi); return;
}

void f_445bb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2130);
  /* 445bb0 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 445bb3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 445bb9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 445bbb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445bbe jne 0x445bcf */ if (!zf) { goto L_445bcf; }
  /* 445bc0 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 445bc5 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 445bc8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 445bca call 0x61aa00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14149)) { c->esp -= 4; ST32(c->esp, 0x445bcfu); f_61aa00(c); RC_CHECKRET(0x445bcfu, 0x61aa00u, 0x445bcfu); } else rc_native(c, 0x61aa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x445bcau); }
L_445bcf:
  /* 445bcf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x445bb0u); RC_RETCHK(ebp, 0x445bb0u); RC_RETCHK(esi, 0x445bb0u); RC_RETCHK(edi, 0x445bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_445c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2131);
  /* 445c00 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_445c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2132);
  /* 445c10 mov eax, 0x231 */ eax = 0x231u;
  /* 445c15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445c10u); RC_RETCHK(edx, 0x445c10u); RC_RETCHK(ebx, 0x445c10u); RC_RETCHK(ebp, 0x445c10u); RC_RETCHK(esi, 0x445c10u); RC_RETCHK(edi, 0x445c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2133);
  /* 445c20 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_445c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2134);
  /* 445c30 mov eax, 0x166 */ eax = 0x166u;
  /* 445c35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445c30u); RC_RETCHK(edx, 0x445c30u); RC_RETCHK(ebx, 0x445c30u); RC_RETCHK(ebp, 0x445c30u); RC_RETCHK(esi, 0x445c30u); RC_RETCHK(edi, 0x445c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2135);
  /* 445c40 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_445c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2136);
  /* 445c50 mov eax, 0x165 */ eax = 0x165u;
  /* 445c55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x445c50u); RC_RETCHK(edx, 0x445c50u); RC_RETCHK(ebx, 0x445c50u); RC_RETCHK(ebp, 0x445c50u); RC_RETCHK(esi, 0x445c50u); RC_RETCHK(edi, 0x445c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2137);
  /* 445c60 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x445c60u); RC_RETCHK(ecx, 0x445c60u); RC_RETCHK(edx, 0x445c60u); RC_RETCHK(ebx, 0x445c60u); RC_RETCHK(ebp, 0x445c60u); RC_RETCHK(esi, 0x445c60u); RC_RETCHK(edi, 0x445c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2138);
  /* 445c70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x445c70u); RC_RETCHK(ecx, 0x445c70u); RC_RETCHK(edx, 0x445c70u); RC_RETCHK(ebx, 0x445c70u); RC_RETCHK(ebp, 0x445c70u); RC_RETCHK(esi, 0x445c70u); RC_RETCHK(edi, 0x445c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2139);
  /* 445c80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 445c84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445c85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445c86 mov esi, ecx */ esi = ecx;
  /* 445c88 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x445c8du); fi_6bd3e0(c); RC_CHECKRET(0x445c8du, 0x6bd3e0u, 0x445c8du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 445c8d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445c8f mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 445c92 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 445c95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445c96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x445c80u); RC_RETCHK(edx, 0x445c80u); RC_RETCHK(ebx, 0x445c80u); RC_RETCHK(ebp, 0x445c80u); RC_RETCHK(esi, 0x445c80u); RC_RETCHK(edi, 0x445c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_445ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2140);
  /* 445ca0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x445ca0u); RC_RETCHK(ecx, 0x445ca0u); RC_RETCHK(edx, 0x445ca0u); RC_RETCHK(ebx, 0x445ca0u); RC_RETCHK(ebp, 0x445ca0u); RC_RETCHK(esi, 0x445ca0u); RC_RETCHK(edi, 0x445ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_445cb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2141);
  /* 445cb0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 445cb4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 445cb6 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445cb9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 445cba lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 445cbe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 445cbf call dword ptr [eax + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445cc2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x445cbfu); }
  /* 445cc2 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 445cc5 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 445cc8 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 445cca fld st(0) */ s3 = (s2);
  /* 445ccc fmul st(1) */ s3 = s3 * s2;
  /* 445cce fld st(2) */ s4 = (s1);
  /* 445cd0 fmul st(3) */ s4 = s4 * s1;
  /* 445cd2 faddp st(1) */ s3 = s3 + s4; ;
  /* 445cd4 fld st(3) */ s4 = (s0);
  /* 445cd6 fmul st(4) */ s4 = s4 * s0;
  /* 445cd8 faddp st(1) */ s3 = s3 + s4; ;
  /* 445cda fcomp dword ptr [0x87e6dc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e6dcu))); ;
  /* 445ce0 fstp st(0) */ s2 = s2; ;
  /* 445ce2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 445ce4 fstp st(0) */ s1 = s1; ;
  /* 445ce6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445ce9 fstp st(0) */ s0 = s0; ;
  /* 445ceb jp 0x445cf8 */ if (pf) { goto L_445cf8; }
  /* 445ced mov eax, 1 */ eax = 0x1u;
  /* 445cf2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445cf5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x445cb0u); RC_RETCHK(ebp, 0x445cb0u); RC_RETCHK(esi, 0x445cb0u); RC_RETCHK(edi, 0x445cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_445cf8:
  /* 445cf8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445cfa add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445cfd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x445cb0u); RC_RETCHK(ebp, 0x445cb0u); RC_RETCHK(esi, 0x445cb0u); RC_RETCHK(edi, 0x445cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_445d00(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2142);
  /* 445d00 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 445d03 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445d04 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 445d05 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445d06 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 445d07 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 445d09 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445d0a mov esi, ecx */ esi = ecx;
  /* 445d0c mov ecx, dword ptr [0x96c290] */ ecx = LD32((uint32_t)(0x96c290u));
  /* 445d12 mov eax, esp */ eax = esp;
  /* 445d14 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445d16 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 445d19 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 445d1d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x445d22u); f_6a3390(c); RC_CHECKRET(0x445d22u, 0x6a3390u, 0x445d22u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445d1du); }
  /* 445d22 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 445d24 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445d25 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 445d29 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 445d2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445d2b mov ecx, dword ptr [0x958538] */ ecx = LD32((uint32_t)(0x958538u));
  /* 445d31 mov eax, esp */ eax = esp;
  /* 445d33 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 445d3b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445d3d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445d40 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445d43 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 445d47 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x445d4cu); f_6cdf50(c); RC_CHECKRET(0x445d4cu, 0x6cdf50u, 0x445d4cu); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x445d47u); }
  /* 445d4c mov edx, dword ptr [0x958488] */ edx = LD32((uint32_t)(0x958488u));
  /* 445d52 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445d53 mov ebp, eax */ ebp = eax;
  /* 445d55 mov eax, esp */ eax = esp;
  /* 445d57 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445d59 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445d5c lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445d5f mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 445d63 call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x445d68u); f_6cdca0(c); RC_CHECKRET(0x445d68u, 0x6cdca0u, 0x445d68u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445d63u); }
  /* 445d68 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445d69 mov ecx, dword ptr [0x9583f4] */ ecx = LD32((uint32_t)(0x9583f4u));
  /* 445d6f mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 445d73 mov eax, esp */ eax = esp;
  /* 445d75 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445d77 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445d7a lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445d7d mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 445d81 call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x445d86u); f_6cdca0(c); RC_CHECKRET(0x445d86u, 0x6cdca0u, 0x445d86u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445d81u); }
  /* 445d86 mov edx, dword ptr [0x9583ec] */ edx = LD32((uint32_t)(0x9583ecu));
  /* 445d8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445d8d mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 445d91 mov eax, esp */ eax = esp;
  /* 445d93 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445d95 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445d98 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445d9b mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 445d9f call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x445da4u); f_6cdca0(c); RC_CHECKRET(0x445da4u, 0x6cdca0u, 0x445da4u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445d9fu); }
  /* 445da4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445da5 mov ecx, dword ptr [0x958474] */ ecx = LD32((uint32_t)(0x958474u));
  /* 445dab mov edi, eax */ edi = eax;
  /* 445dad mov eax, esp */ eax = esp;
  /* 445daf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 445db1 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445db4 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445db7 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 445dbb call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x445dc0u); f_6cdca0(c); RC_CHECKRET(0x445dc0u, 0x6cdca0u, 0x445dc0u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445dbbu); }
  /* 445dc0 mov edx, dword ptr [0x95849c] */ edx = LD32((uint32_t)(0x95849cu));
  /* 445dc6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445dc7 mov eax, esp */ eax = esp;
  /* 445dc9 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445dcb mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 445dce lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 445dd1 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 445dd5 call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x445ddau); f_6cdca0(c); RC_CHECKRET(0x445ddau, 0x6cdca0u, 0x445ddau); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445dd5u); }
  /* 445dda fld dword ptr [esp + 0x44] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x44u)));
  /* 445dde fmul dword ptr [esp + 0x44] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x44u));
  /* 445de2 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 445de6 fld dword ptr [esp + 0x3c] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x3cu)));
  /* 445dea mov dword ptr [esp + 0x40], ebx */ ST32((uint32_t)(esp + 0x40u), ebx);
  /* 445dee fmul dword ptr [esp + 0x3c] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x3cu));
  /* 445df2 faddp st(1) */ s0 = s0 + s1; ;
  /* 445df4 fcom dword ptr [0x86f854] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f854u)));
  /* 445dfa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 445dfc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445dff jne 0x445e29 */ if (!zf) { goto L_445e29; }
  /* 445e01 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 445e03 fdivr dword ptr [0x86f840] */ s0 = (f80)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 445e09 fld dword ptr [esp + 0x3c] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x3cu)));
  /* 445e0d fmul st(1) */ s1 = s1 * s0;
  /* 445e0f fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s1); ;
  /* 445e13 fld dword ptr [0x871780] */ s1 = ((f80)LDF32((uint32_t)(0x871780u)));
  /* 445e19 fmul st(1) */ s1 = s1 * s0;
  /* 445e1b fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 445e1f fmul dword ptr [esp + 0x44] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x44u));
  /* 445e23 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 445e27 jmp 0x445e2b */ goto L_445e2b;
L_445e29:
  /* 445e29 fstp st(0) */ s0 = s0; ;
L_445e2b:
  /* 445e2b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 445e2d lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 445e31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445e32 mov ecx, esi */ ecx = esi;
  /* 445e34 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445e37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x445e34u); }
  /* 445e37 fld dword ptr [esp + 0x44] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x44u)));
  /* 445e3b fchs  */ s0 = -s0;
  /* 445e3d mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 445e41 fld dword ptr [esp + 0x44] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x44u)));
  /* 445e45 fmul dword ptr [esp + 0x44] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x44u));
  /* 445e49 fld dword ptr [esp + 0x3c] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x3cu)));
  /* 445e4d fmul dword ptr [esp + 0x3c] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x3cu));
  /* 445e51 faddp st(1) */ s1 = s1 + s2; ;
  /* 445e53 fld dword ptr [esp + 0x40] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x40u)));
  /* 445e57 fmul dword ptr [esp + 0x40] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x40u));
  /* 445e5b faddp st(1) */ s1 = s1 + s2; ;
  /* 445e5d fcomp dword ptr [0x8711fc] */ FCMP(s1, (f80)LDF32((uint32_t)(0x8711fcu))); ;
  /* 445e63 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 445e65 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445e68 jne 0x445f90 */ if (!zf) { goto L_445f90; }
  /* 445e6e fld dword ptr [esp + 0x30] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x30u)));
  /* 445e72 fmul dword ptr [esp + 0x40] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x40u));
  /* 445e76 fld dword ptr [esp + 0x34] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x34u)));
  /* 445e7a fmul dword ptr [esp + 0x44] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x44u));
  /* 445e7e fld dword ptr [esp + 0x2c] */ s3 = ((f80)LDF32((uint32_t)(esp + 0x2cu)));
  /* 445e82 fmul dword ptr [esp + 0x3c] */ s3 = s3 * (f80)LDF32((uint32_t)(esp + 0x3cu));
  /* 445e86 faddp st(1) */ s2 = s2 + s3; ;
  /* 445e88 fadd st(1) */ s2 = s2 + s1;
  /* 445e8a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 445e8e fld dword ptr [0x87e62c] */ s2 = ((f80)LDF32((uint32_t)(0x87e62cu)));
  /* 445e94 fcomp dword ptr [esp + 0x14] */ FCMP(s2, (f80)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 445e98 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 445e9a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445e9d jp 0x445ea9 */ if (pf) { goto L_445ea9; }
  /* 445e9f mov dword ptr [esp + 0x10], 0x60000000 */ ST32((uint32_t)(esp + 0x10u), 0x60000000u);
  /* 445ea7 jmp 0x445f02 */ goto L_445f02;
L_445ea9:
  /* 445ea9 fld dword ptr [0x87e630] */ s2 = ((f80)LDF32((uint32_t)(0x87e630u)));
  /* 445eaf fcomp dword ptr [esp + 0x14] */ FCMP(s2, (f80)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 445eb3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 445eb5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445eb8 jp 0x445ec4 */ if (pf) { goto L_445ec4; }
  /* 445eba mov dword ptr [esp + 0x10], 0x20000000 */ ST32((uint32_t)(esp + 0x10u), 0x20000000u);
  /* 445ec2 jmp 0x445f02 */ goto L_445f02;
L_445ec4:
  /* 445ec4 fld dword ptr [esp + 0x14] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 445ec8 fmul qword ptr [0x87e6e0] */ s2 = s2 * (f80)LDF64((uint32_t)(0x87e6e0u));
  /* 445ece fld dword ptr [0x87e62c] */ s3 = ((f80)LDF32((uint32_t)(0x87e62cu)));
  /* 445ed4 fcomp st(1) */ FCMP(s3, s2); ;
  /* 445ed6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 445ed8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445edb jp 0x445ee9 */ if (pf) { goto L_445ee9; }
  /* 445edd fstp st(0) */ s2 = s2; ;
  /* 445edf mov dword ptr [esp + 0x10], 0x18000000 */ ST32((uint32_t)(esp + 0x10u), 0x18000000u);
  /* 445ee7 jmp 0x445f02 */ goto L_445f02;
L_445ee9:
  /* 445ee9 fld dword ptr [0x87e630] */ s3 = ((f80)LDF32((uint32_t)(0x87e630u)));
  /* 445eef fcomp st(1) */ FCMP(s3, s2); ;
  /* 445ef1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 445ef3 fstp st(0) */ s2 = s2; ;
  /* 445ef5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445ef8 jp 0x445f02 */ if (pf) { goto L_445f02; }
  /* 445efa mov dword ptr [esp + 0x10], 0x8000000 */ ST32((uint32_t)(esp + 0x10u), 0x8000000u);
L_445f02:
  /* 445f02 fld dword ptr [esp + 0x2c] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x2cu)));
  /* 445f06 fmul st(2) */ s2 = s2 * s0;
  /* 445f08 fld dword ptr [esp + 0x34] */ s3 = ((f80)LDF32((uint32_t)(esp + 0x34u)));
  /* 445f0c fmul dword ptr [esp + 0x3c] */ s3 = s3 * (f80)LDF32((uint32_t)(esp + 0x3cu));
  /* 445f10 faddp st(1) */ s2 = s2 + s3; ;
  /* 445f12 fadd st(1) */ s2 = s2 + s1;
  /* 445f14 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 445f18 fstp st(0) */ s1 = s1; ;
  /* 445f1a fstp st(0) */ s0 = s0; ;
  /* 445f1c fld dword ptr [0x87e62c] */ s0 = ((f80)LDF32((uint32_t)(0x87e62cu)));
  /* 445f22 fcomp dword ptr [esp + 0x14] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 445f26 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 445f28 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445f2b jp 0x445f37 */ if (pf) { goto L_445f37; }
  /* 445f2d or dword ptr [esp + 0x10], 0x6000000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x6000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 445f35 jmp 0x445f9a */ goto L_445f9a;
L_445f37:
  /* 445f37 fld dword ptr [0x87e630] */ s0 = ((f80)LDF32((uint32_t)(0x87e630u)));
  /* 445f3d fcomp dword ptr [esp + 0x14] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 445f41 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 445f43 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445f46 jp 0x445f52 */ if (pf) { goto L_445f52; }
  /* 445f48 or dword ptr [esp + 0x10], 0x2000000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x2000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 445f50 jmp 0x445f9a */ goto L_445f9a;
L_445f52:
  /* 445f52 fld dword ptr [esp + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 445f56 fmul qword ptr [0x87e6e0] */ s0 = s0 * (f80)LDF64((uint32_t)(0x87e6e0u));
  /* 445f5c fld dword ptr [0x87e62c] */ s1 = ((f80)LDF32((uint32_t)(0x87e62cu)));
  /* 445f62 fcomp st(1) */ FCMP(s1, s0); ;
  /* 445f64 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 445f66 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445f69 jp 0x445f75 */ if (pf) { goto L_445f75; }
  /* 445f6b or dword ptr [esp + 0x10], 0x1800000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x1800000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 445f73 jmp 0x445f98 */ goto L_445f98;
L_445f75:
  /* 445f75 fld dword ptr [0x87e630] */ s1 = ((f80)LDF32((uint32_t)(0x87e630u)));
  /* 445f7b fcomp st(1) */ FCMP(s1, s0); ;
  /* 445f7d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 445f7f fstp st(0) */ s0 = s0; ;
  /* 445f81 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 445f84 jp 0x445f9a */ if (pf) { goto L_445f9a; }
  /* 445f86 or dword ptr [esp + 0x10], 0x800000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x800000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 445f8e jmp 0x445f9a */ goto L_445f9a;
L_445f90:
  /* 445f90 mov dword ptr [esp + 0x10], 0x200000 */ ST32((uint32_t)(esp + 0x10u), 0x200000u);
L_445f98:
  /* 445f98 fstp st(0) */ s0 = s0; ;
L_445f9a:
  /* 445f9a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 445f9c lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 445fa0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445fa1 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 445fa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445fa6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 445fa7 mov ecx, esi */ ecx = esi;
  /* 445fa9 mov dword ptr [esp + 0x28], ebx */ ST32((uint32_t)(esp + 0x28u), ebx);
  /* 445fad mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 445fb1 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 445fb5 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445fb8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x445fb5u); }
  /* 445fb8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 445fba lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 445fbe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445fbf lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 445fc3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445fc4 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 445fc6 mov ecx, esi */ ecx = esi;
  /* 445fc8 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x445fcbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x445fc8u); }
  /* 445fcb cmp dword ptr [esp + 0x1c], ebx */ { uint32_t A = (uint32_t)(esp + 0x1cu); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445fcf je 0x445fdf */ if (zf) { goto L_445fdf; }
  /* 445fd1 cmp dword ptr [esp + 0x14], ebx */ { uint32_t A = (uint32_t)(esp + 0x14u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 445fd5 je 0x445fdf */ if (zf) { goto L_445fdf; }
  /* 445fd7 or dword ptr [esp + 0x10], 0x10000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_445fdf:
  /* 445fdf mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 445fe5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 445fe7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 445fe8 mov eax, esp */ eax = esp;
  /* 445fea mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 445fec mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 445fef mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 445ff3 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x445ff8u); f_6a3390(c); RC_CHECKRET(0x445ff8u, 0x6a3390u, 0x445ff8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x445ff3u); }
  /* 445ff8 mov ebx, eax */ ebx = eax;
  /* 445ffa mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 445ffe test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446000 je 0x446015 */ if (zf) { goto L_446015; }
  /* 446002 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 446004 mov ecx, ebx */ ecx = ebx;
  /* 446006 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446009u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446006u); }
  /* 446009 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44600b je 0x446015 */ if (zf) { goto L_446015; }
  /* 44600d or dword ptr [esp + 0x10], 0x20000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_446015:
  /* 446015 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 446017 mov ecx, ebx */ ecx = ebx;
  /* 446019 call dword ptr [edx + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44601fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446019u); }
  /* 44601f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446021 je 0x44603f */ if (zf) { goto L_44603f; }
  /* 446023 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 446025 mov ecx, ebx */ ecx = ebx;
  /* 446027 call dword ptr [eax + 0x84] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x84u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44602du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446027u); }
  /* 44602d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44602f je 0x44603f */ if (zf) { goto L_44603f; }
  /* 446031 test byte ptr [esi + 0x1c], 0xc */ { uint32_t A = (uint32_t)(esi + 0x1cu); uint32_t a = LD8(A), b = 0xcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446035 je 0x44603f */ if (zf) { goto L_44603f; }
  /* 446037 or dword ptr [esp + 0x10], 0x40000 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x40000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_44603f:
  /* 44603f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446041 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 446044 mov esi, dword ptr [esi + 0x1c] */ esi = LD32((uint32_t)(esi + 0x1cu));
  /* 446047 jne 0x44604c */ if (!zf) { goto L_44604c; }
  /* 446049 and esi, 0xfffffff3 */ { uint32_t a = esi, b = 0xfffffff3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_44604c:
  /* 44604c test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44604e jne 0x446053 */ if (!zf) { goto L_446053; }
  /* 446050 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446053:
  /* 446053 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 446057 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446059 jne 0x44605e */ if (!zf) { goto L_44605e; }
  /* 44605b and esi, 0xffffffef */ { uint32_t a = esi, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_44605e:
  /* 44605e mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 446062 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446064 jne 0x446069 */ if (!zf) { goto L_446069; }
  /* 446066 and esi, 0xfffffffd */ { uint32_t a = esi, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_446069:
  /* 446069 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 44606d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44606f jne 0x446074 */ if (!zf) { goto L_446074; }
  /* 446071 and esi, 0xfffffffe */ { uint32_t a = esi, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_446074:
  /* 446074 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 446078 shl eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44607b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44607c or eax, esi */ { uint32_t a = eax, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44607e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44607f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 446080 or eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 446082 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 446083 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446086 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x445d00u); RC_RETCHK(ebp, 0x445d00u); RC_RETCHK(esi, 0x445d00u); RC_RETCHK(edi, 0x445d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_446090(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2143);
  /* 446090 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446093 fld dword ptr [0x91f3e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91f3e8u)));
  /* 446099 mov eax, dword ptr [0x958080] */ eax = LD32((uint32_t)(0x958080u));
  /* 44609e fld st(0) */ s1 = (s0);
  /* 4460a0 mov edx, dword ptr [0x958084] */ edx = LD32((uint32_t)(0x958084u));
  /* 4460a6 fmul dword ptr [ecx + 0x74] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x74u));
  /* 4460a9 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 4460ac mov eax, dword ptr [0x958088] */ eax = LD32((uint32_t)(0x958088u));
  /* 4460b1 fld st(1) */ s2 = (s0);
  /* 4460b3 fmul dword ptr [ecx + 0x78] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x78u));
  /* 4460b6 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 4460ba mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 4460be lea edx, [ecx + 0x98] */ edx = (uint32_t)(ecx + 0x98u);
  /* 4460c4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 4460c8 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4460ca fmul dword ptr [ecx + 0x7c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x7cu));
  /* 4460cd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 4460d1 fadd dword ptr [esp] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp));
  /* 4460d4 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4460d8 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4460dc fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4460e0 fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4460e4 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 4460e8 fld dword ptr [0x91f3ec] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91f3ecu)));
  /* 4460ee fld st(0) */ s3 = (s2);
  /* 4460f0 fmul dword ptr [ecx + 0x80] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x80u));
  /* 4460f6 fld st(1) */ s4 = (s2);
  /* 4460f8 fmul dword ptr [ecx + 0x84] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x84u));
  /* 4460fe fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
  /* 446102 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 446104 fmul dword ptr [ecx + 0x88] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x88u));
  /* 44610a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 44610e fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 446110 fadd st(2) */ s2 = s2 + s0;
  /* 446112 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 446115 fstp st(1) */ s0 = s1; ;
  /* 446117 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44611b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44611f fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 446123 fld dword ptr [0x91f3f0] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91f3f0u)));
  /* 446129 fld st(0) */ s3 = (s2);
  /* 44612b fmul dword ptr [ecx + 0x8c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x8cu));
  /* 446131 fld st(1) */ s4 = (s2);
  /* 446133 fmul dword ptr [ecx + 0x90] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x90u));
  /* 446139 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
  /* 44613d fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 44613f fmul dword ptr [ecx + 0x94] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x94u));
  /* 446145 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 446149 fld dword ptr [esp] */ s3 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 44614c fadd st(1) */ s3 = s3 + s2;
  /* 44614e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 446151 fstp st(0) */ s2 = s2; ;
  /* 446153 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 446155 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 446159 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 44615d fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 446161 fld dword ptr [0x91f3f4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f3f4u)));
  /* 446167 fld st(0) */ s2 = (s1);
  /* 446169 fmul dword ptr [edx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx));
  /* 44616b fld st(1) */ s3 = (s1);
  /* 44616d fmul dword ptr [edx + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 446170 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 446174 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 446176 fmul dword ptr [edx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 446179 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 44617d fadd dword ptr [esp] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp));
  /* 446180 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 446184 fadd dword ptr [esp + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 446188 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 44618c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 44618e fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 446192 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 446196 fld dword ptr [0x91f3f8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f3f8u)));
  /* 44619c fld st(0) */ s2 = (s1);
  /* 44619e fmul dword ptr [ecx + 0xa4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0xa4u));
  /* 4461a4 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 4461a8 fld st(0) */ s2 = (s1);
  /* 4461aa fmul dword ptr [ecx + 0xa8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0xa8u));
  /* 4461b0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 4461b4 fmul dword ptr [ecx + 0xac] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0xacu));
  /* 4461ba fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 4461be fadd dword ptr [esp + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4461c2 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4461c6 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4461ca fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4461ce fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4461d2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 4461d6 fld dword ptr [0x91f3fc] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91f3fcu)));
  /* 4461dc fld st(0) */ s3 = (s2);
  /* 4461de fmul dword ptr [ecx + 0xb0] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xb0u));
  /* 4461e4 fld st(1) */ s4 = (s2);
  /* 4461e6 fmul dword ptr [ecx + 0xb4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0xb4u));
  /* 4461ec fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
  /* 4461f0 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 4461f2 fmul dword ptr [ecx + 0xb8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xb8u));
  /* 4461f8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 4461fc fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 4461fe fadd st(2) */ s2 = s2 + s0;
  /* 446200 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 446203 fstp st(1) */ s0 = s1; ;
  /* 446205 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 446209 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44620d fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 446211 fld dword ptr [0x91f400] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91f400u)));
  /* 446217 fld st(0) */ s3 = (s2);
  /* 446219 fmul dword ptr [ecx + 0xbc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xbcu));
  /* 44621f fld st(1) */ s4 = (s2);
  /* 446221 fmul dword ptr [ecx + 0xc0] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0xc0u));
  /* 446227 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
  /* 44622b fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 44622d fmul dword ptr [ecx + 0xc4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xc4u));
  /* 446233 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 446237 fld dword ptr [esp] */ s3 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 44623a fadd st(1) */ s3 = s3 + s2;
  /* 44623c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 44623f fstp st(0) */ s2 = s2; ;
  /* 446241 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 446243 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 446247 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 44624b fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44624f fld dword ptr [0x91f404] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f404u)));
  /* 446255 fld st(0) */ s2 = (s1);
  /* 446257 fmul dword ptr [ecx + 0xc8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0xc8u));
  /* 44625d fld st(1) */ s3 = (s1);
  /* 44625f fmul dword ptr [ecx + 0xcc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xccu));
  /* 446265 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 446269 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 44626b fmul dword ptr [ecx + 0xd0] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0xd0u));
  /* 446271 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 446275 fadd dword ptr [esp] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp));
  /* 446278 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 44627c fadd dword ptr [esp + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 446280 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 446284 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 446286 fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44628a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 44628e fld dword ptr [0x91f408] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91f408u)));
  /* 446294 fld st(0) */ s2 = (s1);
  /* 446296 fmul dword ptr [ecx + 0xd4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0xd4u));
  /* 44629c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 4462a0 fld st(0) */ s2 = (s1);
  /* 4462a2 fmul dword ptr [ecx + 0xd8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0xd8u));
  /* 4462a8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 4462ac fmul dword ptr [ecx + 0xdc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0xdcu));
  /* 4462b2 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 4462b6 fadd dword ptr [esp + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4462ba fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4462be fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4462c2 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4462c6 fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4462ca fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 4462ce fld dword ptr [0x91f40c] */ s2 = ((rc_ff)LDF32((uint32_t)(0x91f40cu)));
  /* 4462d4 fld st(0) */ s3 = (s2);
  /* 4462d6 fmul dword ptr [ecx + 0xe0] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xe0u));
  /* 4462dc fld st(1) */ s4 = (s2);
  /* 4462de fmul dword ptr [ecx + 0xe4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0xe4u));
  /* 4462e4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
  /* 4462e8 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 4462ea fmul dword ptr [ecx + 0xe8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xe8u));
  /* 4462f0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 4462f4 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 4462f6 fadd st(2) */ s2 = s2 + s0;
  /* 4462f8 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 4462fb fstp st(1) */ s0 = s1; ;
  /* 4462fd fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 446301 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 446305 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 446309 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 44630d fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0);
  /* 446311 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 446315 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 446319 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 44631d faddp st(1) */ s0 = s0 + s1; ;
  /* 44631f fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 446322 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 446325 faddp st(1) */ s0 = s0 + s1; ;
  /* 446327 fcom dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu)));
  /* 44632d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44632f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446332 jne 0x446367 */ if (!zf) { goto L_446367; }
  /* 446334 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 44633a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44633c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44633f jne 0x44637a */ if (!zf) { goto L_44637a; }
  /* 446341 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 446343 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 446349 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 44634c fmul st(1) */ s1 = s1 * s0;
  /* 44634e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 446351 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 446355 fmul st(1) */ s1 = s1 * s0;
  /* 446357 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 44635b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 44635f fmul st(1) */ s1 = s1 * s0;
  /* 446361 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 446365 jmp 0x44637a */ goto L_44637a;
L_446367:
  /* 446367 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 446369 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 44636c mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 44636f mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 446372 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 446376 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
L_44637a:
  /* 44637a fstp st(0) */ s0 = s0; ;
  /* 44637c fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 446380 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 446384 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 446388 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 44638c faddp st(1) */ s0 = s0 + s1; ;
  /* 44638e fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 446391 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 446394 faddp st(1) */ s0 = s0 + s1; ;
  /* 446396 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 44639c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 44639e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4463a1 jne 0x4463c7 */ if (!zf) { goto L_4463c7; }
  /* 4463a3 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 4463a5 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 4463ab fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 4463ae fmul st(1) */ s1 = s1 * s0;
  /* 4463b0 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 4463b3 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4463b7 fmul st(1) */ s1 = s1 * s0;
  /* 4463b9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 4463bd fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4463c1 fmul st(1) */ s1 = s1 * s0;
  /* 4463c3 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_4463c7:
  /* 4463c7 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 4463cb fstp st(0) */ s0 = s0; ;
  /* 4463cd mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 4463d0 mov edx, eax */ edx = eax;
  /* 4463d2 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4463d4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4463d8 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4463db mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4463df mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4463e2 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4463e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x446090u); RC_RETCHK(ebp, 0x446090u); RC_RETCHK(esi, 0x446090u); RC_RETCHK(edi, 0x446090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4463f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2144);
  /* 4463f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4463f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4463f2 mov esi, ecx */ esi = ecx;
  /* 4463f4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4463f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4463f7 lea ebx, [esi + 0x1c] */ ebx = (uint32_t)(esi + 0x1cu);
  /* 4463fa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4463fb lea edi, [esi + 0x20] */ edi = (uint32_t)(esi + 0x20u);
  /* 4463fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4463ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 446401 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 446407 mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 44640d call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446410 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 446412 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 446413 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446414 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 446416 mov ecx, esi */ ecx = esi;
  /* 446418 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44641bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44641b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44641d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44641e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44641f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 446421 mov ecx, esi */ ecx = esi;
  /* 446423 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446426u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446426 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 446428 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 446429 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44642a push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 44642c mov ecx, esi */ ecx = esi;
  /* 44642e call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446431u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446431 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 446433 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 446434 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446435 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 446437 mov ecx, esi */ ecx = esi;
  /* 446439 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44643cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44643c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44643e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44643f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446440 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 446442 mov ecx, esi */ ecx = esi;
  /* 446444 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446447u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446447 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 446448 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446449 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44644a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4463f0u); RC_RETCHK(ebp, 0x4463f0u); RC_RETCHK(esi, 0x4463f0u); RC_RETCHK(edi, 0x4463f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_446450(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2145);
  /* 446450 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446453 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446454 mov esi, ecx */ esi = ecx;
  /* 446456 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 446459 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 44645c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44645d mov dword ptr [esi + 0x70], ecx */ ST32((uint32_t)(esi + 0x70u), ecx);
  /* 446460 mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 446463 lea eax, [esi + 0xd4] */ eax = (uint32_t)(esi + 0xd4u);
  /* 446469 mov ecx, eax */ ecx = eax;
  /* 44646b mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 44646d lea edx, [esi + 0xe0] */ edx = (uint32_t)(esi + 0xe0u);
  /* 446473 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 446475 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 446478 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44647b mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 44647e mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 446481 mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 446484 mov edx, dword ptr [esi + 0x5c] */ edx = LD32((uint32_t)(esi + 0x5cu));
  /* 446487 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 44648a mov dword ptr [esi + 0x68], ecx */ ST32((uint32_t)(esi + 0x68u), ecx);
  /* 44648d lea ecx, [esi + 0xc8] */ ecx = (uint32_t)(esi + 0xc8u);
  /* 446493 mov edx, ecx */ edx = ecx;
  /* 446495 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 446497 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 446499 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 44649c mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 44649f mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 4464a2 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4464a5 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 4464a8 mov edx, dword ptr [esi + 0x58] */ edx = LD32((uint32_t)(esi + 0x58u));
  /* 4464ab mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 4464ae mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 4464b1 lea eax, [esi + 0xbc] */ eax = (uint32_t)(esi + 0xbcu);
  /* 4464b7 mov edx, eax */ edx = eax;
  /* 4464b9 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 4464bb mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 4464bd mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4464c0 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4464c3 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 4464c6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4464c9 mov ecx, dword ptr [esi + 0x4c] */ ecx = LD32((uint32_t)(esi + 0x4cu));
  /* 4464cc mov edx, dword ptr [esi + 0x50] */ edx = LD32((uint32_t)(esi + 0x50u));
  /* 4464cf mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 4464d2 mov dword ptr [esi + 0x54], ecx */ ST32((uint32_t)(esi + 0x54u), ecx);
  /* 4464d5 lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 4464db mov edx, ecx */ edx = ecx;
  /* 4464dd mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 4464df mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 4464e1 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4464e4 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4464e7 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 4464ea mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4464ed mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 4464f0 mov edx, dword ptr [esi + 0x48] */ edx = LD32((uint32_t)(esi + 0x48u));
  /* 4464f3 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 4464f6 mov dword ptr [esi + 0x4c], eax */ ST32((uint32_t)(esi + 0x4cu), eax);
  /* 4464f9 lea eax, [esi + 0xa4] */ eax = (uint32_t)(esi + 0xa4u);
  /* 4464ff mov edx, eax */ edx = eax;
  /* 446501 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 446503 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 446505 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 446508 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 44650b mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 44650e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 446511 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 446514 mov edx, dword ptr [esi + 0x40] */ edx = LD32((uint32_t)(esi + 0x40u));
  /* 446517 mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 44651a mov dword ptr [esi + 0x44], ecx */ ST32((uint32_t)(esi + 0x44u), ecx);
  /* 44651d lea ecx, [esi + 0x98] */ ecx = (uint32_t)(esi + 0x98u);
  /* 446523 mov edx, ecx */ edx = ecx;
  /* 446525 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 446527 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 446529 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 44652c mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 44652f mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 446532 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 446535 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 446538 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 44653b mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 44653e mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 446541 lea eax, [esi + 0x8c] */ eax = (uint32_t)(esi + 0x8cu);
  /* 446547 mov edx, eax */ edx = eax;
  /* 446549 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 44654b mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 44654d mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 446550 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 446553 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 446556 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 446559 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 44655c mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 44655f mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 446562 mov dword ptr [esi + 0x34], ecx */ ST32((uint32_t)(esi + 0x34u), ecx);
  /* 446565 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 44656b mov edx, ecx */ edx = ecx;
  /* 44656d mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 44656f mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 446571 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 446574 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 446577 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 44657a mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 44657d mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 446580 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 446583 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 446586 mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
  /* 446589 lea eax, [esi + 0x74] */ eax = (uint32_t)(esi + 0x74u);
  /* 44658c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44658e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 446590 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 446593 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 446596 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 446599 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 44659c mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 44659f mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4465a2 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4465a5 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4465a8 je 0x4465b3 */ if (zf) { goto L_4465b3; }
  /* 4465aa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4465ac mov ecx, edi */ ecx = edi;
  /* 4465ae call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4465b3u); f_4db590(c); RC_CHECKRET(0x4465b3u, 0x4db590u, 0x4465b3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4465aeu); }
L_4465b3:
  /* 4465b3 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 4465b6 add edx, 0x20 */ { uint32_t a = edx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4465b9 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4465bb lea eax, [esi + 0x74] */ eax = (uint32_t)(esi + 0x74u);
  /* 4465be mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4465c0 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4465c3 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4465c6 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4465c9 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 4465cb lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4465cf mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4465d2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4465d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4465d5 mov ecx, esi */ ecx = esi;
  /* 4465d7 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4465dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4465d7u); }
  /* 4465da fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4465de fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4465e2 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4465ea fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4465ee mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 4465f6 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4465fa faddp st(1) */ s0 = s0 + s1; ;
  /* 4465fc fcom dword ptr [0x87e6e8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6e8u)));
  /* 446602 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 446604 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446607 jne 0x44677d */ if (!zf) { goto L_44677d; }
  /* 44660d fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 446613 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 446615 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446618 jne 0x446636 */ if (!zf) { goto L_446636; }
  /* 44661a fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44661c fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 446622 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 446626 fmul st(1) */ s1 = s1 * s0;
  /* 446628 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 44662c fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 446630 fmul st(1) */ s1 = s1 * s0;
  /* 446632 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
L_446636:
  /* 446636 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 44663a fstp st(0) */ s0 = s0; ;
  /* 44663c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 446640 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 446644 mov dword ptr [esi + 0x24], edx */ ST32((uint32_t)(esi + 0x24u), edx);
  /* 446647 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 44664b mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 44664e fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 446651 fmul dword ptr [esi + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 446654 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 446657 fmul dword ptr [esi + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 44665a faddp st(1) */ s0 = s0 + s1; ;
  /* 44665c fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 446662 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 446664 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446667 jp 0x44666f */ if (pf) { goto L_44666f; }
  /* 446669 mov dword ptr [esi + 0x2c], edx */ ST32((uint32_t)(esi + 0x2cu), edx);
  /* 44666c mov dword ptr [esi + 0x30], ecx */ ST32((uint32_t)(esi + 0x30u), ecx);
L_44666f:
  /* 44666f fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 446672 fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 446675 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 446678 fmul dword ptr [esi + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 44667b faddp st(1) */ s0 = s0 + s1; ;
  /* 44667d fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 446683 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 446685 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446688 jp 0x446690 */ if (pf) { goto L_446690; }
  /* 44668a mov dword ptr [esi + 0x34], edx */ ST32((uint32_t)(esi + 0x34u), edx);
  /* 44668d mov dword ptr [esi + 0x38], ecx */ ST32((uint32_t)(esi + 0x38u), ecx);
L_446690:
  /* 446690 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 446693 fmul dword ptr [esi + 0x40] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x40u));
  /* 446696 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 446699 fmul dword ptr [esi + 0x3c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x3cu));
  /* 44669c faddp st(1) */ s0 = s0 + s1; ;
  /* 44669e fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 4466a4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4466a6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4466a9 jp 0x4466b1 */ if (pf) { goto L_4466b1; }
  /* 4466ab mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 4466ae mov dword ptr [esi + 0x40], ecx */ ST32((uint32_t)(esi + 0x40u), ecx);
L_4466b1:
  /* 4466b1 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 4466b4 fmul dword ptr [esi + 0x48] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x48u));
  /* 4466b7 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 4466ba fmul dword ptr [esi + 0x44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x44u));
  /* 4466bd faddp st(1) */ s0 = s0 + s1; ;
  /* 4466bf fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 4466c5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4466c7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4466ca jp 0x4466d2 */ if (pf) { goto L_4466d2; }
  /* 4466cc mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 4466cf mov dword ptr [esi + 0x48], ecx */ ST32((uint32_t)(esi + 0x48u), ecx);
L_4466d2:
  /* 4466d2 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 4466d5 fmul dword ptr [esi + 0x50] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x50u));
  /* 4466d8 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 4466db fmul dword ptr [esi + 0x4c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4cu));
  /* 4466de faddp st(1) */ s0 = s0 + s1; ;
  /* 4466e0 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 4466e6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4466e8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4466eb jp 0x4466f3 */ if (pf) { goto L_4466f3; }
  /* 4466ed mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 4466f0 mov dword ptr [esi + 0x50], ecx */ ST32((uint32_t)(esi + 0x50u), ecx);
L_4466f3:
  /* 4466f3 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 4466f6 fmul dword ptr [esi + 0x58] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x58u));
  /* 4466f9 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 4466fc fmul dword ptr [esi + 0x54] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x54u));
  /* 4466ff faddp st(1) */ s0 = s0 + s1; ;
  /* 446701 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 446707 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 446709 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44670c jp 0x446714 */ if (pf) { goto L_446714; }
  /* 44670e mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 446711 mov dword ptr [esi + 0x58], ecx */ ST32((uint32_t)(esi + 0x58u), ecx);
L_446714:
  /* 446714 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 446717 fmul dword ptr [esi + 0x60] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x60u));
  /* 44671a fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 44671d fmul dword ptr [esi + 0x5c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x5cu));
  /* 446720 faddp st(1) */ s0 = s0 + s1; ;
  /* 446722 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 446728 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44672a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44672d jp 0x446735 */ if (pf) { goto L_446735; }
  /* 44672f mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 446732 mov dword ptr [esi + 0x60], ecx */ ST32((uint32_t)(esi + 0x60u), ecx);
L_446735:
  /* 446735 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 446738 fmul dword ptr [esi + 0x68] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x68u));
  /* 44673b fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 44673e fmul dword ptr [esi + 0x64] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x64u));
  /* 446741 faddp st(1) */ s0 = s0 + s1; ;
  /* 446743 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 446749 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44674b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44674e jp 0x446756 */ if (pf) { goto L_446756; }
  /* 446750 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 446753 mov dword ptr [esi + 0x68], ecx */ ST32((uint32_t)(esi + 0x68u), ecx);
L_446756:
  /* 446756 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 446759 fmul dword ptr [esi + 0x70] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x70u));
  /* 44675c fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 44675f fmul dword ptr [esi + 0x6c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 446762 faddp st(1) */ s0 = s0 + s1; ;
  /* 446764 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 44676a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44676c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44676f jp 0x44678d */ if (pf) { goto L_44678d; }
  /* 446771 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 446772 mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 446775 mov dword ptr [esi + 0x70], ecx */ ST32((uint32_t)(esi + 0x70u), ecx);
  /* 446778 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446779 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44677c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x446450u); RC_RETCHK(edi, 0x446450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44677d:
  /* 44677d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 446781 fstp st(0) */ s0 = s0; ;
  /* 446783 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 446787 mov dword ptr [esi + 0x24], ecx */ ST32((uint32_t)(esi + 0x24u), ecx);
  /* 44678a mov dword ptr [esi + 0x28], edx */ ST32((uint32_t)(esi + 0x28u), edx);
L_44678d:
  /* 44678d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44678e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44678f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446792 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x446450u); RC_RETCHK(edi, 0x446450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4467a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2146);
  /* 4467a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4467a1 mov esi, ecx */ esi = ecx;
  /* 4467a3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4467a5 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4467a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4467a8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4467aa mov ecx, esi */ ecx = esi;
  /* 4467ac call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4467afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4467af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4467b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4467a0u); RC_RETCHK(ebp, 0x4467a0u); RC_RETCHK(esi, 0x4467a0u); RC_RETCHK(edi, 0x4467a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4467c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2147);
  /* 4467c0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 4467c3 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 4467c9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4467cb jmp dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT; rc_jmp(c, t, 0x4467cbu); return; }
}

void __attribute__((hot)) f_4467d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2148);
  /* 4467d0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 4467d3 mov eax, dword ptr [eax + 0x8c] */ eax = LD32((uint32_t)(eax + 0x8cu));
  /* 4467d9 fld dword ptr [eax + 0x2cc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x2ccu)));
  /* 4467df mov ecx, dword ptr [eax + 0x2fc] */ ecx = LD32((uint32_t)(eax + 0x2fcu));
  /* 4467e5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4467e9 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 4467ec mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4467ee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x4467d0u); RC_RETCHK(ebx, 0x4467d0u); RC_RETCHK(ebp, 0x4467d0u); RC_RETCHK(esi, 0x4467d0u); RC_RETCHK(edi, 0x4467d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_446800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2149);
  /* 446800 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x446800u); RC_RETCHK(ecx, 0x446800u); RC_RETCHK(edx, 0x446800u); RC_RETCHK(ebx, 0x446800u); RC_RETCHK(ebp, 0x446800u); RC_RETCHK(esi, 0x446800u); RC_RETCHK(edi, 0x446800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_446810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2150);
  /* 446810 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446813 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 446814 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446815 mov esi, ecx */ esi = ecx;
  /* 446817 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 44681a mov ebx, dword ptr [esi + 0x1c] */ ebx = LD32((uint32_t)(esi + 0x1cu));
  /* 44681d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44681e shl eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 446821 or eax, ebx */ { uint32_t a = eax, b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 446823 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 446825 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 446829 mov ebx, eax */ ebx = eax;
  /* 44682b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44682d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44682e mov ecx, esi */ ecx = esi;
  /* 446830 call dword ptr [eax + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446833u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446830u); }
  /* 446833 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 446836 fcomp dword ptr [0x87e6ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6ecu))); ;
  /* 44683c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44683e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446841 jp 0x446849 */ if (pf) { goto L_446849; }
  /* 446843 or ebx, 0x80000 */ { uint32_t a = ebx, b = 0x80000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_446849:
  /* 446849 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44684b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 44684d lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 446851 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446852 mov ecx, esi */ ecx = esi;
  /* 446854 call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446857u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446854u); }
  /* 446857 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44685a fcomp dword ptr [0x87e6ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6ecu))); ;
  /* 446860 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 446862 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446865 jp 0x44686d */ if (pf) { goto L_44686d; }
  /* 446867 or ebx, 0x100000 */ { uint32_t a = ebx, b = 0x100000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_44686d:
  /* 44686d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44686f lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 446873 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446874 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 446878 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446879 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44687b mov ecx, esi */ ecx = esi;
  /* 44687d mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 446885 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 44688d mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 446895 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446898u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446895u); }
  /* 446898 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44689a lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 44689e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44689f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4468a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4468a4 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4468a6 mov ecx, esi */ ecx = esi;
  /* 4468a8 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4468abu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4468a8u); }
  /* 4468ab mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4468af test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4468b1 je 0x4468c1 */ if (zf) { goto L_4468c1; }
  /* 4468b3 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4468b7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4468b9 je 0x4468c1 */ if (zf) { goto L_4468c1; }
  /* 4468bb or ebx, 0x10000 */ { uint32_t a = ebx, b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_4468c1:
  /* 4468c1 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 4468c7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4468c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4468ca mov eax, esp */ eax = esp;
  /* 4468cc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4468ce mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4468d1 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 4468d5 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4468dau); f_6a3390(c); RC_CHECKRET(0x4468dau, 0x6a3390u, 0x4468dau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4468d5u); }
  /* 4468da mov edi, eax */ edi = eax;
  /* 4468dc mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4468e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4468e2 je 0x4468f5 */ if (zf) { goto L_4468f5; }
  /* 4468e4 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4468e6 mov ecx, edi */ ecx = edi;
  /* 4468e8 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4468ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4468e8u); }
  /* 4468eb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4468ed je 0x4468f5 */ if (zf) { goto L_4468f5; }
  /* 4468ef or ebx, 0x20000 */ { uint32_t a = ebx, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_4468f5:
  /* 4468f5 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4468f7 mov ecx, edi */ ecx = edi;
  /* 4468f9 call dword ptr [edx + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4468ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4468f9u); }
  /* 4468ff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446901 je 0x44691d */ if (zf) { goto L_44691d; }
  /* 446903 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 446905 mov ecx, edi */ ecx = edi;
  /* 446907 call dword ptr [eax + 0x84] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x84u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44690du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x446907u); }
  /* 44690d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44690f je 0x44691d */ if (zf) { goto L_44691d; }
  /* 446911 test byte ptr [esi + 0x1c], 0xc */ { uint32_t A = (uint32_t)(esi + 0x1cu); uint32_t a = LD8(A), b = 0xcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446915 je 0x44691d */ if (zf) { goto L_44691d; }
  /* 446917 or ebx, 0x40000 */ { uint32_t a = ebx, b = 0x40000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_44691d:
  /* 44691d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44691e test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446920 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446921 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 446924 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 446925 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446928 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x446810u); RC_RETCHK(esi, 0x446810u); RC_RETCHK(edi, 0x446810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_446930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2151);
  /* 446930 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 446936 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 446938 push 0x82a803 */ { uint32_t v = 0x82a803u; esp -= 4; ST32(esp, v); }
  /* 44693d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44693e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 446942 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 446949 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44694a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44694b mov esi, ecx */ esi = ecx;
  /* 44694d call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x446952u); fi_6bd3e0(c); RC_CHECKRET(0x446952u, 0x6bd3e0u, 0x446952u); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446952 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 446954 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446955 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 44695c mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 446963 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 446969 mov eax, esp */ eax = esp;
  /* 44696b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44696d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 446970 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 446974 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x446979u); f_6a3390(c); RC_CHECKRET(0x446979u, 0x6a3390u, 0x446979u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 446979 mov dword ptr [esi + 0xf0], eax */ ST32((uint32_t)(esi + 0xf0u), eax);
  /* 44697f mov byte ptr [esi + 0xf4], 0 */ ST8((uint32_t)(esi + 0xf4u), 0x0u);
  /* 446986 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 44698c mov ecx, dword ptr [edx + 0x230] */ ecx = LD32((uint32_t)(edx + 0x230u));
  /* 446992 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446994 je 0x4469cd */ if (zf) { goto L_4469cd; }
  /* 446996 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 44699c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44699e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44699f mov eax, esp */ eax = esp;
  /* 4469a1 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 4469a5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4469a7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4469a9 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 4469b1 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4469b4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4469b4 mov ecx, eax */ ecx = eax;
  /* 4469b6 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x4469bbu); f_6a3390(c); RC_CHECKRET(0x4469bbu, 0x6a3390u, 0x4469bbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4469bb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4469bd mov ecx, eax */ ecx = eax;
  /* 4469bf call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4469c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4469c2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4469c4 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4469c7 mov byte ptr [esi + 0xf4], al */ ST8((uint32_t)(esi + 0xf4u), (eax & 0xffu));
L_4469cd:
  /* 4469cd mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4469d1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4469d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4469d9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4469dc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x446930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4469e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2152);
  /* 4469e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4469e4 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 4469ea mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 4469f1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4469e0u); RC_RETCHK(edx, 0x4469e0u); RC_RETCHK(ebx, 0x4469e0u); RC_RETCHK(ebp, 0x4469e0u); RC_RETCHK(esi, 0x4469e0u); RC_RETCHK(edi, 0x4469e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2153);
  /* 446a00 mov eax, dword ptr [ecx + 0xec] */ eax = LD32((uint32_t)(ecx + 0xecu));
  /* 446a06 mov dword ptr [ecx + 0xec], 0 */ ST32((uint32_t)(ecx + 0xecu), 0x0u);
  /* 446a10 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x446a00u); RC_RETCHK(edx, 0x446a00u); RC_RETCHK(ebx, 0x446a00u); RC_RETCHK(ebp, 0x446a00u); RC_RETCHK(esi, 0x446a00u); RC_RETCHK(edi, 0x446a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2154);
  /* 446a20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 446a24 mov dword ptr [ecx + 0xec], eax */ ST32((uint32_t)(ecx + 0xecu), eax);
  /* 446a2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x446a20u); RC_RETCHK(edx, 0x446a20u); RC_RETCHK(ebx, 0x446a20u); RC_RETCHK(ebp, 0x446a20u); RC_RETCHK(esi, 0x446a20u); RC_RETCHK(edi, 0x446a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2155);
  /* 446a30 mov edx, dword ptr [ecx + 0xec] */ edx = LD32((uint32_t)(ecx + 0xecu));
  /* 446a36 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 446a38 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446a3a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 446a3d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446a30u); RC_RETCHK(ebx, 0x446a30u); RC_RETCHK(ebp, 0x446a30u); RC_RETCHK(esi, 0x446a30u); RC_RETCHK(edi, 0x446a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_446a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2156);
  /* 446a40 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 446a43 mov ecx, dword ptr [eax + 0x6c] */ ecx = LD32((uint32_t)(eax + 0x6cu));
  /* 446a46 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 446a49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x446a40u); RC_RETCHK(ebx, 0x446a40u); RC_RETCHK(ebp, 0x446a40u); RC_RETCHK(esi, 0x446a40u); RC_RETCHK(edi, 0x446a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_446a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2157);
  /* 446a50 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 446a53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446a50u); RC_RETCHK(edx, 0x446a50u); RC_RETCHK(ebx, 0x446a50u); RC_RETCHK(ebp, 0x446a50u); RC_RETCHK(esi, 0x446a50u); RC_RETCHK(edi, 0x446a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2158);
  /* 446a60 mov eax, ecx */ eax = ecx;
  /* 446a62 mov dword ptr [eax], 0x873734 */ ST32((uint32_t)(eax), 0x873734u);
  /* 446a68 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x446a60u); RC_RETCHK(edx, 0x446a60u); RC_RETCHK(ebx, 0x446a60u); RC_RETCHK(ebp, 0x446a60u); RC_RETCHK(esi, 0x446a60u); RC_RETCHK(edi, 0x446a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2159);
  /* 446a70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x446a70u); RC_RETCHK(ecx, 0x446a70u); RC_RETCHK(edx, 0x446a70u); RC_RETCHK(ebx, 0x446a70u); RC_RETCHK(ebp, 0x446a70u); RC_RETCHK(esi, 0x446a70u); RC_RETCHK(edi, 0x446a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2160);
  /* 446a80 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x446a80u); RC_RETCHK(ecx, 0x446a80u); RC_RETCHK(edx, 0x446a80u); RC_RETCHK(ebx, 0x446a80u); RC_RETCHK(ebp, 0x446a80u); RC_RETCHK(esi, 0x446a80u); RC_RETCHK(edi, 0x446a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2161);
  /* 446a90 mov eax, 0x5f */ eax = 0x5fu;
  /* 446a95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446a90u); RC_RETCHK(edx, 0x446a90u); RC_RETCHK(ebx, 0x446a90u); RC_RETCHK(ebp, 0x446a90u); RC_RETCHK(esi, 0x446a90u); RC_RETCHK(edi, 0x446a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2162);
  /* 446aa0 mov eax, ecx */ eax = ecx;
  /* 446aa2 mov dword ptr [eax], 0x873750 */ ST32((uint32_t)(eax), 0x873750u);
  /* 446aa8 mov dword ptr [eax + 4], 0x80000000 */ ST32((uint32_t)(eax + 0x4u), 0x80000000u);
  /* 446aaf mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 446ab6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446aa0u); RC_RETCHK(edx, 0x446aa0u); RC_RETCHK(ebx, 0x446aa0u); RC_RETCHK(ebp, 0x446aa0u); RC_RETCHK(esi, 0x446aa0u); RC_RETCHK(edi, 0x446aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2163);
  /* 446ac0 mov eax, ecx */ eax = ecx;
  /* 446ac2 mov dword ptr [eax], 0x873750 */ ST32((uint32_t)(eax), 0x873750u);
  /* 446ac8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x446ac0u); RC_RETCHK(edx, 0x446ac0u); RC_RETCHK(ebx, 0x446ac0u); RC_RETCHK(ebp, 0x446ac0u); RC_RETCHK(esi, 0x446ac0u); RC_RETCHK(edi, 0x446ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2164);
  /* 446ad0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x446ad0u); RC_RETCHK(ecx, 0x446ad0u); RC_RETCHK(edx, 0x446ad0u); RC_RETCHK(ebx, 0x446ad0u); RC_RETCHK(ebp, 0x446ad0u); RC_RETCHK(esi, 0x446ad0u); RC_RETCHK(edi, 0x446ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2165);
  /* 446ae0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x446ae0u); RC_RETCHK(ecx, 0x446ae0u); RC_RETCHK(edx, 0x446ae0u); RC_RETCHK(ebx, 0x446ae0u); RC_RETCHK(ebp, 0x446ae0u); RC_RETCHK(esi, 0x446ae0u); RC_RETCHK(edi, 0x446ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2166);
  /* 446af0 mov eax, 0x65 */ eax = 0x65u;
  /* 446af5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446af0u); RC_RETCHK(edx, 0x446af0u); RC_RETCHK(ebx, 0x446af0u); RC_RETCHK(ebp, 0x446af0u); RC_RETCHK(esi, 0x446af0u); RC_RETCHK(edi, 0x446af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2167);
  /* 446b00 mov eax, ecx */ eax = ecx;
  /* 446b02 mov dword ptr [eax], 0x87376c */ ST32((uint32_t)(eax), 0x87376cu);
  /* 446b08 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 446b0f mov dword ptr [eax + 8], 1 */ ST32((uint32_t)(eax + 0x8u), 0x1u);
  /* 446b16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446b00u); RC_RETCHK(edx, 0x446b00u); RC_RETCHK(ebx, 0x446b00u); RC_RETCHK(ebp, 0x446b00u); RC_RETCHK(esi, 0x446b00u); RC_RETCHK(edi, 0x446b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2168);
  /* 446b20 mov eax, ecx */ eax = ecx;
  /* 446b22 mov dword ptr [eax], 0x87376c */ ST32((uint32_t)(eax), 0x87376cu);
  /* 446b28 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x446b20u); RC_RETCHK(edx, 0x446b20u); RC_RETCHK(ebx, 0x446b20u); RC_RETCHK(ebp, 0x446b20u); RC_RETCHK(esi, 0x446b20u); RC_RETCHK(edi, 0x446b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2169);
  /* 446b30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x446b30u); RC_RETCHK(ecx, 0x446b30u); RC_RETCHK(edx, 0x446b30u); RC_RETCHK(ebx, 0x446b30u); RC_RETCHK(ebp, 0x446b30u); RC_RETCHK(esi, 0x446b30u); RC_RETCHK(edi, 0x446b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2170);
  /* 446b40 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x446b40u); RC_RETCHK(ecx, 0x446b40u); RC_RETCHK(edx, 0x446b40u); RC_RETCHK(ebx, 0x446b40u); RC_RETCHK(ebp, 0x446b40u); RC_RETCHK(esi, 0x446b40u); RC_RETCHK(edi, 0x446b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2171);
  /* 446b50 mov eax, 0x64 */ eax = 0x64u;
  /* 446b55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446b50u); RC_RETCHK(edx, 0x446b50u); RC_RETCHK(ebx, 0x446b50u); RC_RETCHK(ebp, 0x446b50u); RC_RETCHK(esi, 0x446b50u); RC_RETCHK(edi, 0x446b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2172);
  /* 446b60 mov eax, ecx */ eax = ecx;
  /* 446b62 mov edx, 0xff7fffff */ edx = 0xff7fffffu;
  /* 446b67 mov ecx, 0x7f7fffff */ ecx = 0x7f7fffffu;
  /* 446b6c mov dword ptr [eax], 0x873788 */ ST32((uint32_t)(eax), 0x873788u);
  /* 446b72 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 446b75 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 446b78 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 446b7b mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 446b7e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x446b60u); RC_RETCHK(ebp, 0x446b60u); RC_RETCHK(esi, 0x446b60u); RC_RETCHK(edi, 0x446b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_446b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2173);
  /* 446b80 mov eax, ecx */ eax = ecx;
  /* 446b82 mov dword ptr [eax], 0x873788 */ ST32((uint32_t)(eax), 0x873788u);
  /* 446b88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x446b80u); RC_RETCHK(edx, 0x446b80u); RC_RETCHK(ebx, 0x446b80u); RC_RETCHK(ebp, 0x446b80u); RC_RETCHK(esi, 0x446b80u); RC_RETCHK(edi, 0x446b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2174);
  /* 446b90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x446b90u); RC_RETCHK(ecx, 0x446b90u); RC_RETCHK(edx, 0x446b90u); RC_RETCHK(ebx, 0x446b90u); RC_RETCHK(ebp, 0x446b90u); RC_RETCHK(esi, 0x446b90u); RC_RETCHK(edi, 0x446b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2175);
  /* 446ba0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x446ba0u); RC_RETCHK(ecx, 0x446ba0u); RC_RETCHK(edx, 0x446ba0u); RC_RETCHK(ebx, 0x446ba0u); RC_RETCHK(ebp, 0x446ba0u); RC_RETCHK(esi, 0x446ba0u); RC_RETCHK(edi, 0x446ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2176);
  /* 446bb0 mov eax, 0x61 */ eax = 0x61u;
  /* 446bb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446bb0u); RC_RETCHK(edx, 0x446bb0u); RC_RETCHK(ebx, 0x446bb0u); RC_RETCHK(ebp, 0x446bb0u); RC_RETCHK(esi, 0x446bb0u); RC_RETCHK(edi, 0x446bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2177);
  /* 446bc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 446bc2 push 0x82a815 */ { uint32_t v = 0x82a815u; esp -= 4; ST32(esp, v); }
  /* 446bc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 446bcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446bce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 446bd5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446bd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446bd7 mov esi, ecx */ esi = ecx;
  /* 446bd9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 446bdd mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 446be1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446be2 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 446be5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 446bed mov dword ptr [esi], 0x8737a4 */ ST32((uint32_t)(esi), 0x8737a4u);
  /* 446bf3 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x446bf8u); fi_54c170(c); RC_CHECKRET(0x446bf8u, 0x54c170u, 0x446bf8u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446bf8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 446bfc mov eax, esi */ eax = esi;
  /* 446bfe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446bff mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 446c06 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446c09 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x446bc0u); RC_RETCHK(ebx, 0x446bc0u); RC_RETCHK(ebp, 0x446bc0u); RC_RETCHK(esi, 0x446bc0u); RC_RETCHK(edi, 0x446bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_446c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2178);
  /* 446c10 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 446c13 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_446c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2179);
  /* 446c20 mov eax, 0x60 */ eax = 0x60u;
  /* 446c25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446c20u); RC_RETCHK(edx, 0x446c20u); RC_RETCHK(ebx, 0x446c20u); RC_RETCHK(ebp, 0x446c20u); RC_RETCHK(esi, 0x446c20u); RC_RETCHK(edi, 0x446c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2180);
  /* 446c30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 446c32 push 0x82a848 */ { uint32_t v = 0x82a848u; esp -= 4; ST32(esp, v); }
  /* 446c37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 446c3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446c3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 446c45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446c46 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 446c47 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446c48 mov esi, ecx */ esi = ecx;
  /* 446c4a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446c4b mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 446c4f xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 446c51 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 446c54 mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 446c58 mov dword ptr [esi], 0x879fc0 */ ST32((uint32_t)(esi), 0x879fc0u);
  /* 446c5e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x446c63u); fi_50db50(c); RC_CHECKRET(0x446c63u, 0x50db50u, 0x446c63u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446c63 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 446c66 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x446c6bu); fi_50db50(c); RC_CHECKRET(0x446c6bu, 0x50db50u, 0x446c6bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446c6b lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 446c6e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x446c73u); fi_50db50(c); RC_CHECKRET(0x446c73u, 0x50db50u, 0x446c73u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446c73 lea edi, [esi + 0x10] */ edi = (uint32_t)(esi + 0x10u);
  /* 446c76 mov ecx, edi */ ecx = edi;
  /* 446c78 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x446c7du); fi_420f00(c); RC_CHECKRET(0x446c7du, 0x420f00u, 0x446c7du); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 446c7d mov eax, 0x873734 */ eax = 0x873734u;
  /* 446c82 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 446c85 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 446c88 mov byte ptr [esi + 0x68], bl */ ST8((uint32_t)(esi + 0x68u), (ebx & 0xffu));
  /* 446c8b push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 446c90 mov ecx, edi */ ecx = edi;
  /* 446c92 mov byte ptr [esp + 0x1c], 3 */ ST8((uint32_t)(esp + 0x1cu), 0x3u);
  /* 446c97 mov dword ptr [esi + 0x30], ebx */ ST32((uint32_t)(esi + 0x30u), ebx);
  /* 446c9a mov dword ptr [esi + 0x34], ebx */ ST32((uint32_t)(esi + 0x34u), ebx);
  /* 446c9d call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x446ca2u); f_41fe30(c); RC_CHECKRET(0x446ca2u, 0x41fe30u, 0x446ca2u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 446ca2 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 446ca6 mov dword ptr [esi + 0x38], ebx */ ST32((uint32_t)(esi + 0x38u), ebx);
  /* 446ca9 mov dword ptr [esi + 0x3c], 0x3e99999a */ ST32((uint32_t)(esi + 0x3cu), 0x3e99999au);
  /* 446cb0 mov byte ptr [esi + 0x68], bl */ ST8((uint32_t)(esi + 0x68u), (ebx & 0xffu));
  /* 446cb3 mov dword ptr [esi + 0x6c], ebx */ ST32((uint32_t)(esi + 0x6cu), ebx);
  /* 446cb6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 446cb7 mov dword ptr [esi + 0x78], 0x40000000 */ ST32((uint32_t)(esi + 0x78u), 0x40000000u);
  /* 446cbe mov eax, esi */ eax = esi;
  /* 446cc0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446cc1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 446cc2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 446cc9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446ccc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x446c30u); RC_RETCHK(ebp, 0x446c30u); RC_RETCHK(esi, 0x446c30u); RC_RETCHK(edi, 0x446c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_446cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2181);
  /* 446cd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 446cd2 push 0x82a87b */ { uint32_t v = 0x82a87bu; esp -= 4; ST32(esp, v); }
  /* 446cd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 446cdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446cde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 446ce5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446ce6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446ce7 mov esi, ecx */ esi = ecx;
  /* 446ce9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446cea mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 446cee mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 446cf2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446cf3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 446cf6 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 446cfe mov dword ptr [esi], 0x879fc0 */ ST32((uint32_t)(esi), 0x879fc0u);
  /* 446d04 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x446d09u); fi_54c170(c); RC_CHECKRET(0x446d09u, 0x54c170u, 0x446d09u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446d09 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446d0a lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 446d0d call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x446d12u); fi_54c170(c); RC_CHECKRET(0x446d12u, 0x54c170u, 0x446d12u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446d12 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446d13 lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 446d16 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x446d1bu); fi_54c170(c); RC_CHECKRET(0x446d1bu, 0x54c170u, 0x446d1bu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446d1b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446d1c lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 446d1f call 0x420f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(745)) { c->esp -= 4; ST32(c->esp, 0x446d24u); fi_420f20(c); RC_CHECKRET(0x446d24u, 0x420f20u, 0x446d24u); } else rc_native(c, 0x420f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 446d24 mov eax, 0x873734 */ eax = 0x873734u;
  /* 446d29 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 446d2c mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 446d2f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 446d33 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 446d34 mov eax, esi */ eax = esi;
  /* 446d36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446d37 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 446d3e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 446d41 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x446cd0u); RC_RETCHK(ebx, 0x446cd0u); RC_RETCHK(ebp, 0x446cd0u); RC_RETCHK(esi, 0x446cd0u); RC_RETCHK(edi, 0x446cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_446d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2182);
  /* 446d50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446d51 mov esi, ecx */ esi = ecx;
  /* 446d53 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 446d56 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x446d5bu); fi_50db60(c); RC_CHECKRET(0x446d5bu, 0x50db60u, 0x446d5bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 446d5b lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 446d5e call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x446d63u); fi_50db60(c); RC_CHECKRET(0x446d63u, 0x50db60u, 0x446d63u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 446d63 lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 446d66 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x446d6bu); fi_50db60(c); RC_CHECKRET(0x446d6bu, 0x50db60u, 0x446d6bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 446d6b lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 446d6e call 0x420f40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(746)) { c->esp -= 4; ST32(c->esp, 0x446d73u); f_420f40(c); RC_CHECKRET(0x446d73u, 0x420f40u, 0x446d73u); } else rc_native(c, 0x420f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 446d73 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 446d76 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 446d79 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446d7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446d7b mov edx, dword ptr [esi + 0x54] */ edx = LD32((uint32_t)(esi + 0x54u));
  /* 446d7e lea ecx, [esi + 0x54] */ ecx = (uint32_t)(esi + 0x54u);
  /* 446d81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446d82 jmp dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT; rc_jmp(c, t, 0x446d82u); return; }
}

void f_446d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2183);
  /* 446d90 mov eax, 0x63 */ eax = 0x63u;
  /* 446d95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446d90u); RC_RETCHK(edx, 0x446d90u); RC_RETCHK(ebx, 0x446d90u); RC_RETCHK(ebp, 0x446d90u); RC_RETCHK(esi, 0x446d90u); RC_RETCHK(edi, 0x446d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2184);
  /* 446da0 mov eax, 0x62 */ eax = 0x62u;
  /* 446da5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446da0u); RC_RETCHK(edx, 0x446da0u); RC_RETCHK(ebx, 0x446da0u); RC_RETCHK(ebp, 0x446da0u); RC_RETCHK(esi, 0x446da0u); RC_RETCHK(edi, 0x446da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2185);
  /* 446db0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446db1 mov esi, ecx */ esi = ecx;
  /* 446db3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 446db6 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 446db9 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446dbbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446dbb mov edx, dword ptr [esi + 0x80] */ edx = LD32((uint32_t)(esi + 0x80u));
  /* 446dc1 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 446dc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446dc8 jmp dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT; rc_jmp(c, t, 0x446dc8u); return; }
}

void f_446dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2186);
  /* 446dd0 mov eax, 0x5e */ eax = 0x5eu;
  /* 446dd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x446dd0u); RC_RETCHK(edx, 0x446dd0u); RC_RETCHK(ebx, 0x446dd0u); RC_RETCHK(ebp, 0x446dd0u); RC_RETCHK(esi, 0x446dd0u); RC_RETCHK(edi, 0x446dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446de0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2187);
  /* 446de0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 446de4 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 446de8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446de9 fchs  */ s0 = -s0;
  /* 446deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 446dec fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 446df0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 446df2 mov esi, ecx */ esi = ecx;
  /* 446df4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 446df6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 446dfa call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x446dffu); f_547a00(c); RC_CHECKRET(0x446dffu, 0x547a00u, 0x446dffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x446dfau); }
  /* 446dff mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 446e02 cmp ecx, dword ptr [esp + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446e06 jne 0x446e36 */ if (!zf) { goto L_446e36; }
  /* 446e08 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 446e0b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446e0d je 0x446e30 */ if (zf) { goto L_446e30; }
  /* 446e0f cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446e12 jne 0x446e36 */ if (!zf) { goto L_446e36; }
  /* 446e14 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 446e17 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 446e1b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 446e1d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e20 jp 0x446e36 */ if (pf) { goto L_446e36; }
  /* 446e22 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 446e25 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 446e29 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 446e2b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e2e jne 0x446e36 */ if (!zf) { goto L_446e36; }
L_446e30:
  /* 446e30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 446e32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446e33 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x446de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_446e36:
  /* 446e36 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 446e38 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446e39 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x446de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_446e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2188);
  /* 446e40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 446e44 cmp eax, dword ptr [ecx + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446e47 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 446e4a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x446e40u); RC_RETCHK(edx, 0x446e40u); RC_RETCHK(ebx, 0x446e40u); RC_RETCHK(ebp, 0x446e40u); RC_RETCHK(esi, 0x446e40u); RC_RETCHK(edi, 0x446e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_446e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2189);
  /* 446e50 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 446e53 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 446e55 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e58 je 0x446e5f */ if (zf) { goto L_446e5f; }
  /* 446e5a mov eax, 4 */ eax = 0x4u;
L_446e5f:
  /* 446e5f test cl, 2 */ { uint32_t a = (ecx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e62 je 0x446e67 */ if (zf) { goto L_446e67; }
  /* 446e64 or eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e67:
  /* 446e67 test cl, 4 */ { uint32_t a = (ecx & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e6a je 0x446e6f */ if (zf) { goto L_446e6f; }
  /* 446e6c or eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e6f:
  /* 446e6f test cl, 8 */ { uint32_t a = (ecx & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e72 je 0x446e77 */ if (zf) { goto L_446e77; }
  /* 446e74 or eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e77:
  /* 446e77 test cl, 0x10 */ { uint32_t a = (ecx & 0xffu), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e7a je 0x446e7f */ if (zf) { goto L_446e7f; }
  /* 446e7c or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e7f:
  /* 446e7f test cl, 0x20 */ { uint32_t a = (ecx & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e82 je 0x446e87 */ if (zf) { goto L_446e87; }
  /* 446e84 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e87:
  /* 446e87 test cl, 0x40 */ { uint32_t a = (ecx & 0xffu), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e8a je 0x446e91 */ if (zf) { goto L_446e91; }
  /* 446e8c or eax, 0x40000 */ { uint32_t a = eax, b = 0x40000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e91:
  /* 446e91 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e93 jns 0x446e9a */ if (!sf) { goto L_446e9a; }
  /* 446e95 or eax, 0x80000 */ { uint32_t a = eax, b = 0x80000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446e9a:
  /* 446e9a test ch, 1 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446e9d je 0x446ea4 */ if (zf) { goto L_446ea4; }
  /* 446e9f or eax, 0x100000 */ { uint32_t a = eax, b = 0x100000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ea4:
  /* 446ea4 test ch, 2 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446ea7 je 0x446eae */ if (zf) { goto L_446eae; }
  /* 446ea9 or eax, 0x200000 */ { uint32_t a = eax, b = 0x200000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446eae:
  /* 446eae test ch, 4 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446eb1 je 0x446eb8 */ if (zf) { goto L_446eb8; }
  /* 446eb3 or eax, 0x20000 */ { uint32_t a = eax, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446eb8:
  /* 446eb8 test ch, 8 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446ebb je 0x446ec2 */ if (zf) { goto L_446ec2; }
  /* 446ebd or eax, 0x10000 */ { uint32_t a = eax, b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ec2:
  /* 446ec2 test ch, 0x10 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446ec5 je 0x446ecc */ if (zf) { goto L_446ecc; }
  /* 446ec7 or eax, 0x100000 */ { uint32_t a = eax, b = 0x100000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ecc:
  /* 446ecc test ch, 0x20 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446ecf je 0x446ed6 */ if (zf) { goto L_446ed6; }
  /* 446ed1 or eax, 0x80000 */ { uint32_t a = eax, b = 0x80000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ed6:
  /* 446ed6 test ch, 0x40 */ { uint32_t a = ((ecx >> 8) & 0xffu), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446ed9 je 0x446ee0 */ if (zf) { goto L_446ee0; }
  /* 446edb or eax, 0x40004 */ { uint32_t a = eax, b = 0x40004u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ee0:
  /* 446ee0 test ch, ch */ { uint32_t a = ((ecx >> 8) & 0xffu), b = ((ecx >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 446ee2 jns 0x446ee9 */ if (!sf) { goto L_446ee9; }
  /* 446ee4 or eax, 0x40008 */ { uint32_t a = eax, b = 0x40008u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ee9:
  /* 446ee9 test ecx, 0x10000 */ { uint32_t a = ecx, b = 0x10000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446eef je 0x446ef6 */ if (zf) { goto L_446ef6; }
  /* 446ef1 or eax, 0x20000 */ { uint32_t a = eax, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446ef6:
  /* 446ef6 test ecx, 0x20000 */ { uint32_t a = ecx, b = 0x20000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446efc je 0x446f03 */ if (zf) { goto L_446f03; }
  /* 446efe or eax, 0x10000 */ { uint32_t a = eax, b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_446f03:
  /* 446f03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x446e50u); RC_RETCHK(ebx, 0x446e50u); RC_RETCHK(ebp, 0x446e50u); RC_RETCHK(esi, 0x446e50u); RC_RETCHK(edi, 0x446e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_446f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2190);
  /* 446f10 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 446f13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f15 jns 0x446f2c */ if (!sf) { goto L_446f2c; }
  /* 446f17 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f1b jne 0x446f24 */ if (!zf) { goto L_446f24; }
  /* 446f1d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 446f21 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x446f10u); RC_RETCHK(ebp, 0x446f10u); RC_RETCHK(edi, 0x446f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_446f24:
  /* 446f24 mov eax, 0xffffff9c */ eax = 0xffffff9cu;
  /* 446f29 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x446f10u); RC_RETCHK(ebp, 0x446f10u); RC_RETCHK(edi, 0x446f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_446f2c:
  /* 446f2c cmp eax, 0x7fa00000 */ { uint32_t a = eax, b = 0x7fa00000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446f32 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 446f36 jne 0x446f3f */ if (!zf) { goto L_446f3f; }
  /* 446f38 mov edx, 1 */ edx = 0x1u;
  /* 446f3d jmp 0x446f72 */ goto L_446f72;
L_446f3f:
  /* 446f3f mov edx, eax */ edx = eax;
  /* 446f41 and edx, esi */ { uint32_t a = edx, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 446f43 test edx, 0x200000 */ { uint32_t a = edx, b = 0x200000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f49 je 0x446f52 */ if (zf) { goto L_446f52; }
  /* 446f4b mov edx, 3 */ edx = 0x3u;
  /* 446f50 jmp 0x446f72 */ goto L_446f72;
L_446f52:
  /* 446f52 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f54 je 0x446f9a */ if (zf) { goto L_446f9a; }
  /* 446f56 test eax, 0x55000000 */ { uint32_t a = eax, b = 0x55000000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f5b je 0x446f64 */ if (zf) { goto L_446f64; }
  /* 446f5d mov edx, 3 */ edx = 0x3u;
  /* 446f62 jmp 0x446f72 */ goto L_446f72;
L_446f64:
  /* 446f64 test eax, 0x2a800000 */ { uint32_t a = eax, b = 0x2a800000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f69 mov edx, 0 */ edx = 0x0u;
  /* 446f6e setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 446f71 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_446f72:
  /* 446f72 call 0x446e50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2189)) { c->esp -= 4; ST32(c->esp, 0x446f77u); f_446e50(c); RC_CHECKRET(0x446f77u, 0x446e50u, 0x446f77u); } else rc_native(c, 0x446e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 446f77 mov ecx, eax */ ecx = eax;
  /* 446f79 and ecx, esi */ { uint32_t a = ecx, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 446f7b cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f7d jne 0x446f9a */ if (!zf) { goto L_446f9a; }
  /* 446f7f not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 446f81 and eax, esi */ { uint32_t a = eax, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 446f83 test eax, 0x805fffff */ { uint32_t a = eax, b = 0x805fffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446f88 je 0x446f91 */ if (zf) { goto L_446f91; }
  /* 446f8a inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 446f8b mov eax, edx */ eax = edx;
  /* 446f8d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446f8e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x446f10u); RC_RETCHK(ebp, 0x446f10u); RC_RETCHK(edi, 0x446f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_446f91:
  /* 446f91 add edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 446f94 mov eax, edx */ eax = edx;
  /* 446f96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446f97 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x446f10u); RC_RETCHK(ebp, 0x446f10u); RC_RETCHK(edi, 0x446f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_446f9a:
  /* 446f9a mov eax, 0xffffff9c */ eax = 0xffffff9cu;
  /* 446f9f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 446fa0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x446f10u); RC_RETCHK(ebp, 0x446f10u); RC_RETCHK(edi, 0x446f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_446fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2191);
  /* 446fb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446fb1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 446fb2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 446fb3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 446fb4 mov edi, ecx */ edi = ecx;
  /* 446fb6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 446fba call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x446fbfu); f_6016c0(c); RC_CHECKRET(0x446fbfu, 0x6016c0u, 0x446fbfu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 446fbf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446fc1 je 0x4470b9 */ if (zf) { goto L_4470b9; }
  /* 446fc7 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 446fca cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446fcd je 0x4470b9 */ if (zf) { goto L_4470b9; }
  /* 446fd3 cmp ecx, 5 */ { uint32_t a = ecx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446fd6 je 0x4470b9 */ if (zf) { goto L_4470b9; }
  /* 446fdc mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 446fde mov ecx, eax */ ecx = eax;
  /* 446fe0 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x446fe3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 446fe3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 446fe5 je 0x4470d8 */ if (zf) { goto L_4470d8; }
  /* 446feb mov edx, dword ptr [0x958170] */ edx = LD32((uint32_t)(0x958170u));
  /* 446ff1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 446ff3 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 446ff7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446ff8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 446ff9 mov ecx, esp */ ecx = esp;
  /* 446ffb mov dword ptr [esp + 0x28], 1 */ ST32((uint32_t)(esp + 0x28u), 0x1u);
  /* 447003 lea esi, [eax + 0x50] */ esi = (uint32_t)(eax + 0x50u);
  /* 447006 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 447008 mov ecx, esi */ ecx = esi;
  /* 44700a mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44700e call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x447013u); f_6cdf50(c); RC_CHECKRET(0x447013u, 0x6cdf50u, 0x447013u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 447013 mov ebx, eax */ ebx = eax;
  /* 447015 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 447017 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 44701b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44701c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44701d mov ecx, dword ptr [0x9582e4] */ ecx = LD32((uint32_t)(0x9582e4u));
  /* 447023 mov eax, esp */ eax = esp;
  /* 447025 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 44702d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44702f mov ecx, esi */ ecx = esi;
  /* 447031 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 447035 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x44703au); f_6cdf50(c); RC_CHECKRET(0x44703au, 0x6cdf50u, 0x44703au); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 44703a sub eax, dword ptr [edi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44703d cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 44703e xor eax, edx */ { uint32_t a = eax, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 447040 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 447042 mov edx, 7 */ edx = 0x7u;
  /* 447047 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 447049 mov eax, ebx */ eax = ebx;
  /* 44704b mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 44704e mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 447052 fild dword ptr [esp + 0x1c] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 447056 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 447058 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 447059 xor eax, edx */ { uint32_t a = eax, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44705b fmul dword ptr [0x87e6f4] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(0x87e6f4u));
  /* 447061 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 447063 mov ecx, 4 */ ecx = 0x4u;
  /* 447068 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44706a mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 44706e sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 447071 fild dword ptr [esp + 0x24] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x24u)));
  /* 447075 fmul dword ptr [0x87e6f0] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(0x87e6f0u));
  /* 44707b fild dword ptr [esp + 0x20] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 44707f fld st(0) */ FPUSH(ST(0));
  /* 447081 fmul st(2) */ ST(0) = ST(0) * ST(2);
  /* 447083 fld dword ptr [0x86f840] */ FPUSH((f80)LDF32((uint32_t)(0x86f840u)));
  /* 447089 fsub st(4) */ ST(0) = ST(0) - ST(4);
  /* 44708b fmul st(2) */ ST(0) = ST(0) * ST(2);
  /* 44708d fmul dword ptr [0x87e6f0] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(0x87e6f0u));
  /* 447093 fsubp st(1) */ ST(1) = ST(1) - ST(0); FPOP();
  /* 447095 fadd dword ptr [0x870d44] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x870d44u));
  /* 44709b fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 44709e fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 4470a0 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 4470a2 fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 4470a4 call dword ptr [0x86f2c4] */ { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x4470aau); SYNC_IN; }
  /* 4470aa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4470ad call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x4470b2u); f_822160(c); RC_CHECKRET(0x4470b2u, 0x822160u, 0x4470b2u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4470b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4470b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4470b4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4470b5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4470b6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x446fb0u); RC_RETCHK(esi, 0x446fb0u); RC_RETCHK(edi, 0x446fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4470b9:
  /* 4470b9 mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 4470bc cmp edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4470bf jne 0x4470e1 */ if (!zf) { goto L_4470e1; }
  /* 4470c1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4470c3 jne 0x4470d8 */ if (!zf) { goto L_4470d8; }
  /* 4470c5 mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 4470c9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4470cb jne 0x4470d8 */ if (!zf) { goto L_4470d8; }
  /* 4470cd mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4470d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4470d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4470d3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4470d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4470d5 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x446fb0u); RC_RETCHK(esi, 0x446fb0u); RC_RETCHK(edi, 0x446fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4470d8:
  /* 4470d8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4470da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4470db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4470dc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4470dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4470de ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x446fb0u); RC_RETCHK(esi, 0x446fb0u); RC_RETCHK(edi, 0x446fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4470e1:
  /* 4470e1 cmp edi, 5 */ { uint32_t a = edi, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4470e4 jne 0x4470f3 */ if (!zf) { goto L_4470f3; }
  /* 4470e6 mov al, byte ptr [esp + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 4470ea test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4470ec mov eax, 1 */ eax = 0x1u;
  /* 4470f1 jne 0x4470f8 */ if (!zf) { goto L_4470f8; }
L_4470f3:
  /* 4470f3 mov eax, 0xffffff9c */ eax = 0xffffff9cu;
L_4470f8:
  /* 4470f8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4470f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4470fa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4470fb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4470fc ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x446fb0u); RC_RETCHK(esi, 0x446fb0u); RC_RETCHK(edi, 0x446fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_447100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2192);
  /* 447100 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 447104 fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 447108 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 44710c fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 447110 faddp st(1) */ s0 = s0 + s1; ;
  /* 447112 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 447114 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 447118 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 44711c fsqrt  */ s1 = rc_fsqrt(s1);
  /* 44711e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 447122 fcom dword ptr [ecx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 447125 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 447127 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44712a jp 0x44715a */ if (pf) { goto L_44715a; }
  /* 44712c fcomp dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u))); ;
  /* 44712f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 447131 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447134 jne 0x44715c */ if (!zf) { goto L_44715c; }
  /* 447136 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 44713a fcomp dword ptr [ecx + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x10u))); ;
  /* 44713d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44713f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447142 jp 0x44715c */ if (pf) { goto L_44715c; }
  /* 447144 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 447148 fcomp dword ptr [ecx + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xcu))); ;
  /* 44714b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44714d test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 447150 jne 0x44715c */ if (!zf) { goto L_44715c; }
  /* 447152 mov eax, 1 */ eax = 0x1u;
  /* 447157 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x447100u); RC_RETCHK(edx, 0x447100u); RC_RETCHK(ebx, 0x447100u); RC_RETCHK(ebp, 0x447100u); RC_RETCHK(esi, 0x447100u); RC_RETCHK(edi, 0x447100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_44715a:
  /* 44715a fstp st(0) */ s0 = s0; ;
L_44715c:
  /* 44715c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44715e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x447100u); RC_RETCHK(edx, 0x447100u); RC_RETCHK(ebx, 0x447100u); RC_RETCHK(ebp, 0x447100u); RC_RETCHK(esi, 0x447100u); RC_RETCHK(edi, 0x447100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2193);
  /* 447170 mov eax, dword ptr [ecx + 0x88] */ eax = LD32((uint32_t)(ecx + 0x88u));
  /* 447176 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447178 jns 0x44718f */ if (!sf) { goto L_44718f; }
  /* 44717a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 44717e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 447180 or edx, 0x80000000 */ { uint32_t a = edx, b = 0x80000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 447186 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 447188 jne 0x44718f */ if (!zf) { goto L_44718f; }
  /* 44718a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44718c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x447170u); RC_RETCHK(ebp, 0x447170u); RC_RETCHK(esi, 0x447170u); RC_RETCHK(edi, 0x447170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_44718f:
  /* 44718f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 447191 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x447170u); RC_RETCHK(ebp, 0x447170u); RC_RETCHK(esi, 0x447170u); RC_RETCHK(edi, 0x447170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4471a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2194);
  /* 4471a0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4471a3 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4471a6 jl 0x4471ad */ if ((sf!=of)) { goto L_4471ad; }
  /* 4471a8 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4471ab jle 0x4471b5 */ if ((zf|(sf!=of))) { goto L_4471b5; }
L_4471ad:
  /* 4471ad cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4471b0 je 0x4471b5 */ if (zf) { goto L_4471b5; }
  /* 4471b2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4471b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4471a0u); RC_RETCHK(edx, 0x4471a0u); RC_RETCHK(ebx, 0x4471a0u); RC_RETCHK(ebp, 0x4471a0u); RC_RETCHK(esi, 0x4471a0u); RC_RETCHK(edi, 0x4471a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4471b5:
  /* 4471b5 mov eax, 1 */ eax = 0x1u;
  /* 4471ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4471a0u); RC_RETCHK(edx, 0x4471a0u); RC_RETCHK(ebx, 0x4471a0u); RC_RETCHK(ebp, 0x4471a0u); RC_RETCHK(esi, 0x4471a0u); RC_RETCHK(edi, 0x4471a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4471c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2195);
  /* 4471c0 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 4471c3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4471c5 cmp edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4471c8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 4471cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4471c0u); RC_RETCHK(ebx, 0x4471c0u); RC_RETCHK(ebp, 0x4471c0u); RC_RETCHK(esi, 0x4471c0u); RC_RETCHK(edi, 0x4471c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4471d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2196);
  /* 4471d0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4471d3 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4471d6 jne 0x4471db */ if (!zf) { goto L_4471db; }
  /* 4471d8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4471da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4471d0u); RC_RETCHK(edx, 0x4471d0u); RC_RETCHK(ebx, 0x4471d0u); RC_RETCHK(ebp, 0x4471d0u); RC_RETCHK(esi, 0x4471d0u); RC_RETCHK(edi, 0x4471d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4471db:
  /* 4471db add eax, -3 */ { uint32_t a = eax, b = 0xfffffffdu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4471de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4471d0u); RC_RETCHK(edx, 0x4471d0u); RC_RETCHK(ebx, 0x4471d0u); RC_RETCHK(ebp, 0x4471d0u); RC_RETCHK(esi, 0x4471d0u); RC_RETCHK(edi, 0x4471d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4471e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2197);
  /* 4471e0 mov eax, 1 */ eax = 0x1u;
  /* 4471e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4471e0u); RC_RETCHK(edx, 0x4471e0u); RC_RETCHK(ebx, 0x4471e0u); RC_RETCHK(ebp, 0x4471e0u); RC_RETCHK(esi, 0x4471e0u); RC_RETCHK(edi, 0x4471e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4471f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2198);
  /* 4471f0 mov eax, ecx */ eax = ecx;
  /* 4471f2 mov dword ptr [eax], 0x8737c0 */ ST32((uint32_t)(eax), 0x8737c0u);
  /* 4471f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4471f0u); RC_RETCHK(edx, 0x4471f0u); RC_RETCHK(ebx, 0x4471f0u); RC_RETCHK(ebp, 0x4471f0u); RC_RETCHK(esi, 0x4471f0u); RC_RETCHK(edi, 0x4471f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_447200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2199);
  /* 447200 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x447200u); RC_RETCHK(ecx, 0x447200u); RC_RETCHK(edx, 0x447200u); RC_RETCHK(ebx, 0x447200u); RC_RETCHK(ebp, 0x447200u); RC_RETCHK(esi, 0x447200u); RC_RETCHK(edi, 0x447200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

