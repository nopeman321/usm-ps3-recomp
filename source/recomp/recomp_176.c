#include "recomp.h"
#include "leaves.h"

void f_84d1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38720);
  /* 84d1d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d1d2 push 0x87067c */ { uint32_t v = 0x87067cu; esp -= 4; ST32(esp, v); }
  /* 84d1d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d1d9 mov ecx, 0x95acf0 */ ecx = 0x95acf0u;
  /* 84d1de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d1e3u); f_547a00(c); RC_CHECKRET(0x84d1e3u, 0x547a00u, 0x84d1e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d1e3 push 0x866f70 */ { uint32_t v = 0x866f70u; esp -= 4; ST32(esp, v); }
  /* 84d1e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d1edu); f_822293(c); RC_CHECKRET(0x84d1edu, 0x822293u, 0x84d1edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d1ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d1ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38721);
  /* 84d1f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d1f2 push 0x870668 */ { uint32_t v = 0x870668u; esp -= 4; ST32(esp, v); }
  /* 84d1f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d1f9 mov ecx, 0x95b9cc */ ecx = 0x95b9ccu;
  /* 84d1fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d203u); f_547a00(c); RC_CHECKRET(0x84d203u, 0x547a00u, 0x84d203u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d203 push 0x866f80 */ { uint32_t v = 0x866f80u; esp -= 4; ST32(esp, v); }
  /* 84d208 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d20du); f_822293(c); RC_CHECKRET(0x84d20du, 0x822293u, 0x84d20du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d20d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d20e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38722);
  /* 84d210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d212 push 0x870658 */ { uint32_t v = 0x870658u; esp -= 4; ST32(esp, v); }
  /* 84d217 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d219 mov ecx, 0x95af68 */ ecx = 0x95af68u;
  /* 84d21e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d223u); f_547a00(c); RC_CHECKRET(0x84d223u, 0x547a00u, 0x84d223u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d223 push 0x866f90 */ { uint32_t v = 0x866f90u; esp -= 4; ST32(esp, v); }
  /* 84d228 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d22du); f_822293(c); RC_CHECKRET(0x84d22du, 0x822293u, 0x84d22du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d22d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d22e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38723);
  /* 84d230 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d232 push 0x87064c */ { uint32_t v = 0x87064cu; esp -= 4; ST32(esp, v); }
  /* 84d237 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d239 mov ecx, 0x95a8b0 */ ecx = 0x95a8b0u;
  /* 84d23e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d243u); f_547a00(c); RC_CHECKRET(0x84d243u, 0x547a00u, 0x84d243u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d243 push 0x866fa0 */ { uint32_t v = 0x866fa0u; esp -= 4; ST32(esp, v); }
  /* 84d248 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d24du); f_822293(c); RC_CHECKRET(0x84d24du, 0x822293u, 0x84d24du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d24d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d24e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38724);
  /* 84d250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d252 push 0x87063c */ { uint32_t v = 0x87063cu; esp -= 4; ST32(esp, v); }
  /* 84d257 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d259 mov ecx, 0x95ab34 */ ecx = 0x95ab34u;
  /* 84d25e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d263u); f_547a00(c); RC_CHECKRET(0x84d263u, 0x547a00u, 0x84d263u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d263 push 0x866fb0 */ { uint32_t v = 0x866fb0u; esp -= 4; ST32(esp, v); }
  /* 84d268 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d26du); f_822293(c); RC_CHECKRET(0x84d26du, 0x822293u, 0x84d26du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d26d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d26e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38725);
  /* 84d270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d272 push 0x870630 */ { uint32_t v = 0x870630u; esp -= 4; ST32(esp, v); }
  /* 84d277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d279 mov ecx, 0x95ac58 */ ecx = 0x95ac58u;
  /* 84d27e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d283u); f_547a00(c); RC_CHECKRET(0x84d283u, 0x547a00u, 0x84d283u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d283 push 0x866fc0 */ { uint32_t v = 0x866fc0u; esp -= 4; ST32(esp, v); }
  /* 84d288 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d28du); f_822293(c); RC_CHECKRET(0x84d28du, 0x822293u, 0x84d28du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d28d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d28e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38726);
  /* 84d290 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d292 push 0x870624 */ { uint32_t v = 0x870624u; esp -= 4; ST32(esp, v); }
  /* 84d297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d299 mov ecx, 0x95ac38 */ ecx = 0x95ac38u;
  /* 84d29e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d2a3u); f_547a00(c); RC_CHECKRET(0x84d2a3u, 0x547a00u, 0x84d2a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d2a3 push 0x866fd0 */ { uint32_t v = 0x866fd0u; esp -= 4; ST32(esp, v); }
  /* 84d2a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d2adu); f_822293(c); RC_CHECKRET(0x84d2adu, 0x822293u, 0x84d2adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d2ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d2ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38727);
  /* 84d2b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d2b2 push 0x87060c */ { uint32_t v = 0x87060cu; esp -= 4; ST32(esp, v); }
  /* 84d2b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d2b9 mov ecx, 0x95ab04 */ ecx = 0x95ab04u;
  /* 84d2be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d2c3u); f_547a00(c); RC_CHECKRET(0x84d2c3u, 0x547a00u, 0x84d2c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d2c3 push 0x866fe0 */ { uint32_t v = 0x866fe0u; esp -= 4; ST32(esp, v); }
  /* 84d2c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d2cdu); f_822293(c); RC_CHECKRET(0x84d2cdu, 0x822293u, 0x84d2cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d2cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d2ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38728);
  /* 84d2d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d2d2 push 0x8705f4 */ { uint32_t v = 0x8705f4u; esp -= 4; ST32(esp, v); }
  /* 84d2d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d2d9 mov ecx, 0x95a864 */ ecx = 0x95a864u;
  /* 84d2de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d2e3u); f_547a00(c); RC_CHECKRET(0x84d2e3u, 0x547a00u, 0x84d2e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d2e3 push 0x866ff0 */ { uint32_t v = 0x866ff0u; esp -= 4; ST32(esp, v); }
  /* 84d2e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d2edu); f_822293(c); RC_CHECKRET(0x84d2edu, 0x822293u, 0x84d2edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d2ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d2ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38729);
  /* 84d2f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d2f2 push 0x8705d8 */ { uint32_t v = 0x8705d8u; esp -= 4; ST32(esp, v); }
  /* 84d2f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d2f9 mov ecx, 0x95b8d8 */ ecx = 0x95b8d8u;
  /* 84d2fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d303u); f_547a00(c); RC_CHECKRET(0x84d303u, 0x547a00u, 0x84d303u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d303 push 0x867000 */ { uint32_t v = 0x867000u; esp -= 4; ST32(esp, v); }
  /* 84d308 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d30du); f_822293(c); RC_CHECKRET(0x84d30du, 0x822293u, 0x84d30du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d30d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d30e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38730);
  /* 84d310 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d312 push 0x8705bc */ { uint32_t v = 0x8705bcu; esp -= 4; ST32(esp, v); }
  /* 84d317 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d319 mov ecx, 0x95abdc */ ecx = 0x95abdcu;
  /* 84d31e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d323u); f_547a00(c); RC_CHECKRET(0x84d323u, 0x547a00u, 0x84d323u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d323 push 0x867010 */ { uint32_t v = 0x867010u; esp -= 4; ST32(esp, v); }
  /* 84d328 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d32du); f_822293(c); RC_CHECKRET(0x84d32du, 0x822293u, 0x84d32du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d32d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d32e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38731);
  /* 84d330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d332 push 0x8705a4 */ { uint32_t v = 0x8705a4u; esp -= 4; ST32(esp, v); }
  /* 84d337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d339 mov ecx, 0x95af44 */ ecx = 0x95af44u;
  /* 84d33e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d343u); f_547a00(c); RC_CHECKRET(0x84d343u, 0x547a00u, 0x84d343u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d343 push 0x867020 */ { uint32_t v = 0x867020u; esp -= 4; ST32(esp, v); }
  /* 84d348 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d34du); f_822293(c); RC_CHECKRET(0x84d34du, 0x822293u, 0x84d34du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d34d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d34e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38732);
  /* 84d350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d352 push 0x870590 */ { uint32_t v = 0x870590u; esp -= 4; ST32(esp, v); }
  /* 84d357 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d359 mov ecx, 0x95ab28 */ ecx = 0x95ab28u;
  /* 84d35e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d363u); f_547a00(c); RC_CHECKRET(0x84d363u, 0x547a00u, 0x84d363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d363 push 0x867030 */ { uint32_t v = 0x867030u; esp -= 4; ST32(esp, v); }
  /* 84d368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d36du); f_822293(c); RC_CHECKRET(0x84d36du, 0x822293u, 0x84d36du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d36d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d36e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38733);
  /* 84d370 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d372 push 0x870580 */ { uint32_t v = 0x870580u; esp -= 4; ST32(esp, v); }
  /* 84d377 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d379 mov ecx, 0x95aa34 */ ecx = 0x95aa34u;
  /* 84d37e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d383u); f_547a00(c); RC_CHECKRET(0x84d383u, 0x547a00u, 0x84d383u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d383 push 0x867040 */ { uint32_t v = 0x867040u; esp -= 4; ST32(esp, v); }
  /* 84d388 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d38du); f_822293(c); RC_CHECKRET(0x84d38du, 0x822293u, 0x84d38du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d38d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d38e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38734);
  /* 84d390 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d392 push 0x87056c */ { uint32_t v = 0x87056cu; esp -= 4; ST32(esp, v); }
  /* 84d397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d399 mov ecx, 0x95a8c0 */ ecx = 0x95a8c0u;
  /* 84d39e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d3a3u); f_547a00(c); RC_CHECKRET(0x84d3a3u, 0x547a00u, 0x84d3a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d3a3 push 0x867050 */ { uint32_t v = 0x867050u; esp -= 4; ST32(esp, v); }
  /* 84d3a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d3adu); f_822293(c); RC_CHECKRET(0x84d3adu, 0x822293u, 0x84d3adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d3ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d3ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38735);
  /* 84d3b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d3b2 push 0x870560 */ { uint32_t v = 0x870560u; esp -= 4; ST32(esp, v); }
  /* 84d3b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d3b9 mov ecx, 0x95aa44 */ ecx = 0x95aa44u;
  /* 84d3be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d3c3u); f_547a00(c); RC_CHECKRET(0x84d3c3u, 0x547a00u, 0x84d3c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d3c3 push 0x867060 */ { uint32_t v = 0x867060u; esp -= 4; ST32(esp, v); }
  /* 84d3c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d3cdu); f_822293(c); RC_CHECKRET(0x84d3cdu, 0x822293u, 0x84d3cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d3cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d3ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38736);
  /* 84d3d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d3d2 push 0x870550 */ { uint32_t v = 0x870550u; esp -= 4; ST32(esp, v); }
  /* 84d3d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d3d9 mov ecx, 0x95a9a8 */ ecx = 0x95a9a8u;
  /* 84d3de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d3e3u); f_547a00(c); RC_CHECKRET(0x84d3e3u, 0x547a00u, 0x84d3e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d3e3 push 0x867070 */ { uint32_t v = 0x867070u; esp -= 4; ST32(esp, v); }
  /* 84d3e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d3edu); f_822293(c); RC_CHECKRET(0x84d3edu, 0x822293u, 0x84d3edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d3ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d3ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38737);
  /* 84d3f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d3f2 push 0x870540 */ { uint32_t v = 0x870540u; esp -= 4; ST32(esp, v); }
  /* 84d3f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d3f9 mov ecx, 0x95ac78 */ ecx = 0x95ac78u;
  /* 84d3fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d403u); f_547a00(c); RC_CHECKRET(0x84d403u, 0x547a00u, 0x84d403u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d403 push 0x867080 */ { uint32_t v = 0x867080u; esp -= 4; ST32(esp, v); }
  /* 84d408 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d40du); f_822293(c); RC_CHECKRET(0x84d40du, 0x822293u, 0x84d40du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d40d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d40e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38738);
  /* 84d410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d412 push 0x870528 */ { uint32_t v = 0x870528u; esp -= 4; ST32(esp, v); }
  /* 84d417 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d419 mov ecx, 0x95b8b0 */ ecx = 0x95b8b0u;
  /* 84d41e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d423u); f_547a00(c); RC_CHECKRET(0x84d423u, 0x547a00u, 0x84d423u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d423 push 0x867090 */ { uint32_t v = 0x867090u; esp -= 4; ST32(esp, v); }
  /* 84d428 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d42du); f_822293(c); RC_CHECKRET(0x84d42du, 0x822293u, 0x84d42du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d42d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d42e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38739);
  /* 84d430 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d432 push 0x870510 */ { uint32_t v = 0x870510u; esp -= 4; ST32(esp, v); }
  /* 84d437 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d439 mov ecx, 0x95ac34 */ ecx = 0x95ac34u;
  /* 84d43e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d443u); f_547a00(c); RC_CHECKRET(0x84d443u, 0x547a00u, 0x84d443u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d443 push 0x8670a0 */ { uint32_t v = 0x8670a0u; esp -= 4; ST32(esp, v); }
  /* 84d448 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d44du); f_822293(c); RC_CHECKRET(0x84d44du, 0x822293u, 0x84d44du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d44d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d44e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38740);
  /* 84d450 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d452 push 0x8704f8 */ { uint32_t v = 0x8704f8u; esp -= 4; ST32(esp, v); }
  /* 84d457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d459 mov ecx, 0x95af30 */ ecx = 0x95af30u;
  /* 84d45e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d463u); f_547a00(c); RC_CHECKRET(0x84d463u, 0x547a00u, 0x84d463u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d463 push 0x8670b0 */ { uint32_t v = 0x8670b0u; esp -= 4; ST32(esp, v); }
  /* 84d468 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d46du); f_822293(c); RC_CHECKRET(0x84d46du, 0x822293u, 0x84d46du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d46d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d46e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38741);
  /* 84d470 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d472 push 0x8704dc */ { uint32_t v = 0x8704dcu; esp -= 4; ST32(esp, v); }
  /* 84d477 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d479 mov ecx, 0x95b99c */ ecx = 0x95b99cu;
  /* 84d47e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d483u); f_547a00(c); RC_CHECKRET(0x84d483u, 0x547a00u, 0x84d483u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d483 push 0x8670c0 */ { uint32_t v = 0x8670c0u; esp -= 4; ST32(esp, v); }
  /* 84d488 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d48du); f_822293(c); RC_CHECKRET(0x84d48du, 0x822293u, 0x84d48du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d48d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d48e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38742);
  /* 84d490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d492 push 0x8704c8 */ { uint32_t v = 0x8704c8u; esp -= 4; ST32(esp, v); }
  /* 84d497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d499 mov ecx, 0x95af48 */ ecx = 0x95af48u;
  /* 84d49e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d4a3u); f_547a00(c); RC_CHECKRET(0x84d4a3u, 0x547a00u, 0x84d4a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d4a3 push 0x8670d0 */ { uint32_t v = 0x8670d0u; esp -= 4; ST32(esp, v); }
  /* 84d4a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d4adu); f_822293(c); RC_CHECKRET(0x84d4adu, 0x822293u, 0x84d4adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d4ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d4ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38743);
  /* 84d4b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d4b2 push 0x8704b0 */ { uint32_t v = 0x8704b0u; esp -= 4; ST32(esp, v); }
  /* 84d4b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d4b9 mov ecx, 0x95a954 */ ecx = 0x95a954u;
  /* 84d4be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d4c3u); f_547a00(c); RC_CHECKRET(0x84d4c3u, 0x547a00u, 0x84d4c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d4c3 push 0x8670e0 */ { uint32_t v = 0x8670e0u; esp -= 4; ST32(esp, v); }
  /* 84d4c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d4cdu); f_822293(c); RC_CHECKRET(0x84d4cdu, 0x822293u, 0x84d4cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d4cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d4ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38744);
  /* 84d4d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d4d2 push 0x870498 */ { uint32_t v = 0x870498u; esp -= 4; ST32(esp, v); }
  /* 84d4d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d4d9 mov ecx, 0x95acf8 */ ecx = 0x95acf8u;
  /* 84d4de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d4e3u); f_547a00(c); RC_CHECKRET(0x84d4e3u, 0x547a00u, 0x84d4e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d4e3 push 0x8670f0 */ { uint32_t v = 0x8670f0u; esp -= 4; ST32(esp, v); }
  /* 84d4e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d4edu); f_822293(c); RC_CHECKRET(0x84d4edu, 0x822293u, 0x84d4edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d4ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d4ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38745);
  /* 84d4f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d4f2 push 0x870480 */ { uint32_t v = 0x870480u; esp -= 4; ST32(esp, v); }
  /* 84d4f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d4f9 mov ecx, 0x95a8b8 */ ecx = 0x95a8b8u;
  /* 84d4fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d503u); f_547a00(c); RC_CHECKRET(0x84d503u, 0x547a00u, 0x84d503u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d503 push 0x867100 */ { uint32_t v = 0x867100u; esp -= 4; ST32(esp, v); }
  /* 84d508 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d50du); f_822293(c); RC_CHECKRET(0x84d50du, 0x822293u, 0x84d50du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d50d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d50e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38746);
  /* 84d510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d512 push 0x870468 */ { uint32_t v = 0x870468u; esp -= 4; ST32(esp, v); }
  /* 84d517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d519 mov ecx, 0x95ad24 */ ecx = 0x95ad24u;
  /* 84d51e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d523u); f_547a00(c); RC_CHECKRET(0x84d523u, 0x547a00u, 0x84d523u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d523 push 0x867110 */ { uint32_t v = 0x867110u; esp -= 4; ST32(esp, v); }
  /* 84d528 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d52du); f_822293(c); RC_CHECKRET(0x84d52du, 0x822293u, 0x84d52du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d52d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d52e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38747);
  /* 84d530 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d532 push 0x870454 */ { uint32_t v = 0x870454u; esp -= 4; ST32(esp, v); }
  /* 84d537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d539 mov ecx, 0x95a8f0 */ ecx = 0x95a8f0u;
  /* 84d53e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d543u); f_547a00(c); RC_CHECKRET(0x84d543u, 0x547a00u, 0x84d543u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d543 push 0x867120 */ { uint32_t v = 0x867120u; esp -= 4; ST32(esp, v); }
  /* 84d548 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d54du); f_822293(c); RC_CHECKRET(0x84d54du, 0x822293u, 0x84d54du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d54d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d54e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38748);
  /* 84d550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d552 push 0x87044c */ { uint32_t v = 0x87044cu; esp -= 4; ST32(esp, v); }
  /* 84d557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d559 mov ecx, 0x95aa80 */ ecx = 0x95aa80u;
  /* 84d55e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d563u); f_547a00(c); RC_CHECKRET(0x84d563u, 0x547a00u, 0x84d563u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d563 push 0x867130 */ { uint32_t v = 0x867130u; esp -= 4; ST32(esp, v); }
  /* 84d568 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d56du); f_822293(c); RC_CHECKRET(0x84d56du, 0x822293u, 0x84d56du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d56d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d56e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38749);
  /* 84d570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d572 push 0x870444 */ { uint32_t v = 0x870444u; esp -= 4; ST32(esp, v); }
  /* 84d577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d579 mov ecx, 0x95b9a4 */ ecx = 0x95b9a4u;
  /* 84d57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d583u); f_547a00(c); RC_CHECKRET(0x84d583u, 0x547a00u, 0x84d583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d583 push 0x867140 */ { uint32_t v = 0x867140u; esp -= 4; ST32(esp, v); }
  /* 84d588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d58du); f_822293(c); RC_CHECKRET(0x84d58du, 0x822293u, 0x84d58du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d58d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d58e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38750);
  /* 84d590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d592 push 0x87042c */ { uint32_t v = 0x87042cu; esp -= 4; ST32(esp, v); }
  /* 84d597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d599 mov ecx, 0x95b7e0 */ ecx = 0x95b7e0u;
  /* 84d59e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d5a3u); f_547a00(c); RC_CHECKRET(0x84d5a3u, 0x547a00u, 0x84d5a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d5a3 push 0x867150 */ { uint32_t v = 0x867150u; esp -= 4; ST32(esp, v); }
  /* 84d5a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d5adu); f_822293(c); RC_CHECKRET(0x84d5adu, 0x822293u, 0x84d5adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d5ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d5ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38751);
  /* 84d5b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d5b2 push 0x870418 */ { uint32_t v = 0x870418u; esp -= 4; ST32(esp, v); }
  /* 84d5b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d5b9 mov ecx, 0x95ac14 */ ecx = 0x95ac14u;
  /* 84d5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d5c3u); f_547a00(c); RC_CHECKRET(0x84d5c3u, 0x547a00u, 0x84d5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d5c3 push 0x867160 */ { uint32_t v = 0x867160u; esp -= 4; ST32(esp, v); }
  /* 84d5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d5cdu); f_822293(c); RC_CHECKRET(0x84d5cdu, 0x822293u, 0x84d5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d5cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d5ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38752);
  /* 84d5d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d5d2 push 0x870404 */ { uint32_t v = 0x870404u; esp -= 4; ST32(esp, v); }
  /* 84d5d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d5d9 mov ecx, 0x95af6c */ ecx = 0x95af6cu;
  /* 84d5de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d5e3u); f_547a00(c); RC_CHECKRET(0x84d5e3u, 0x547a00u, 0x84d5e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d5e3 push 0x867170 */ { uint32_t v = 0x867170u; esp -= 4; ST32(esp, v); }
  /* 84d5e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d5edu); f_822293(c); RC_CHECKRET(0x84d5edu, 0x822293u, 0x84d5edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d5ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d5ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38753);
  /* 84d5f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d5f2 push 0x8703ec */ { uint32_t v = 0x8703ecu; esp -= 4; ST32(esp, v); }
  /* 84d5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d5f9 mov ecx, 0x95a9e0 */ ecx = 0x95a9e0u;
  /* 84d5fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d603u); f_547a00(c); RC_CHECKRET(0x84d603u, 0x547a00u, 0x84d603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d603 push 0x867180 */ { uint32_t v = 0x867180u; esp -= 4; ST32(esp, v); }
  /* 84d608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d60du); f_822293(c); RC_CHECKRET(0x84d60du, 0x822293u, 0x84d60du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d60d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d60e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38754);
  /* 84d610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d612 push 0x8703dc */ { uint32_t v = 0x8703dcu; esp -= 4; ST32(esp, v); }
  /* 84d617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d619 mov ecx, 0x95a914 */ ecx = 0x95a914u;
  /* 84d61e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d623u); f_547a00(c); RC_CHECKRET(0x84d623u, 0x547a00u, 0x84d623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d623 push 0x867190 */ { uint32_t v = 0x867190u; esp -= 4; ST32(esp, v); }
  /* 84d628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d62du); f_822293(c); RC_CHECKRET(0x84d62du, 0x822293u, 0x84d62du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d62d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d62e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38755);
  /* 84d630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d632 push 0x8703c0 */ { uint32_t v = 0x8703c0u; esp -= 4; ST32(esp, v); }
  /* 84d637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d639 mov ecx, 0x95aa2c */ ecx = 0x95aa2cu;
  /* 84d63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d643u); f_547a00(c); RC_CHECKRET(0x84d643u, 0x547a00u, 0x84d643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d643 push 0x8671a0 */ { uint32_t v = 0x8671a0u; esp -= 4; ST32(esp, v); }
  /* 84d648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d64du); f_822293(c); RC_CHECKRET(0x84d64du, 0x822293u, 0x84d64du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d64d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d64e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38756);
  /* 84d650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d652 push 0x8703b4 */ { uint32_t v = 0x8703b4u; esp -= 4; ST32(esp, v); }
  /* 84d657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d659 mov ecx, 0x95b8c8 */ ecx = 0x95b8c8u;
  /* 84d65e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d663u); f_547a00(c); RC_CHECKRET(0x84d663u, 0x547a00u, 0x84d663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d663 push 0x8671b0 */ { uint32_t v = 0x8671b0u; esp -= 4; ST32(esp, v); }
  /* 84d668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d66du); f_822293(c); RC_CHECKRET(0x84d66du, 0x822293u, 0x84d66du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d66d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d66e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38757);
  /* 84d670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d672 push 0x8703a8 */ { uint32_t v = 0x8703a8u; esp -= 4; ST32(esp, v); }
  /* 84d677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d679 mov ecx, 0x95a8a8 */ ecx = 0x95a8a8u;
  /* 84d67e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d683u); f_547a00(c); RC_CHECKRET(0x84d683u, 0x547a00u, 0x84d683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d683 push 0x8671c0 */ { uint32_t v = 0x8671c0u; esp -= 4; ST32(esp, v); }
  /* 84d688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d68du); f_822293(c); RC_CHECKRET(0x84d68du, 0x822293u, 0x84d68du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d68e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38758);
  /* 84d690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d692 push 0x87039c */ { uint32_t v = 0x87039cu; esp -= 4; ST32(esp, v); }
  /* 84d697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d699 mov ecx, 0x95a918 */ ecx = 0x95a918u;
  /* 84d69e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d6a3u); f_547a00(c); RC_CHECKRET(0x84d6a3u, 0x547a00u, 0x84d6a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d6a3 push 0x8671d0 */ { uint32_t v = 0x8671d0u; esp -= 4; ST32(esp, v); }
  /* 84d6a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d6adu); f_822293(c); RC_CHECKRET(0x84d6adu, 0x822293u, 0x84d6adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d6ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d6ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38759);
  /* 84d6b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d6b2 push 0x870390 */ { uint32_t v = 0x870390u; esp -= 4; ST32(esp, v); }
  /* 84d6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d6b9 mov ecx, 0x95b834 */ ecx = 0x95b834u;
  /* 84d6be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d6c3u); f_547a00(c); RC_CHECKRET(0x84d6c3u, 0x547a00u, 0x84d6c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d6c3 push 0x8671e0 */ { uint32_t v = 0x8671e0u; esp -= 4; ST32(esp, v); }
  /* 84d6c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d6cdu); f_822293(c); RC_CHECKRET(0x84d6cdu, 0x822293u, 0x84d6cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d6cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d6ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38760);
  /* 84d6d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d6d2 push 0x870384 */ { uint32_t v = 0x870384u; esp -= 4; ST32(esp, v); }
  /* 84d6d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d6d9 mov ecx, 0x95b7cc */ ecx = 0x95b7ccu;
  /* 84d6de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d6e3u); f_547a00(c); RC_CHECKRET(0x84d6e3u, 0x547a00u, 0x84d6e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d6e3 push 0x8671f0 */ { uint32_t v = 0x8671f0u; esp -= 4; ST32(esp, v); }
  /* 84d6e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d6edu); f_822293(c); RC_CHECKRET(0x84d6edu, 0x822293u, 0x84d6edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d6ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d6ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38761);
  /* 84d6f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d6f2 push 0x870370 */ { uint32_t v = 0x870370u; esp -= 4; ST32(esp, v); }
  /* 84d6f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d6f9 mov ecx, 0x95aaec */ ecx = 0x95aaecu;
  /* 84d6fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d703u); f_547a00(c); RC_CHECKRET(0x84d703u, 0x547a00u, 0x84d703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d703 push 0x867200 */ { uint32_t v = 0x867200u; esp -= 4; ST32(esp, v); }
  /* 84d708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d70du); f_822293(c); RC_CHECKRET(0x84d70du, 0x822293u, 0x84d70du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d70d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d70e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38762);
  /* 84d710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d712 push 0x870354 */ { uint32_t v = 0x870354u; esp -= 4; ST32(esp, v); }
  /* 84d717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d719 mov ecx, 0x95a9f0 */ ecx = 0x95a9f0u;
  /* 84d71e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d723u); f_547a00(c); RC_CHECKRET(0x84d723u, 0x547a00u, 0x84d723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d723 push 0x867210 */ { uint32_t v = 0x867210u; esp -= 4; ST32(esp, v); }
  /* 84d728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d72du); f_822293(c); RC_CHECKRET(0x84d72du, 0x822293u, 0x84d72du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d72d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d72e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38763);
  /* 84d730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d732 push 0x870338 */ { uint32_t v = 0x870338u; esp -= 4; ST32(esp, v); }
  /* 84d737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d739 mov ecx, 0x95b9ac */ ecx = 0x95b9acu;
  /* 84d73e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d743u); f_547a00(c); RC_CHECKRET(0x84d743u, 0x547a00u, 0x84d743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d743 push 0x867220 */ { uint32_t v = 0x867220u; esp -= 4; ST32(esp, v); }
  /* 84d748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d74du); f_822293(c); RC_CHECKRET(0x84d74du, 0x822293u, 0x84d74du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d74d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d74e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38764);
  /* 84d750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d752 push 0x87031c */ { uint32_t v = 0x87031cu; esp -= 4; ST32(esp, v); }
  /* 84d757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d759 mov ecx, 0x95aa18 */ ecx = 0x95aa18u;
  /* 84d75e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d763u); f_547a00(c); RC_CHECKRET(0x84d763u, 0x547a00u, 0x84d763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d763 push 0x867230 */ { uint32_t v = 0x867230u; esp -= 4; ST32(esp, v); }
  /* 84d768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d76du); f_822293(c); RC_CHECKRET(0x84d76du, 0x822293u, 0x84d76du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d76d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d76e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38765);
  /* 84d770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d772 push 0x8702fc */ { uint32_t v = 0x8702fcu; esp -= 4; ST32(esp, v); }
  /* 84d777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d779 mov ecx, 0x95b8d0 */ ecx = 0x95b8d0u;
  /* 84d77e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d783u); f_547a00(c); RC_CHECKRET(0x84d783u, 0x547a00u, 0x84d783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d783 push 0x867240 */ { uint32_t v = 0x867240u; esp -= 4; ST32(esp, v); }
  /* 84d788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d78du); f_822293(c); RC_CHECKRET(0x84d78du, 0x822293u, 0x84d78du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d78d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d78e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38766);
  /* 84d790 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d792 push 0x8702e0 */ { uint32_t v = 0x8702e0u; esp -= 4; ST32(esp, v); }
  /* 84d797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d799 mov ecx, 0x95a8ac */ ecx = 0x95a8acu;
  /* 84d79e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d7a3u); f_547a00(c); RC_CHECKRET(0x84d7a3u, 0x547a00u, 0x84d7a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d7a3 push 0x867250 */ { uint32_t v = 0x867250u; esp -= 4; ST32(esp, v); }
  /* 84d7a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d7adu); f_822293(c); RC_CHECKRET(0x84d7adu, 0x822293u, 0x84d7adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d7ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d7ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38767);
  /* 84d7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d7b2 push 0x8702c0 */ { uint32_t v = 0x8702c0u; esp -= 4; ST32(esp, v); }
  /* 84d7b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d7b9 mov ecx, 0x95a970 */ ecx = 0x95a970u;
  /* 84d7be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d7c3u); f_547a00(c); RC_CHECKRET(0x84d7c3u, 0x547a00u, 0x84d7c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d7c3 push 0x867260 */ { uint32_t v = 0x867260u; esp -= 4; ST32(esp, v); }
  /* 84d7c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d7cdu); f_822293(c); RC_CHECKRET(0x84d7cdu, 0x822293u, 0x84d7cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d7cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d7ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38768);
  /* 84d7d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d7d2 push 0x870298 */ { uint32_t v = 0x870298u; esp -= 4; ST32(esp, v); }
  /* 84d7d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d7d9 mov ecx, 0x95b990 */ ecx = 0x95b990u;
  /* 84d7de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d7e3u); f_547a00(c); RC_CHECKRET(0x84d7e3u, 0x547a00u, 0x84d7e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d7e3 push 0x867270 */ { uint32_t v = 0x867270u; esp -= 4; ST32(esp, v); }
  /* 84d7e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d7edu); f_822293(c); RC_CHECKRET(0x84d7edu, 0x822293u, 0x84d7edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d7ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d7ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38769);
  /* 84d7f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d7f2 push 0x870284 */ { uint32_t v = 0x870284u; esp -= 4; ST32(esp, v); }
  /* 84d7f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d7f9 mov ecx, 0x95ab2c */ ecx = 0x95ab2cu;
  /* 84d7fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d803u); f_547a00(c); RC_CHECKRET(0x84d803u, 0x547a00u, 0x84d803u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d803 push 0x867280 */ { uint32_t v = 0x867280u; esp -= 4; ST32(esp, v); }
  /* 84d808 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d80du); f_822293(c); RC_CHECKRET(0x84d80du, 0x822293u, 0x84d80du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d80d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d80e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38770);
  /* 84d810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d812 push 0x870270 */ { uint32_t v = 0x870270u; esp -= 4; ST32(esp, v); }
  /* 84d817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d819 mov ecx, 0x95b9d8 */ ecx = 0x95b9d8u;
  /* 84d81e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d823u); f_547a00(c); RC_CHECKRET(0x84d823u, 0x547a00u, 0x84d823u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d823 push 0x867290 */ { uint32_t v = 0x867290u; esp -= 4; ST32(esp, v); }
  /* 84d828 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d82du); f_822293(c); RC_CHECKRET(0x84d82du, 0x822293u, 0x84d82du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d82d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d82e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38771);
  /* 84d830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d832 push 0x870258 */ { uint32_t v = 0x870258u; esp -= 4; ST32(esp, v); }
  /* 84d837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d839 mov ecx, 0x95b858 */ ecx = 0x95b858u;
  /* 84d83e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d843u); f_547a00(c); RC_CHECKRET(0x84d843u, 0x547a00u, 0x84d843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d843 push 0x8672a0 */ { uint32_t v = 0x8672a0u; esp -= 4; ST32(esp, v); }
  /* 84d848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d84du); f_822293(c); RC_CHECKRET(0x84d84du, 0x822293u, 0x84d84du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d84d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d84e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38772);
  /* 84d850 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d852 push 0x87023c */ { uint32_t v = 0x87023cu; esp -= 4; ST32(esp, v); }
  /* 84d857 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d859 mov ecx, 0x95a858 */ ecx = 0x95a858u;
  /* 84d85e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d863u); f_547a00(c); RC_CHECKRET(0x84d863u, 0x547a00u, 0x84d863u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d863 push 0x8672b0 */ { uint32_t v = 0x8672b0u; esp -= 4; ST32(esp, v); }
  /* 84d868 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d86du); f_822293(c); RC_CHECKRET(0x84d86du, 0x822293u, 0x84d86du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d86d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d86e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38773);
  /* 84d870 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d872 push 0x870224 */ { uint32_t v = 0x870224u; esp -= 4; ST32(esp, v); }
  /* 84d877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d879 mov ecx, 0x95a920 */ ecx = 0x95a920u;
  /* 84d87e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d883u); f_547a00(c); RC_CHECKRET(0x84d883u, 0x547a00u, 0x84d883u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d883 push 0x8672c0 */ { uint32_t v = 0x8672c0u; esp -= 4; ST32(esp, v); }
  /* 84d888 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d88du); f_822293(c); RC_CHECKRET(0x84d88du, 0x822293u, 0x84d88du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d88d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d88e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38774);
  /* 84d890 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d892 push 0x870208 */ { uint32_t v = 0x870208u; esp -= 4; ST32(esp, v); }
  /* 84d897 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d899 mov ecx, 0x95aa10 */ ecx = 0x95aa10u;
  /* 84d89e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d8a3u); f_547a00(c); RC_CHECKRET(0x84d8a3u, 0x547a00u, 0x84d8a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d8a3 push 0x8672d0 */ { uint32_t v = 0x8672d0u; esp -= 4; ST32(esp, v); }
  /* 84d8a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d8adu); f_822293(c); RC_CHECKRET(0x84d8adu, 0x822293u, 0x84d8adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d8ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d8ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38775);
  /* 84d8b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d8b2 push 0x870200 */ { uint32_t v = 0x870200u; esp -= 4; ST32(esp, v); }
  /* 84d8b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d8b9 mov ecx, 0x95ba44 */ ecx = 0x95ba44u;
  /* 84d8be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d8c3u); f_547a00(c); RC_CHECKRET(0x84d8c3u, 0x547a00u, 0x84d8c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d8c3 push 0x8672e0 */ { uint32_t v = 0x8672e0u; esp -= 4; ST32(esp, v); }
  /* 84d8c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d8cdu); f_822293(c); RC_CHECKRET(0x84d8cdu, 0x822293u, 0x84d8cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d8cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d8ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38776);
  /* 84d8d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d8d2 push 0x8701f8 */ { uint32_t v = 0x8701f8u; esp -= 4; ST32(esp, v); }
  /* 84d8d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d8d9 mov ecx, 0x95acd8 */ ecx = 0x95acd8u;
  /* 84d8de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d8e3u); f_547a00(c); RC_CHECKRET(0x84d8e3u, 0x547a00u, 0x84d8e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d8e3 push 0x8672f0 */ { uint32_t v = 0x8672f0u; esp -= 4; ST32(esp, v); }
  /* 84d8e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d8edu); f_822293(c); RC_CHECKRET(0x84d8edu, 0x822293u, 0x84d8edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d8ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d8ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38777);
  /* 84d8f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d8f2 push 0x8701f0 */ { uint32_t v = 0x8701f0u; esp -= 4; ST32(esp, v); }
  /* 84d8f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d8f9 mov ecx, 0x95aad8 */ ecx = 0x95aad8u;
  /* 84d8fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d903u); f_547a00(c); RC_CHECKRET(0x84d903u, 0x547a00u, 0x84d903u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d903 push 0x867300 */ { uint32_t v = 0x867300u; esp -= 4; ST32(esp, v); }
  /* 84d908 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d90du); f_822293(c); RC_CHECKRET(0x84d90du, 0x822293u, 0x84d90du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d90d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d90e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38778);
  /* 84d910 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d912 push 0x8701ec */ { uint32_t v = 0x8701ecu; esp -= 4; ST32(esp, v); }
  /* 84d917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d919 mov ecx, 0x95a91c */ ecx = 0x95a91cu;
  /* 84d91e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d923u); f_547a00(c); RC_CHECKRET(0x84d923u, 0x547a00u, 0x84d923u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d923 push 0x867310 */ { uint32_t v = 0x867310u; esp -= 4; ST32(esp, v); }
  /* 84d928 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d92du); f_822293(c); RC_CHECKRET(0x84d92du, 0x822293u, 0x84d92du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d92d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d92e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38779);
  /* 84d930 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d932 push 0x8701e4 */ { uint32_t v = 0x8701e4u; esp -= 4; ST32(esp, v); }
  /* 84d937 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d939 mov ecx, 0x95a85c */ ecx = 0x95a85cu;
  /* 84d93e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d943u); f_547a00(c); RC_CHECKRET(0x84d943u, 0x547a00u, 0x84d943u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d943 push 0x867320 */ { uint32_t v = 0x867320u; esp -= 4; ST32(esp, v); }
  /* 84d948 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d94du); f_822293(c); RC_CHECKRET(0x84d94du, 0x822293u, 0x84d94du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d94d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d94e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38780);
  /* 84d950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d952 push 0x8701d8 */ { uint32_t v = 0x8701d8u; esp -= 4; ST32(esp, v); }
  /* 84d957 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d959 mov ecx, 0x95aae8 */ ecx = 0x95aae8u;
  /* 84d95e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d963u); f_547a00(c); RC_CHECKRET(0x84d963u, 0x547a00u, 0x84d963u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d963 push 0x867330 */ { uint32_t v = 0x867330u; esp -= 4; ST32(esp, v); }
  /* 84d968 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d96du); f_822293(c); RC_CHECKRET(0x84d96du, 0x822293u, 0x84d96du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d96d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d96e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38781);
  /* 84d970 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d972 push 0x8701d0 */ { uint32_t v = 0x8701d0u; esp -= 4; ST32(esp, v); }
  /* 84d977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d979 mov ecx, 0x95ad0c */ ecx = 0x95ad0cu;
  /* 84d97e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d983u); f_547a00(c); RC_CHECKRET(0x84d983u, 0x547a00u, 0x84d983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d983 push 0x867340 */ { uint32_t v = 0x867340u; esp -= 4; ST32(esp, v); }
  /* 84d988 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d98du); f_822293(c); RC_CHECKRET(0x84d98du, 0x822293u, 0x84d98du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d98d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d98e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38782);
  /* 84d990 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d992 push 0x8701c8 */ { uint32_t v = 0x8701c8u; esp -= 4; ST32(esp, v); }
  /* 84d997 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d999 mov ecx, 0x95a944 */ ecx = 0x95a944u;
  /* 84d99e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d9a3u); f_547a00(c); RC_CHECKRET(0x84d9a3u, 0x547a00u, 0x84d9a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d9a3 push 0x867350 */ { uint32_t v = 0x867350u; esp -= 4; ST32(esp, v); }
  /* 84d9a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d9adu); f_822293(c); RC_CHECKRET(0x84d9adu, 0x822293u, 0x84d9adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d9ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d9ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38783);
  /* 84d9b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d9b2 push 0x8701b8 */ { uint32_t v = 0x8701b8u; esp -= 4; ST32(esp, v); }
  /* 84d9b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d9b9 mov ecx, 0x95a934 */ ecx = 0x95a934u;
  /* 84d9be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d9c3u); f_547a00(c); RC_CHECKRET(0x84d9c3u, 0x547a00u, 0x84d9c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d9c3 push 0x867360 */ { uint32_t v = 0x867360u; esp -= 4; ST32(esp, v); }
  /* 84d9c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d9cdu); f_822293(c); RC_CHECKRET(0x84d9cdu, 0x822293u, 0x84d9cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d9cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d9ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38784);
  /* 84d9d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d9d2 push 0x8701ac */ { uint32_t v = 0x8701acu; esp -= 4; ST32(esp, v); }
  /* 84d9d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d9d9 mov ecx, 0x95aa38 */ ecx = 0x95aa38u;
  /* 84d9de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d9e3u); f_547a00(c); RC_CHECKRET(0x84d9e3u, 0x547a00u, 0x84d9e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d9e3 push 0x867370 */ { uint32_t v = 0x867370u; esp -= 4; ST32(esp, v); }
  /* 84d9e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d9edu); f_822293(c); RC_CHECKRET(0x84d9edu, 0x822293u, 0x84d9edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d9ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d9ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38785);
  /* 84d9f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d9f2 push 0x8701a0 */ { uint32_t v = 0x8701a0u; esp -= 4; ST32(esp, v); }
  /* 84d9f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d9f9 mov ecx, 0x95ba5c */ ecx = 0x95ba5cu;
  /* 84d9fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84da03u); f_547a00(c); RC_CHECKRET(0x84da03u, 0x547a00u, 0x84da03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84da03 push 0x867380 */ { uint32_t v = 0x867380u; esp -= 4; ST32(esp, v); }
  /* 84da08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84da0du); f_822293(c); RC_CHECKRET(0x84da0du, 0x822293u, 0x84da0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84da0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84da0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84da10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38786);
  /* 84da10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da12 push 0x87018c */ { uint32_t v = 0x87018cu; esp -= 4; ST32(esp, v); }
  /* 84da17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da19 mov ecx, 0x95ad30 */ ecx = 0x95ad30u;
  /* 84da1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84da23u); f_547a00(c); RC_CHECKRET(0x84da23u, 0x547a00u, 0x84da23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84da23 push 0x867390 */ { uint32_t v = 0x867390u; esp -= 4; ST32(esp, v); }
  /* 84da28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84da2du); f_822293(c); RC_CHECKRET(0x84da2du, 0x822293u, 0x84da2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84da2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84da2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84da30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38787);
  /* 84da30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da32 push 0x87017c */ { uint32_t v = 0x87017cu; esp -= 4; ST32(esp, v); }
  /* 84da37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da39 mov ecx, 0x95aa14 */ ecx = 0x95aa14u;
  /* 84da3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84da43u); f_547a00(c); RC_CHECKRET(0x84da43u, 0x547a00u, 0x84da43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84da43 push 0x8673a0 */ { uint32_t v = 0x8673a0u; esp -= 4; ST32(esp, v); }
  /* 84da48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84da4du); f_822293(c); RC_CHECKRET(0x84da4du, 0x822293u, 0x84da4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84da4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84da4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84da50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38788);
  /* 84da50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da52 push 0x87016c */ { uint32_t v = 0x87016cu; esp -= 4; ST32(esp, v); }
  /* 84da57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da59 mov ecx, 0x95a8ec */ ecx = 0x95a8ecu;
  /* 84da5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84da63u); f_547a00(c); RC_CHECKRET(0x84da63u, 0x547a00u, 0x84da63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84da63 push 0x8673b0 */ { uint32_t v = 0x8673b0u; esp -= 4; ST32(esp, v); }
  /* 84da68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84da6du); f_822293(c); RC_CHECKRET(0x84da6du, 0x822293u, 0x84da6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84da6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84da6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84da70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38789);
  /* 84da70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da72 push 0x87015c */ { uint32_t v = 0x87015cu; esp -= 4; ST32(esp, v); }
  /* 84da77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da79 mov ecx, 0x95aa40 */ ecx = 0x95aa40u;
  /* 84da7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84da83u); f_547a00(c); RC_CHECKRET(0x84da83u, 0x547a00u, 0x84da83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84da83 push 0x8673c0 */ { uint32_t v = 0x8673c0u; esp -= 4; ST32(esp, v); }
  /* 84da88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84da8du); f_822293(c); RC_CHECKRET(0x84da8du, 0x822293u, 0x84da8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84da8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84da8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84da90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38790);
  /* 84da90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da92 push 0x87014c */ { uint32_t v = 0x87014cu; esp -= 4; ST32(esp, v); }
  /* 84da97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84da99 mov ecx, 0x95b860 */ ecx = 0x95b860u;
  /* 84da9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84daa3u); f_547a00(c); RC_CHECKRET(0x84daa3u, 0x547a00u, 0x84daa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84daa3 push 0x8673d0 */ { uint32_t v = 0x8673d0u; esp -= 4; ST32(esp, v); }
  /* 84daa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84daadu); f_822293(c); RC_CHECKRET(0x84daadu, 0x822293u, 0x84daadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84daad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84daae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38791);
  /* 84dab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dab2 push 0x870140 */ { uint32_t v = 0x870140u; esp -= 4; ST32(esp, v); }
  /* 84dab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dab9 mov ecx, 0x95aa60 */ ecx = 0x95aa60u;
  /* 84dabe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dac3u); f_547a00(c); RC_CHECKRET(0x84dac3u, 0x547a00u, 0x84dac3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dac3 push 0x8673e0 */ { uint32_t v = 0x8673e0u; esp -= 4; ST32(esp, v); }
  /* 84dac8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dacdu); f_822293(c); RC_CHECKRET(0x84dacdu, 0x822293u, 0x84dacdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dacd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dace ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38792);
  /* 84dad0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dad2 push 0x870134 */ { uint32_t v = 0x870134u; esp -= 4; ST32(esp, v); }
  /* 84dad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dad9 mov ecx, 0x95aa48 */ ecx = 0x95aa48u;
  /* 84dade call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dae3u); f_547a00(c); RC_CHECKRET(0x84dae3u, 0x547a00u, 0x84dae3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dae3 push 0x8673f0 */ { uint32_t v = 0x8673f0u; esp -= 4; ST32(esp, v); }
  /* 84dae8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84daedu); f_822293(c); RC_CHECKRET(0x84daedu, 0x822293u, 0x84daedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84daed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84daee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84daf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38793);
  /* 84daf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84daf2 push 0x870124 */ { uint32_t v = 0x870124u; esp -= 4; ST32(esp, v); }
  /* 84daf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84daf9 mov ecx, 0x95b77c */ ecx = 0x95b77cu;
  /* 84dafe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84db03u); f_547a00(c); RC_CHECKRET(0x84db03u, 0x547a00u, 0x84db03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84db03 push 0x867400 */ { uint32_t v = 0x867400u; esp -= 4; ST32(esp, v); }
  /* 84db08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84db0du); f_822293(c); RC_CHECKRET(0x84db0du, 0x822293u, 0x84db0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84db0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84db0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84db10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38794);
  /* 84db10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db12 push 0x870114 */ { uint32_t v = 0x870114u; esp -= 4; ST32(esp, v); }
  /* 84db17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db19 mov ecx, 0x95a9e4 */ ecx = 0x95a9e4u;
  /* 84db1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84db23u); f_547a00(c); RC_CHECKRET(0x84db23u, 0x547a00u, 0x84db23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84db23 push 0x867410 */ { uint32_t v = 0x867410u; esp -= 4; ST32(esp, v); }
  /* 84db28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84db2du); f_822293(c); RC_CHECKRET(0x84db2du, 0x822293u, 0x84db2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84db2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84db2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84db30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38795);
  /* 84db30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db32 push 0x870100 */ { uint32_t v = 0x870100u; esp -= 4; ST32(esp, v); }
  /* 84db37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db39 mov ecx, 0x95ac04 */ ecx = 0x95ac04u;
  /* 84db3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84db43u); f_547a00(c); RC_CHECKRET(0x84db43u, 0x547a00u, 0x84db43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84db43 push 0x867420 */ { uint32_t v = 0x867420u; esp -= 4; ST32(esp, v); }
  /* 84db48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84db4du); f_822293(c); RC_CHECKRET(0x84db4du, 0x822293u, 0x84db4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84db4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84db4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84db50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38796);
  /* 84db50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db52 push 0x8700ec */ { uint32_t v = 0x8700ecu; esp -= 4; ST32(esp, v); }
  /* 84db57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db59 mov ecx, 0x95a994 */ ecx = 0x95a994u;
  /* 84db5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84db63u); f_547a00(c); RC_CHECKRET(0x84db63u, 0x547a00u, 0x84db63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84db63 push 0x867430 */ { uint32_t v = 0x867430u; esp -= 4; ST32(esp, v); }
  /* 84db68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84db6du); f_822293(c); RC_CHECKRET(0x84db6du, 0x822293u, 0x84db6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84db6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84db6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84db70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38797);
  /* 84db70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db72 push 0x8700dc */ { uint32_t v = 0x8700dcu; esp -= 4; ST32(esp, v); }
  /* 84db77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db79 mov ecx, 0x95ad38 */ ecx = 0x95ad38u;
  /* 84db7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84db83u); f_547a00(c); RC_CHECKRET(0x84db83u, 0x547a00u, 0x84db83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84db83 push 0x867440 */ { uint32_t v = 0x867440u; esp -= 4; ST32(esp, v); }
  /* 84db88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84db8du); f_822293(c); RC_CHECKRET(0x84db8du, 0x822293u, 0x84db8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84db8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84db8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84db90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38798);
  /* 84db90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db92 push 0x8700cc */ { uint32_t v = 0x8700ccu; esp -= 4; ST32(esp, v); }
  /* 84db97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84db99 mov ecx, 0x95ba58 */ ecx = 0x95ba58u;
  /* 84db9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dba3u); f_547a00(c); RC_CHECKRET(0x84dba3u, 0x547a00u, 0x84dba3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dba3 push 0x867450 */ { uint32_t v = 0x867450u; esp -= 4; ST32(esp, v); }
  /* 84dba8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dbadu); f_822293(c); RC_CHECKRET(0x84dbadu, 0x822293u, 0x84dbadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dbad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dbae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38799);
  /* 84dbb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dbb2 push 0x8700c0 */ { uint32_t v = 0x8700c0u; esp -= 4; ST32(esp, v); }
  /* 84dbb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dbb9 mov ecx, 0x95b8bc */ ecx = 0x95b8bcu;
  /* 84dbbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dbc3u); f_547a00(c); RC_CHECKRET(0x84dbc3u, 0x547a00u, 0x84dbc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dbc3 push 0x867460 */ { uint32_t v = 0x867460u; esp -= 4; ST32(esp, v); }
  /* 84dbc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dbcdu); f_822293(c); RC_CHECKRET(0x84dbcdu, 0x822293u, 0x84dbcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dbcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dbce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38800);
  /* 84dbd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dbd2 push 0x8700b4 */ { uint32_t v = 0x8700b4u; esp -= 4; ST32(esp, v); }
  /* 84dbd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dbd9 mov ecx, 0x95b808 */ ecx = 0x95b808u;
  /* 84dbde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dbe3u); f_547a00(c); RC_CHECKRET(0x84dbe3u, 0x547a00u, 0x84dbe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dbe3 push 0x867470 */ { uint32_t v = 0x867470u; esp -= 4; ST32(esp, v); }
  /* 84dbe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dbedu); f_822293(c); RC_CHECKRET(0x84dbedu, 0x822293u, 0x84dbedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dbed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dbee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38801);
  /* 84dbf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dbf2 push 0x8700a8 */ { uint32_t v = 0x8700a8u; esp -= 4; ST32(esp, v); }
  /* 84dbf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dbf9 mov ecx, 0x95b7d4 */ ecx = 0x95b7d4u;
  /* 84dbfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dc03u); f_547a00(c); RC_CHECKRET(0x84dc03u, 0x547a00u, 0x84dc03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dc03 push 0x867480 */ { uint32_t v = 0x867480u; esp -= 4; ST32(esp, v); }
  /* 84dc08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dc0du); f_822293(c); RC_CHECKRET(0x84dc0du, 0x822293u, 0x84dc0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dc0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dc0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38802);
  /* 84dc10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc12 push 0x87009c */ { uint32_t v = 0x87009cu; esp -= 4; ST32(esp, v); }
  /* 84dc17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc19 mov ecx, 0x95b96c */ ecx = 0x95b96cu;
  /* 84dc1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dc23u); f_547a00(c); RC_CHECKRET(0x84dc23u, 0x547a00u, 0x84dc23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dc23 push 0x867490 */ { uint32_t v = 0x867490u; esp -= 4; ST32(esp, v); }
  /* 84dc28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dc2du); f_822293(c); RC_CHECKRET(0x84dc2du, 0x822293u, 0x84dc2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dc2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dc2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38803);
  /* 84dc30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc32 push 0x870090 */ { uint32_t v = 0x870090u; esp -= 4; ST32(esp, v); }
  /* 84dc37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc39 mov ecx, 0x95b8d4 */ ecx = 0x95b8d4u;
  /* 84dc3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dc43u); f_547a00(c); RC_CHECKRET(0x84dc43u, 0x547a00u, 0x84dc43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dc43 push 0x8674a0 */ { uint32_t v = 0x8674a0u; esp -= 4; ST32(esp, v); }
  /* 84dc48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dc4du); f_822293(c); RC_CHECKRET(0x84dc4du, 0x822293u, 0x84dc4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dc4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dc4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38804);
  /* 84dc50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc52 push 0x870084 */ { uint32_t v = 0x870084u; esp -= 4; ST32(esp, v); }
  /* 84dc57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc59 mov ecx, 0x95ac30 */ ecx = 0x95ac30u;
  /* 84dc5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dc63u); f_547a00(c); RC_CHECKRET(0x84dc63u, 0x547a00u, 0x84dc63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dc63 push 0x8674b0 */ { uint32_t v = 0x8674b0u; esp -= 4; ST32(esp, v); }
  /* 84dc68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dc6du); f_822293(c); RC_CHECKRET(0x84dc6du, 0x822293u, 0x84dc6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dc6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dc6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38805);
  /* 84dc70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc72 push 0x870078 */ { uint32_t v = 0x870078u; esp -= 4; ST32(esp, v); }
  /* 84dc77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc79 mov ecx, 0x95b7e8 */ ecx = 0x95b7e8u;
  /* 84dc7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dc83u); f_547a00(c); RC_CHECKRET(0x84dc83u, 0x547a00u, 0x84dc83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dc83 push 0x8674c0 */ { uint32_t v = 0x8674c0u; esp -= 4; ST32(esp, v); }
  /* 84dc88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dc8du); f_822293(c); RC_CHECKRET(0x84dc8du, 0x822293u, 0x84dc8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dc8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dc8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38806);
  /* 84dc90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc92 push 0x87006c */ { uint32_t v = 0x87006cu; esp -= 4; ST32(esp, v); }
  /* 84dc97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dc99 mov ecx, 0x95b7c8 */ ecx = 0x95b7c8u;
  /* 84dc9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dca3u); f_547a00(c); RC_CHECKRET(0x84dca3u, 0x547a00u, 0x84dca3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dca3 push 0x8674d0 */ { uint32_t v = 0x8674d0u; esp -= 4; ST32(esp, v); }
  /* 84dca8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dcadu); f_822293(c); RC_CHECKRET(0x84dcadu, 0x822293u, 0x84dcadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dcad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dcae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38807);
  /* 84dcb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dcb2 push 0x87005c */ { uint32_t v = 0x87005cu; esp -= 4; ST32(esp, v); }
  /* 84dcb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dcb9 mov ecx, 0x95a9b0 */ ecx = 0x95a9b0u;
  /* 84dcbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dcc3u); f_547a00(c); RC_CHECKRET(0x84dcc3u, 0x547a00u, 0x84dcc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dcc3 push 0x8674e0 */ { uint32_t v = 0x8674e0u; esp -= 4; ST32(esp, v); }
  /* 84dcc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dccdu); f_822293(c); RC_CHECKRET(0x84dccdu, 0x822293u, 0x84dccdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dccd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dcce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38808);
  /* 84dcd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dcd2 push 0x87004c */ { uint32_t v = 0x87004cu; esp -= 4; ST32(esp, v); }
  /* 84dcd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dcd9 mov ecx, 0x95b8b8 */ ecx = 0x95b8b8u;
  /* 84dcde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dce3u); f_547a00(c); RC_CHECKRET(0x84dce3u, 0x547a00u, 0x84dce3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dce3 push 0x8674f0 */ { uint32_t v = 0x8674f0u; esp -= 4; ST32(esp, v); }
  /* 84dce8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dcedu); f_822293(c); RC_CHECKRET(0x84dcedu, 0x822293u, 0x84dcedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dced pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dcee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38809);
  /* 84dcf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dcf2 push 0x87003c */ { uint32_t v = 0x87003cu; esp -= 4; ST32(esp, v); }
  /* 84dcf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dcf9 mov ecx, 0x95ace0 */ ecx = 0x95ace0u;
  /* 84dcfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dd03u); f_547a00(c); RC_CHECKRET(0x84dd03u, 0x547a00u, 0x84dd03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dd03 push 0x867500 */ { uint32_t v = 0x867500u; esp -= 4; ST32(esp, v); }
  /* 84dd08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dd0du); f_822293(c); RC_CHECKRET(0x84dd0du, 0x822293u, 0x84dd0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dd0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dd0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38810);
  /* 84dd10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd12 push 0x87002c */ { uint32_t v = 0x87002cu; esp -= 4; ST32(esp, v); }
  /* 84dd17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd19 mov ecx, 0x95ba60 */ ecx = 0x95ba60u;
  /* 84dd1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dd23u); f_547a00(c); RC_CHECKRET(0x84dd23u, 0x547a00u, 0x84dd23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dd23 push 0x867510 */ { uint32_t v = 0x867510u; esp -= 4; ST32(esp, v); }
  /* 84dd28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dd2du); f_822293(c); RC_CHECKRET(0x84dd2du, 0x822293u, 0x84dd2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dd2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dd2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38811);
  /* 84dd30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd32 push 0x870020 */ { uint32_t v = 0x870020u; esp -= 4; ST32(esp, v); }
  /* 84dd37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd39 mov ecx, 0x95aadc */ ecx = 0x95aadcu;
  /* 84dd3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dd43u); f_547a00(c); RC_CHECKRET(0x84dd43u, 0x547a00u, 0x84dd43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dd43 push 0x867520 */ { uint32_t v = 0x867520u; esp -= 4; ST32(esp, v); }
  /* 84dd48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dd4du); f_822293(c); RC_CHECKRET(0x84dd4du, 0x822293u, 0x84dd4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dd4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dd4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38812);
  /* 84dd50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd52 push 0x870014 */ { uint32_t v = 0x870014u; esp -= 4; ST32(esp, v); }
  /* 84dd57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd59 mov ecx, 0x95aac4 */ ecx = 0x95aac4u;
  /* 84dd5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dd63u); f_547a00(c); RC_CHECKRET(0x84dd63u, 0x547a00u, 0x84dd63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dd63 push 0x867530 */ { uint32_t v = 0x867530u; esp -= 4; ST32(esp, v); }
  /* 84dd68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dd6du); f_822293(c); RC_CHECKRET(0x84dd6du, 0x822293u, 0x84dd6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dd6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dd6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38813);
  /* 84dd70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd72 push 0x870004 */ { uint32_t v = 0x870004u; esp -= 4; ST32(esp, v); }
  /* 84dd77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd79 mov ecx, 0x95a908 */ ecx = 0x95a908u;
  /* 84dd7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dd83u); f_547a00(c); RC_CHECKRET(0x84dd83u, 0x547a00u, 0x84dd83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dd83 push 0x867540 */ { uint32_t v = 0x867540u; esp -= 4; ST32(esp, v); }
  /* 84dd88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dd8du); f_822293(c); RC_CHECKRET(0x84dd8du, 0x822293u, 0x84dd8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dd8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dd8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38814);
  /* 84dd90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd92 push 0x86fff4 */ { uint32_t v = 0x86fff4u; esp -= 4; ST32(esp, v); }
  /* 84dd97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dd99 mov ecx, 0x95b9e8 */ ecx = 0x95b9e8u;
  /* 84dd9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dda3u); f_547a00(c); RC_CHECKRET(0x84dda3u, 0x547a00u, 0x84dda3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dda3 push 0x867550 */ { uint32_t v = 0x867550u; esp -= 4; ST32(esp, v); }
  /* 84dda8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ddadu); f_822293(c); RC_CHECKRET(0x84ddadu, 0x822293u, 0x84ddadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ddad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ddae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ddb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38815);
  /* 84ddb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ddb2 push 0x86ffe0 */ { uint32_t v = 0x86ffe0u; esp -= 4; ST32(esp, v); }
  /* 84ddb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ddb9 mov ecx, 0x95ba30 */ ecx = 0x95ba30u;
  /* 84ddbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ddc3u); f_547a00(c); RC_CHECKRET(0x84ddc3u, 0x547a00u, 0x84ddc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ddc3 push 0x867560 */ { uint32_t v = 0x867560u; esp -= 4; ST32(esp, v); }
  /* 84ddc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ddcdu); f_822293(c); RC_CHECKRET(0x84ddcdu, 0x822293u, 0x84ddcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ddcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ddce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ddd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38816);
  /* 84ddd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ddd2 push 0x86ffc8 */ { uint32_t v = 0x86ffc8u; esp -= 4; ST32(esp, v); }
  /* 84ddd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ddd9 mov ecx, 0x95ac28 */ ecx = 0x95ac28u;
  /* 84ddde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dde3u); f_547a00(c); RC_CHECKRET(0x84dde3u, 0x547a00u, 0x84dde3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dde3 push 0x867570 */ { uint32_t v = 0x867570u; esp -= 4; ST32(esp, v); }
  /* 84dde8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ddedu); f_822293(c); RC_CHECKRET(0x84ddedu, 0x822293u, 0x84ddedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dded pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ddee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ddf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38817);
  /* 84ddf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ddf2 push 0x86ffb0 */ { uint32_t v = 0x86ffb0u; esp -= 4; ST32(esp, v); }
  /* 84ddf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ddf9 mov ecx, 0x95b810 */ ecx = 0x95b810u;
  /* 84ddfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84de03u); f_547a00(c); RC_CHECKRET(0x84de03u, 0x547a00u, 0x84de03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84de03 push 0x867580 */ { uint32_t v = 0x867580u; esp -= 4; ST32(esp, v); }
  /* 84de08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84de0du); f_822293(c); RC_CHECKRET(0x84de0du, 0x822293u, 0x84de0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84de0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84de0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84de10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38818);
  /* 84de10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de12 push 0x86ff98 */ { uint32_t v = 0x86ff98u; esp -= 4; ST32(esp, v); }
  /* 84de17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de19 mov ecx, 0x95b9e0 */ ecx = 0x95b9e0u;
  /* 84de1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84de23u); f_547a00(c); RC_CHECKRET(0x84de23u, 0x547a00u, 0x84de23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84de23 push 0x867590 */ { uint32_t v = 0x867590u; esp -= 4; ST32(esp, v); }
  /* 84de28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84de2du); f_822293(c); RC_CHECKRET(0x84de2du, 0x822293u, 0x84de2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84de2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84de2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84de30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38819);
  /* 84de30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de32 push 0x86ff84 */ { uint32_t v = 0x86ff84u; esp -= 4; ST32(esp, v); }
  /* 84de37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de39 mov ecx, 0x95ac2c */ ecx = 0x95ac2cu;
  /* 84de3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84de43u); f_547a00(c); RC_CHECKRET(0x84de43u, 0x547a00u, 0x84de43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84de43 push 0x8675a0 */ { uint32_t v = 0x8675a0u; esp -= 4; ST32(esp, v); }
  /* 84de48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84de4du); f_822293(c); RC_CHECKRET(0x84de4du, 0x822293u, 0x84de4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84de4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84de4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84de50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38820);
  /* 84de50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de52 push 0x86ff70 */ { uint32_t v = 0x86ff70u; esp -= 4; ST32(esp, v); }
  /* 84de57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de59 mov ecx, 0x95b8b4 */ ecx = 0x95b8b4u;
  /* 84de5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84de63u); f_547a00(c); RC_CHECKRET(0x84de63u, 0x547a00u, 0x84de63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84de63 push 0x8675b0 */ { uint32_t v = 0x8675b0u; esp -= 4; ST32(esp, v); }
  /* 84de68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84de6du); f_822293(c); RC_CHECKRET(0x84de6du, 0x822293u, 0x84de6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84de6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84de6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84de70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38821);
  /* 84de70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de72 push 0x86ff5c */ { uint32_t v = 0x86ff5cu; esp -= 4; ST32(esp, v); }
  /* 84de77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de79 mov ecx, 0x95ac6c */ ecx = 0x95ac6cu;
  /* 84de7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84de83u); f_547a00(c); RC_CHECKRET(0x84de83u, 0x547a00u, 0x84de83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84de83 push 0x8675c0 */ { uint32_t v = 0x8675c0u; esp -= 4; ST32(esp, v); }
  /* 84de88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84de8du); f_822293(c); RC_CHECKRET(0x84de8du, 0x822293u, 0x84de8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84de8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84de8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84de90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38822);
  /* 84de90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de92 push 0x86ff44 */ { uint32_t v = 0x86ff44u; esp -= 4; ST32(esp, v); }
  /* 84de97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84de99 mov ecx, 0x95aa04 */ ecx = 0x95aa04u;
  /* 84de9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dea3u); f_547a00(c); RC_CHECKRET(0x84dea3u, 0x547a00u, 0x84dea3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dea3 push 0x8675d0 */ { uint32_t v = 0x8675d0u; esp -= 4; ST32(esp, v); }
  /* 84dea8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84deadu); f_822293(c); RC_CHECKRET(0x84deadu, 0x822293u, 0x84deadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dead pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84deae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84deb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38823);
  /* 84deb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84deb2 push 0x86ff30 */ { uint32_t v = 0x86ff30u; esp -= 4; ST32(esp, v); }
  /* 84deb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84deb9 mov ecx, 0x95b9ec */ ecx = 0x95b9ecu;
  /* 84debe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dec3u); f_547a00(c); RC_CHECKRET(0x84dec3u, 0x547a00u, 0x84dec3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dec3 push 0x8675e0 */ { uint32_t v = 0x8675e0u; esp -= 4; ST32(esp, v); }
  /* 84dec8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84decdu); f_822293(c); RC_CHECKRET(0x84decdu, 0x822293u, 0x84decdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84decd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dece ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ded0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38824);
  /* 84ded0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ded2 push 0x86ff18 */ { uint32_t v = 0x86ff18u; esp -= 4; ST32(esp, v); }
  /* 84ded7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ded9 mov ecx, 0x95b97c */ ecx = 0x95b97cu;
  /* 84dede call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dee3u); f_547a00(c); RC_CHECKRET(0x84dee3u, 0x547a00u, 0x84dee3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dee3 push 0x8675f0 */ { uint32_t v = 0x8675f0u; esp -= 4; ST32(esp, v); }
  /* 84dee8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84deedu); f_822293(c); RC_CHECKRET(0x84deedu, 0x822293u, 0x84deedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84deed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84deee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84def0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38825);
  /* 84def0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84def2 push 0x86ff00 */ { uint32_t v = 0x86ff00u; esp -= 4; ST32(esp, v); }
  /* 84def7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84def9 mov ecx, 0x95af34 */ ecx = 0x95af34u;
  /* 84defe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84df03u); f_547a00(c); RC_CHECKRET(0x84df03u, 0x547a00u, 0x84df03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84df03 push 0x867600 */ { uint32_t v = 0x867600u; esp -= 4; ST32(esp, v); }
  /* 84df08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84df0du); f_822293(c); RC_CHECKRET(0x84df0du, 0x822293u, 0x84df0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84df0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84df0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84df10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38826);
  /* 84df10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df12 push 0x86fee8 */ { uint32_t v = 0x86fee8u; esp -= 4; ST32(esp, v); }
  /* 84df17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df19 mov ecx, 0x95aa64 */ ecx = 0x95aa64u;
  /* 84df1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84df23u); f_547a00(c); RC_CHECKRET(0x84df23u, 0x547a00u, 0x84df23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84df23 push 0x867610 */ { uint32_t v = 0x867610u; esp -= 4; ST32(esp, v); }
  /* 84df28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84df2du); f_822293(c); RC_CHECKRET(0x84df2du, 0x822293u, 0x84df2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84df2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84df2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84df30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38827);
  /* 84df30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df32 push 0x86fed4 */ { uint32_t v = 0x86fed4u; esp -= 4; ST32(esp, v); }
  /* 84df37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df39 mov ecx, 0x95ab48 */ ecx = 0x95ab48u;
  /* 84df3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84df43u); f_547a00(c); RC_CHECKRET(0x84df43u, 0x547a00u, 0x84df43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84df43 push 0x867620 */ { uint32_t v = 0x867620u; esp -= 4; ST32(esp, v); }
  /* 84df48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84df4du); f_822293(c); RC_CHECKRET(0x84df4du, 0x822293u, 0x84df4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84df4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84df4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84df50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38828);
  /* 84df50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df52 push 0x86fec0 */ { uint32_t v = 0x86fec0u; esp -= 4; ST32(esp, v); }
  /* 84df57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df59 mov ecx, 0x95b9a8 */ ecx = 0x95b9a8u;
  /* 84df5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84df63u); f_547a00(c); RC_CHECKRET(0x84df63u, 0x547a00u, 0x84df63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84df63 push 0x867630 */ { uint32_t v = 0x867630u; esp -= 4; ST32(esp, v); }
  /* 84df68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84df6du); f_822293(c); RC_CHECKRET(0x84df6du, 0x822293u, 0x84df6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84df6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84df6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84df70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38829);
  /* 84df70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df72 push 0x86feac */ { uint32_t v = 0x86feacu; esp -= 4; ST32(esp, v); }
  /* 84df77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df79 mov ecx, 0x95a8cc */ ecx = 0x95a8ccu;
  /* 84df7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84df83u); f_547a00(c); RC_CHECKRET(0x84df83u, 0x547a00u, 0x84df83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84df83 push 0x867640 */ { uint32_t v = 0x867640u; esp -= 4; ST32(esp, v); }
  /* 84df88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84df8du); f_822293(c); RC_CHECKRET(0x84df8du, 0x822293u, 0x84df8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84df8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84df8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84df90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38830);
  /* 84df90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df92 push 0x86fe94 */ { uint32_t v = 0x86fe94u; esp -= 4; ST32(esp, v); }
  /* 84df97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84df99 mov ecx, 0x95b85c */ ecx = 0x95b85cu;
  /* 84df9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dfa3u); f_547a00(c); RC_CHECKRET(0x84dfa3u, 0x547a00u, 0x84dfa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dfa3 push 0x867650 */ { uint32_t v = 0x867650u; esp -= 4; ST32(esp, v); }
  /* 84dfa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dfadu); f_822293(c); RC_CHECKRET(0x84dfadu, 0x822293u, 0x84dfadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dfad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dfae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38831);
  /* 84dfb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dfb2 push 0x86fe84 */ { uint32_t v = 0x86fe84u; esp -= 4; ST32(esp, v); }
  /* 84dfb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dfb9 mov ecx, 0x95b9d0 */ ecx = 0x95b9d0u;
  /* 84dfbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dfc3u); f_547a00(c); RC_CHECKRET(0x84dfc3u, 0x547a00u, 0x84dfc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dfc3 push 0x867660 */ { uint32_t v = 0x867660u; esp -= 4; ST32(esp, v); }
  /* 84dfc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dfcdu); f_822293(c); RC_CHECKRET(0x84dfcdu, 0x822293u, 0x84dfcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dfcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dfce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38832);
  /* 84dfd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dfd2 push 0x86fe74 */ { uint32_t v = 0x86fe74u; esp -= 4; ST32(esp, v); }
  /* 84dfd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dfd9 mov ecx, 0x95aab0 */ ecx = 0x95aab0u;
  /* 84dfde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84dfe3u); f_547a00(c); RC_CHECKRET(0x84dfe3u, 0x547a00u, 0x84dfe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84dfe3 push 0x867670 */ { uint32_t v = 0x867670u; esp -= 4; ST32(esp, v); }
  /* 84dfe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84dfedu); f_822293(c); RC_CHECKRET(0x84dfedu, 0x822293u, 0x84dfedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84dfed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84dfee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84dff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38833);
  /* 84dff0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dff2 push 0x86fe64 */ { uint32_t v = 0x86fe64u; esp -= 4; ST32(esp, v); }
  /* 84dff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84dff9 mov ecx, 0x95b960 */ ecx = 0x95b960u;
  /* 84dffe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e003u); f_547a00(c); RC_CHECKRET(0x84e003u, 0x547a00u, 0x84e003u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e003 push 0x867680 */ { uint32_t v = 0x867680u; esp -= 4; ST32(esp, v); }
  /* 84e008 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e00du); f_822293(c); RC_CHECKRET(0x84e00du, 0x822293u, 0x84e00du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e00d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e00e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38834);
  /* 84e010 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e012 push 0x86fe54 */ { uint32_t v = 0x86fe54u; esp -= 4; ST32(esp, v); }
  /* 84e017 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e019 mov ecx, 0x95a90c */ ecx = 0x95a90cu;
  /* 84e01e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e023u); f_547a00(c); RC_CHECKRET(0x84e023u, 0x547a00u, 0x84e023u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e023 push 0x867690 */ { uint32_t v = 0x867690u; esp -= 4; ST32(esp, v); }
  /* 84e028 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e02du); f_822293(c); RC_CHECKRET(0x84e02du, 0x822293u, 0x84e02du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e02d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e02e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38835);
  /* 84e030 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e032 push 0x86fe3c */ { uint32_t v = 0x86fe3cu; esp -= 4; ST32(esp, v); }
  /* 84e037 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e039 mov ecx, 0x95b9c8 */ ecx = 0x95b9c8u;
  /* 84e03e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e043u); f_547a00(c); RC_CHECKRET(0x84e043u, 0x547a00u, 0x84e043u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e043 push 0x8676a0 */ { uint32_t v = 0x8676a0u; esp -= 4; ST32(esp, v); }
  /* 84e048 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e04du); f_822293(c); RC_CHECKRET(0x84e04du, 0x822293u, 0x84e04du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e04d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e04e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38836);
  /* 84e050 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e052 push 0x86fe24 */ { uint32_t v = 0x86fe24u; esp -= 4; ST32(esp, v); }
  /* 84e057 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e059 mov ecx, 0x95a884 */ ecx = 0x95a884u;
  /* 84e05e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e063u); f_547a00(c); RC_CHECKRET(0x84e063u, 0x547a00u, 0x84e063u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e063 push 0x8676b0 */ { uint32_t v = 0x8676b0u; esp -= 4; ST32(esp, v); }
  /* 84e068 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e06du); f_822293(c); RC_CHECKRET(0x84e06du, 0x822293u, 0x84e06du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e06d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e06e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38837);
  /* 84e070 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e072 push 0x86fe08 */ { uint32_t v = 0x86fe08u; esp -= 4; ST32(esp, v); }
  /* 84e077 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e079 mov ecx, 0x95ab20 */ ecx = 0x95ab20u;
  /* 84e07e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e083u); f_547a00(c); RC_CHECKRET(0x84e083u, 0x547a00u, 0x84e083u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e083 push 0x8676c0 */ { uint32_t v = 0x8676c0u; esp -= 4; ST32(esp, v); }
  /* 84e088 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e08du); f_822293(c); RC_CHECKRET(0x84e08du, 0x822293u, 0x84e08du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e08d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e08e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38838);
  /* 84e090 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e092 push 0x86fde8 */ { uint32_t v = 0x86fde8u; esp -= 4; ST32(esp, v); }
  /* 84e097 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e099 mov ecx, 0x95ab08 */ ecx = 0x95ab08u;
  /* 84e09e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e0a3u); f_547a00(c); RC_CHECKRET(0x84e0a3u, 0x547a00u, 0x84e0a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e0a3 push 0x8676d0 */ { uint32_t v = 0x8676d0u; esp -= 4; ST32(esp, v); }
  /* 84e0a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e0adu); f_822293(c); RC_CHECKRET(0x84e0adu, 0x822293u, 0x84e0adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e0ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e0ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38839);
  /* 84e0b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e0b2 push 0x86fdc8 */ { uint32_t v = 0x86fdc8u; esp -= 4; ST32(esp, v); }
  /* 84e0b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e0b9 mov ecx, 0x95a8d0 */ ecx = 0x95a8d0u;
  /* 84e0be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e0c3u); f_547a00(c); RC_CHECKRET(0x84e0c3u, 0x547a00u, 0x84e0c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e0c3 push 0x8676e0 */ { uint32_t v = 0x8676e0u; esp -= 4; ST32(esp, v); }
  /* 84e0c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e0cdu); f_822293(c); RC_CHECKRET(0x84e0cdu, 0x822293u, 0x84e0cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e0cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e0ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38840);
  /* 84e0d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e0d2 push 0x86fdb0 */ { uint32_t v = 0x86fdb0u; esp -= 4; ST32(esp, v); }
  /* 84e0d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e0d9 mov ecx, 0x95aca0 */ ecx = 0x95aca0u;
  /* 84e0de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e0e3u); f_547a00(c); RC_CHECKRET(0x84e0e3u, 0x547a00u, 0x84e0e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e0e3 push 0x8676f0 */ { uint32_t v = 0x8676f0u; esp -= 4; ST32(esp, v); }
  /* 84e0e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e0edu); f_822293(c); RC_CHECKRET(0x84e0edu, 0x822293u, 0x84e0edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e0ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e0ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38841);
  /* 84e0f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e0f2 push 0x86fd94 */ { uint32_t v = 0x86fd94u; esp -= 4; ST32(esp, v); }
  /* 84e0f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e0f9 mov ecx, 0x95b7ec */ ecx = 0x95b7ecu;
  /* 84e0fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e103u); f_547a00(c); RC_CHECKRET(0x84e103u, 0x547a00u, 0x84e103u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e103 push 0x867700 */ { uint32_t v = 0x867700u; esp -= 4; ST32(esp, v); }
  /* 84e108 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e10du); f_822293(c); RC_CHECKRET(0x84e10du, 0x822293u, 0x84e10du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e10d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e10e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38842);
  /* 84e110 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e112 push 0x86fd80 */ { uint32_t v = 0x86fd80u; esp -= 4; ST32(esp, v); }
  /* 84e117 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e119 mov ecx, 0x95a948 */ ecx = 0x95a948u;
  /* 84e11e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e123u); f_547a00(c); RC_CHECKRET(0x84e123u, 0x547a00u, 0x84e123u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e123 push 0x867710 */ { uint32_t v = 0x867710u; esp -= 4; ST32(esp, v); }
  /* 84e128 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e12du); f_822293(c); RC_CHECKRET(0x84e12du, 0x822293u, 0x84e12du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e12d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e12e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38843);
  /* 84e130 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e132 push 0x86fd64 */ { uint32_t v = 0x86fd64u; esp -= 4; ST32(esp, v); }
  /* 84e137 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e139 mov ecx, 0x95a898 */ ecx = 0x95a898u;
  /* 84e13e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e143u); f_547a00(c); RC_CHECKRET(0x84e143u, 0x547a00u, 0x84e143u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e143 push 0x867720 */ { uint32_t v = 0x867720u; esp -= 4; ST32(esp, v); }
  /* 84e148 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e14du); f_822293(c); RC_CHECKRET(0x84e14du, 0x822293u, 0x84e14du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e14d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e14e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38844);
  /* 84e150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e152 push 0x86fd4c */ { uint32_t v = 0x86fd4cu; esp -= 4; ST32(esp, v); }
  /* 84e157 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e159 mov ecx, 0x95b7dc */ ecx = 0x95b7dcu;
  /* 84e15e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e163u); f_547a00(c); RC_CHECKRET(0x84e163u, 0x547a00u, 0x84e163u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e163 push 0x867730 */ { uint32_t v = 0x867730u; esp -= 4; ST32(esp, v); }
  /* 84e168 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e16du); f_822293(c); RC_CHECKRET(0x84e16du, 0x822293u, 0x84e16du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e16d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e16e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38845);
  /* 84e170 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e172 push 0x86fd38 */ { uint32_t v = 0x86fd38u; esp -= 4; ST32(esp, v); }
  /* 84e177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e179 mov ecx, 0x95b984 */ ecx = 0x95b984u;
  /* 84e17e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e183u); f_547a00(c); RC_CHECKRET(0x84e183u, 0x547a00u, 0x84e183u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e183 push 0x867740 */ { uint32_t v = 0x867740u; esp -= 4; ST32(esp, v); }
  /* 84e188 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e18du); f_822293(c); RC_CHECKRET(0x84e18du, 0x822293u, 0x84e18du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e18d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e18e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38846);
  /* 84e190 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e192 push 0x86fd1c */ { uint32_t v = 0x86fd1cu; esp -= 4; ST32(esp, v); }
  /* 84e197 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e199 mov ecx, 0x95aa7c */ ecx = 0x95aa7cu;
  /* 84e19e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e1a3u); f_547a00(c); RC_CHECKRET(0x84e1a3u, 0x547a00u, 0x84e1a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e1a3 push 0x867750 */ { uint32_t v = 0x867750u; esp -= 4; ST32(esp, v); }
  /* 84e1a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e1adu); f_822293(c); RC_CHECKRET(0x84e1adu, 0x822293u, 0x84e1adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e1ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e1ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38847);
  /* 84e1b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e1b2 push 0x86fcfc */ { uint32_t v = 0x86fcfcu; esp -= 4; ST32(esp, v); }
  /* 84e1b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e1b9 mov ecx, 0x95a9ec */ ecx = 0x95a9ecu;
  /* 84e1be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e1c3u); f_547a00(c); RC_CHECKRET(0x84e1c3u, 0x547a00u, 0x84e1c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e1c3 push 0x867760 */ { uint32_t v = 0x867760u; esp -= 4; ST32(esp, v); }
  /* 84e1c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e1cdu); f_822293(c); RC_CHECKRET(0x84e1cdu, 0x822293u, 0x84e1cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e1cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e1ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38848);
  /* 84e1d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e1d2 push 0x86fcdc */ { uint32_t v = 0x86fcdcu; esp -= 4; ST32(esp, v); }
  /* 84e1d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e1d9 mov ecx, 0x95b80c */ ecx = 0x95b80cu;
  /* 84e1de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e1e3u); f_547a00(c); RC_CHECKRET(0x84e1e3u, 0x547a00u, 0x84e1e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e1e3 push 0x867770 */ { uint32_t v = 0x867770u; esp -= 4; ST32(esp, v); }
  /* 84e1e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e1edu); f_822293(c); RC_CHECKRET(0x84e1edu, 0x822293u, 0x84e1edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e1ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e1ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38849);
  /* 84e1f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e1f2 push 0x86fcc8 */ { uint32_t v = 0x86fcc8u; esp -= 4; ST32(esp, v); }
  /* 84e1f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e1f9 mov ecx, 0x95ac64 */ ecx = 0x95ac64u;
  /* 84e1fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e203u); f_547a00(c); RC_CHECKRET(0x84e203u, 0x547a00u, 0x84e203u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e203 push 0x867780 */ { uint32_t v = 0x867780u; esp -= 4; ST32(esp, v); }
  /* 84e208 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e20du); f_822293(c); RC_CHECKRET(0x84e20du, 0x822293u, 0x84e20du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e20d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e20e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38850);
  /* 84e210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e212 push 0x86fcb4 */ { uint32_t v = 0x86fcb4u; esp -= 4; ST32(esp, v); }
  /* 84e217 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e219 mov ecx, 0x95acec */ ecx = 0x95acecu;
  /* 84e21e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e223u); f_547a00(c); RC_CHECKRET(0x84e223u, 0x547a00u, 0x84e223u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e223 push 0x867790 */ { uint32_t v = 0x867790u; esp -= 4; ST32(esp, v); }
  /* 84e228 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e22du); f_822293(c); RC_CHECKRET(0x84e22du, 0x822293u, 0x84e22du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e22d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e22e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38851);
  /* 84e230 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e232 push 0x86fca4 */ { uint32_t v = 0x86fca4u; esp -= 4; ST32(esp, v); }
  /* 84e237 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e239 mov ecx, 0x95ba0c */ ecx = 0x95ba0cu;
  /* 84e23e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e243u); f_547a00(c); RC_CHECKRET(0x84e243u, 0x547a00u, 0x84e243u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e243 push 0x8677a0 */ { uint32_t v = 0x8677a0u; esp -= 4; ST32(esp, v); }
  /* 84e248 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e24du); f_822293(c); RC_CHECKRET(0x84e24du, 0x822293u, 0x84e24du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e24d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e24e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38852);
  /* 84e250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e252 push 0x86fc90 */ { uint32_t v = 0x86fc90u; esp -= 4; ST32(esp, v); }
  /* 84e257 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e259 mov ecx, 0x95ab0c */ ecx = 0x95ab0cu;
  /* 84e25e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e263u); f_547a00(c); RC_CHECKRET(0x84e263u, 0x547a00u, 0x84e263u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e263 push 0x8677b0 */ { uint32_t v = 0x8677b0u; esp -= 4; ST32(esp, v); }
  /* 84e268 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e26du); f_822293(c); RC_CHECKRET(0x84e26du, 0x822293u, 0x84e26du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e26d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e26e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38853);
  /* 84e270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e272 push 0x86fc78 */ { uint32_t v = 0x86fc78u; esp -= 4; ST32(esp, v); }
  /* 84e277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e279 mov ecx, 0x95ac94 */ ecx = 0x95ac94u;
  /* 84e27e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e283u); f_547a00(c); RC_CHECKRET(0x84e283u, 0x547a00u, 0x84e283u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e283 push 0x8677c0 */ { uint32_t v = 0x8677c0u; esp -= 4; ST32(esp, v); }
  /* 84e288 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e28du); f_822293(c); RC_CHECKRET(0x84e28du, 0x822293u, 0x84e28du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e28d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e28e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38854);
  /* 84e290 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e292 push 0x86fc60 */ { uint32_t v = 0x86fc60u; esp -= 4; ST32(esp, v); }
  /* 84e297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e299 mov ecx, 0x95b788 */ ecx = 0x95b788u;
  /* 84e29e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e2a3u); f_547a00(c); RC_CHECKRET(0x84e2a3u, 0x547a00u, 0x84e2a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e2a3 push 0x8677d0 */ { uint32_t v = 0x8677d0u; esp -= 4; ST32(esp, v); }
  /* 84e2a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e2adu); f_822293(c); RC_CHECKRET(0x84e2adu, 0x822293u, 0x84e2adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e2ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e2ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38855);
  /* 84e2b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e2b2 push 0x86fc50 */ { uint32_t v = 0x86fc50u; esp -= 4; ST32(esp, v); }
  /* 84e2b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e2b9 mov ecx, 0x95ab24 */ ecx = 0x95ab24u;
  /* 84e2be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e2c3u); f_547a00(c); RC_CHECKRET(0x84e2c3u, 0x547a00u, 0x84e2c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e2c3 push 0x8677e0 */ { uint32_t v = 0x8677e0u; esp -= 4; ST32(esp, v); }
  /* 84e2c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e2cdu); f_822293(c); RC_CHECKRET(0x84e2cdu, 0x822293u, 0x84e2cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e2cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e2ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38856);
  /* 84e2d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e2d2 push 0x86fc44 */ { uint32_t v = 0x86fc44u; esp -= 4; ST32(esp, v); }
  /* 84e2d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e2d9 mov ecx, 0x95a94c */ ecx = 0x95a94cu;
  /* 84e2de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e2e3u); f_547a00(c); RC_CHECKRET(0x84e2e3u, 0x547a00u, 0x84e2e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e2e3 push 0x8677f0 */ { uint32_t v = 0x8677f0u; esp -= 4; ST32(esp, v); }
  /* 84e2e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e2edu); f_822293(c); RC_CHECKRET(0x84e2edu, 0x822293u, 0x84e2edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e2ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e2ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38857);
  /* 84e2f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e2f2 push 0x86fc34 */ { uint32_t v = 0x86fc34u; esp -= 4; ST32(esp, v); }
  /* 84e2f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e2f9 mov ecx, 0x95abd0 */ ecx = 0x95abd0u;
  /* 84e2fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e303u); f_547a00(c); RC_CHECKRET(0x84e303u, 0x547a00u, 0x84e303u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e303 push 0x867800 */ { uint32_t v = 0x867800u; esp -= 4; ST32(esp, v); }
  /* 84e308 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e30du); f_822293(c); RC_CHECKRET(0x84e30du, 0x822293u, 0x84e30du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e30d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e30e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38858);
  /* 84e310 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e312 push 0x86fc24 */ { uint32_t v = 0x86fc24u; esp -= 4; ST32(esp, v); }
  /* 84e317 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e319 mov ecx, 0x95aa30 */ ecx = 0x95aa30u;
  /* 84e31e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e323u); f_547a00(c); RC_CHECKRET(0x84e323u, 0x547a00u, 0x84e323u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e323 push 0x867810 */ { uint32_t v = 0x867810u; esp -= 4; ST32(esp, v); }
  /* 84e328 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e32du); f_822293(c); RC_CHECKRET(0x84e32du, 0x822293u, 0x84e32du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e32d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e32e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38859);
  /* 84e330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e332 push 0x86fc0c */ { uint32_t v = 0x86fc0cu; esp -= 4; ST32(esp, v); }
  /* 84e337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e339 mov ecx, 0x95ba74 */ ecx = 0x95ba74u;
  /* 84e33e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e343u); f_547a00(c); RC_CHECKRET(0x84e343u, 0x547a00u, 0x84e343u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e343 push 0x867820 */ { uint32_t v = 0x867820u; esp -= 4; ST32(esp, v); }
  /* 84e348 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e34du); f_822293(c); RC_CHECKRET(0x84e34du, 0x822293u, 0x84e34du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e34d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e34e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38860);
  /* 84e350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e352 push 0x86fbf8 */ { uint32_t v = 0x86fbf8u; esp -= 4; ST32(esp, v); }
  /* 84e357 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e359 mov ecx, 0x95ac3c */ ecx = 0x95ac3cu;
  /* 84e35e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e363u); f_547a00(c); RC_CHECKRET(0x84e363u, 0x547a00u, 0x84e363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e363 push 0x867830 */ { uint32_t v = 0x867830u; esp -= 4; ST32(esp, v); }
  /* 84e368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e36du); f_822293(c); RC_CHECKRET(0x84e36du, 0x822293u, 0x84e36du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e36d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e36e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38861);
  /* 84e370 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e372 push 0x86fbe4 */ { uint32_t v = 0x86fbe4u; esp -= 4; ST32(esp, v); }
  /* 84e377 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e379 mov ecx, 0x95a990 */ ecx = 0x95a990u;
  /* 84e37e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e383u); f_547a00(c); RC_CHECKRET(0x84e383u, 0x547a00u, 0x84e383u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e383 push 0x867840 */ { uint32_t v = 0x867840u; esp -= 4; ST32(esp, v); }
  /* 84e388 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e38du); f_822293(c); RC_CHECKRET(0x84e38du, 0x822293u, 0x84e38du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e38d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e38e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38862);
  /* 84e390 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e392 push 0x86fbcc */ { uint32_t v = 0x86fbccu; esp -= 4; ST32(esp, v); }
  /* 84e397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e399 mov ecx, 0x95aa08 */ ecx = 0x95aa08u;
  /* 84e39e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e3a3u); f_547a00(c); RC_CHECKRET(0x84e3a3u, 0x547a00u, 0x84e3a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e3a3 push 0x867850 */ { uint32_t v = 0x867850u; esp -= 4; ST32(esp, v); }
  /* 84e3a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e3adu); f_822293(c); RC_CHECKRET(0x84e3adu, 0x822293u, 0x84e3adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e3ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e3ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38863);
  /* 84e3b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e3b2 push 0x86fbb0 */ { uint32_t v = 0x86fbb0u; esp -= 4; ST32(esp, v); }
  /* 84e3b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e3b9 mov ecx, 0x95ba6c */ ecx = 0x95ba6cu;
  /* 84e3be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e3c3u); f_547a00(c); RC_CHECKRET(0x84e3c3u, 0x547a00u, 0x84e3c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e3c3 push 0x867860 */ { uint32_t v = 0x867860u; esp -= 4; ST32(esp, v); }
  /* 84e3c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e3cdu); f_822293(c); RC_CHECKRET(0x84e3cdu, 0x822293u, 0x84e3cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e3cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e3ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38864);
  /* 84e3d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e3d2 push 0x86fb98 */ { uint32_t v = 0x86fb98u; esp -= 4; ST32(esp, v); }
  /* 84e3d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e3d9 mov ecx, 0x95ba70 */ ecx = 0x95ba70u;
  /* 84e3de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e3e3u); f_547a00(c); RC_CHECKRET(0x84e3e3u, 0x547a00u, 0x84e3e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e3e3 push 0x867870 */ { uint32_t v = 0x867870u; esp -= 4; ST32(esp, v); }
  /* 84e3e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e3edu); f_822293(c); RC_CHECKRET(0x84e3edu, 0x822293u, 0x84e3edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e3ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e3ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38865);
  /* 84e3f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e3f2 push 0x86fb7c */ { uint32_t v = 0x86fb7cu; esp -= 4; ST32(esp, v); }
  /* 84e3f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e3f9 mov ecx, 0x95abe0 */ ecx = 0x95abe0u;
  /* 84e3fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e403u); f_547a00(c); RC_CHECKRET(0x84e403u, 0x547a00u, 0x84e403u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e403 push 0x867880 */ { uint32_t v = 0x867880u; esp -= 4; ST32(esp, v); }
  /* 84e408 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e40du); f_822293(c); RC_CHECKRET(0x84e40du, 0x822293u, 0x84e40du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e40d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e40e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38866);
  /* 84e410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e412 push 0x86fb60 */ { uint32_t v = 0x86fb60u; esp -= 4; ST32(esp, v); }
  /* 84e417 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e419 mov ecx, 0x95b778 */ ecx = 0x95b778u;
  /* 84e41e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e423u); f_547a00(c); RC_CHECKRET(0x84e423u, 0x547a00u, 0x84e423u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e423 push 0x867890 */ { uint32_t v = 0x867890u; esp -= 4; ST32(esp, v); }
  /* 84e428 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e42du); f_822293(c); RC_CHECKRET(0x84e42du, 0x822293u, 0x84e42du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e42d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e42e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38867);
  /* 84e430 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e432 push 0x86fb44 */ { uint32_t v = 0x86fb44u; esp -= 4; ST32(esp, v); }
  /* 84e437 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e439 mov ecx, 0x95a9b4 */ ecx = 0x95a9b4u;
  /* 84e43e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e443u); f_547a00(c); RC_CHECKRET(0x84e443u, 0x547a00u, 0x84e443u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e443 push 0x8678a0 */ { uint32_t v = 0x8678a0u; esp -= 4; ST32(esp, v); }
  /* 84e448 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e44du); f_822293(c); RC_CHECKRET(0x84e44du, 0x822293u, 0x84e44du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e44d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e44e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38868);
  /* 84e450 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e452 push 0x86fb28 */ { uint32_t v = 0x86fb28u; esp -= 4; ST32(esp, v); }
  /* 84e457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e459 mov ecx, 0x95b9e4 */ ecx = 0x95b9e4u;
  /* 84e45e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e463u); f_547a00(c); RC_CHECKRET(0x84e463u, 0x547a00u, 0x84e463u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e463 push 0x8678b0 */ { uint32_t v = 0x8678b0u; esp -= 4; ST32(esp, v); }
  /* 84e468 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e46du); f_822293(c); RC_CHECKRET(0x84e46du, 0x822293u, 0x84e46du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e46d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e46e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38869);
  /* 84e470 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e472 push 0x86fb0c */ { uint32_t v = 0x86fb0cu; esp -= 4; ST32(esp, v); }
  /* 84e477 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e479 mov ecx, 0x95ac7c */ ecx = 0x95ac7cu;
  /* 84e47e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e483u); f_547a00(c); RC_CHECKRET(0x84e483u, 0x547a00u, 0x84e483u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e483 push 0x8678c0 */ { uint32_t v = 0x8678c0u; esp -= 4; ST32(esp, v); }
  /* 84e488 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e48du); f_822293(c); RC_CHECKRET(0x84e48du, 0x822293u, 0x84e48du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e48d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e48e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38870);
  /* 84e490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e492 push 0x86faf0 */ { uint32_t v = 0x86faf0u; esp -= 4; ST32(esp, v); }
  /* 84e497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e499 mov ecx, 0x95ab00 */ ecx = 0x95ab00u;
  /* 84e49e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e4a3u); f_547a00(c); RC_CHECKRET(0x84e4a3u, 0x547a00u, 0x84e4a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e4a3 push 0x8678d0 */ { uint32_t v = 0x8678d0u; esp -= 4; ST32(esp, v); }
  /* 84e4a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e4adu); f_822293(c); RC_CHECKRET(0x84e4adu, 0x822293u, 0x84e4adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e4ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e4ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38871);
  /* 84e4b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e4b2 push 0x86fad4 */ { uint32_t v = 0x86fad4u; esp -= 4; ST32(esp, v); }
  /* 84e4b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e4b9 mov ecx, 0x95aa84 */ ecx = 0x95aa84u;
  /* 84e4be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e4c3u); f_547a00(c); RC_CHECKRET(0x84e4c3u, 0x547a00u, 0x84e4c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e4c3 push 0x8678e0 */ { uint32_t v = 0x8678e0u; esp -= 4; ST32(esp, v); }
  /* 84e4c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e4cdu); f_822293(c); RC_CHECKRET(0x84e4cdu, 0x822293u, 0x84e4cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e4cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e4ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38872);
  /* 84e4d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e4d2 push 0x86fab8 */ { uint32_t v = 0x86fab8u; esp -= 4; ST32(esp, v); }
  /* 84e4d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e4d9 mov ecx, 0x95b988 */ ecx = 0x95b988u;
  /* 84e4de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e4e3u); f_547a00(c); RC_CHECKRET(0x84e4e3u, 0x547a00u, 0x84e4e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e4e3 push 0x8678f0 */ { uint32_t v = 0x8678f0u; esp -= 4; ST32(esp, v); }
  /* 84e4e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e4edu); f_822293(c); RC_CHECKRET(0x84e4edu, 0x822293u, 0x84e4edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e4ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e4ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38873);
  /* 84e4f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e4f2 push 0x86fa9c */ { uint32_t v = 0x86fa9cu; esp -= 4; ST32(esp, v); }
  /* 84e4f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e4f9 mov ecx, 0x95aa88 */ ecx = 0x95aa88u;
  /* 84e4fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e503u); f_547a00(c); RC_CHECKRET(0x84e503u, 0x547a00u, 0x84e503u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e503 push 0x867900 */ { uint32_t v = 0x867900u; esp -= 4; ST32(esp, v); }
  /* 84e508 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e50du); f_822293(c); RC_CHECKRET(0x84e50du, 0x822293u, 0x84e50du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e50d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e50e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38874);
  /* 84e510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e512 push 0x86fa80 */ { uint32_t v = 0x86fa80u; esp -= 4; ST32(esp, v); }
  /* 84e517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e519 mov ecx, 0x95ac0c */ ecx = 0x95ac0cu;
  /* 84e51e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e523u); f_547a00(c); RC_CHECKRET(0x84e523u, 0x547a00u, 0x84e523u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e523 push 0x867910 */ { uint32_t v = 0x867910u; esp -= 4; ST32(esp, v); }
  /* 84e528 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e52du); f_822293(c); RC_CHECKRET(0x84e52du, 0x822293u, 0x84e52du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e52d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e52e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38875);
  /* 84e530 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e532 push 0x86fa64 */ { uint32_t v = 0x86fa64u; esp -= 4; ST32(esp, v); }
  /* 84e537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e539 mov ecx, 0x95ba14 */ ecx = 0x95ba14u;
  /* 84e53e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e543u); f_547a00(c); RC_CHECKRET(0x84e543u, 0x547a00u, 0x84e543u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e543 push 0x867920 */ { uint32_t v = 0x867920u; esp -= 4; ST32(esp, v); }
  /* 84e548 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e54du); f_822293(c); RC_CHECKRET(0x84e54du, 0x822293u, 0x84e54du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e54d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e54e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38876);
  /* 84e550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e552 push 0x86fa48 */ { uint32_t v = 0x86fa48u; esp -= 4; ST32(esp, v); }
  /* 84e557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e559 mov ecx, 0x95b974 */ ecx = 0x95b974u;
  /* 84e55e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e563u); f_547a00(c); RC_CHECKRET(0x84e563u, 0x547a00u, 0x84e563u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e563 push 0x867930 */ { uint32_t v = 0x867930u; esp -= 4; ST32(esp, v); }
  /* 84e568 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e56du); f_822293(c); RC_CHECKRET(0x84e56du, 0x822293u, 0x84e56du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e56d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e56e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38877);
  /* 84e570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e572 push 0x86fa2c */ { uint32_t v = 0x86fa2cu; esp -= 4; ST32(esp, v); }
  /* 84e577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e579 mov ecx, 0x95a9ac */ ecx = 0x95a9acu;
  /* 84e57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e583u); f_547a00(c); RC_CHECKRET(0x84e583u, 0x547a00u, 0x84e583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e583 push 0x867940 */ { uint32_t v = 0x867940u; esp -= 4; ST32(esp, v); }
  /* 84e588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e58du); f_822293(c); RC_CHECKRET(0x84e58du, 0x822293u, 0x84e58du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e58d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e58e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38878);
  /* 84e590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e592 push 0x86fa10 */ { uint32_t v = 0x86fa10u; esp -= 4; ST32(esp, v); }
  /* 84e597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e599 mov ecx, 0x95b9b0 */ ecx = 0x95b9b0u;
  /* 84e59e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e5a3u); f_547a00(c); RC_CHECKRET(0x84e5a3u, 0x547a00u, 0x84e5a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e5a3 push 0x867950 */ { uint32_t v = 0x867950u; esp -= 4; ST32(esp, v); }
  /* 84e5a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e5adu); f_822293(c); RC_CHECKRET(0x84e5adu, 0x822293u, 0x84e5adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e5ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e5ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38879);
  /* 84e5b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e5b2 push 0x86f9f4 */ { uint32_t v = 0x86f9f4u; esp -= 4; ST32(esp, v); }
  /* 84e5b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e5b9 mov ecx, 0x95ab10 */ ecx = 0x95ab10u;
  /* 84e5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e5c3u); f_547a00(c); RC_CHECKRET(0x84e5c3u, 0x547a00u, 0x84e5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e5c3 push 0x867960 */ { uint32_t v = 0x867960u; esp -= 4; ST32(esp, v); }
  /* 84e5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e5cdu); f_822293(c); RC_CHECKRET(0x84e5cdu, 0x822293u, 0x84e5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e5cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e5ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38880);
  /* 84e5d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e5d2 push 0x86f9d8 */ { uint32_t v = 0x86f9d8u; esp -= 4; ST32(esp, v); }
  /* 84e5d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e5d9 mov ecx, 0x95a8bc */ ecx = 0x95a8bcu;
  /* 84e5de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e5e3u); f_547a00(c); RC_CHECKRET(0x84e5e3u, 0x547a00u, 0x84e5e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e5e3 push 0x867970 */ { uint32_t v = 0x867970u; esp -= 4; ST32(esp, v); }
  /* 84e5e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e5edu); f_822293(c); RC_CHECKRET(0x84e5edu, 0x822293u, 0x84e5edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e5ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e5ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38881);
  /* 84e5f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e5f2 push 0x86f9bc */ { uint32_t v = 0x86f9bcu; esp -= 4; ST32(esp, v); }
  /* 84e5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e5f9 mov ecx, 0x95b7d8 */ ecx = 0x95b7d8u;
  /* 84e5fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e603u); f_547a00(c); RC_CHECKRET(0x84e603u, 0x547a00u, 0x84e603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e603 push 0x867980 */ { uint32_t v = 0x867980u; esp -= 4; ST32(esp, v); }
  /* 84e608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e60du); f_822293(c); RC_CHECKRET(0x84e60du, 0x822293u, 0x84e60du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e60d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e60e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38882);
  /* 84e610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e612 push 0x86f9a0 */ { uint32_t v = 0x86f9a0u; esp -= 4; ST32(esp, v); }
  /* 84e617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e619 mov ecx, 0x95a930 */ ecx = 0x95a930u;
  /* 84e61e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e623u); f_547a00(c); RC_CHECKRET(0x84e623u, 0x547a00u, 0x84e623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e623 push 0x867990 */ { uint32_t v = 0x867990u; esp -= 4; ST32(esp, v); }
  /* 84e628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e62du); f_822293(c); RC_CHECKRET(0x84e62du, 0x822293u, 0x84e62du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e62d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e62e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38883);
  /* 84e630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e632 push 0x86f984 */ { uint32_t v = 0x86f984u; esp -= 4; ST32(esp, v); }
  /* 84e637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e639 mov ecx, 0x95b994 */ ecx = 0x95b994u;
  /* 84e63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e643u); f_547a00(c); RC_CHECKRET(0x84e643u, 0x547a00u, 0x84e643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e643 push 0x8679a0 */ { uint32_t v = 0x8679a0u; esp -= 4; ST32(esp, v); }
  /* 84e648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e64du); f_822293(c); RC_CHECKRET(0x84e64du, 0x822293u, 0x84e64du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e64d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e64e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38884);
  /* 84e650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e652 push 0x86f968 */ { uint32_t v = 0x86f968u; esp -= 4; ST32(esp, v); }
  /* 84e657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e659 mov ecx, 0x95a9b8 */ ecx = 0x95a9b8u;
  /* 84e65e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e663u); f_547a00(c); RC_CHECKRET(0x84e663u, 0x547a00u, 0x84e663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e663 push 0x8679b0 */ { uint32_t v = 0x8679b0u; esp -= 4; ST32(esp, v); }
  /* 84e668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e66du); f_822293(c); RC_CHECKRET(0x84e66du, 0x822293u, 0x84e66du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e66d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e66e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38885);
  /* 84e670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e672 push 0x86f94c */ { uint32_t v = 0x86f94cu; esp -= 4; ST32(esp, v); }
  /* 84e677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e679 mov ecx, 0x95ac40 */ ecx = 0x95ac40u;
  /* 84e67e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e683u); f_547a00(c); RC_CHECKRET(0x84e683u, 0x547a00u, 0x84e683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e683 push 0x8679c0 */ { uint32_t v = 0x8679c0u; esp -= 4; ST32(esp, v); }
  /* 84e688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e68du); f_822293(c); RC_CHECKRET(0x84e68du, 0x822293u, 0x84e68du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e68e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38886);
  /* 84e690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e692 push 0x86f930 */ { uint32_t v = 0x86f930u; esp -= 4; ST32(esp, v); }
  /* 84e697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e699 mov ecx, 0x95a89c */ ecx = 0x95a89cu;
  /* 84e69e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e6a3u); f_547a00(c); RC_CHECKRET(0x84e6a3u, 0x547a00u, 0x84e6a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e6a3 push 0x8679d0 */ { uint32_t v = 0x8679d0u; esp -= 4; ST32(esp, v); }
  /* 84e6a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e6adu); f_822293(c); RC_CHECKRET(0x84e6adu, 0x822293u, 0x84e6adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e6ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e6ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38887);
  /* 84e6b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e6b2 push 0x86f914 */ { uint32_t v = 0x86f914u; esp -= 4; ST32(esp, v); }
  /* 84e6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e6b9 mov ecx, 0x95a9e8 */ ecx = 0x95a9e8u;
  /* 84e6be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e6c3u); f_547a00(c); RC_CHECKRET(0x84e6c3u, 0x547a00u, 0x84e6c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e6c3 push 0x8679e0 */ { uint32_t v = 0x8679e0u; esp -= 4; ST32(esp, v); }
  /* 84e6c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e6cdu); f_822293(c); RC_CHECKRET(0x84e6cdu, 0x822293u, 0x84e6cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e6cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e6ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38888);
  /* 84e6d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e6d2 push 0x86f8f8 */ { uint32_t v = 0x86f8f8u; esp -= 4; ST32(esp, v); }
  /* 84e6d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e6d9 mov ecx, 0x95b830 */ ecx = 0x95b830u;
  /* 84e6de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e6e3u); f_547a00(c); RC_CHECKRET(0x84e6e3u, 0x547a00u, 0x84e6e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e6e3 push 0x8679f0 */ { uint32_t v = 0x8679f0u; esp -= 4; ST32(esp, v); }
  /* 84e6e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e6edu); f_822293(c); RC_CHECKRET(0x84e6edu, 0x822293u, 0x84e6edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e6ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e6ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38889);
  /* 84e6f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e6f2 push 0x86f8d8 */ { uint32_t v = 0x86f8d8u; esp -= 4; ST32(esp, v); }
  /* 84e6f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e6f9 mov ecx, 0x95ac98 */ ecx = 0x95ac98u;
  /* 84e6fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e703u); f_547a00(c); RC_CHECKRET(0x84e703u, 0x547a00u, 0x84e703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e703 push 0x867a00 */ { uint32_t v = 0x867a00u; esp -= 4; ST32(esp, v); }
  /* 84e708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e70du); f_822293(c); RC_CHECKRET(0x84e70du, 0x822293u, 0x84e70du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e70d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e70e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38890);
  /* 84e710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e712 push 0x86f8b8 */ { uint32_t v = 0x86f8b8u; esp -= 4; ST32(esp, v); }
  /* 84e717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e719 mov ecx, 0x95ba10 */ ecx = 0x95ba10u;
  /* 84e71e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e723u); f_547a00(c); RC_CHECKRET(0x84e723u, 0x547a00u, 0x84e723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e723 push 0x867a10 */ { uint32_t v = 0x867a10u; esp -= 4; ST32(esp, v); }
  /* 84e728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e72du); f_822293(c); RC_CHECKRET(0x84e72du, 0x822293u, 0x84e72du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e72d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e72e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38891);
  /* 84e730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e732 push 0x86f898 */ { uint32_t v = 0x86f898u; esp -= 4; ST32(esp, v); }
  /* 84e737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e739 mov ecx, 0x95af64 */ ecx = 0x95af64u;
  /* 84e73e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e743u); f_547a00(c); RC_CHECKRET(0x84e743u, 0x547a00u, 0x84e743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e743 push 0x867a20 */ { uint32_t v = 0x867a20u; esp -= 4; ST32(esp, v); }
  /* 84e748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e74du); f_822293(c); RC_CHECKRET(0x84e74du, 0x822293u, 0x84e74du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e74d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e74e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38892);
  /* 84e750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e752 push 0x86f87c */ { uint32_t v = 0x86f87cu; esp -= 4; ST32(esp, v); }
  /* 84e757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e759 mov ecx, 0x95a86c */ ecx = 0x95a86cu;
  /* 84e75e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e763u); f_547a00(c); RC_CHECKRET(0x84e763u, 0x547a00u, 0x84e763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e763 push 0x867a30 */ { uint32_t v = 0x867a30u; esp -= 4; ST32(esp, v); }
  /* 84e768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e76du); f_822293(c); RC_CHECKRET(0x84e76du, 0x822293u, 0x84e76du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e76d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e76e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38893);
  /* 84e770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e772 push 0x887320 */ { uint32_t v = 0x887320u; esp -= 4; ST32(esp, v); }
  /* 84e777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e779 mov ecx, 0x95ac68 */ ecx = 0x95ac68u;
  /* 84e77e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e783u); f_547a00(c); RC_CHECKRET(0x84e783u, 0x547a00u, 0x84e783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e783 push 0x867a40 */ { uint32_t v = 0x867a40u; esp -= 4; ST32(esp, v); }
  /* 84e788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e78du); f_822293(c); RC_CHECKRET(0x84e78du, 0x822293u, 0x84e78du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e78d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e78e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38894);
  /* 84e790 push 0x867d60 */ { uint32_t v = 0x867d60u; esp -= 4; ST32(esp, v); }
  /* 84e795 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e79au); f_822293(c); RC_CHECKRET(0x84e79au, 0x822293u, 0x84e79au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e79a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e79b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38895);
  /* 84e7a0 call 0x501dd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6983)) { c->esp -= 4; ST32(c->esp, 0x84e7a5u); fi_501dd0(c); RC_CHECKRET(0x84e7a5u, 0x501dd0u, 0x84e7a5u); } else rc_native(c, 0x501dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 84e7a5 mov dword ptr [0x91ffb8], eax */ ST32((uint32_t)(0x91ffb8u), eax);
  /* 84e7aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x84e7a0u); RC_RETCHK(ebx, 0x84e7a0u); RC_RETCHK(ebp, 0x84e7a0u); RC_RETCHK(esi, 0x84e7a0u); RC_RETCHK(edi, 0x84e7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_84e7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38896);
  /* 84e7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e7b2 push 0x887330 */ { uint32_t v = 0x887330u; esp -= 4; ST32(esp, v); }
  /* 84e7b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e7b9 mov ecx, 0x95bafc */ ecx = 0x95bafcu;
  /* 84e7be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e7c3u); f_547a00(c); RC_CHECKRET(0x84e7c3u, 0x547a00u, 0x84e7c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e7c3 push 0x867bc0 */ { uint32_t v = 0x867bc0u; esp -= 4; ST32(esp, v); }
  /* 84e7c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e7cdu); f_822293(c); RC_CHECKRET(0x84e7cdu, 0x822293u, 0x84e7cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e7cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e7ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38897);
  /* 84e7d0 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 84e7d5 mov ecx, 0x95aca8 */ ecx = 0x95aca8u;
  /* 84e7da call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x84e7dfu); f_421100(c); RC_CHECKRET(0x84e7dfu, 0x421100u, 0x84e7dfu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 84e7df push 0x867bd0 */ { uint32_t v = 0x867bd0u; esp -= 4; ST32(esp, v); }
  /* 84e7e4 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e7e9u); f_822293(c); RC_CHECKRET(0x84e7e9u, 0x822293u, 0x84e7e9u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e7e9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e7ea ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38898);
  /* 84e7f0 mov ecx, 0x95aab4 */ ecx = 0x95aab4u;
  /* 84e7f5 call 0x504d60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(7159)) { c->esp -= 4; ST32(c->esp, 0x84e7fau); f_504d60(c); RC_CHECKRET(0x84e7fau, 0x504d60u, 0x84e7fau); } else rc_native(c, 0x504d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e7fa push 0x867ec0 */ { uint32_t v = 0x867ec0u; esp -= 4; ST32(esp, v); }
  /* 84e7ff mov dword ptr [0x95aab8], eax */ ST32((uint32_t)(0x95aab8u), eax);
  /* 84e804 mov dword ptr [0x95aabc], 0 */ ST32((uint32_t)(0x95aabcu), 0x0u);
  /* 84e80e call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e813u); f_822293(c); RC_CHECKRET(0x84e813u, 0x822293u, 0x84e813u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e813 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e814 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38899);
  /* 84e820 mov ecx, 0x95ba78 */ ecx = 0x95ba78u;
  /* 84e825 call 0x5036a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7085)) { c->esp -= 4; ST32(c->esp, 0x84e82au); f_5036a0(c); RC_CHECKRET(0x84e82au, 0x5036a0u, 0x84e82au); } else rc_native(c, 0x5036a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84e82a push 0x867d10 */ { uint32_t v = 0x867d10u; esp -= 4; ST32(esp, v); }
  /* 84e82f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e834u); f_822293(c); RC_CHECKRET(0x84e834u, 0x822293u, 0x84e834u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e834 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e835 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38900);
  /* 84e840 mov ecx, 0x95b79c */ ecx = 0x95b79cu;
  /* 84e845 call 0x509b30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7309)) { c->esp -= 4; ST32(c->esp, 0x84e84au); f_509b30(c); RC_CHECKRET(0x84e84au, 0x509b30u, 0x84e84au); } else rc_native(c, 0x509b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 84e84a push 0x867fb0 */ { uint32_t v = 0x867fb0u; esp -= 4; ST32(esp, v); }
  /* 84e84f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e854u); f_822293(c); RC_CHECKRET(0x84e854u, 0x822293u, 0x84e854u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e854 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e855 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e860(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38901);
  /* 84e860 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 84e865 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e867 call 0x48a720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3712)) { c->esp -= 4; ST32(c->esp, 0x84e86cu); f_48a720(c); RC_CHECKRET(0x84e86cu, 0x48a720u, 0x84e86cu); } else rc_native(c, 0x48a720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x84e867u); s0 = ST(0); FPOP(); }
  /* 84e86c fstp dword ptr [0x95ba68] */ STF32((uint32_t)(0x95ba68u), s0); ;
  /* 84e872 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e875 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84e860u); RC_RETCHK(edx, 0x84e860u); RC_RETCHK(ebx, 0x84e860u); RC_RETCHK(ebp, 0x84e860u); RC_RETCHK(esi, 0x84e860u); RC_RETCHK(edi, 0x84e860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84e880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38902);
  /* 84e880 push 0x867cd0 */ { uint32_t v = 0x867cd0u; esp -= 4; ST32(esp, v); }
  /* 84e885 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e88au); f_822293(c); RC_CHECKRET(0x84e88au, 0x822293u, 0x84e88au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e88a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84e88b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38903);
  /* 84e890 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e893 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e895 push 0x887344 */ { uint32_t v = 0x887344u; esp -= 4; ST32(esp, v); }
  /* 84e89a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e89c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84e8a0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e8a5u); f_547a00(c); RC_CHECKRET(0x84e8a5u, 0x547a00u, 0x84e8a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e8a5 mov ecx, 0x95a9d4 */ ecx = 0x95a9d4u;
  /* 84e8aa call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84e8afu); fi_50db50(c); RC_CHECKRET(0x84e8afu, 0x50db50u, 0x84e8afu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84e8af push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84e8b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84e8b2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84e8b6 mov eax, esp */ eax = esp;
  /* 84e8b8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84e8ba mov ecx, 0x95a9d4 */ ecx = 0x95a9d4u;
  /* 84e8bf mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84e8c3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84e8c8u); fi_4201e0(c); RC_CHECKRET(0x84e8c8u, 0x4201e0u, 0x84e8c8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84e8c8 push 0x867bf0 */ { uint32_t v = 0x867bf0u; esp -= 4; ST32(esp, v); }
  /* 84e8cd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e8d2u); f_822293(c); RC_CHECKRET(0x84e8d2u, 0x822293u, 0x84e8d2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e8d2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e8d5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38904);
  /* 84e8e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e8e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e8e5 push 0x88734c */ { uint32_t v = 0x88734cu; esp -= 4; ST32(esp, v); }
  /* 84e8ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e8ec lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84e8f0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e8f5u); f_547a00(c); RC_CHECKRET(0x84e8f5u, 0x547a00u, 0x84e8f5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e8f5 mov ecx, 0x95a9bc */ ecx = 0x95a9bcu;
  /* 84e8fa call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84e8ffu); fi_50db50(c); RC_CHECKRET(0x84e8ffu, 0x50db50u, 0x84e8ffu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84e8ff push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84e901 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84e902 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84e906 mov eax, esp */ eax = esp;
  /* 84e908 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84e90a mov ecx, 0x95a9bc */ ecx = 0x95a9bcu;
  /* 84e90f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84e913 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84e918u); fi_4201e0(c); RC_CHECKRET(0x84e918u, 0x4201e0u, 0x84e918u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84e918 push 0x867c00 */ { uint32_t v = 0x867c00u; esp -= 4; ST32(esp, v); }
  /* 84e91d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e922u); f_822293(c); RC_CHECKRET(0x84e922u, 0x822293u, 0x84e922u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e922 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e925 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38905);
  /* 84e930 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e933 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e935 push 0x887354 */ { uint32_t v = 0x887354u; esp -= 4; ST32(esp, v); }
  /* 84e93a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e93c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84e940 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e945u); f_547a00(c); RC_CHECKRET(0x84e945u, 0x547a00u, 0x84e945u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e945 mov ecx, 0x95ace4 */ ecx = 0x95ace4u;
  /* 84e94a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84e94fu); fi_50db50(c); RC_CHECKRET(0x84e94fu, 0x50db50u, 0x84e94fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84e94f push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84e951 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84e952 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84e956 mov eax, esp */ eax = esp;
  /* 84e958 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84e95a mov ecx, 0x95ace4 */ ecx = 0x95ace4u;
  /* 84e95f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84e963 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84e968u); fi_4201e0(c); RC_CHECKRET(0x84e968u, 0x4201e0u, 0x84e968u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84e968 push 0x867c10 */ { uint32_t v = 0x867c10u; esp -= 4; ST32(esp, v); }
  /* 84e96d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e972u); f_822293(c); RC_CHECKRET(0x84e972u, 0x822293u, 0x84e972u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e972 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e975 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38906);
  /* 84e980 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e983 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e985 push 0x88735c */ { uint32_t v = 0x88735cu; esp -= 4; ST32(esp, v); }
  /* 84e98a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e98c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84e990 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e995u); f_547a00(c); RC_CHECKRET(0x84e995u, 0x547a00u, 0x84e995u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e995 mov ecx, 0x95a924 */ ecx = 0x95a924u;
  /* 84e99a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84e99fu); fi_50db50(c); RC_CHECKRET(0x84e99fu, 0x50db50u, 0x84e99fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84e99f push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84e9a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84e9a2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84e9a6 mov eax, esp */ eax = esp;
  /* 84e9a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84e9aa mov ecx, 0x95a924 */ ecx = 0x95a924u;
  /* 84e9af mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84e9b3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84e9b8u); fi_4201e0(c); RC_CHECKRET(0x84e9b8u, 0x4201e0u, 0x84e9b8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84e9b8 push 0x867c20 */ { uint32_t v = 0x867c20u; esp -= 4; ST32(esp, v); }
  /* 84e9bd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84e9c2u); f_822293(c); RC_CHECKRET(0x84e9c2u, 0x822293u, 0x84e9c2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84e9c2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e9c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84e9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38907);
  /* 84e9d0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84e9d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e9d5 push 0x887364 */ { uint32_t v = 0x887364u; esp -= 4; ST32(esp, v); }
  /* 84e9da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84e9dc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84e9e0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84e9e5u); f_547a00(c); RC_CHECKRET(0x84e9e5u, 0x547a00u, 0x84e9e5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84e9e5 mov ecx, 0x95b814 */ ecx = 0x95b814u;
  /* 84e9ea call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84e9efu); fi_50db50(c); RC_CHECKRET(0x84e9efu, 0x50db50u, 0x84e9efu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84e9ef push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84e9f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84e9f2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84e9f6 mov eax, esp */ eax = esp;
  /* 84e9f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84e9fa mov ecx, 0x95b814 */ ecx = 0x95b814u;
  /* 84e9ff mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84ea03 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84ea08u); fi_4201e0(c); RC_CHECKRET(0x84ea08u, 0x4201e0u, 0x84ea08u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84ea08 push 0x867c30 */ { uint32_t v = 0x867c30u; esp -= 4; ST32(esp, v); }
  /* 84ea0d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ea12u); f_822293(c); RC_CHECKRET(0x84ea12u, 0x822293u, 0x84ea12u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ea12 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ea15 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ea20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38908);
  /* 84ea20 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ea23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ea25 push 0x887370 */ { uint32_t v = 0x887370u; esp -= 4; ST32(esp, v); }
  /* 84ea2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ea2c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84ea30 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ea35u); f_547a00(c); RC_CHECKRET(0x84ea35u, 0x547a00u, 0x84ea35u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ea35 mov ecx, 0x95ac5c */ ecx = 0x95ac5cu;
  /* 84ea3a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84ea3fu); fi_50db50(c); RC_CHECKRET(0x84ea3fu, 0x50db50u, 0x84ea3fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84ea3f push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84ea41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84ea42 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84ea46 mov eax, esp */ eax = esp;
  /* 84ea48 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84ea4a mov ecx, 0x95ac5c */ ecx = 0x95ac5cu;
  /* 84ea4f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84ea53 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84ea58u); fi_4201e0(c); RC_CHECKRET(0x84ea58u, 0x4201e0u, 0x84ea58u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84ea58 push 0x867c40 */ { uint32_t v = 0x867c40u; esp -= 4; ST32(esp, v); }
  /* 84ea5d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ea62u); f_822293(c); RC_CHECKRET(0x84ea62u, 0x822293u, 0x84ea62u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ea62 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ea65 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ea70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38909);
  /* 84ea70 mov dword ptr [0x95b980], 0x40490fdb */ ST32((uint32_t)(0x95b980u), 0x40490fdbu);
  /* 84ea7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84ea70u); RC_RETCHK(ecx, 0x84ea70u); RC_RETCHK(edx, 0x84ea70u); RC_RETCHK(ebx, 0x84ea70u); RC_RETCHK(ebp, 0x84ea70u); RC_RETCHK(esi, 0x84ea70u); RC_RETCHK(edi, 0x84ea70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84ea80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38910);
  /* 84ea80 mov dword ptr [0x95bb40], 0 */ ST32((uint32_t)(0x95bb40u), 0x0u);
  /* 84ea8a mov dword ptr [0x95bb44], 0x3f800000 */ ST32((uint32_t)(0x95bb44u), 0x3f800000u);
  /* 84ea94 mov dword ptr [0x95bb48], 0x41100000 */ ST32((uint32_t)(0x95bb48u), 0x41100000u);
  /* 84ea9e mov dword ptr [0x95bb4c], 0x42100000 */ ST32((uint32_t)(0x95bb4cu), 0x42100000u);
  /* 84eaa8 mov dword ptr [0x95bb50], 0x43100000 */ ST32((uint32_t)(0x95bb50u), 0x43100000u);
  /* 84eab2 mov dword ptr [0x95bb54], 0x44100000 */ ST32((uint32_t)(0x95bb54u), 0x44100000u);
  /* 84eabc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84ea80u); RC_RETCHK(ecx, 0x84ea80u); RC_RETCHK(edx, 0x84ea80u); RC_RETCHK(ebx, 0x84ea80u); RC_RETCHK(ebp, 0x84ea80u); RC_RETCHK(esi, 0x84ea80u); RC_RETCHK(edi, 0x84ea80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84eac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38911);
  /* 84eac0 push 0x867f20 */ { uint32_t v = 0x867f20u; esp -= 4; ST32(esp, v); }
  /* 84eac5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84eacau); f_822293(c); RC_CHECKRET(0x84eacau, 0x822293u, 0x84eacau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84eaca pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84eacb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ead0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38912);
  /* 84ead0 mov ecx, 0x95abe4 */ ecx = 0x95abe4u;
  /* 84ead5 call 0x5e9520 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(12617)) { c->esp -= 4; ST32(c->esp, 0x84eadau); f_5e9520(c); RC_CHECKRET(0x84eadau, 0x5e9520u, 0x84eadau); } else rc_native(c, 0x5e9520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84eada push 0x867fc0 */ { uint32_t v = 0x867fc0u; esp -= 4; ST32(esp, v); }
  /* 84eadf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84eae4u); f_822293(c); RC_CHECKRET(0x84eae4u, 0x822293u, 0x84eae4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84eae4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84eae5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84eaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38913);
  /* 84eaf0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 84eaf6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 84eaf8 push 0x82fd1e */ { uint32_t v = 0x82fd1eu; esp -= 4; ST32(esp, v); }
  /* 84eafd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84eafe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 84eb05 push 0x8873c4 */ { uint32_t v = 0x8873c4u; esp -= 4; ST32(esp, v); }
  /* 84eb0a mov ecx, 0x95b8e0 */ ecx = 0x95b8e0u;
  /* 84eb0f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x84eb14u); f_421100(c); RC_CHECKRET(0x84eb14u, 0x421100u, 0x84eb14u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 84eb14 push 0x8873a0 */ { uint32_t v = 0x8873a0u; esp -= 4; ST32(esp, v); }
  /* 84eb19 mov ecx, 0x95b8f0 */ ecx = 0x95b8f0u;
  /* 84eb1e mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 84eb26 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x84eb2bu); f_421100(c); RC_CHECKRET(0x84eb2bu, 0x421100u, 0x84eb2bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 84eb2b push 0x887378 */ { uint32_t v = 0x887378u; esp -= 4; ST32(esp, v); }
  /* 84eb30 mov ecx, 0x95b900 */ ecx = 0x95b900u;
  /* 84eb35 mov byte ptr [esp + 0xc], 1 */ ST8((uint32_t)(esp + 0xcu), 0x1u);
  /* 84eb3a call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x84eb3fu); f_421100(c); RC_CHECKRET(0x84eb3fu, 0x421100u, 0x84eb3fu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 84eb3f push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 84eb44 mov ecx, 0x95b910 */ ecx = 0x95b910u;
  /* 84eb49 mov byte ptr [esp + 0xc], 2 */ ST8((uint32_t)(esp + 0xcu), 0x2u);
  /* 84eb4e call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x84eb53u); f_421100(c); RC_CHECKRET(0x84eb53u, 0x421100u, 0x84eb53u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 84eb53 push 0x867c50 */ { uint32_t v = 0x867c50u; esp -= 4; ST32(esp, v); }
  /* 84eb58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84eb5du); f_822293(c); RC_CHECKRET(0x84eb5du, 0x822293u, 0x84eb5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84eb5d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 84eb61 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 84eb68 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84eb6b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84eb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38914);
  /* 84eb70 push 0x867da0 */ { uint32_t v = 0x867da0u; esp -= 4; ST32(esp, v); }
  /* 84eb75 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84eb7au); f_822293(c); RC_CHECKRET(0x84eb7au, 0x822293u, 0x84eb7au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84eb7a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84eb7b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84eb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38915);
  /* 84eb80 push 0x867de0 */ { uint32_t v = 0x867de0u; esp -= 4; ST32(esp, v); }
  /* 84eb85 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84eb8au); f_822293(c); RC_CHECKRET(0x84eb8au, 0x822293u, 0x84eb8au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84eb8a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84eb8b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84eb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38916);
  /* 84eb90 push 0x867e20 */ { uint32_t v = 0x867e20u; esp -= 4; ST32(esp, v); }
  /* 84eb95 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84eb9au); f_822293(c); RC_CHECKRET(0x84eb9au, 0x822293u, 0x84eb9au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84eb9a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84eb9b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84eba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38917);
  /* 84eba0 push 0x867e60 */ { uint32_t v = 0x867e60u; esp -= 4; ST32(esp, v); }
  /* 84eba5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ebaau); f_822293(c); RC_CHECKRET(0x84ebaau, 0x822293u, 0x84ebaau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ebaa pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ebab ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ebb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38918);
  /* 84ebb0 push 0x867f60 */ { uint32_t v = 0x867f60u; esp -= 4; ST32(esp, v); }
  /* 84ebb5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ebbau); f_822293(c); RC_CHECKRET(0x84ebbau, 0x822293u, 0x84ebbau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ebba pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ebbb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ebc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38919);
  /* 84ebc0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 84ebc1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 84ebc2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 84ebc3 mov esi, dword ptr [0x86f2d8] */ esi = LD32((uint32_t)(0x86f2d8u));
  /* 84ebc9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 84ebca push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ebcc push 0x887a8c */ { uint32_t v = 0x887a8cu; esp -= 4; ST32(esp, v); }
  /* 84ebd1 push 0x920088 */ { uint32_t v = 0x920088u; esp -= 4; ST32(esp, v); }
  /* 84ebd6 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ebd8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ebd8 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ebda mov ebp, 1 */ ebp = 0x1u;
  /* 84ebdf push 0x887a7c */ { uint32_t v = 0x887a7cu; esp -= 4; ST32(esp, v); }
  /* 84ebe4 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 84ebe6 push 0x9200c8 */ { uint32_t v = 0x9200c8u; esp -= 4; ST32(esp, v); }
  /* 84ebeb mov dword ptr [0x9200fc], ebp */ ST32((uint32_t)(0x9200fcu), ebp);
  /* 84ebf1 mov dword ptr [0x920100], ebp */ ST32((uint32_t)(0x920100u), ebp);
  /* 84ebf7 mov dword ptr [0x920104], edi */ ST32((uint32_t)(0x920104u), edi);
  /* 84ebfd call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ebffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ebff push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ec01 push 0x887a70 */ { uint32_t v = 0x887a70u; esp -= 4; ST32(esp, v); }
  /* 84ec06 push 0x920108 */ { uint32_t v = 0x920108u; esp -= 4; ST32(esp, v); }
  /* 84ec0b mov dword ptr [0x92013c], ebp */ ST32((uint32_t)(0x92013cu), ebp);
  /* 84ec11 mov dword ptr [0x920140], 2 */ ST32((uint32_t)(0x920140u), 0x2u);
  /* 84ec1b mov dword ptr [0x920144], edi */ ST32((uint32_t)(0x920144u), edi);
  /* 84ec21 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ec23u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ec23 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ec25 push 0x887a64 */ { uint32_t v = 0x887a64u; esp -= 4; ST32(esp, v); }
  /* 84ec2a mov ebx, 3 */ ebx = 0x3u;
  /* 84ec2f push 0x920148 */ { uint32_t v = 0x920148u; esp -= 4; ST32(esp, v); }
  /* 84ec34 mov dword ptr [0x92017c], ebp */ ST32((uint32_t)(0x92017cu), ebp);
  /* 84ec3a mov dword ptr [0x920180], ebx */ ST32((uint32_t)(0x920180u), ebx);
  /* 84ec40 mov dword ptr [0x920184], edi */ ST32((uint32_t)(0x920184u), edi);
  /* 84ec46 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ec48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ec48 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ec4a push 0x887a58 */ { uint32_t v = 0x887a58u; esp -= 4; ST32(esp, v); }
  /* 84ec4f push 0x920188 */ { uint32_t v = 0x920188u; esp -= 4; ST32(esp, v); }
  /* 84ec54 mov dword ptr [0x9201bc], ebp */ ST32((uint32_t)(0x9201bcu), ebp);
  /* 84ec5a mov dword ptr [0x9201c0], 4 */ ST32((uint32_t)(0x9201c0u), 0x4u);
  /* 84ec64 mov dword ptr [0x9201c4], edi */ ST32((uint32_t)(0x9201c4u), edi);
  /* 84ec6a call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ec6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ec6c push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ec6e push 0x887a50 */ { uint32_t v = 0x887a50u; esp -= 4; ST32(esp, v); }
  /* 84ec73 push 0x9201c8 */ { uint32_t v = 0x9201c8u; esp -= 4; ST32(esp, v); }
  /* 84ec78 mov dword ptr [0x9201fc], 2 */ ST32((uint32_t)(0x9201fcu), 0x2u);
  /* 84ec82 mov dword ptr [0x920200], edi */ ST32((uint32_t)(0x920200u), edi);
  /* 84ec88 mov dword ptr [0x920204], edi */ ST32((uint32_t)(0x920204u), edi);
  /* 84ec8e call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ec90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ec90 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ec93 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ec95 push 0x887a44 */ { uint32_t v = 0x887a44u; esp -= 4; ST32(esp, v); }
  /* 84ec9a push 0x920208 */ { uint32_t v = 0x920208u; esp -= 4; ST32(esp, v); }
  /* 84ec9f mov dword ptr [0x92023c], ebx */ ST32((uint32_t)(0x92023cu), ebx);
  /* 84eca5 mov dword ptr [0x920240], edi */ ST32((uint32_t)(0x920240u), edi);
  /* 84ecab mov dword ptr [0x920244], edi */ ST32((uint32_t)(0x920244u), edi);
  /* 84ecb1 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ecb3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ecb3 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ecb5 push 0x887a34 */ { uint32_t v = 0x887a34u; esp -= 4; ST32(esp, v); }
  /* 84ecba push 0x920248 */ { uint32_t v = 0x920248u; esp -= 4; ST32(esp, v); }
  /* 84ecbf mov dword ptr [0x92027c], ebx */ ST32((uint32_t)(0x92027cu), ebx);
  /* 84ecc5 mov dword ptr [0x920280], edi */ ST32((uint32_t)(0x920280u), edi);
  /* 84eccb mov dword ptr [0x920284], edi */ ST32((uint32_t)(0x920284u), edi);
  /* 84ecd1 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ecd3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ecd3 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ecd5 push 0x887a1c */ { uint32_t v = 0x887a1cu; esp -= 4; ST32(esp, v); }
  /* 84ecda push 0x920288 */ { uint32_t v = 0x920288u; esp -= 4; ST32(esp, v); }
  /* 84ecdf mov dword ptr [0x9202bc], ebx */ ST32((uint32_t)(0x9202bcu), ebx);
  /* 84ece5 mov dword ptr [0x9202c0], ebp */ ST32((uint32_t)(0x9202c0u), ebp);
  /* 84eceb mov dword ptr [0x9202c4], edi */ ST32((uint32_t)(0x9202c4u), edi);
  /* 84ecf1 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ecf3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ecf3 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ecf5 push 0x887a04 */ { uint32_t v = 0x887a04u; esp -= 4; ST32(esp, v); }
  /* 84ecfa push 0x9202c8 */ { uint32_t v = 0x9202c8u; esp -= 4; ST32(esp, v); }
  /* 84ecff mov dword ptr [0x9202fc], ebx */ ST32((uint32_t)(0x9202fcu), ebx);
  /* 84ed05 mov dword ptr [0x920300], 2 */ ST32((uint32_t)(0x920300u), 0x2u);
  /* 84ed0f mov dword ptr [0x920304], edi */ ST32((uint32_t)(0x920304u), edi);
  /* 84ed15 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ed17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ed17 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ed19 mov dword ptr [0x92033c], ebx */ ST32((uint32_t)(0x92033cu), ebx);
  /* 84ed1f mov dword ptr [0x920340], ebx */ ST32((uint32_t)(0x920340u), ebx);
  /* 84ed25 mov dword ptr [0x920344], edi */ ST32((uint32_t)(0x920344u), edi);
  /* 84ed2b push 0x8879f0 */ { uint32_t v = 0x8879f0u; esp -= 4; ST32(esp, v); }
  /* 84ed30 push 0x920308 */ { uint32_t v = 0x920308u; esp -= 4; ST32(esp, v); }
  /* 84ed35 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ed37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ed37 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ed39 push 0x8879dc */ { uint32_t v = 0x8879dcu; esp -= 4; ST32(esp, v); }
  /* 84ed3e push 0x920348 */ { uint32_t v = 0x920348u; esp -= 4; ST32(esp, v); }
  /* 84ed43 mov dword ptr [0x92037c], ebx */ ST32((uint32_t)(0x92037cu), ebx);
  /* 84ed49 mov dword ptr [0x920380], 4 */ ST32((uint32_t)(0x920380u), 0x4u);
  /* 84ed53 mov dword ptr [0x920384], edi */ ST32((uint32_t)(0x920384u), edi);
  /* 84ed59 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ed5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ed5b add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ed5e push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ed60 push 0x8879c4 */ { uint32_t v = 0x8879c4u; esp -= 4; ST32(esp, v); }
  /* 84ed65 push 0x920388 */ { uint32_t v = 0x920388u; esp -= 4; ST32(esp, v); }
  /* 84ed6a mov dword ptr [0x9203bc], ebx */ ST32((uint32_t)(0x9203bcu), ebx);
  /* 84ed70 mov dword ptr [0x9203c0], 5 */ ST32((uint32_t)(0x9203c0u), 0x5u);
  /* 84ed7a mov dword ptr [0x9203c4], edi */ ST32((uint32_t)(0x9203c4u), edi);
  /* 84ed80 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ed82u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ed82 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ed84 push 0x8879ac */ { uint32_t v = 0x8879acu; esp -= 4; ST32(esp, v); }
  /* 84ed89 push 0x9203c8 */ { uint32_t v = 0x9203c8u; esp -= 4; ST32(esp, v); }
  /* 84ed8e mov dword ptr [0x9203fc], ebx */ ST32((uint32_t)(0x9203fcu), ebx);
  /* 84ed94 mov dword ptr [0x920400], 6 */ ST32((uint32_t)(0x920400u), 0x6u);
  /* 84ed9e mov dword ptr [0x920404], edi */ ST32((uint32_t)(0x920404u), edi);
  /* 84eda4 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84eda6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84eda6 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84eda8 push 0x887998 */ { uint32_t v = 0x887998u; esp -= 4; ST32(esp, v); }
  /* 84edad push 0x920408 */ { uint32_t v = 0x920408u; esp -= 4; ST32(esp, v); }
  /* 84edb2 mov dword ptr [0x92043c], ebx */ ST32((uint32_t)(0x92043cu), ebx);
  /* 84edb8 mov dword ptr [0x920440], 7 */ ST32((uint32_t)(0x920440u), 0x7u);
  /* 84edc2 mov dword ptr [0x920444], edi */ ST32((uint32_t)(0x920444u), edi);
  /* 84edc8 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84edcau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84edca push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84edcc push 0x887984 */ { uint32_t v = 0x887984u; esp -= 4; ST32(esp, v); }
  /* 84edd1 push 0x920448 */ { uint32_t v = 0x920448u; esp -= 4; ST32(esp, v); }
  /* 84edd6 mov dword ptr [0x92047c], ebx */ ST32((uint32_t)(0x92047cu), ebx);
  /* 84eddc mov dword ptr [0x920480], 8 */ ST32((uint32_t)(0x920480u), 0x8u);
  /* 84ede6 mov dword ptr [0x920484], edi */ ST32((uint32_t)(0x920484u), edi);
  /* 84edec call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84edeeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84edee push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84edf0 push 0x887974 */ { uint32_t v = 0x887974u; esp -= 4; ST32(esp, v); }
  /* 84edf5 push 0x920488 */ { uint32_t v = 0x920488u; esp -= 4; ST32(esp, v); }
  /* 84edfa mov dword ptr [0x9204bc], ebx */ ST32((uint32_t)(0x9204bcu), ebx);
  /* 84ee00 mov dword ptr [0x9204c0], 9 */ ST32((uint32_t)(0x9204c0u), 0x9u);
  /* 84ee0a mov dword ptr [0x9204c4], edi */ ST32((uint32_t)(0x9204c4u), edi);
  /* 84ee10 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ee12u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ee12 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ee14 push 0x887964 */ { uint32_t v = 0x887964u; esp -= 4; ST32(esp, v); }
  /* 84ee19 mov ebp, 0xa */ ebp = 0xau;
  /* 84ee1e push 0x9204c8 */ { uint32_t v = 0x9204c8u; esp -= 4; ST32(esp, v); }
  /* 84ee23 mov dword ptr [0x9204fc], ebx */ ST32((uint32_t)(0x9204fcu), ebx);
  /* 84ee29 mov dword ptr [0x920500], ebp */ ST32((uint32_t)(0x920500u), ebp);
  /* 84ee2f mov dword ptr [0x920504], edi */ ST32((uint32_t)(0x920504u), edi);
  /* 84ee35 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ee37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ee37 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ee3a push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ee3c push 0x88794c */ { uint32_t v = 0x88794cu; esp -= 4; ST32(esp, v); }
  /* 84ee41 push 0x920508 */ { uint32_t v = 0x920508u; esp -= 4; ST32(esp, v); }
  /* 84ee46 mov dword ptr [0x92053c], ebx */ ST32((uint32_t)(0x92053cu), ebx);
  /* 84ee4c mov dword ptr [0x920540], 0xb */ ST32((uint32_t)(0x920540u), 0xbu);
  /* 84ee56 mov dword ptr [0x920544], edi */ ST32((uint32_t)(0x920544u), edi);
  /* 84ee5c call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ee5eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ee5e push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ee60 push 0x887934 */ { uint32_t v = 0x887934u; esp -= 4; ST32(esp, v); }
  /* 84ee65 push 0x920548 */ { uint32_t v = 0x920548u; esp -= 4; ST32(esp, v); }
  /* 84ee6a mov dword ptr [0x92057c], ebx */ ST32((uint32_t)(0x92057cu), ebx);
  /* 84ee70 mov dword ptr [0x920580], 0xc */ ST32((uint32_t)(0x920580u), 0xcu);
  /* 84ee7a mov dword ptr [0x920584], edi */ ST32((uint32_t)(0x920584u), edi);
  /* 84ee80 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ee82u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ee82 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ee84 push 0x88791c */ { uint32_t v = 0x88791cu; esp -= 4; ST32(esp, v); }
  /* 84ee89 push 0x920588 */ { uint32_t v = 0x920588u; esp -= 4; ST32(esp, v); }
  /* 84ee8e mov dword ptr [0x9205bc], ebx */ ST32((uint32_t)(0x9205bcu), ebx);
  /* 84ee94 mov dword ptr [0x9205c0], 0xd */ ST32((uint32_t)(0x9205c0u), 0xdu);
  /* 84ee9e mov dword ptr [0x9205c4], edi */ ST32((uint32_t)(0x9205c4u), edi);
  /* 84eea4 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84eea6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84eea6 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84eea8 push 0x887908 */ { uint32_t v = 0x887908u; esp -= 4; ST32(esp, v); }
  /* 84eead mov dword ptr [0x9205fc], ebx */ ST32((uint32_t)(0x9205fcu), ebx);
  /* 84eeb3 mov dword ptr [0x920600], 0xe */ ST32((uint32_t)(0x920600u), 0xeu);
  /* 84eebd mov dword ptr [0x920604], edi */ ST32((uint32_t)(0x920604u), edi);
  /* 84eec3 push 0x9205c8 */ { uint32_t v = 0x9205c8u; esp -= 4; ST32(esp, v); }
  /* 84eec8 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84eecau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84eeca push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84eecc push 0x8878f0 */ { uint32_t v = 0x8878f0u; esp -= 4; ST32(esp, v); }
  /* 84eed1 push 0x920608 */ { uint32_t v = 0x920608u; esp -= 4; ST32(esp, v); }
  /* 84eed6 mov dword ptr [0x92063c], ebx */ ST32((uint32_t)(0x92063cu), ebx);
  /* 84eedc mov dword ptr [0x920640], 0xf */ ST32((uint32_t)(0x920640u), 0xfu);
  /* 84eee6 mov dword ptr [0x920644], edi */ ST32((uint32_t)(0x920644u), edi);
  /* 84eeec call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84eeeeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84eeee push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84eef0 push 0x8878d8 */ { uint32_t v = 0x8878d8u; esp -= 4; ST32(esp, v); }
  /* 84eef5 push 0x920648 */ { uint32_t v = 0x920648u; esp -= 4; ST32(esp, v); }
  /* 84eefa mov dword ptr [0x92067c], ebx */ ST32((uint32_t)(0x92067cu), ebx);
  /* 84ef00 mov dword ptr [0x920680], 0x10 */ ST32((uint32_t)(0x920680u), 0x10u);
  /* 84ef0a mov dword ptr [0x920684], edi */ ST32((uint32_t)(0x920684u), edi);
  /* 84ef10 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ef12u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ef12 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ef15 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ef17 push 0x8878c0 */ { uint32_t v = 0x8878c0u; esp -= 4; ST32(esp, v); }
  /* 84ef1c push 0x920688 */ { uint32_t v = 0x920688u; esp -= 4; ST32(esp, v); }
  /* 84ef21 mov dword ptr [0x9206bc], ebx */ ST32((uint32_t)(0x9206bcu), ebx);
  /* 84ef27 mov dword ptr [0x9206c0], 0x11 */ ST32((uint32_t)(0x9206c0u), 0x11u);
  /* 84ef31 mov dword ptr [0x9206c4], edi */ ST32((uint32_t)(0x9206c4u), edi);
  /* 84ef37 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ef39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ef39 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ef3b push 0x8878ac */ { uint32_t v = 0x8878acu; esp -= 4; ST32(esp, v); }
  /* 84ef40 push 0x9206c8 */ { uint32_t v = 0x9206c8u; esp -= 4; ST32(esp, v); }
  /* 84ef45 mov dword ptr [0x9206fc], ebx */ ST32((uint32_t)(0x9206fcu), ebx);
  /* 84ef4b mov dword ptr [0x920700], 0x12 */ ST32((uint32_t)(0x920700u), 0x12u);
  /* 84ef55 mov dword ptr [0x920704], edi */ ST32((uint32_t)(0x920704u), edi);
  /* 84ef5b call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ef5du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ef5d push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ef5f push 0x88789c */ { uint32_t v = 0x88789cu; esp -= 4; ST32(esp, v); }
  /* 84ef64 push 0x920708 */ { uint32_t v = 0x920708u; esp -= 4; ST32(esp, v); }
  /* 84ef69 mov dword ptr [0x92073c], ebx */ ST32((uint32_t)(0x92073cu), ebx);
  /* 84ef6f mov dword ptr [0x920740], 0x13 */ ST32((uint32_t)(0x920740u), 0x13u);
  /* 84ef79 mov dword ptr [0x920744], edi */ ST32((uint32_t)(0x920744u), edi);
  /* 84ef7f call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84ef81u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84ef81 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84ef83 push 0x88788c */ { uint32_t v = 0x88788cu; esp -= 4; ST32(esp, v); }
  /* 84ef88 push 0x920748 */ { uint32_t v = 0x920748u; esp -= 4; ST32(esp, v); }
  /* 84ef8d mov dword ptr [0x92077c], ebx */ ST32((uint32_t)(0x92077cu), ebx);
  /* 84ef93 mov dword ptr [0x920780], 0x14 */ ST32((uint32_t)(0x920780u), 0x14u);
  /* 84ef9d mov dword ptr [0x920784], edi */ ST32((uint32_t)(0x920784u), edi);
  /* 84efa3 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84efa5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84efa5 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84efa7 push 0x887880 */ { uint32_t v = 0x887880u; esp -= 4; ST32(esp, v); }
  /* 84efac push 0x920788 */ { uint32_t v = 0x920788u; esp -= 4; ST32(esp, v); }
  /* 84efb1 mov dword ptr [0x9207bc], ebx */ ST32((uint32_t)(0x9207bcu), ebx);
  /* 84efb7 mov dword ptr [0x9207c0], 0x15 */ ST32((uint32_t)(0x9207c0u), 0x15u);
  /* 84efc1 mov dword ptr [0x9207c4], edi */ ST32((uint32_t)(0x9207c4u), edi);
  /* 84efc7 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84efc9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84efc9 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84efcb push 0x887870 */ { uint32_t v = 0x887870u; esp -= 4; ST32(esp, v); }
  /* 84efd0 push 0x9207c8 */ { uint32_t v = 0x9207c8u; esp -= 4; ST32(esp, v); }
  /* 84efd5 mov dword ptr [0x9207fc], ebx */ ST32((uint32_t)(0x9207fcu), ebx);
  /* 84efdb mov dword ptr [0x920800], edi */ ST32((uint32_t)(0x920800u), edi);
  /* 84efe1 mov dword ptr [0x920804], edi */ ST32((uint32_t)(0x920804u), edi);
  /* 84efe7 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84efe9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84efe9 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84efec push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84efee push 0x887860 */ { uint32_t v = 0x887860u; esp -= 4; ST32(esp, v); }
  /* 84eff3 push 0x920808 */ { uint32_t v = 0x920808u; esp -= 4; ST32(esp, v); }
  /* 84eff8 mov dword ptr [0x92083c], ebx */ ST32((uint32_t)(0x92083cu), ebx);
  /* 84effe mov dword ptr [0x920840], 1 */ ST32((uint32_t)(0x920840u), 0x1u);
  /* 84f008 mov dword ptr [0x920844], edi */ ST32((uint32_t)(0x920844u), edi);
  /* 84f00e call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f010 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f012 push 0x887850 */ { uint32_t v = 0x887850u; esp -= 4; ST32(esp, v); }
  /* 84f017 push 0x920848 */ { uint32_t v = 0x920848u; esp -= 4; ST32(esp, v); }
  /* 84f01c mov dword ptr [0x92087c], ebx */ ST32((uint32_t)(0x92087cu), ebx);
  /* 84f022 mov dword ptr [0x920880], 2 */ ST32((uint32_t)(0x920880u), 0x2u);
  /* 84f02c mov dword ptr [0x920884], edi */ ST32((uint32_t)(0x920884u), edi);
  /* 84f032 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f034u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f034 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f036 push 0x887840 */ { uint32_t v = 0x887840u; esp -= 4; ST32(esp, v); }
  /* 84f03b push 0x920888 */ { uint32_t v = 0x920888u; esp -= 4; ST32(esp, v); }
  /* 84f040 mov dword ptr [0x9208bc], ebx */ ST32((uint32_t)(0x9208bcu), ebx);
  /* 84f046 mov dword ptr [0x9208c0], ebx */ ST32((uint32_t)(0x9208c0u), ebx);
  /* 84f04c mov dword ptr [0x9208c4], edi */ ST32((uint32_t)(0x9208c4u), edi);
  /* 84f052 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f054u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f054 mov dword ptr [0x9208fc], ebx */ ST32((uint32_t)(0x9208fcu), ebx);
  /* 84f05a push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f05c push 0x887830 */ { uint32_t v = 0x887830u; esp -= 4; ST32(esp, v); }
  /* 84f061 push 0x9208c8 */ { uint32_t v = 0x9208c8u; esp -= 4; ST32(esp, v); }
  /* 84f066 mov dword ptr [0x920900], 4 */ ST32((uint32_t)(0x920900u), 0x4u);
  /* 84f070 mov dword ptr [0x920904], edi */ ST32((uint32_t)(0x920904u), edi);
  /* 84f076 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f078u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f078 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f07a push 0x887818 */ { uint32_t v = 0x887818u; esp -= 4; ST32(esp, v); }
  /* 84f07f push 0x920908 */ { uint32_t v = 0x920908u; esp -= 4; ST32(esp, v); }
  /* 84f084 mov dword ptr [0x92093c], ebx */ ST32((uint32_t)(0x92093cu), ebx);
  /* 84f08a mov dword ptr [0x920940], 5 */ ST32((uint32_t)(0x920940u), 0x5u);
  /* 84f094 mov dword ptr [0x920944], edi */ ST32((uint32_t)(0x920944u), edi);
  /* 84f09a call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f09cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f09c push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f09e push 0x887800 */ { uint32_t v = 0x887800u; esp -= 4; ST32(esp, v); }
  /* 84f0a3 push 0x920948 */ { uint32_t v = 0x920948u; esp -= 4; ST32(esp, v); }
  /* 84f0a8 mov dword ptr [0x92097c], ebx */ ST32((uint32_t)(0x92097cu), ebx);
  /* 84f0ae mov dword ptr [0x920980], 6 */ ST32((uint32_t)(0x920980u), 0x6u);
  /* 84f0b8 mov dword ptr [0x920984], edi */ ST32((uint32_t)(0x920984u), edi);
  /* 84f0be call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f0c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f0c0 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f0c3 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f0c5 push 0x8877ec */ { uint32_t v = 0x8877ecu; esp -= 4; ST32(esp, v); }
  /* 84f0ca push 0x920988 */ { uint32_t v = 0x920988u; esp -= 4; ST32(esp, v); }
  /* 84f0cf mov dword ptr [0x9209bc], ebx */ ST32((uint32_t)(0x9209bcu), ebx);
  /* 84f0d5 mov dword ptr [0x9209c0], 7 */ ST32((uint32_t)(0x9209c0u), 0x7u);
  /* 84f0df mov dword ptr [0x9209c4], edi */ ST32((uint32_t)(0x9209c4u), edi);
  /* 84f0e5 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f0e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f0e7 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f0e9 push 0x8877d4 */ { uint32_t v = 0x8877d4u; esp -= 4; ST32(esp, v); }
  /* 84f0ee push 0x9209c8 */ { uint32_t v = 0x9209c8u; esp -= 4; ST32(esp, v); }
  /* 84f0f3 mov dword ptr [0x9209fc], ebx */ ST32((uint32_t)(0x9209fcu), ebx);
  /* 84f0f9 mov dword ptr [0x920a00], 8 */ ST32((uint32_t)(0x920a00u), 0x8u);
  /* 84f103 mov dword ptr [0x920a04], edi */ ST32((uint32_t)(0x920a04u), edi);
  /* 84f109 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f10bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f10b push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f10d push 0x8877c0 */ { uint32_t v = 0x8877c0u; esp -= 4; ST32(esp, v); }
  /* 84f112 push 0x920a08 */ { uint32_t v = 0x920a08u; esp -= 4; ST32(esp, v); }
  /* 84f117 mov dword ptr [0x920a3c], ebx */ ST32((uint32_t)(0x920a3cu), ebx);
  /* 84f11d mov dword ptr [0x920a40], 9 */ ST32((uint32_t)(0x920a40u), 0x9u);
  /* 84f127 mov dword ptr [0x920a44], edi */ ST32((uint32_t)(0x920a44u), edi);
  /* 84f12d call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f12fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f12f push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f131 push 0x8877ac */ { uint32_t v = 0x8877acu; esp -= 4; ST32(esp, v); }
  /* 84f136 push 0x920a48 */ { uint32_t v = 0x920a48u; esp -= 4; ST32(esp, v); }
  /* 84f13b mov dword ptr [0x920a7c], ebx */ ST32((uint32_t)(0x920a7cu), ebx);
  /* 84f141 mov dword ptr [0x920a80], ebp */ ST32((uint32_t)(0x920a80u), ebp);
  /* 84f147 mov dword ptr [0x920a84], edi */ ST32((uint32_t)(0x920a84u), edi);
  /* 84f14d call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f14fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f14f push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f151 push 0x887798 */ { uint32_t v = 0x887798u; esp -= 4; ST32(esp, v); }
  /* 84f156 push 0x920a88 */ { uint32_t v = 0x920a88u; esp -= 4; ST32(esp, v); }
  /* 84f15b mov dword ptr [0x920abc], ebx */ ST32((uint32_t)(0x920abcu), ebx);
  /* 84f161 mov dword ptr [0x920ac0], 0xb */ ST32((uint32_t)(0x920ac0u), 0xbu);
  /* 84f16b mov dword ptr [0x920ac4], edi */ ST32((uint32_t)(0x920ac4u), edi);
  /* 84f171 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f173u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f173 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f175 push 0x887780 */ { uint32_t v = 0x887780u; esp -= 4; ST32(esp, v); }
  /* 84f17a push 0x920ac8 */ { uint32_t v = 0x920ac8u; esp -= 4; ST32(esp, v); }
  /* 84f17f mov dword ptr [0x920afc], ebx */ ST32((uint32_t)(0x920afcu), ebx);
  /* 84f185 mov dword ptr [0x920b00], 0xc */ ST32((uint32_t)(0x920b00u), 0xcu);
  /* 84f18f mov dword ptr [0x920b04], edi */ ST32((uint32_t)(0x920b04u), edi);
  /* 84f195 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f197u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f197 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f19a push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f19c push 0x887768 */ { uint32_t v = 0x887768u; esp -= 4; ST32(esp, v); }
  /* 84f1a1 push 0x920b08 */ { uint32_t v = 0x920b08u; esp -= 4; ST32(esp, v); }
  /* 84f1a6 mov dword ptr [0x920b3c], ebx */ ST32((uint32_t)(0x920b3cu), ebx);
  /* 84f1ac mov dword ptr [0x920b40], 0xd */ ST32((uint32_t)(0x920b40u), 0xdu);
  /* 84f1b6 mov dword ptr [0x920b44], edi */ ST32((uint32_t)(0x920b44u), edi);
  /* 84f1bc call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f1beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f1be push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f1c0 push 0x887754 */ { uint32_t v = 0x887754u; esp -= 4; ST32(esp, v); }
  /* 84f1c5 push 0x920b48 */ { uint32_t v = 0x920b48u; esp -= 4; ST32(esp, v); }
  /* 84f1ca mov dword ptr [0x920b7c], ebx */ ST32((uint32_t)(0x920b7cu), ebx);
  /* 84f1d0 mov dword ptr [0x920b80], 0xe */ ST32((uint32_t)(0x920b80u), 0xeu);
  /* 84f1da mov dword ptr [0x920b84], edi */ ST32((uint32_t)(0x920b84u), edi);
  /* 84f1e0 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f1e2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f1e2 mov dword ptr [0x920bbc], ebx */ ST32((uint32_t)(0x920bbcu), ebx);
  /* 84f1e8 mov dword ptr [0x920bc0], 0xf */ ST32((uint32_t)(0x920bc0u), 0xfu);
  /* 84f1f2 mov dword ptr [0x920bc4], edi */ ST32((uint32_t)(0x920bc4u), edi);
  /* 84f1f8 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f1fa push 0x887740 */ { uint32_t v = 0x887740u; esp -= 4; ST32(esp, v); }
  /* 84f1ff push 0x920b88 */ { uint32_t v = 0x920b88u; esp -= 4; ST32(esp, v); }
  /* 84f204 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f206u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f206 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f208 push 0x88772c */ { uint32_t v = 0x88772cu; esp -= 4; ST32(esp, v); }
  /* 84f20d push 0x920bc8 */ { uint32_t v = 0x920bc8u; esp -= 4; ST32(esp, v); }
  /* 84f212 mov dword ptr [0x920bfc], ebx */ ST32((uint32_t)(0x920bfcu), ebx);
  /* 84f218 mov dword ptr [0x920c00], 0x10 */ ST32((uint32_t)(0x920c00u), 0x10u);
  /* 84f222 mov dword ptr [0x920c04], edi */ ST32((uint32_t)(0x920c04u), edi);
  /* 84f228 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f22au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f22a push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f22c push 0x887718 */ { uint32_t v = 0x887718u; esp -= 4; ST32(esp, v); }
  /* 84f231 push 0x920c08 */ { uint32_t v = 0x920c08u; esp -= 4; ST32(esp, v); }
  /* 84f236 mov dword ptr [0x920c3c], ebx */ ST32((uint32_t)(0x920c3cu), ebx);
  /* 84f23c mov dword ptr [0x920c40], 0x11 */ ST32((uint32_t)(0x920c40u), 0x11u);
  /* 84f246 mov dword ptr [0x920c44], edi */ ST32((uint32_t)(0x920c44u), edi);
  /* 84f24c call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f24eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f24e push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f250 push 0x887704 */ { uint32_t v = 0x887704u; esp -= 4; ST32(esp, v); }
  /* 84f255 push 0x920c48 */ { uint32_t v = 0x920c48u; esp -= 4; ST32(esp, v); }
  /* 84f25a mov dword ptr [0x920c7c], ebx */ ST32((uint32_t)(0x920c7cu), ebx);
  /* 84f260 mov dword ptr [0x920c80], 0x12 */ ST32((uint32_t)(0x920c80u), 0x12u);
  /* 84f26a mov dword ptr [0x920c84], edi */ ST32((uint32_t)(0x920c84u), edi);
  /* 84f270 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f272u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f272 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f275 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f277 push 0x8876f8 */ { uint32_t v = 0x8876f8u; esp -= 4; ST32(esp, v); }
  /* 84f27c push 0x920c88 */ { uint32_t v = 0x920c88u; esp -= 4; ST32(esp, v); }
  /* 84f281 mov dword ptr [0x920cbc], ebx */ ST32((uint32_t)(0x920cbcu), ebx);
  /* 84f287 mov dword ptr [0x920cc0], edi */ ST32((uint32_t)(0x920cc0u), edi);
  /* 84f28d mov dword ptr [0x920cc4], edi */ ST32((uint32_t)(0x920cc4u), edi);
  /* 84f293 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f295u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f295 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f297 push 0x8876ec */ { uint32_t v = 0x8876ecu; esp -= 4; ST32(esp, v); }
  /* 84f29c push 0x920cc8 */ { uint32_t v = 0x920cc8u; esp -= 4; ST32(esp, v); }
  /* 84f2a1 mov dword ptr [0x920cfc], ebx */ ST32((uint32_t)(0x920cfcu), ebx);
  /* 84f2a7 mov dword ptr [0x920d00], 1 */ ST32((uint32_t)(0x920d00u), 0x1u);
  /* 84f2b1 mov dword ptr [0x920d04], edi */ ST32((uint32_t)(0x920d04u), edi);
  /* 84f2b7 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f2b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f2b9 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f2bb push 0x8876e0 */ { uint32_t v = 0x8876e0u; esp -= 4; ST32(esp, v); }
  /* 84f2c0 push 0x920d08 */ { uint32_t v = 0x920d08u; esp -= 4; ST32(esp, v); }
  /* 84f2c5 mov dword ptr [0x920d3c], ebx */ ST32((uint32_t)(0x920d3cu), ebx);
  /* 84f2cb mov dword ptr [0x920d40], 2 */ ST32((uint32_t)(0x920d40u), 0x2u);
  /* 84f2d5 mov dword ptr [0x920d44], edi */ ST32((uint32_t)(0x920d44u), edi);
  /* 84f2db call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f2ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f2dd push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f2df push 0x8876d4 */ { uint32_t v = 0x8876d4u; esp -= 4; ST32(esp, v); }
  /* 84f2e4 push 0x920d48 */ { uint32_t v = 0x920d48u; esp -= 4; ST32(esp, v); }
  /* 84f2e9 mov dword ptr [0x920d7c], ebx */ ST32((uint32_t)(0x920d7cu), ebx);
  /* 84f2ef mov dword ptr [0x920d80], ebx */ ST32((uint32_t)(0x920d80u), ebx);
  /* 84f2f5 mov dword ptr [0x920d84], edi */ ST32((uint32_t)(0x920d84u), edi);
  /* 84f2fb call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f2fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f2fd push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f2ff push 0x8876c8 */ { uint32_t v = 0x8876c8u; esp -= 4; ST32(esp, v); }
  /* 84f304 push 0x920d88 */ { uint32_t v = 0x920d88u; esp -= 4; ST32(esp, v); }
  /* 84f309 mov dword ptr [0x920dbc], ebx */ ST32((uint32_t)(0x920dbcu), ebx);
  /* 84f30f mov dword ptr [0x920dc0], 4 */ ST32((uint32_t)(0x920dc0u), 0x4u);
  /* 84f319 mov dword ptr [0x920dc4], edi */ ST32((uint32_t)(0x920dc4u), edi);
  /* 84f31f call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f321u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f321 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f323 push 0x8876bc */ { uint32_t v = 0x8876bcu; esp -= 4; ST32(esp, v); }
  /* 84f328 push 0x920dc8 */ { uint32_t v = 0x920dc8u; esp -= 4; ST32(esp, v); }
  /* 84f32d mov dword ptr [0x920dfc], ebx */ ST32((uint32_t)(0x920dfcu), ebx);
  /* 84f333 mov dword ptr [0x920e00], 5 */ ST32((uint32_t)(0x920e00u), 0x5u);
  /* 84f33d mov dword ptr [0x920e04], edi */ ST32((uint32_t)(0x920e04u), edi);
  /* 84f343 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f345u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f345 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f348 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f34a push 0x8876a8 */ { uint32_t v = 0x8876a8u; esp -= 4; ST32(esp, v); }
  /* 84f34f push 0x920e08 */ { uint32_t v = 0x920e08u; esp -= 4; ST32(esp, v); }
  /* 84f354 mov dword ptr [0x920e3c], 4 */ ST32((uint32_t)(0x920e3cu), 0x4u);
  /* 84f35e mov dword ptr [0x920e40], 1 */ ST32((uint32_t)(0x920e40u), 0x1u);
  /* 84f368 mov dword ptr [0x920e44], edi */ ST32((uint32_t)(0x920e44u), edi);
  /* 84f36e call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f370 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f372 mov dword ptr [0x920e7c], 4 */ ST32((uint32_t)(0x920e7cu), 0x4u);
  /* 84f37c mov dword ptr [0x920e80], 2 */ ST32((uint32_t)(0x920e80u), 0x2u);
  /* 84f386 mov dword ptr [0x920e84], edi */ ST32((uint32_t)(0x920e84u), edi);
  /* 84f38c push 0x887698 */ { uint32_t v = 0x887698u; esp -= 4; ST32(esp, v); }
  /* 84f391 push 0x920e48 */ { uint32_t v = 0x920e48u; esp -= 4; ST32(esp, v); }
  /* 84f396 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f398u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f398 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f39a push 0x887684 */ { uint32_t v = 0x887684u; esp -= 4; ST32(esp, v); }
  /* 84f39f push 0x920e88 */ { uint32_t v = 0x920e88u; esp -= 4; ST32(esp, v); }
  /* 84f3a4 mov dword ptr [0x920ebc], 4 */ ST32((uint32_t)(0x920ebcu), 0x4u);
  /* 84f3ae mov dword ptr [0x920ec0], ebx */ ST32((uint32_t)(0x920ec0u), ebx);
  /* 84f3b4 mov dword ptr [0x920ec4], edi */ ST32((uint32_t)(0x920ec4u), edi);
  /* 84f3ba call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f3bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f3bc push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f3be mov eax, 4 */ eax = 0x4u;
  /* 84f3c3 push 0x887670 */ { uint32_t v = 0x887670u; esp -= 4; ST32(esp, v); }
  /* 84f3c8 push 0x920ec8 */ { uint32_t v = 0x920ec8u; esp -= 4; ST32(esp, v); }
  /* 84f3cd mov dword ptr [0x920efc], eax */ ST32((uint32_t)(0x920efcu), eax);
  /* 84f3d2 mov dword ptr [0x920f00], eax */ ST32((uint32_t)(0x920f00u), eax);
  /* 84f3d7 mov dword ptr [0x920f04], edi */ ST32((uint32_t)(0x920f04u), edi);
  /* 84f3dd call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f3dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f3df push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f3e1 push 0x887660 */ { uint32_t v = 0x887660u; esp -= 4; ST32(esp, v); }
  /* 84f3e6 push 0x920f08 */ { uint32_t v = 0x920f08u; esp -= 4; ST32(esp, v); }
  /* 84f3eb mov dword ptr [0x920f3c], 4 */ ST32((uint32_t)(0x920f3cu), 0x4u);
  /* 84f3f5 mov dword ptr [0x920f40], 5 */ ST32((uint32_t)(0x920f40u), 0x5u);
  /* 84f3ff mov dword ptr [0x920f44], 0xb */ ST32((uint32_t)(0x920f44u), 0xbu);
  /* 84f409 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f40bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f40b push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f40d push 0x887654 */ { uint32_t v = 0x887654u; esp -= 4; ST32(esp, v); }
  /* 84f412 push 0x920f48 */ { uint32_t v = 0x920f48u; esp -= 4; ST32(esp, v); }
  /* 84f417 mov dword ptr [0x920f7c], 5 */ ST32((uint32_t)(0x920f7cu), 0x5u);
  /* 84f421 mov dword ptr [0x920f80], 1 */ ST32((uint32_t)(0x920f80u), 0x1u);
  /* 84f42b mov dword ptr [0x920f84], edi */ ST32((uint32_t)(0x920f84u), edi);
  /* 84f431 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f433u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f433 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f436 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f438 push 0x88764c */ { uint32_t v = 0x88764cu; esp -= 4; ST32(esp, v); }
  /* 84f43d push 0x920f88 */ { uint32_t v = 0x920f88u; esp -= 4; ST32(esp, v); }
  /* 84f442 mov dword ptr [0x920fbc], 6 */ ST32((uint32_t)(0x920fbcu), 0x6u);
  /* 84f44c mov dword ptr [0x920fc0], 1 */ ST32((uint32_t)(0x920fc0u), 0x1u);
  /* 84f456 mov dword ptr [0x920fc4], edi */ ST32((uint32_t)(0x920fc4u), edi);
  /* 84f45c call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f45eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f45e push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f460 push 0x887644 */ { uint32_t v = 0x887644u; esp -= 4; ST32(esp, v); }
  /* 84f465 push 0x920fc8 */ { uint32_t v = 0x920fc8u; esp -= 4; ST32(esp, v); }
  /* 84f46a mov dword ptr [0x920ffc], 6 */ ST32((uint32_t)(0x920ffcu), 0x6u);
  /* 84f474 mov dword ptr [0x921000], 2 */ ST32((uint32_t)(0x921000u), 0x2u);
  /* 84f47e mov dword ptr [0x921004], edi */ ST32((uint32_t)(0x921004u), edi);
  /* 84f484 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f486u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f486 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f488 push 0x887638 */ { uint32_t v = 0x887638u; esp -= 4; ST32(esp, v); }
  /* 84f48d push 0x921008 */ { uint32_t v = 0x921008u; esp -= 4; ST32(esp, v); }
  /* 84f492 mov dword ptr [0x92103c], 6 */ ST32((uint32_t)(0x92103cu), 0x6u);
  /* 84f49c mov dword ptr [0x921040], ebx */ ST32((uint32_t)(0x921040u), ebx);
  /* 84f4a2 mov dword ptr [0x921044], edi */ ST32((uint32_t)(0x921044u), edi);
  /* 84f4a8 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f4aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f4aa push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f4ac push 0x872d50 */ { uint32_t v = 0x872d50u; esp -= 4; ST32(esp, v); }
  /* 84f4b1 push 0x921048 */ { uint32_t v = 0x921048u; esp -= 4; ST32(esp, v); }
  /* 84f4b6 mov dword ptr [0x92107c], 6 */ ST32((uint32_t)(0x92107cu), 0x6u);
  /* 84f4c0 mov dword ptr [0x921080], 4 */ ST32((uint32_t)(0x921080u), 0x4u);
  /* 84f4ca mov dword ptr [0x921084], edi */ ST32((uint32_t)(0x921084u), edi);
  /* 84f4d0 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f4d2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f4d2 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f4d4 push 0x887630 */ { uint32_t v = 0x887630u; esp -= 4; ST32(esp, v); }
  /* 84f4d9 push 0x921088 */ { uint32_t v = 0x921088u; esp -= 4; ST32(esp, v); }
  /* 84f4de mov dword ptr [0x9210bc], 6 */ ST32((uint32_t)(0x9210bcu), 0x6u);
  /* 84f4e8 mov dword ptr [0x9210c0], 5 */ ST32((uint32_t)(0x9210c0u), 0x5u);
  /* 84f4f2 mov dword ptr [0x9210c4], edi */ ST32((uint32_t)(0x9210c4u), edi);
  /* 84f4f8 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f4fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f4fa push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f4fc push 0x887628 */ { uint32_t v = 0x887628u; esp -= 4; ST32(esp, v); }
  /* 84f501 push 0x9210c8 */ { uint32_t v = 0x9210c8u; esp -= 4; ST32(esp, v); }
  /* 84f506 mov dword ptr [0x9210fc], 7 */ ST32((uint32_t)(0x9210fcu), 0x7u);
  /* 84f510 mov dword ptr [0x921100], edi */ ST32((uint32_t)(0x921100u), edi);
  /* 84f516 mov dword ptr [0x921104], edi */ ST32((uint32_t)(0x921104u), edi);
  /* 84f51c call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f51eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f51e add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f521 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f523 push 0x88761c */ { uint32_t v = 0x88761cu; esp -= 4; ST32(esp, v); }
  /* 84f528 mov dword ptr [0x92113c], 7 */ ST32((uint32_t)(0x92113cu), 0x7u);
  /* 84f532 mov dword ptr [0x921140], 1 */ ST32((uint32_t)(0x921140u), 0x1u);
  /* 84f53c mov dword ptr [0x921144], edi */ ST32((uint32_t)(0x921144u), edi);
  /* 84f542 push 0x921108 */ { uint32_t v = 0x921108u; esp -= 4; ST32(esp, v); }
  /* 84f547 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f549u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f549 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f54b push 0x887610 */ { uint32_t v = 0x887610u; esp -= 4; ST32(esp, v); }
  /* 84f550 push 0x921148 */ { uint32_t v = 0x921148u; esp -= 4; ST32(esp, v); }
  /* 84f555 mov dword ptr [0x92117c], 7 */ ST32((uint32_t)(0x92117cu), 0x7u);
  /* 84f55f mov dword ptr [0x921180], 2 */ ST32((uint32_t)(0x921180u), 0x2u);
  /* 84f569 mov dword ptr [0x921184], edi */ ST32((uint32_t)(0x921184u), edi);
  /* 84f56f call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f571u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f571 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f573 push 0x887608 */ { uint32_t v = 0x887608u; esp -= 4; ST32(esp, v); }
  /* 84f578 push 0x921188 */ { uint32_t v = 0x921188u; esp -= 4; ST32(esp, v); }
  /* 84f57d mov dword ptr [0x9211bc], 8 */ ST32((uint32_t)(0x9211bcu), 0x8u);
  /* 84f587 mov dword ptr [0x9211c0], edi */ ST32((uint32_t)(0x9211c0u), edi);
  /* 84f58d mov dword ptr [0x9211c4], edi */ ST32((uint32_t)(0x9211c4u), edi);
  /* 84f593 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f595u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f595 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f597 push 0x887600 */ { uint32_t v = 0x887600u; esp -= 4; ST32(esp, v); }
  /* 84f59c push 0x9211c8 */ { uint32_t v = 0x9211c8u; esp -= 4; ST32(esp, v); }
  /* 84f5a1 mov dword ptr [0x9211fc], 8 */ ST32((uint32_t)(0x9211fcu), 0x8u);
  /* 84f5ab mov dword ptr [0x921200], 1 */ ST32((uint32_t)(0x921200u), 0x1u);
  /* 84f5b5 mov dword ptr [0x921204], edi */ ST32((uint32_t)(0x921204u), edi);
  /* 84f5bb call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f5bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f5bd push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f5bf push 0x8875f8 */ { uint32_t v = 0x8875f8u; esp -= 4; ST32(esp, v); }
  /* 84f5c4 push 0x921208 */ { uint32_t v = 0x921208u; esp -= 4; ST32(esp, v); }
  /* 84f5c9 mov dword ptr [0x92123c], 8 */ ST32((uint32_t)(0x92123cu), 0x8u);
  /* 84f5d3 mov dword ptr [0x921240], 2 */ ST32((uint32_t)(0x921240u), 0x2u);
  /* 84f5dd mov dword ptr [0x921244], edi */ ST32((uint32_t)(0x921244u), edi);
  /* 84f5e3 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f5e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f5e5 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f5e7 push 0x8875f0 */ { uint32_t v = 0x8875f0u; esp -= 4; ST32(esp, v); }
  /* 84f5ec push 0x921248 */ { uint32_t v = 0x921248u; esp -= 4; ST32(esp, v); }
  /* 84f5f1 mov dword ptr [0x92127c], 8 */ ST32((uint32_t)(0x92127cu), 0x8u);
  /* 84f5fb mov dword ptr [0x921280], ebx */ ST32((uint32_t)(0x921280u), ebx);
  /* 84f601 mov dword ptr [0x921284], edi */ ST32((uint32_t)(0x921284u), edi);
  /* 84f607 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f609u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f609 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f60c push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f60e push 0x8875e8 */ { uint32_t v = 0x8875e8u; esp -= 4; ST32(esp, v); }
  /* 84f613 mov ebx, 8 */ ebx = 0x8u;
  /* 84f618 push 0x921288 */ { uint32_t v = 0x921288u; esp -= 4; ST32(esp, v); }
  /* 84f61d mov dword ptr [0x9212bc], ebx */ ST32((uint32_t)(0x9212bcu), ebx);
  /* 84f623 mov dword ptr [0x9212c0], 4 */ ST32((uint32_t)(0x9212c0u), 0x4u);
  /* 84f62d mov dword ptr [0x9212c4], edi */ ST32((uint32_t)(0x9212c4u), edi);
  /* 84f633 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f635u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f635 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f637 push 0x8875e0 */ { uint32_t v = 0x8875e0u; esp -= 4; ST32(esp, v); }
  /* 84f63c push 0x9212c8 */ { uint32_t v = 0x9212c8u; esp -= 4; ST32(esp, v); }
  /* 84f641 mov dword ptr [0x9212fc], ebx */ ST32((uint32_t)(0x9212fcu), ebx);
  /* 84f647 mov dword ptr [0x921300], 5 */ ST32((uint32_t)(0x921300u), 0x5u);
  /* 84f651 mov dword ptr [0x921304], edi */ ST32((uint32_t)(0x921304u), edi);
  /* 84f657 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f659u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f659 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f65b push 0x8875d8 */ { uint32_t v = 0x8875d8u; esp -= 4; ST32(esp, v); }
  /* 84f660 push 0x921308 */ { uint32_t v = 0x921308u; esp -= 4; ST32(esp, v); }
  /* 84f665 mov dword ptr [0x92133c], ebx */ ST32((uint32_t)(0x92133cu), ebx);
  /* 84f66b mov dword ptr [0x921340], 6 */ ST32((uint32_t)(0x921340u), 0x6u);
  /* 84f675 mov dword ptr [0x921344], edi */ ST32((uint32_t)(0x921344u), edi);
  /* 84f67b call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f67du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f67d push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f67f push 0x871ddc */ { uint32_t v = 0x871ddcu; esp -= 4; ST32(esp, v); }
  /* 84f684 push 0x921348 */ { uint32_t v = 0x921348u; esp -= 4; ST32(esp, v); }
  /* 84f689 mov dword ptr [0x92137c], ebx */ ST32((uint32_t)(0x92137cu), ebx);
  /* 84f68f mov dword ptr [0x921380], 7 */ ST32((uint32_t)(0x921380u), 0x7u);
  /* 84f699 mov dword ptr [0x921384], edi */ ST32((uint32_t)(0x921384u), edi);
  /* 84f69f call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f6a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f6a1 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f6a3 push 0x8875d4 */ { uint32_t v = 0x8875d4u; esp -= 4; ST32(esp, v); }
  /* 84f6a8 push 0x921388 */ { uint32_t v = 0x921388u; esp -= 4; ST32(esp, v); }
  /* 84f6ad mov dword ptr [0x9213bc], ebx */ ST32((uint32_t)(0x9213bcu), ebx);
  /* 84f6b3 mov dword ptr [0x9213c0], ebx */ ST32((uint32_t)(0x9213c0u), ebx);
  /* 84f6b9 mov dword ptr [0x9213c4], edi */ ST32((uint32_t)(0x9213c4u), edi);
  /* 84f6bf call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f6c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f6c1 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f6c3 push 0x8875cc */ { uint32_t v = 0x8875ccu; esp -= 4; ST32(esp, v); }
  /* 84f6c8 push 0x9213c8 */ { uint32_t v = 0x9213c8u; esp -= 4; ST32(esp, v); }
  /* 84f6cd mov dword ptr [0x9213fc], ebx */ ST32((uint32_t)(0x9213fcu), ebx);
  /* 84f6d3 mov dword ptr [0x921400], 9 */ ST32((uint32_t)(0x921400u), 0x9u);
  /* 84f6dd mov dword ptr [0x921404], ebp */ ST32((uint32_t)(0x921404u), ebp);
  /* 84f6e3 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f6e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f6e5 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f6e8 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f6ea push 0x8875bc */ { uint32_t v = 0x8875bcu; esp -= 4; ST32(esp, v); }
  /* 84f6ef push 0x921408 */ { uint32_t v = 0x921408u; esp -= 4; ST32(esp, v); }
  /* 84f6f4 mov dword ptr [0x92143c], ebx */ ST32((uint32_t)(0x92143cu), ebx);
  /* 84f6fa mov dword ptr [0x921440], ebp */ ST32((uint32_t)(0x921440u), ebp);
  /* 84f700 mov dword ptr [0x921444], edi */ ST32((uint32_t)(0x921444u), edi);
  /* 84f706 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f708u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f708 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f70a mov dword ptr [0x92147c], ebx */ ST32((uint32_t)(0x92147cu), ebx);
  /* 84f710 push 0x8875b0 */ { uint32_t v = 0x8875b0u; esp -= 4; ST32(esp, v); }
  /* 84f715 mov ebx, 0xb */ ebx = 0xbu;
  /* 84f71a push 0x921448 */ { uint32_t v = 0x921448u; esp -= 4; ST32(esp, v); }
  /* 84f71f mov dword ptr [0x921480], ebx */ ST32((uint32_t)(0x921480u), ebx);
  /* 84f725 mov dword ptr [0x921484], edi */ ST32((uint32_t)(0x921484u), edi);
  /* 84f72b call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f72du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f72d push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f72f push 0x8875a0 */ { uint32_t v = 0x8875a0u; esp -= 4; ST32(esp, v); }
  /* 84f734 push 0x921488 */ { uint32_t v = 0x921488u; esp -= 4; ST32(esp, v); }
  /* 84f739 mov dword ptr [0x9214bc], ebp */ ST32((uint32_t)(0x9214bcu), ebp);
  /* 84f73f mov dword ptr [0x9214c0], 1 */ ST32((uint32_t)(0x9214c0u), 0x1u);
  /* 84f749 mov dword ptr [0x9214c4], ebp */ ST32((uint32_t)(0x9214c4u), ebp);
  /* 84f74f call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f751u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f751 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f753 push 0x887590 */ { uint32_t v = 0x887590u; esp -= 4; ST32(esp, v); }
  /* 84f758 push 0x9214c8 */ { uint32_t v = 0x9214c8u; esp -= 4; ST32(esp, v); }
  /* 84f75d mov dword ptr [0x9214fc], ebp */ ST32((uint32_t)(0x9214fcu), ebp);
  /* 84f763 mov dword ptr [0x921500], 2 */ ST32((uint32_t)(0x921500u), 0x2u);
  /* 84f76d mov dword ptr [0x921504], ebp */ ST32((uint32_t)(0x921504u), ebp);
  /* 84f773 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f775u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f775 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f777 push 0x88757c */ { uint32_t v = 0x88757cu; esp -= 4; ST32(esp, v); }
  /* 84f77c push 0x921508 */ { uint32_t v = 0x921508u; esp -= 4; ST32(esp, v); }
  /* 84f781 mov dword ptr [0x92153c], ebp */ ST32((uint32_t)(0x92153cu), ebp);
  /* 84f787 mov dword ptr [0x921540], 4 */ ST32((uint32_t)(0x921540u), 0x4u);
  /* 84f791 mov dword ptr [0x921544], ebp */ ST32((uint32_t)(0x921544u), ebp);
  /* 84f797 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f799u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f799 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f79b push 0x887568 */ { uint32_t v = 0x887568u; esp -= 4; ST32(esp, v); }
  /* 84f7a0 push 0x921548 */ { uint32_t v = 0x921548u; esp -= 4; ST32(esp, v); }
  /* 84f7a5 mov dword ptr [0x92157c], ebp */ ST32((uint32_t)(0x92157cu), ebp);
  /* 84f7ab mov dword ptr [0x921580], 8 */ ST32((uint32_t)(0x921580u), 0x8u);
  /* 84f7b5 mov dword ptr [0x921584], ebp */ ST32((uint32_t)(0x921584u), ebp);
  /* 84f7bb call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f7bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f7bd add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f7c0 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f7c2 push 0x887554 */ { uint32_t v = 0x887554u; esp -= 4; ST32(esp, v); }
  /* 84f7c7 push 0x921588 */ { uint32_t v = 0x921588u; esp -= 4; ST32(esp, v); }
  /* 84f7cc mov dword ptr [0x9215bc], ebp */ ST32((uint32_t)(0x9215bcu), ebp);
  /* 84f7d2 mov dword ptr [0x9215c0], 0x10 */ ST32((uint32_t)(0x9215c0u), 0x10u);
  /* 84f7dc mov dword ptr [0x9215c4], ebp */ ST32((uint32_t)(0x9215c4u), ebp);
  /* 84f7e2 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f7e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f7e4 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f7e6 push 0x887540 */ { uint32_t v = 0x887540u; esp -= 4; ST32(esp, v); }
  /* 84f7eb push 0x9215c8 */ { uint32_t v = 0x9215c8u; esp -= 4; ST32(esp, v); }
  /* 84f7f0 mov dword ptr [0x9215fc], ebp */ ST32((uint32_t)(0x9215fcu), ebp);
  /* 84f7f6 mov dword ptr [0x921600], 0x20 */ ST32((uint32_t)(0x921600u), 0x20u);
  /* 84f800 mov dword ptr [0x921604], ebp */ ST32((uint32_t)(0x921604u), ebp);
  /* 84f806 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f808u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f808 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f80a push 0x88752c */ { uint32_t v = 0x88752cu; esp -= 4; ST32(esp, v); }
  /* 84f80f push 0x921608 */ { uint32_t v = 0x921608u; esp -= 4; ST32(esp, v); }
  /* 84f814 mov dword ptr [0x92163c], ebp */ ST32((uint32_t)(0x92163cu), ebp);
  /* 84f81a mov dword ptr [0x921640], 0x20000000 */ ST32((uint32_t)(0x921640u), 0x20000000u);
  /* 84f824 mov dword ptr [0x921644], ebp */ ST32((uint32_t)(0x921644u), ebp);
  /* 84f82a call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f82cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f82c push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f82e push 0x88751c */ { uint32_t v = 0x88751cu; esp -= 4; ST32(esp, v); }
  /* 84f833 push 0x921648 */ { uint32_t v = 0x921648u; esp -= 4; ST32(esp, v); }
  /* 84f838 mov dword ptr [0x92167c], ebp */ ST32((uint32_t)(0x92167cu), ebp);
  /* 84f83e mov dword ptr [0x921680], 0x40 */ ST32((uint32_t)(0x921680u), 0x40u);
  /* 84f848 mov dword ptr [0x921684], ebp */ ST32((uint32_t)(0x921684u), ebp);
  /* 84f84e call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f850 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f852 push 0x887508 */ { uint32_t v = 0x887508u; esp -= 4; ST32(esp, v); }
  /* 84f857 push 0x921688 */ { uint32_t v = 0x921688u; esp -= 4; ST32(esp, v); }
  /* 84f85c mov dword ptr [0x9216bc], ebp */ ST32((uint32_t)(0x9216bcu), ebp);
  /* 84f862 mov dword ptr [0x9216c0], 0x100000 */ ST32((uint32_t)(0x9216c0u), 0x100000u);
  /* 84f86c mov dword ptr [0x9216c4], ebp */ ST32((uint32_t)(0x9216c4u), ebp);
  /* 84f872 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f874u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f874 mov dword ptr [0x9216fc], ebp */ ST32((uint32_t)(0x9216fcu), ebp);
  /* 84f87a mov dword ptr [0x921700], edi */ ST32((uint32_t)(0x921700u), edi);
  /* 84f880 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f882 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 84f887 push 0x9216c8 */ { uint32_t v = 0x9216c8u; esp -= 4; ST32(esp, v); }
  /* 84f88c mov dword ptr [0x921704], edi */ ST32((uint32_t)(0x921704u), edi);
  /* 84f892 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f894u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f894 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f897 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f899 push 0x8874fc */ { uint32_t v = 0x8874fcu; esp -= 4; ST32(esp, v); }
  /* 84f89e push 0x921708 */ { uint32_t v = 0x921708u; esp -= 4; ST32(esp, v); }
  /* 84f8a3 mov dword ptr [0x92173c], ebx */ ST32((uint32_t)(0x92173cu), ebx);
  /* 84f8a9 mov dword ptr [0x921740], edi */ ST32((uint32_t)(0x921740u), edi);
  /* 84f8af mov dword ptr [0x921744], edi */ ST32((uint32_t)(0x921744u), edi);
  /* 84f8b5 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f8b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f8b7 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f8b9 push 0x8874f0 */ { uint32_t v = 0x8874f0u; esp -= 4; ST32(esp, v); }
  /* 84f8be push 0x921748 */ { uint32_t v = 0x921748u; esp -= 4; ST32(esp, v); }
  /* 84f8c3 mov dword ptr [0x92177c], ebx */ ST32((uint32_t)(0x92177cu), ebx);
  /* 84f8c9 mov dword ptr [0x921780], 1 */ ST32((uint32_t)(0x921780u), 0x1u);
  /* 84f8d3 mov dword ptr [0x921784], edi */ ST32((uint32_t)(0x921784u), edi);
  /* 84f8d9 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f8dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f8db push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f8dd push 0x8874dc */ { uint32_t v = 0x8874dcu; esp -= 4; ST32(esp, v); }
  /* 84f8e2 push 0x921788 */ { uint32_t v = 0x921788u; esp -= 4; ST32(esp, v); }
  /* 84f8e7 mov dword ptr [0x9217bc], ebx */ ST32((uint32_t)(0x9217bcu), ebx);
  /* 84f8ed mov dword ptr [0x9217c0], 2 */ ST32((uint32_t)(0x9217c0u), 0x2u);
  /* 84f8f7 mov dword ptr [0x9217c4], edi */ ST32((uint32_t)(0x9217c4u), edi);
  /* 84f8fd call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f8ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f8ff mov eax, dword ptr [0x95b9f8] */ eax = LD32((uint32_t)(0x95b9f8u));
  /* 84f904 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f906 push 0x8874cc */ { uint32_t v = 0x8874ccu; esp -= 4; ST32(esp, v); }
  /* 84f90b push 0x9217c8 */ { uint32_t v = 0x9217c8u; esp -= 4; ST32(esp, v); }
  /* 84f910 mov dword ptr [0x9217fc], ebx */ ST32((uint32_t)(0x9217fcu), ebx);
  /* 84f916 mov dword ptr [0x921800], eax */ ST32((uint32_t)(0x921800u), eax);
  /* 84f91b mov dword ptr [0x921804], edi */ ST32((uint32_t)(0x921804u), edi);
  /* 84f921 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f923u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f923 mov ecx, dword ptr [0x95b7e0] */ ecx = LD32((uint32_t)(0x95b7e0u));
  /* 84f929 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f92b push 0x8874b0 */ { uint32_t v = 0x8874b0u; esp -= 4; ST32(esp, v); }
  /* 84f930 push 0x921808 */ { uint32_t v = 0x921808u; esp -= 4; ST32(esp, v); }
  /* 84f935 mov dword ptr [0x92183c], ebx */ ST32((uint32_t)(0x92183cu), ebx);
  /* 84f93b mov dword ptr [0x921840], ecx */ ST32((uint32_t)(0x921840u), ecx);
  /* 84f941 mov dword ptr [0x921844], edi */ ST32((uint32_t)(0x921844u), edi);
  /* 84f947 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f949u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f949 mov edx, dword ptr [0x95ba2c] */ edx = LD32((uint32_t)(0x95ba2cu));
  /* 84f94f push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f951 push 0x88749c */ { uint32_t v = 0x88749cu; esp -= 4; ST32(esp, v); }
  /* 84f956 push 0x921848 */ { uint32_t v = 0x921848u; esp -= 4; ST32(esp, v); }
  /* 84f95b mov dword ptr [0x92187c], ebx */ ST32((uint32_t)(0x92187cu), ebx);
  /* 84f961 mov dword ptr [0x921880], edx */ ST32((uint32_t)(0x921880u), edx);
  /* 84f967 mov dword ptr [0x921884], edi */ ST32((uint32_t)(0x921884u), edi);
  /* 84f96d call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f96fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f96f mov eax, dword ptr [0x95af38] */ eax = LD32((uint32_t)(0x95af38u));
  /* 84f974 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84f977 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f979 push 0x887488 */ { uint32_t v = 0x887488u; esp -= 4; ST32(esp, v); }
  /* 84f97e push 0x921888 */ { uint32_t v = 0x921888u; esp -= 4; ST32(esp, v); }
  /* 84f983 mov dword ptr [0x9218bc], ebx */ ST32((uint32_t)(0x9218bcu), ebx);
  /* 84f989 mov dword ptr [0x9218c0], eax */ ST32((uint32_t)(0x9218c0u), eax);
  /* 84f98e mov dword ptr [0x9218c4], edi */ ST32((uint32_t)(0x9218c4u), edi);
  /* 84f994 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f996u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f996 mov ecx, dword ptr [0x95b780] */ ecx = LD32((uint32_t)(0x95b780u));
  /* 84f99c push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f99e push 0x887470 */ { uint32_t v = 0x887470u; esp -= 4; ST32(esp, v); }
  /* 84f9a3 push 0x9218c8 */ { uint32_t v = 0x9218c8u; esp -= 4; ST32(esp, v); }
  /* 84f9a8 mov dword ptr [0x9218fc], ebx */ ST32((uint32_t)(0x9218fcu), ebx);
  /* 84f9ae mov dword ptr [0x921900], ecx */ ST32((uint32_t)(0x921900u), ecx);
  /* 84f9b4 mov dword ptr [0x921904], edi */ ST32((uint32_t)(0x921904u), edi);
  /* 84f9ba call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f9bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f9bc mov edx, dword ptr [0x95ac10] */ edx = LD32((uint32_t)(0x95ac10u));
  /* 84f9c2 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f9c4 push 0x887458 */ { uint32_t v = 0x887458u; esp -= 4; ST32(esp, v); }
  /* 84f9c9 push 0x921908 */ { uint32_t v = 0x921908u; esp -= 4; ST32(esp, v); }
  /* 84f9ce mov dword ptr [0x92193c], ebx */ ST32((uint32_t)(0x92193cu), ebx);
  /* 84f9d4 mov dword ptr [0x921940], edx */ ST32((uint32_t)(0x921940u), edx);
  /* 84f9da mov dword ptr [0x921944], edi */ ST32((uint32_t)(0x921944u), edi);
  /* 84f9e0 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84f9e2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84f9e2 mov eax, dword ptr [0x95ab60] */ eax = LD32((uint32_t)(0x95ab60u));
  /* 84f9e7 mov dword ptr [0x92197c], ebx */ ST32((uint32_t)(0x92197cu), ebx);
  /* 84f9ed mov dword ptr [0x921980], eax */ ST32((uint32_t)(0x921980u), eax);
  /* 84f9f2 mov dword ptr [0x921984], edi */ ST32((uint32_t)(0x921984u), edi);
  /* 84f9f8 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84f9fa push 0x887444 */ { uint32_t v = 0x887444u; esp -= 4; ST32(esp, v); }
  /* 84f9ff push 0x921948 */ { uint32_t v = 0x921948u; esp -= 4; ST32(esp, v); }
  /* 84fa04 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84fa06u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84fa06 mov ecx, dword ptr [0x95abd0] */ ecx = LD32((uint32_t)(0x95abd0u));
  /* 84fa0c push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84fa0e push 0x887428 */ { uint32_t v = 0x887428u; esp -= 4; ST32(esp, v); }
  /* 84fa13 push 0x921988 */ { uint32_t v = 0x921988u; esp -= 4; ST32(esp, v); }
  /* 84fa18 mov dword ptr [0x9219bc], ebx */ ST32((uint32_t)(0x9219bcu), ebx);
  /* 84fa1e mov dword ptr [0x9219c0], ecx */ ST32((uint32_t)(0x9219c0u), ecx);
  /* 84fa24 mov dword ptr [0x9219c4], edi */ ST32((uint32_t)(0x9219c4u), edi);
  /* 84fa2a call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84fa2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84fa2c mov edx, dword ptr [0x95aa30] */ edx = LD32((uint32_t)(0x95aa30u));
  /* 84fa32 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84fa34 push 0x88740c */ { uint32_t v = 0x88740cu; esp -= 4; ST32(esp, v); }
  /* 84fa39 push 0x9219c8 */ { uint32_t v = 0x9219c8u; esp -= 4; ST32(esp, v); }
  /* 84fa3e mov dword ptr [0x9219fc], ebx */ ST32((uint32_t)(0x9219fcu), ebx);
  /* 84fa44 mov dword ptr [0x921a00], edx */ ST32((uint32_t)(0x921a00u), edx);
  /* 84fa4a mov dword ptr [0x921a04], edi */ ST32((uint32_t)(0x921a04u), edi);
  /* 84fa50 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84fa52u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84fa52 mov eax, dword ptr [0x95a940] */ eax = LD32((uint32_t)(0x95a940u));
  /* 84fa57 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84fa5a push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84fa5c push 0x8873f8 */ { uint32_t v = 0x8873f8u; esp -= 4; ST32(esp, v); }
  /* 84fa61 push 0x921a08 */ { uint32_t v = 0x921a08u; esp -= 4; ST32(esp, v); }
  /* 84fa66 mov dword ptr [0x921a3c], ebx */ ST32((uint32_t)(0x921a3cu), ebx);
  /* 84fa6c mov dword ptr [0x921a40], eax */ ST32((uint32_t)(0x921a40u), eax);
  /* 84fa71 mov dword ptr [0x921a44], edi */ ST32((uint32_t)(0x921a44u), edi);
  /* 84fa77 call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84fa79u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84fa79 mov ecx, dword ptr [0x95a974] */ ecx = LD32((uint32_t)(0x95a974u));
  /* 84fa7f push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84fa81 push 0x8873e4 */ { uint32_t v = 0x8873e4u; esp -= 4; ST32(esp, v); }
  /* 84fa86 push 0x921a48 */ { uint32_t v = 0x921a48u; esp -= 4; ST32(esp, v); }
  /* 84fa8b mov dword ptr [0x921a7c], ebx */ ST32((uint32_t)(0x921a7cu), ebx);
  /* 84fa91 mov dword ptr [0x921a80], ecx */ ST32((uint32_t)(0x921a80u), ecx);
  /* 84fa97 mov dword ptr [0x921a84], edi */ ST32((uint32_t)(0x921a84u), edi);
  /* 84fa9d call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84fa9fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84fa9f push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 84faa1 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 84faa6 push 0x921a88 */ { uint32_t v = 0x921a88u; esp -= 4; ST32(esp, v); }
  /* 84faab mov dword ptr [0x921abc], ebx */ ST32((uint32_t)(0x921abcu), ebx);
  /* 84fab1 mov dword ptr [0x921ac0], edi */ ST32((uint32_t)(0x921ac0u), edi);
  /* 84fab7 mov dword ptr [0x921ac4], edi */ ST32((uint32_t)(0x921ac4u), edi);
  /* 84fabd call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x84fabfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 84fabf add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84fac2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 84fac3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 84fac4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 84fac5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 84fac6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84ebc0u); RC_RETCHK(ebp, 0x84ebc0u); RC_RETCHK(esi, 0x84ebc0u); RC_RETCHK(edi, 0x84ebc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84fad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38920);
  /* 84fad0 mov eax, 0x95ad50 */ eax = 0x95ad50u;
  /* 84fad5 mov ecx, 0x1e */ ecx = 0x1eu;
  /* 84fada lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_84fae0:
  /* 84fae0 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 84fae6 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fae9 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84faea jne 0x84fae0 */ if (!zf) { BARRIER; goto L_84fae0; }
  /* 84faec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x84fad0u); RC_RETCHK(ebp, 0x84fad0u); RC_RETCHK(esi, 0x84fad0u); RC_RETCHK(edi, 0x84fad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx); return;
}

void f_84faf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38921);
  /* 84faf0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 84faf5 mov byte ptr [0x95cbf4], al */ ST8((uint32_t)(0x95cbf4u), (eax & 0xffu));
  /* 84fafa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84faf0u); RC_RETCHK(edx, 0x84faf0u); RC_RETCHK(ebx, 0x84faf0u); RC_RETCHK(ebp, 0x84faf0u); RC_RETCHK(esi, 0x84faf0u); RC_RETCHK(edi, 0x84faf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84fb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38922);
  /* 84fb00 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 84fb05 mov byte ptr [0x95ffbc], al */ ST8((uint32_t)(0x95ffbcu), (eax & 0xffu));
  /* 84fb0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84fb00u); RC_RETCHK(edx, 0x84fb00u); RC_RETCHK(ebx, 0x84fb00u); RC_RETCHK(ebp, 0x84fb00u); RC_RETCHK(esi, 0x84fb00u); RC_RETCHK(edi, 0x84fb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84fb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38923);
  /* 84fb10 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 84fb15 mov byte ptr [0x95d460], al */ ST8((uint32_t)(0x95d460u), (eax & 0xffu));
  /* 84fb1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84fb10u); RC_RETCHK(edx, 0x84fb10u); RC_RETCHK(ebx, 0x84fb10u); RC_RETCHK(ebp, 0x84fb10u); RC_RETCHK(esi, 0x84fb10u); RC_RETCHK(edi, 0x84fb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84fb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38924);
  /* 84fb20 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 84fb21 mov ebp, esp */ ebp = esp;
  /* 84fb23 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84fb26 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84fb29 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 84fb2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84fb2d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 84fb31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84fb32 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 84fb36 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 84fb37 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 84fb3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84fb3c mov ecx, 0x95ff40 */ ecx = 0x95ff40u;
  /* 84fb41 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 84fb49 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 84fb51 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 84fb59 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 84fb61 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 84fb69 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 84fb71 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 84fb79 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 84fb81 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 84fb89 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 84fb91 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 84fb99 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 84fba1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 84fba9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 84fbb1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 84fbb9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 84fbc1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x84fbc6u); f_4019a0(c); RC_CHECKRET(0x84fbc6u, 0x4019a0u, 0x84fbc6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84fbc6 mov esp, ebp */ esp = ebp;
  /* 84fbc8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 84fbc9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fb20u); RC_RETCHK(ebp, 0x84fb20u); RC_RETCHK(esi, 0x84fb20u); RC_RETCHK(edi, 0x84fb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_84fbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38925);
  /* 84fbd0 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 84fbd5 mov edx, 0x95d408 */ edx = 0x95d408u;
  /* 84fbda sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fbdc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fbe0:
  /* 84fbe0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fbe2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fbe5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fbe6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fbe8 jne 0x84fbe0 */ if (!zf) { BARRIER; goto L_84fbe0; }
  /* 84fbea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fbd0u); RC_RETCHK(ebp, 0x84fbd0u); RC_RETCHK(esi, 0x84fbd0u); RC_RETCHK(edi, 0x84fbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38926);
  goto L_84fbf0;
L_40e330:
  /* 40e330 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 40e331 mov al, byte ptr [0x95a6d4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95a6d4u))) & 0xffu) << 0);
  /* 40e336 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40e338 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40e339 mov esi, ecx */ esi = ecx;
  /* 40e33b jne 0x40fc76 */ if (!zf) { goto L_40fc76; }
  /* 40e341 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e343 push 0x8709d8 */ { uint32_t v = 0x8709d8u; esp -= 4; ST32(esp, v); }
  /* 40e348 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e34a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e34e mov byte ptr [0x95a6d4], 1 */ ST8((uint32_t)(0x95a6d4u), 0x1u);
  /* 40e355 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e35au); f_547a00(c); RC_CHECKRET(0x40e35au, 0x547a00u, 0x40e35au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e35a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e35e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e360 push 0x8709c8 */ { uint32_t v = 0x8709c8u; esp -= 4; ST32(esp, v); }
  /* 40e365 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e367 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e36b mov dword ptr [0x95a968], eax */ ST32((uint32_t)(0x95a968u), eax);
  /* 40e370 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e375u); f_547a00(c); RC_CHECKRET(0x40e375u, 0x547a00u, 0x40e375u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e375 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e379 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e37b push 0x8709bc */ { uint32_t v = 0x8709bcu; esp -= 4; ST32(esp, v); }
  /* 40e380 mov dword ptr [0x95b780], ecx */ ST32((uint32_t)(0x95b780u), ecx);
  /* 40e386 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e388 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e38c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e391u); f_547a00(c); RC_CHECKRET(0x40e391u, 0x547a00u, 0x40e391u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e391 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e395 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e397 push 0x8709b0 */ { uint32_t v = 0x8709b0u; esp -= 4; ST32(esp, v); }
  /* 40e39c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e39e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3a2 mov dword ptr [0x95ac10], edx */ ST32((uint32_t)(0x95ac10u), edx);
  /* 40e3a8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e3adu); f_547a00(c); RC_CHECKRET(0x40e3adu, 0x547a00u, 0x40e3adu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e3ad mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e3b1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3b3 push 0x8709a8 */ { uint32_t v = 0x8709a8u; esp -= 4; ST32(esp, v); }
  /* 40e3b8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3ba lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3be mov dword ptr [0x95a93c], eax */ ST32((uint32_t)(0x95a93cu), eax);
  /* 40e3c3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e3c8u); f_547a00(c); RC_CHECKRET(0x40e3c8u, 0x547a00u, 0x40e3c8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e3c8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e3cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3ce push 0x87099c */ { uint32_t v = 0x87099cu; esp -= 4; ST32(esp, v); }
  /* 40e3d3 mov dword ptr [0x95aaac], ecx */ ST32((uint32_t)(0x95aaacu), ecx);
  /* 40e3d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3db lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3df call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e3e4u); f_547a00(c); RC_CHECKRET(0x40e3e4u, 0x547a00u, 0x40e3e4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e3e4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e3e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3ea push 0x870990 */ { uint32_t v = 0x870990u; esp -= 4; ST32(esp, v); }
  /* 40e3ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3f1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3f5 mov dword ptr [0x95ba24], edx */ ST32((uint32_t)(0x95ba24u), edx);
  /* 40e3fb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e400u); f_547a00(c); RC_CHECKRET(0x40e400u, 0x547a00u, 0x40e400u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e404 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e406 push 0x870984 */ { uint32_t v = 0x870984u; esp -= 4; ST32(esp, v); }
  /* 40e40b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e40d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e411 mov dword ptr [0x95ab74], eax */ ST32((uint32_t)(0x95ab74u), eax);
  /* 40e416 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e41bu); f_547a00(c); RC_CHECKRET(0x40e41bu, 0x547a00u, 0x40e41bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e41b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e41f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e421 push 0x870978 */ { uint32_t v = 0x870978u; esp -= 4; ST32(esp, v); }
  /* 40e426 mov dword ptr [0x95a8e4], ecx */ ST32((uint32_t)(0x95a8e4u), ecx);
  /* 40e42c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e42e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e432 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e437u); f_547a00(c); RC_CHECKRET(0x40e437u, 0x547a00u, 0x40e437u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e437 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e43b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e43d push 0x87096c */ { uint32_t v = 0x87096cu; esp -= 4; ST32(esp, v); }
  /* 40e442 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e444 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e448 mov dword ptr [0x95a8c4], edx */ ST32((uint32_t)(0x95a8c4u), edx);
  /* 40e44e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e453u); f_547a00(c); RC_CHECKRET(0x40e453u, 0x547a00u, 0x40e453u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e453 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e459 push 0x87095c */ { uint32_t v = 0x87095cu; esp -= 4; ST32(esp, v); }
  /* 40e45e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e460 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e464 mov dword ptr [0x95af60], eax */ ST32((uint32_t)(0x95af60u), eax);
  /* 40e469 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e46eu); f_547a00(c); RC_CHECKRET(0x40e46eu, 0x547a00u, 0x40e46eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e46e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e472 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e474 push 0x870954 */ { uint32_t v = 0x870954u; esp -= 4; ST32(esp, v); }
  /* 40e479 mov dword ptr [0x95b9f0], ecx */ ST32((uint32_t)(0x95b9f0u), ecx);
  /* 40e47f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e481 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e485 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e48au); f_547a00(c); RC_CHECKRET(0x40e48au, 0x547a00u, 0x40e48au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e48a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e48e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e490 push 0x870948 */ { uint32_t v = 0x870948u; esp -= 4; ST32(esp, v); }
  /* 40e495 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e497 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e49b mov dword ptr [0x95b998], edx */ ST32((uint32_t)(0x95b998u), edx);
  /* 40e4a1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4a6u); f_547a00(c); RC_CHECKRET(0x40e4a6u, 0x547a00u, 0x40e4a6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4a6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e4aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4ac push 0x870934 */ { uint32_t v = 0x870934u; esp -= 4; ST32(esp, v); }
  /* 40e4b1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4b3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e4b7 mov dword ptr [0x95a868], eax */ ST32((uint32_t)(0x95a868u), eax);
  /* 40e4bc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4c1u); f_547a00(c); RC_CHECKRET(0x40e4c1u, 0x547a00u, 0x40e4c1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4c1 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e4c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4c7 push 0x870920 */ { uint32_t v = 0x870920u; esp -= 4; ST32(esp, v); }
  /* 40e4cc mov dword ptr [0x95aaf0], ecx */ ST32((uint32_t)(0x95aaf0u), ecx);
  /* 40e4d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e4d8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4ddu); f_547a00(c); RC_CHECKRET(0x40e4ddu, 0x547a00u, 0x40e4ddu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4dd mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e4e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4e3 push 0x870904 */ { uint32_t v = 0x870904u; esp -= 4; ST32(esp, v); }
  /* 40e4e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4ea lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e4ee mov dword ptr [0x95abd8], edx */ ST32((uint32_t)(0x95abd8u), edx);
  /* 40e4f4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4f9u); f_547a00(c); RC_CHECKRET(0x40e4f9u, 0x547a00u, 0x40e4f9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4f9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e4fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4ff push 0x8708f8 */ { uint32_t v = 0x8708f8u; esp -= 4; ST32(esp, v); }
  /* 40e504 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e506 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e50a mov dword ptr [0x95aac0], eax */ ST32((uint32_t)(0x95aac0u), eax);
  /* 40e50f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e514u); f_547a00(c); RC_CHECKRET(0x40e514u, 0x547a00u, 0x40e514u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e514 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e518 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e51a push 0x8708e8 */ { uint32_t v = 0x8708e8u; esp -= 4; ST32(esp, v); }
  /* 40e51f mov dword ptr [0x95b968], ecx */ ST32((uint32_t)(0x95b968u), ecx);
  /* 40e525 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e527 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e52b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e530u); f_547a00(c); RC_CHECKRET(0x40e530u, 0x547a00u, 0x40e530u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e530 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e534 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e536 push 0x8708e0 */ { uint32_t v = 0x8708e0u; esp -= 4; ST32(esp, v); }
  /* 40e53b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e53d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e541 mov dword ptr [0x95b9f4], edx */ ST32((uint32_t)(0x95b9f4u), edx);
  /* 40e547 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e54cu); f_547a00(c); RC_CHECKRET(0x40e54cu, 0x547a00u, 0x40e54cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e54c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e552 push 0x8708d4 */ { uint32_t v = 0x8708d4u; esp -= 4; ST32(esp, v); }
  /* 40e557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e559 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e55d mov dword ptr [0x95a8c8], eax */ ST32((uint32_t)(0x95a8c8u), eax);
  /* 40e562 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e567u); f_547a00(c); RC_CHECKRET(0x40e567u, 0x547a00u, 0x40e567u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e567 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e56b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e56d push 0x8708cc */ { uint32_t v = 0x8708ccu; esp -= 4; ST32(esp, v); }
  /* 40e572 mov dword ptr [0x95a940], ecx */ ST32((uint32_t)(0x95a940u), ecx);
  /* 40e578 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e57a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e583u); f_547a00(c); RC_CHECKRET(0x40e583u, 0x547a00u, 0x40e583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e583 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e587 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e589 push 0x8708c0 */ { uint32_t v = 0x8708c0u; esp -= 4; ST32(esp, v); }
  /* 40e58e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e590 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e594 mov dword ptr [0x95a974], edx */ ST32((uint32_t)(0x95a974u), edx);
  /* 40e59a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e59fu); f_547a00(c); RC_CHECKRET(0x40e59fu, 0x547a00u, 0x40e59fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e59f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e5a3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5a5 push 0x8708b8 */ { uint32_t v = 0x8708b8u; esp -= 4; ST32(esp, v); }
  /* 40e5aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5ac lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e5b0 mov dword ptr [0x95a988], eax */ ST32((uint32_t)(0x95a988u), eax);
  /* 40e5b5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e5bau); f_547a00(c); RC_CHECKRET(0x40e5bau, 0x547a00u, 0x40e5bau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e5ba mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e5be mov dword ptr [0x95a92c], ecx */ ST32((uint32_t)(0x95a92cu), ecx);
  /* 40e5c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5c6 push 0x8708ac */ { uint32_t v = 0x8708acu; esp -= 4; ST32(esp, v); }
  /* 40e5cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5cd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e5d1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e5d6u); f_547a00(c); RC_CHECKRET(0x40e5d6u, 0x547a00u, 0x40e5d6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e5d6 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e5da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5dc push 0x8708a4 */ { uint32_t v = 0x8708a4u; esp -= 4; ST32(esp, v); }
  /* 40e5e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5e3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e5e7 mov dword ptr [0x95ba2c], edx */ ST32((uint32_t)(0x95ba2cu), edx);
  /* 40e5ed call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e5f2u); f_547a00(c); RC_CHECKRET(0x40e5f2u, 0x547a00u, 0x40e5f2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e5f2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e5f6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5f8 push 0x87088c */ { uint32_t v = 0x87088cu; esp -= 4; ST32(esp, v); }
  /* 40e5fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5ff lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e603 mov dword ptr [0x95af38], eax */ ST32((uint32_t)(0x95af38u), eax);
  /* 40e608 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e60du); f_547a00(c); RC_CHECKRET(0x40e60du, 0x547a00u, 0x40e60du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e60d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e611 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e613 push 0x870880 */ { uint32_t v = 0x870880u; esp -= 4; ST32(esp, v); }
  /* 40e618 mov dword ptr [0x95ba64], ecx */ ST32((uint32_t)(0x95ba64u), ecx);
  /* 40e61e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e620 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e624 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e629u); f_547a00(c); RC_CHECKRET(0x40e629u, 0x547a00u, 0x40e629u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e629 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e62d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e62f push 0x870874 */ { uint32_t v = 0x870874u; esp -= 4; ST32(esp, v); }
  /* 40e634 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e636 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e63a mov dword ptr [0x95a910], edx */ ST32((uint32_t)(0x95a910u), edx);
  /* 40e640 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e645u); f_547a00(c); RC_CHECKRET(0x40e645u, 0x547a00u, 0x40e645u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e645 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e649 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e64b push 0x870868 */ { uint32_t v = 0x870868u; esp -= 4; ST32(esp, v); }
  /* 40e650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e652 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e656 mov dword ptr [0x95aae4], eax */ ST32((uint32_t)(0x95aae4u), eax);
  /* 40e65b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e660u); f_547a00(c); RC_CHECKRET(0x40e660u, 0x547a00u, 0x40e660u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e660 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e664 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e666 push 0x87085c */ { uint32_t v = 0x87085cu; esp -= 4; ST32(esp, v); }
  /* 40e66b mov dword ptr [0x95a854], ecx */ ST32((uint32_t)(0x95a854u), ecx);
  /* 40e671 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e673 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e677 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e67cu); f_547a00(c); RC_CHECKRET(0x40e67cu, 0x547a00u, 0x40e67cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e67c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e680 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e682 push 0x870850 */ { uint32_t v = 0x870850u; esp -= 4; ST32(esp, v); }
  /* 40e687 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e689 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e68d mov dword ptr [0x95ad34], edx */ ST32((uint32_t)(0x95ad34u), edx);
  /* 40e693 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e698u); f_547a00(c); RC_CHECKRET(0x40e698u, 0x547a00u, 0x40e698u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e698 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e69c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e69e push 0x870844 */ { uint32_t v = 0x870844u; esp -= 4; ST32(esp, v); }
  /* 40e6a3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6a5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e6a9 mov dword ptr [0x95b8c4], eax */ ST32((uint32_t)(0x95b8c4u), eax);
  /* 40e6ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e6b3u); f_547a00(c); RC_CHECKRET(0x40e6b3u, 0x547a00u, 0x40e6b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e6b3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6b9 push 0x87082c */ { uint32_t v = 0x87082cu; esp -= 4; ST32(esp, v); }
  /* 40e6be mov dword ptr [0x95ab30], ecx */ ST32((uint32_t)(0x95ab30u), ecx);
  /* 40e6c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6c6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e6ca call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e6cfu); f_547a00(c); RC_CHECKRET(0x40e6cfu, 0x547a00u, 0x40e6cfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e6cf mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e6d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6d5 push 0x870824 */ { uint32_t v = 0x870824u; esp -= 4; ST32(esp, v); }
  /* 40e6da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6dc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e6e0 mov dword ptr [0x95aca4], edx */ ST32((uint32_t)(0x95aca4u), edx);
  /* 40e6e6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e6ebu); f_547a00(c); RC_CHECKRET(0x40e6ebu, 0x547a00u, 0x40e6ebu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e6eb mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e6ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6f1 push 0x870818 */ { uint32_t v = 0x870818u; esp -= 4; ST32(esp, v); }
  /* 40e6f6 mov dword ptr [0x95b9f8], eax */ ST32((uint32_t)(0x95b9f8u), eax);
  /* 40e6fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e701 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e706u); f_547a00(c); RC_CHECKRET(0x40e706u, 0x547a00u, 0x40e706u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e706 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e70a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e70c push 0x87080c */ { uint32_t v = 0x87080cu; esp -= 4; ST32(esp, v); }
  /* 40e711 mov dword ptr [0x95ad2c], ecx */ ST32((uint32_t)(0x95ad2cu), ecx);
  /* 40e717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e719 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e71d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e722u); f_547a00(c); RC_CHECKRET(0x40e722u, 0x547a00u, 0x40e722u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e722 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e726 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e728 push 0x870800 */ { uint32_t v = 0x870800u; esp -= 4; ST32(esp, v); }
  /* 40e72d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e72f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e733 mov dword ptr [0x95aa20], edx */ ST32((uint32_t)(0x95aa20u), edx);
  /* 40e739 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e73eu); f_547a00(c); RC_CHECKRET(0x40e73eu, 0x547a00u, 0x40e73eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e73e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e742 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e744 push 0x8707f4 */ { uint32_t v = 0x8707f4u; esp -= 4; ST32(esp, v); }
  /* 40e749 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e74b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e74f mov dword ptr [0x95baf8], eax */ ST32((uint32_t)(0x95baf8u), eax);
  /* 40e754 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e759u); f_547a00(c); RC_CHECKRET(0x40e759u, 0x547a00u, 0x40e759u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e759 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e75d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e75f push 0x8707e4 */ { uint32_t v = 0x8707e4u; esp -= 4; ST32(esp, v); }
  /* 40e764 mov dword ptr [0x95b7e4], ecx */ ST32((uint32_t)(0x95b7e4u), ecx);
  /* 40e76a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e76c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e770 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e775u); f_547a00(c); RC_CHECKRET(0x40e775u, 0x547a00u, 0x40e775u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e775 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e779 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e77b push 0x8707d8 */ { uint32_t v = 0x8707d8u; esp -= 4; ST32(esp, v); }
  /* 40e780 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e782 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e786 mov dword ptr [0x95b7f0], edx */ ST32((uint32_t)(0x95b7f0u), edx);
  /* 40e78c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e791u); f_547a00(c); RC_CHECKRET(0x40e791u, 0x547a00u, 0x40e791u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e791 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e795 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e797 push 0x8707cc */ { uint32_t v = 0x8707ccu; esp -= 4; ST32(esp, v); }
  /* 40e79c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e79e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7a2 mov dword ptr [0x95b7d0], eax */ ST32((uint32_t)(0x95b7d0u), eax);
  /* 40e7a7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7acu); f_547a00(c); RC_CHECKRET(0x40e7acu, 0x547a00u, 0x40e7acu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7ac mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7b2 push 0x8707b8 */ { uint32_t v = 0x8707b8u; esp -= 4; ST32(esp, v); }
  /* 40e7b7 mov dword ptr [0x95b98c], ecx */ ST32((uint32_t)(0x95b98cu), ecx);
  /* 40e7bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7bf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7c3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7c8u); f_547a00(c); RC_CHECKRET(0x40e7c8u, 0x547a00u, 0x40e7c8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7c8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e7cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7ce push 0x8707a8 */ { uint32_t v = 0x8707a8u; esp -= 4; ST32(esp, v); }
  /* 40e7d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7d5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7d9 mov dword ptr [0x95aa28], edx */ ST32((uint32_t)(0x95aa28u), edx);
  /* 40e7df call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7e4u); f_547a00(c); RC_CHECKRET(0x40e7e4u, 0x547a00u, 0x40e7e4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7e4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e7e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7ea push 0x870794 */ { uint32_t v = 0x870794u; esp -= 4; ST32(esp, v); }
  /* 40e7ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7f1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7f5 mov dword ptr [0x95aaf4], eax */ ST32((uint32_t)(0x95aaf4u), eax);
  /* 40e7fa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7ffu); f_547a00(c); RC_CHECKRET(0x40e7ffu, 0x547a00u, 0x40e7ffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7ff mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e803 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e805 push 0x870784 */ { uint32_t v = 0x870784u; esp -= 4; ST32(esp, v); }
  /* 40e80a mov dword ptr [0x95af70], ecx */ ST32((uint32_t)(0x95af70u), ecx);
  /* 40e810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e812 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e816 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e81bu); f_547a00(c); RC_CHECKRET(0x40e81bu, 0x547a00u, 0x40e81bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e81b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e81f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e821 push 0x870770 */ { uint32_t v = 0x870770u; esp -= 4; ST32(esp, v); }
  /* 40e826 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e828 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e82c mov dword ptr [0x95ac54], edx */ ST32((uint32_t)(0x95ac54u), edx);
  /* 40e832 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e837u); f_547a00(c); RC_CHECKRET(0x40e837u, 0x547a00u, 0x40e837u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e837 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e83b mov dword ptr [0x95b82c], eax */ ST32((uint32_t)(0x95b82cu), eax);
  /* 40e840 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e842 push 0x87075c */ { uint32_t v = 0x87075cu; esp -= 4; ST32(esp, v); }
  /* 40e847 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e849 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e84d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e852u); f_547a00(c); RC_CHECKRET(0x40e852u, 0x547a00u, 0x40e852u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e852 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e856 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e858 push 0x870750 */ { uint32_t v = 0x870750u; esp -= 4; ST32(esp, v); }
  /* 40e85d mov dword ptr [0x95a880], ecx */ ST32((uint32_t)(0x95a880u), ecx);
  /* 40e863 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e865 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e869 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e86eu); f_547a00(c); RC_CHECKRET(0x40e86eu, 0x547a00u, 0x40e86eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e86e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e872 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e874 push 0x87073c */ { uint32_t v = 0x87073cu; esp -= 4; ST32(esp, v); }
  /* 40e879 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e87b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e87f mov dword ptr [0x95ab4c], edx */ ST32((uint32_t)(0x95ab4cu), edx);
  /* 40e885 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e88au); f_547a00(c); RC_CHECKRET(0x40e88au, 0x547a00u, 0x40e88au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e88a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e88e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e890 push 0x870728 */ { uint32_t v = 0x870728u; esp -= 4; ST32(esp, v); }
  /* 40e895 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e897 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e89b mov dword ptr [0x95b9d4], eax */ ST32((uint32_t)(0x95b9d4u), eax);
  /* 40e8a0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8a5u); f_547a00(c); RC_CHECKRET(0x40e8a5u, 0x547a00u, 0x40e8a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8a5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e8a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8ab push 0x870714 */ { uint32_t v = 0x870714u; esp -= 4; ST32(esp, v); }
  /* 40e8b0 mov dword ptr [0x95ac9c], ecx */ ST32((uint32_t)(0x95ac9cu), ecx);
  /* 40e8b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8b8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e8bc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8c1u); f_547a00(c); RC_CHECKRET(0x40e8c1u, 0x547a00u, 0x40e8c1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8c1 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e8c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8c7 push 0x870700 */ { uint32_t v = 0x870700u; esp -= 4; ST32(esp, v); }
  /* 40e8cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8ce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e8d2 mov dword ptr [0x95a9dc], edx */ ST32((uint32_t)(0x95a9dcu), edx);
  /* 40e8d8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8ddu); f_547a00(c); RC_CHECKRET(0x40e8ddu, 0x547a00u, 0x40e8ddu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8dd mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e8e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8e3 push 0x8706f8 */ { uint32_t v = 0x8706f8u; esp -= 4; ST32(esp, v); }
  /* 40e8e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8ea lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e8ee mov dword ptr [0x95b7c4], eax */ ST32((uint32_t)(0x95b7c4u), eax);
  /* 40e8f3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8f8u); f_547a00(c); RC_CHECKRET(0x40e8f8u, 0x547a00u, 0x40e8f8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8f8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e8fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8fe push 0x8706e8 */ { uint32_t v = 0x8706e8u; esp -= 4; ST32(esp, v); }
  /* 40e903 mov dword ptr [0x95ab60], ecx */ ST32((uint32_t)(0x95ab60u), ecx);
  /* 40e909 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e90b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e90f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e914u); f_547a00(c); RC_CHECKRET(0x40e914u, 0x547a00u, 0x40e914u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e914 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e918 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e91a push 0x8706d8 */ { uint32_t v = 0x8706d8u; esp -= 4; ST32(esp, v); }
  /* 40e91f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e921 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e925 mov dword ptr [0x95ac00], edx */ ST32((uint32_t)(0x95ac00u), edx);
  /* 40e92b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e930u); f_547a00(c); RC_CHECKRET(0x40e930u, 0x547a00u, 0x40e930u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e930 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e934 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e936 push 0x8706c8 */ { uint32_t v = 0x8706c8u; esp -= 4; ST32(esp, v); }
  /* 40e93b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e93d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e941 mov dword ptr [0x95b978], eax */ ST32((uint32_t)(0x95b978u), eax);
  /* 40e946 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e94bu); f_547a00(c); RC_CHECKRET(0x40e94bu, 0x547a00u, 0x40e94bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e94b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e94f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e951 push 0x8706bc */ { uint32_t v = 0x8706bcu; esp -= 4; ST32(esp, v); }
  /* 40e956 mov dword ptr [0x95ac08], ecx */ ST32((uint32_t)(0x95ac08u), ecx);
  /* 40e95c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e95e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e962 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e967u); f_547a00(c); RC_CHECKRET(0x40e967u, 0x547a00u, 0x40e967u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e967 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e96b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e96d push 0x8706b0 */ { uint32_t v = 0x8706b0u; esp -= 4; ST32(esp, v); }
  /* 40e972 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e974 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e978 mov dword ptr [0x95a96c], edx */ ST32((uint32_t)(0x95a96cu), edx);
  /* 40e97e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e983u); f_547a00(c); RC_CHECKRET(0x40e983u, 0x547a00u, 0x40e983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e983 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e987 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e989 push 0x8706a4 */ { uint32_t v = 0x8706a4u; esp -= 4; ST32(esp, v); }
  /* 40e98e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e990 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e994 mov dword ptr [0x95ac74], eax */ ST32((uint32_t)(0x95ac74u), eax);
  /* 40e999 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e99eu); f_547a00(c); RC_CHECKRET(0x40e99eu, 0x547a00u, 0x40e99eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e99e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e9a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9a4 push 0x870690 */ { uint32_t v = 0x870690u; esp -= 4; ST32(esp, v); }
  /* 40e9a9 mov dword ptr [0x95aa1c], ecx */ ST32((uint32_t)(0x95aa1cu), ecx);
  /* 40e9af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9b1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e9b5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e9bau); f_547a00(c); RC_CHECKRET(0x40e9bau, 0x547a00u, 0x40e9bau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e9ba mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e9be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9c0 push 0x87067c */ { uint32_t v = 0x87067cu; esp -= 4; ST32(esp, v); }
  /* 40e9c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9c7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e9cb mov dword ptr [0x95aa4c], edx */ ST32((uint32_t)(0x95aa4cu), edx);
  /* 40e9d1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e9d6u); f_547a00(c); RC_CHECKRET(0x40e9d6u, 0x547a00u, 0x40e9d6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e9d6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e9da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9dc push 0x870668 */ { uint32_t v = 0x870668u; esp -= 4; ST32(esp, v); }
  /* 40e9e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9e3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e9e7 mov dword ptr [0x95acf0], eax */ ST32((uint32_t)(0x95acf0u), eax);
  /* 40e9ec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e9f1u); f_547a00(c); RC_CHECKRET(0x40e9f1u, 0x547a00u, 0x40e9f1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e9f1 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e9f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9f7 push 0x870658 */ { uint32_t v = 0x870658u; esp -= 4; ST32(esp, v); }
  /* 40e9fc mov dword ptr [0x95b9cc], ecx */ ST32((uint32_t)(0x95b9ccu), ecx);
  /* 40ea02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea04 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea08 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea0du); f_547a00(c); RC_CHECKRET(0x40ea0du, 0x547a00u, 0x40ea0du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea0d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea13 push 0x87064c */ { uint32_t v = 0x87064cu; esp -= 4; ST32(esp, v); }
  /* 40ea18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea1a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea1e mov dword ptr [0x95af68], edx */ ST32((uint32_t)(0x95af68u), edx);
  /* 40ea24 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea29u); f_547a00(c); RC_CHECKRET(0x40ea29u, 0x547a00u, 0x40ea29u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea29 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ea2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea2f push 0x87063c */ { uint32_t v = 0x87063cu; esp -= 4; ST32(esp, v); }
  /* 40ea34 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea36 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea3a mov dword ptr [0x95a8b0], eax */ ST32((uint32_t)(0x95a8b0u), eax);
  /* 40ea3f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea44u); f_547a00(c); RC_CHECKRET(0x40ea44u, 0x547a00u, 0x40ea44u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea44 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea4a push 0x870630 */ { uint32_t v = 0x870630u; esp -= 4; ST32(esp, v); }
  /* 40ea4f mov dword ptr [0x95ab34], ecx */ ST32((uint32_t)(0x95ab34u), ecx);
  /* 40ea55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea57 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea5b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea60u); f_547a00(c); RC_CHECKRET(0x40ea60u, 0x547a00u, 0x40ea60u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea60 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea66 push 0x870624 */ { uint32_t v = 0x870624u; esp -= 4; ST32(esp, v); }
  /* 40ea6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea6d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea71 mov dword ptr [0x95ac58], edx */ ST32((uint32_t)(0x95ac58u), edx);
  /* 40ea77 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea7cu); f_547a00(c); RC_CHECKRET(0x40ea7cu, 0x547a00u, 0x40ea7cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea7c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ea80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea82 push 0x87060c */ { uint32_t v = 0x87060cu; esp -= 4; ST32(esp, v); }
  /* 40ea87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea89 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea8d mov dword ptr [0x95ac38], eax */ ST32((uint32_t)(0x95ac38u), eax);
  /* 40ea92 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea97u); f_547a00(c); RC_CHECKRET(0x40ea97u, 0x547a00u, 0x40ea97u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea97 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea9b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea9d push 0x8705f4 */ { uint32_t v = 0x8705f4u; esp -= 4; ST32(esp, v); }
  /* 40eaa2 mov dword ptr [0x95ab04], ecx */ ST32((uint32_t)(0x95ab04u), ecx);
  /* 40eaa8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eaaa lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eaae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eab3u); f_547a00(c); RC_CHECKRET(0x40eab3u, 0x547a00u, 0x40eab3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eab3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eab9 mov dword ptr [0x95a864], edx */ ST32((uint32_t)(0x95a864u), edx);
  /* 40eabf push 0x8705d8 */ { uint32_t v = 0x8705d8u; esp -= 4; ST32(esp, v); }
  /* 40eac4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eac6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eaca call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eacfu); f_547a00(c); RC_CHECKRET(0x40eacfu, 0x547a00u, 0x40eacfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eacf mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ead3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ead5 push 0x8705bc */ { uint32_t v = 0x8705bcu; esp -= 4; ST32(esp, v); }
  /* 40eada push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eadc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eae0 mov dword ptr [0x95b8d8], eax */ ST32((uint32_t)(0x95b8d8u), eax);
  /* 40eae5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eaeau); f_547a00(c); RC_CHECKRET(0x40eaeau, 0x547a00u, 0x40eaeau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eaea mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eaee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eaf0 push 0x8705a4 */ { uint32_t v = 0x8705a4u; esp -= 4; ST32(esp, v); }
  /* 40eaf5 mov dword ptr [0x95abdc], ecx */ ST32((uint32_t)(0x95abdcu), ecx);
  /* 40eafb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eafd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb01 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb06u); f_547a00(c); RC_CHECKRET(0x40eb06u, 0x547a00u, 0x40eb06u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb06 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb0c push 0x870590 */ { uint32_t v = 0x870590u; esp -= 4; ST32(esp, v); }
  /* 40eb11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb13 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb17 mov dword ptr [0x95af44], edx */ ST32((uint32_t)(0x95af44u), edx);
  /* 40eb1d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb22u); f_547a00(c); RC_CHECKRET(0x40eb22u, 0x547a00u, 0x40eb22u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb22 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40eb26 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb28 push 0x870580 */ { uint32_t v = 0x870580u; esp -= 4; ST32(esp, v); }
  /* 40eb2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb2f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb33 mov dword ptr [0x95ab28], eax */ ST32((uint32_t)(0x95ab28u), eax);
  /* 40eb38 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb3du); f_547a00(c); RC_CHECKRET(0x40eb3du, 0x547a00u, 0x40eb3du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb3d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb43 push 0x87056c */ { uint32_t v = 0x87056cu; esp -= 4; ST32(esp, v); }
  /* 40eb48 mov dword ptr [0x95aa34], ecx */ ST32((uint32_t)(0x95aa34u), ecx);
  /* 40eb4e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb50 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb54 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb59u); f_547a00(c); RC_CHECKRET(0x40eb59u, 0x547a00u, 0x40eb59u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb59 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb5f push 0x870560 */ { uint32_t v = 0x870560u; esp -= 4; ST32(esp, v); }
  /* 40eb64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb66 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb6a mov dword ptr [0x95a8c0], edx */ ST32((uint32_t)(0x95a8c0u), edx);
  /* 40eb70 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb75u); f_547a00(c); RC_CHECKRET(0x40eb75u, 0x547a00u, 0x40eb75u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb75 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40eb79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb7b push 0x870550 */ { uint32_t v = 0x870550u; esp -= 4; ST32(esp, v); }
  /* 40eb80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb82 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb86 mov dword ptr [0x95aa44], eax */ ST32((uint32_t)(0x95aa44u), eax);
  /* 40eb8b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb90u); f_547a00(c); RC_CHECKRET(0x40eb90u, 0x547a00u, 0x40eb90u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb90 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb94 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb96 push 0x870540 */ { uint32_t v = 0x870540u; esp -= 4; ST32(esp, v); }
  /* 40eb9b mov dword ptr [0x95a9a8], ecx */ ST32((uint32_t)(0x95a9a8u), ecx);
  /* 40eba1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eba3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eba7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebacu); f_547a00(c); RC_CHECKRET(0x40ebacu, 0x547a00u, 0x40ebacu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebac mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ebb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebb2 push 0x870528 */ { uint32_t v = 0x870528u; esp -= 4; ST32(esp, v); }
  /* 40ebb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebb9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ebbd mov dword ptr [0x95ac78], edx */ ST32((uint32_t)(0x95ac78u), edx);
  /* 40ebc3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebc8u); f_547a00(c); RC_CHECKRET(0x40ebc8u, 0x547a00u, 0x40ebc8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebc8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ebcc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebce push 0x870510 */ { uint32_t v = 0x870510u; esp -= 4; ST32(esp, v); }
  /* 40ebd3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebd5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ebd9 mov dword ptr [0x95b8b0], eax */ ST32((uint32_t)(0x95b8b0u), eax);
  /* 40ebde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebe3u); f_547a00(c); RC_CHECKRET(0x40ebe3u, 0x547a00u, 0x40ebe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebe3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ebe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebe9 push 0x8704f8 */ { uint32_t v = 0x8704f8u; esp -= 4; ST32(esp, v); }
  /* 40ebee mov dword ptr [0x95ac34], ecx */ ST32((uint32_t)(0x95ac34u), ecx);
  /* 40ebf4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebf6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ebfa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebffu); f_547a00(c); RC_CHECKRET(0x40ebffu, 0x547a00u, 0x40ebffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebff mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec05 push 0x8704dc */ { uint32_t v = 0x8704dcu; esp -= 4; ST32(esp, v); }
  /* 40ec0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec0c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec10 mov dword ptr [0x95af30], edx */ ST32((uint32_t)(0x95af30u), edx);
  /* 40ec16 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec1bu); f_547a00(c); RC_CHECKRET(0x40ec1bu, 0x547a00u, 0x40ec1bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec1b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ec1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec21 push 0x8704c8 */ { uint32_t v = 0x8704c8u; esp -= 4; ST32(esp, v); }
  /* 40ec26 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec28 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec2c mov dword ptr [0x95b99c], eax */ ST32((uint32_t)(0x95b99cu), eax);
  /* 40ec31 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec36u); f_547a00(c); RC_CHECKRET(0x40ec36u, 0x547a00u, 0x40ec36u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec36 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec3c push 0x8704b0 */ { uint32_t v = 0x8704b0u; esp -= 4; ST32(esp, v); }
  /* 40ec41 mov dword ptr [0x95af48], ecx */ ST32((uint32_t)(0x95af48u), ecx);
  /* 40ec47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec49 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec4d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec52u); f_547a00(c); RC_CHECKRET(0x40ec52u, 0x547a00u, 0x40ec52u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec52 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec58 push 0x870498 */ { uint32_t v = 0x870498u; esp -= 4; ST32(esp, v); }
  /* 40ec5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec5f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec63 mov dword ptr [0x95a954], edx */ ST32((uint32_t)(0x95a954u), edx);
  /* 40ec69 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec6eu); f_547a00(c); RC_CHECKRET(0x40ec6eu, 0x547a00u, 0x40ec6eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec6e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ec72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec74 push 0x870480 */ { uint32_t v = 0x870480u; esp -= 4; ST32(esp, v); }
  /* 40ec79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec7b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec7f mov dword ptr [0x95acf8], eax */ ST32((uint32_t)(0x95acf8u), eax);
  /* 40ec84 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec89u); f_547a00(c); RC_CHECKRET(0x40ec89u, 0x547a00u, 0x40ec89u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec89 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec8d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec8f push 0x870468 */ { uint32_t v = 0x870468u; esp -= 4; ST32(esp, v); }
  /* 40ec94 mov dword ptr [0x95a8b8], ecx */ ST32((uint32_t)(0x95a8b8u), ecx);
  /* 40ec9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec9c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eca0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eca5u); f_547a00(c); RC_CHECKRET(0x40eca5u, 0x547a00u, 0x40eca5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eca5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eca9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecab push 0x870454 */ { uint32_t v = 0x870454u; esp -= 4; ST32(esp, v); }
  /* 40ecb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecb2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ecb6 mov dword ptr [0x95ad24], edx */ ST32((uint32_t)(0x95ad24u), edx);
  /* 40ecbc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ecc1u); f_547a00(c); RC_CHECKRET(0x40ecc1u, 0x547a00u, 0x40ecc1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ecc1 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ecc5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecc7 push 0x87044c */ { uint32_t v = 0x87044cu; esp -= 4; ST32(esp, v); }
  /* 40eccc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ecd2 mov dword ptr [0x95a8f0], eax */ ST32((uint32_t)(0x95a8f0u), eax);
  /* 40ecd7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ecdcu); f_547a00(c); RC_CHECKRET(0x40ecdcu, 0x547a00u, 0x40ecdcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ecdc mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ece0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ece2 push 0x870444 */ { uint32_t v = 0x870444u; esp -= 4; ST32(esp, v); }
  /* 40ece7 mov dword ptr [0x95aa80], ecx */ ST32((uint32_t)(0x95aa80u), ecx);
  /* 40eced push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecef lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ecf3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ecf8u); f_547a00(c); RC_CHECKRET(0x40ecf8u, 0x547a00u, 0x40ecf8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ecf8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ecfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecfe push 0x87042c */ { uint32_t v = 0x87042cu; esp -= 4; ST32(esp, v); }
  /* 40ed03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed05 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed09 mov dword ptr [0x95b9a4], edx */ ST32((uint32_t)(0x95b9a4u), edx);
  /* 40ed0f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed14u); f_547a00(c); RC_CHECKRET(0x40ed14u, 0x547a00u, 0x40ed14u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed14 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ed18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed1a push 0x870418 */ { uint32_t v = 0x870418u; esp -= 4; ST32(esp, v); }
  /* 40ed1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed21 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed25 mov dword ptr [0x95b7e0], eax */ ST32((uint32_t)(0x95b7e0u), eax);
  /* 40ed2a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed2fu); f_547a00(c); RC_CHECKRET(0x40ed2fu, 0x547a00u, 0x40ed2fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed2f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ed33 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed35 push 0x870404 */ { uint32_t v = 0x870404u; esp -= 4; ST32(esp, v); }
  /* 40ed3a mov dword ptr [0x95ac14], ecx */ ST32((uint32_t)(0x95ac14u), ecx);
  /* 40ed40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed42 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed46 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed4bu); f_547a00(c); RC_CHECKRET(0x40ed4bu, 0x547a00u, 0x40ed4bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed4b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ed4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed51 push 0x8703ec */ { uint32_t v = 0x8703ecu; esp -= 4; ST32(esp, v); }
  /* 40ed56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed58 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed5c mov dword ptr [0x95af6c], edx */ ST32((uint32_t)(0x95af6cu), edx);
  /* 40ed62 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed67u); f_547a00(c); RC_CHECKRET(0x40ed67u, 0x547a00u, 0x40ed67u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed67 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ed6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed6d push 0x8703dc */ { uint32_t v = 0x8703dcu; esp -= 4; ST32(esp, v); }
  /* 40ed72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed74 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed78 mov dword ptr [0x95a9e0], eax */ ST32((uint32_t)(0x95a9e0u), eax);
  /* 40ed7d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed82u); f_547a00(c); RC_CHECKRET(0x40ed82u, 0x547a00u, 0x40ed82u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed82 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ed86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed88 push 0x8703c0 */ { uint32_t v = 0x8703c0u; esp -= 4; ST32(esp, v); }
  /* 40ed8d mov dword ptr [0x95a914], ecx */ ST32((uint32_t)(0x95a914u), ecx);
  /* 40ed93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed95 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed99 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed9eu); f_547a00(c); RC_CHECKRET(0x40ed9eu, 0x547a00u, 0x40ed9eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed9e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eda2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eda4 push 0x8703b4 */ { uint32_t v = 0x8703b4u; esp -= 4; ST32(esp, v); }
  /* 40eda9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edab lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40edaf mov dword ptr [0x95aa2c], edx */ ST32((uint32_t)(0x95aa2cu), edx);
  /* 40edb5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40edbau); f_547a00(c); RC_CHECKRET(0x40edbau, 0x547a00u, 0x40edbau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40edba mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40edbe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edc0 push 0x8703a8 */ { uint32_t v = 0x8703a8u; esp -= 4; ST32(esp, v); }
  /* 40edc5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edc7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40edcb mov dword ptr [0x95b8c8], eax */ ST32((uint32_t)(0x95b8c8u), eax);
  /* 40edd0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40edd5u); f_547a00(c); RC_CHECKRET(0x40edd5u, 0x547a00u, 0x40edd5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40edd5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40edd9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eddb push 0x87039c */ { uint32_t v = 0x87039cu; esp -= 4; ST32(esp, v); }
  /* 40ede0 mov dword ptr [0x95a8a8], ecx */ ST32((uint32_t)(0x95a8a8u), ecx);
  /* 40ede6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ede8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40edec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40edf1u); f_547a00(c); RC_CHECKRET(0x40edf1u, 0x547a00u, 0x40edf1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40edf1 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40edf5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edf7 push 0x870390 */ { uint32_t v = 0x870390u; esp -= 4; ST32(esp, v); }
  /* 40edfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edfe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee02 mov dword ptr [0x95a918], edx */ ST32((uint32_t)(0x95a918u), edx);
  /* 40ee08 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee0du); f_547a00(c); RC_CHECKRET(0x40ee0du, 0x547a00u, 0x40ee0du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee0d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ee11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee13 push 0x870384 */ { uint32_t v = 0x870384u; esp -= 4; ST32(esp, v); }
  /* 40ee18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee1a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee1e mov dword ptr [0x95b834], eax */ ST32((uint32_t)(0x95b834u), eax);
  /* 40ee23 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee28u); f_547a00(c); RC_CHECKRET(0x40ee28u, 0x547a00u, 0x40ee28u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee28 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee2c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee2e push 0x870370 */ { uint32_t v = 0x870370u; esp -= 4; ST32(esp, v); }
  /* 40ee33 mov dword ptr [0x95b7cc], ecx */ ST32((uint32_t)(0x95b7ccu), ecx);
  /* 40ee39 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee3b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee3f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee44u); f_547a00(c); RC_CHECKRET(0x40ee44u, 0x547a00u, 0x40ee44u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee44 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee4a push 0x870354 */ { uint32_t v = 0x870354u; esp -= 4; ST32(esp, v); }
  /* 40ee4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee51 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee55 mov dword ptr [0x95aaec], edx */ ST32((uint32_t)(0x95aaecu), edx);
  /* 40ee5b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee60u); f_547a00(c); RC_CHECKRET(0x40ee60u, 0x547a00u, 0x40ee60u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ee64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee66 push 0x870338 */ { uint32_t v = 0x870338u; esp -= 4; ST32(esp, v); }
  /* 40ee6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee6d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee71 mov dword ptr [0x95a9f0], eax */ ST32((uint32_t)(0x95a9f0u), eax);
  /* 40ee76 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee7bu); f_547a00(c); RC_CHECKRET(0x40ee7bu, 0x547a00u, 0x40ee7bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee7b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee7f mov dword ptr [0x95b9ac], ecx */ ST32((uint32_t)(0x95b9acu), ecx);
  /* 40ee85 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee87 push 0x87031c */ { uint32_t v = 0x87031cu; esp -= 4; ST32(esp, v); }
  /* 40ee8c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee8e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee92 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee97u); f_547a00(c); RC_CHECKRET(0x40ee97u, 0x547a00u, 0x40ee97u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee97 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee9b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee9d push 0x8702fc */ { uint32_t v = 0x8702fcu; esp -= 4; ST32(esp, v); }
  /* 40eea2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eea4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eea8 mov dword ptr [0x95aa18], edx */ ST32((uint32_t)(0x95aa18u), edx);
  /* 40eeae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eeb3u); f_547a00(c); RC_CHECKRET(0x40eeb3u, 0x547a00u, 0x40eeb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eeb3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40eeb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eeb9 push 0x8702e0 */ { uint32_t v = 0x8702e0u; esp -= 4; ST32(esp, v); }
  /* 40eebe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eec0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eec4 mov dword ptr [0x95b8d0], eax */ ST32((uint32_t)(0x95b8d0u), eax);
  /* 40eec9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eeceu); f_547a00(c); RC_CHECKRET(0x40eeceu, 0x547a00u, 0x40eeceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eece mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eed2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eed4 push 0x8702c0 */ { uint32_t v = 0x8702c0u; esp -= 4; ST32(esp, v); }
  /* 40eed9 mov dword ptr [0x95a8ac], ecx */ ST32((uint32_t)(0x95a8acu), ecx);
  /* 40eedf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eee1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eee5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eeeau); f_547a00(c); RC_CHECKRET(0x40eeeau, 0x547a00u, 0x40eeeau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eeea mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eeee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eef0 push 0x870298 */ { uint32_t v = 0x870298u; esp -= 4; ST32(esp, v); }
  /* 40eef5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eef7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eefb mov dword ptr [0x95a970], edx */ ST32((uint32_t)(0x95a970u), edx);
  /* 40ef01 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef06u); f_547a00(c); RC_CHECKRET(0x40ef06u, 0x547a00u, 0x40ef06u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef06 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ef0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef0c push 0x870284 */ { uint32_t v = 0x870284u; esp -= 4; ST32(esp, v); }
  /* 40ef11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef13 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef17 mov dword ptr [0x95b990], eax */ ST32((uint32_t)(0x95b990u), eax);
  /* 40ef1c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef21u); f_547a00(c); RC_CHECKRET(0x40ef21u, 0x547a00u, 0x40ef21u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef21 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef25 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef27 push 0x870270 */ { uint32_t v = 0x870270u; esp -= 4; ST32(esp, v); }
  /* 40ef2c mov dword ptr [0x95ab2c], ecx */ ST32((uint32_t)(0x95ab2cu), ecx);
  /* 40ef32 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef34 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef38 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef3du); f_547a00(c); RC_CHECKRET(0x40ef3du, 0x547a00u, 0x40ef3du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef3d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef43 push 0x870258 */ { uint32_t v = 0x870258u; esp -= 4; ST32(esp, v); }
  /* 40ef48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef4a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef4e mov dword ptr [0x95b9d8], edx */ ST32((uint32_t)(0x95b9d8u), edx);
  /* 40ef54 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef59u); f_547a00(c); RC_CHECKRET(0x40ef59u, 0x547a00u, 0x40ef59u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef59 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ef5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef5f push 0x87023c */ { uint32_t v = 0x87023cu; esp -= 4; ST32(esp, v); }
  /* 40ef64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef66 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef6a mov dword ptr [0x95b858], eax */ ST32((uint32_t)(0x95b858u), eax);
  /* 40ef6f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef74u); f_547a00(c); RC_CHECKRET(0x40ef74u, 0x547a00u, 0x40ef74u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef74 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef7a push 0x870224 */ { uint32_t v = 0x870224u; esp -= 4; ST32(esp, v); }
  /* 40ef7f mov dword ptr [0x95a858], ecx */ ST32((uint32_t)(0x95a858u), ecx);
  /* 40ef85 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef87 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef8b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef90u); f_547a00(c); RC_CHECKRET(0x40ef90u, 0x547a00u, 0x40ef90u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef90 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef94 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef96 push 0x870208 */ { uint32_t v = 0x870208u; esp -= 4; ST32(esp, v); }
  /* 40ef9b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef9d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40efa1 mov dword ptr [0x95a920], edx */ ST32((uint32_t)(0x95a920u), edx);
  /* 40efa7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efacu); f_547a00(c); RC_CHECKRET(0x40efacu, 0x547a00u, 0x40efacu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efac mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40efb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efb2 push 0x870200 */ { uint32_t v = 0x870200u; esp -= 4; ST32(esp, v); }
  /* 40efb7 mov dword ptr [0x95aa10], eax */ ST32((uint32_t)(0x95aa10u), eax);
  /* 40efbc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efbe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40efc2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efc7u); f_547a00(c); RC_CHECKRET(0x40efc7u, 0x547a00u, 0x40efc7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efc7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40efcb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efcd push 0x8701f8 */ { uint32_t v = 0x8701f8u; esp -= 4; ST32(esp, v); }
  /* 40efd2 mov dword ptr [0x95ba44], ecx */ ST32((uint32_t)(0x95ba44u), ecx);
  /* 40efd8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efda lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40efde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efe3u); f_547a00(c); RC_CHECKRET(0x40efe3u, 0x547a00u, 0x40efe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efe3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40efe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efe9 push 0x8701f0 */ { uint32_t v = 0x8701f0u; esp -= 4; ST32(esp, v); }
  /* 40efee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eff0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eff4 mov dword ptr [0x95acd8], edx */ ST32((uint32_t)(0x95acd8u), edx);
  /* 40effa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efffu); f_547a00(c); RC_CHECKRET(0x40efffu, 0x547a00u, 0x40efffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efff mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f003 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f005 push 0x8701ec */ { uint32_t v = 0x8701ecu; esp -= 4; ST32(esp, v); }
  /* 40f00a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f00c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f010 mov dword ptr [0x95aad8], eax */ ST32((uint32_t)(0x95aad8u), eax);
  /* 40f015 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f01au); f_547a00(c); RC_CHECKRET(0x40f01au, 0x547a00u, 0x40f01au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f01a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f01e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f020 push 0x8701e4 */ { uint32_t v = 0x8701e4u; esp -= 4; ST32(esp, v); }
  /* 40f025 mov dword ptr [0x95a91c], ecx */ ST32((uint32_t)(0x95a91cu), ecx);
  /* 40f02b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f02d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f031 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f036u); f_547a00(c); RC_CHECKRET(0x40f036u, 0x547a00u, 0x40f036u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f036 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f03a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f03c push 0x8701d8 */ { uint32_t v = 0x8701d8u; esp -= 4; ST32(esp, v); }
  /* 40f041 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f043 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f047 mov dword ptr [0x95a85c], edx */ ST32((uint32_t)(0x95a85cu), edx);
  /* 40f04d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f052u); f_547a00(c); RC_CHECKRET(0x40f052u, 0x547a00u, 0x40f052u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f052 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f056 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f058 push 0x8701d0 */ { uint32_t v = 0x8701d0u; esp -= 4; ST32(esp, v); }
  /* 40f05d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f05f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f063 mov dword ptr [0x95aae8], eax */ ST32((uint32_t)(0x95aae8u), eax);
  /* 40f068 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f06du); f_547a00(c); RC_CHECKRET(0x40f06du, 0x547a00u, 0x40f06du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f06d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f071 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f073 push 0x8701c8 */ { uint32_t v = 0x8701c8u; esp -= 4; ST32(esp, v); }
  /* 40f078 mov dword ptr [0x95ad0c], ecx */ ST32((uint32_t)(0x95ad0cu), ecx);
  /* 40f07e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f080 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f084 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f089u); f_547a00(c); RC_CHECKRET(0x40f089u, 0x547a00u, 0x40f089u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f089 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f08d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f08f push 0x8701b8 */ { uint32_t v = 0x8701b8u; esp -= 4; ST32(esp, v); }
  /* 40f094 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f096 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f09a mov dword ptr [0x95a944], edx */ ST32((uint32_t)(0x95a944u), edx);
  /* 40f0a0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0a5u); f_547a00(c); RC_CHECKRET(0x40f0a5u, 0x547a00u, 0x40f0a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0a5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f0a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0ab push 0x8701ac */ { uint32_t v = 0x8701acu; esp -= 4; ST32(esp, v); }
  /* 40f0b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0b2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f0b6 mov dword ptr [0x95a934], eax */ ST32((uint32_t)(0x95a934u), eax);
  /* 40f0bb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0c0u); f_547a00(c); RC_CHECKRET(0x40f0c0u, 0x547a00u, 0x40f0c0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0c0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f0c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0c6 push 0x8701a0 */ { uint32_t v = 0x8701a0u; esp -= 4; ST32(esp, v); }
  /* 40f0cb mov dword ptr [0x95aa38], ecx */ ST32((uint32_t)(0x95aa38u), ecx);
  /* 40f0d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0d3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f0d7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0dcu); f_547a00(c); RC_CHECKRET(0x40f0dcu, 0x547a00u, 0x40f0dcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0dc mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f0e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0e2 push 0x87018c */ { uint32_t v = 0x87018cu; esp -= 4; ST32(esp, v); }
  /* 40f0e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0e9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f0ed mov dword ptr [0x95ba5c], edx */ ST32((uint32_t)(0x95ba5cu), edx);
  /* 40f0f3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0f8u); f_547a00(c); RC_CHECKRET(0x40f0f8u, 0x547a00u, 0x40f0f8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0f8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f0fc mov dword ptr [0x95ad30], eax */ ST32((uint32_t)(0x95ad30u), eax);
  /* 40f101 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f103 push 0x87017c */ { uint32_t v = 0x87017cu; esp -= 4; ST32(esp, v); }
  /* 40f108 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f10a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f10e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f113u); f_547a00(c); RC_CHECKRET(0x40f113u, 0x547a00u, 0x40f113u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f113 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f117 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f119 push 0x87016c */ { uint32_t v = 0x87016cu; esp -= 4; ST32(esp, v); }
  /* 40f11e mov dword ptr [0x95aa14], ecx */ ST32((uint32_t)(0x95aa14u), ecx);
  /* 40f124 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f126 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f12a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f12fu); f_547a00(c); RC_CHECKRET(0x40f12fu, 0x547a00u, 0x40f12fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f12f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f133 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f135 push 0x87015c */ { uint32_t v = 0x87015cu; esp -= 4; ST32(esp, v); }
  /* 40f13a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f13c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f140 mov dword ptr [0x95a8ec], edx */ ST32((uint32_t)(0x95a8ecu), edx);
  /* 40f146 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f14bu); f_547a00(c); RC_CHECKRET(0x40f14bu, 0x547a00u, 0x40f14bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f14b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f14f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f151 push 0x87014c */ { uint32_t v = 0x87014cu; esp -= 4; ST32(esp, v); }
  /* 40f156 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f158 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f15c mov dword ptr [0x95aa40], eax */ ST32((uint32_t)(0x95aa40u), eax);
  /* 40f161 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f166u); f_547a00(c); RC_CHECKRET(0x40f166u, 0x547a00u, 0x40f166u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f166 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f16a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f16c push 0x870140 */ { uint32_t v = 0x870140u; esp -= 4; ST32(esp, v); }
  /* 40f171 mov dword ptr [0x95b860], ecx */ ST32((uint32_t)(0x95b860u), ecx);
  /* 40f177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f179 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f17d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f182u); f_547a00(c); RC_CHECKRET(0x40f182u, 0x547a00u, 0x40f182u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f182 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f186 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f188 push 0x870134 */ { uint32_t v = 0x870134u; esp -= 4; ST32(esp, v); }
  /* 40f18d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f18f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f193 mov dword ptr [0x95aa60], edx */ ST32((uint32_t)(0x95aa60u), edx);
  /* 40f199 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f19eu); f_547a00(c); RC_CHECKRET(0x40f19eu, 0x547a00u, 0x40f19eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f19e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f1a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1a4 push 0x870124 */ { uint32_t v = 0x870124u; esp -= 4; ST32(esp, v); }
  /* 40f1a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1ab lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f1af mov dword ptr [0x95aa48], eax */ ST32((uint32_t)(0x95aa48u), eax);
  /* 40f1b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f1b9u); f_547a00(c); RC_CHECKRET(0x40f1b9u, 0x547a00u, 0x40f1b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f1b9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f1bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1bf push 0x870114 */ { uint32_t v = 0x870114u; esp -= 4; ST32(esp, v); }
  /* 40f1c4 mov dword ptr [0x95b77c], ecx */ ST32((uint32_t)(0x95b77cu), ecx);
  /* 40f1ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1cc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f1d0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f1d5u); f_547a00(c); RC_CHECKRET(0x40f1d5u, 0x547a00u, 0x40f1d5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f1d5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f1d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1db push 0x870100 */ { uint32_t v = 0x870100u; esp -= 4; ST32(esp, v); }
  /* 40f1e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1e2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f1e6 mov dword ptr [0x95a9e4], edx */ ST32((uint32_t)(0x95a9e4u), edx);
  /* 40f1ec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f1f1u); f_547a00(c); RC_CHECKRET(0x40f1f1u, 0x547a00u, 0x40f1f1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f1f1 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f1f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1f7 push 0x8700ec */ { uint32_t v = 0x8700ecu; esp -= 4; ST32(esp, v); }
  /* 40f1fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1fe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f202 mov dword ptr [0x95ac04], eax */ ST32((uint32_t)(0x95ac04u), eax);
  /* 40f207 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f20cu); f_547a00(c); RC_CHECKRET(0x40f20cu, 0x547a00u, 0x40f20cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f20c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f212 push 0x8700dc */ { uint32_t v = 0x8700dcu; esp -= 4; ST32(esp, v); }
  /* 40f217 mov dword ptr [0x95a994], ecx */ ST32((uint32_t)(0x95a994u), ecx);
  /* 40f21d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f21f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f223 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f228u); f_547a00(c); RC_CHECKRET(0x40f228u, 0x547a00u, 0x40f228u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f228 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f22c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f22e push 0x8700cc */ { uint32_t v = 0x8700ccu; esp -= 4; ST32(esp, v); }
  /* 40f233 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f235 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f239 mov dword ptr [0x95ad38], edx */ ST32((uint32_t)(0x95ad38u), edx);
  /* 40f23f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f244u); f_547a00(c); RC_CHECKRET(0x40f244u, 0x547a00u, 0x40f244u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f244 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f248 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f24a push 0x8700c0 */ { uint32_t v = 0x8700c0u; esp -= 4; ST32(esp, v); }
  /* 40f24f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f251 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f255 mov dword ptr [0x95ba58], eax */ ST32((uint32_t)(0x95ba58u), eax);
  /* 40f25a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f25fu); f_547a00(c); RC_CHECKRET(0x40f25fu, 0x547a00u, 0x40f25fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f25f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f263 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f265 push 0x8700b4 */ { uint32_t v = 0x8700b4u; esp -= 4; ST32(esp, v); }
  /* 40f26a mov dword ptr [0x95b8bc], ecx */ ST32((uint32_t)(0x95b8bcu), ecx);
  /* 40f270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f272 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f276 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f27bu); f_547a00(c); RC_CHECKRET(0x40f27bu, 0x547a00u, 0x40f27bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f27b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f27f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f281 push 0x8700a8 */ { uint32_t v = 0x8700a8u; esp -= 4; ST32(esp, v); }
  /* 40f286 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f288 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f28c mov dword ptr [0x95b808], edx */ ST32((uint32_t)(0x95b808u), edx);
  /* 40f292 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f297u); f_547a00(c); RC_CHECKRET(0x40f297u, 0x547a00u, 0x40f297u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f297 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f29b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f29d push 0x87009c */ { uint32_t v = 0x87009cu; esp -= 4; ST32(esp, v); }
  /* 40f2a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2a4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2a8 mov dword ptr [0x95b7d4], eax */ ST32((uint32_t)(0x95b7d4u), eax);
  /* 40f2ad call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f2b2u); f_547a00(c); RC_CHECKRET(0x40f2b2u, 0x547a00u, 0x40f2b2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f2b2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f2b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2b8 push 0x870090 */ { uint32_t v = 0x870090u; esp -= 4; ST32(esp, v); }
  /* 40f2bd mov dword ptr [0x95b96c], ecx */ ST32((uint32_t)(0x95b96cu), ecx);
  /* 40f2c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2c5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2c9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f2ceu); f_547a00(c); RC_CHECKRET(0x40f2ceu, 0x547a00u, 0x40f2ceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f2ce mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f2d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2d4 push 0x870084 */ { uint32_t v = 0x870084u; esp -= 4; ST32(esp, v); }
  /* 40f2d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2db lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2df mov dword ptr [0x95b8d4], edx */ ST32((uint32_t)(0x95b8d4u), edx);
  /* 40f2e5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f2eau); f_547a00(c); RC_CHECKRET(0x40f2eau, 0x547a00u, 0x40f2eau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f2ea mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f2ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2f0 push 0x870078 */ { uint32_t v = 0x870078u; esp -= 4; ST32(esp, v); }
  /* 40f2f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2f7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2fb mov dword ptr [0x95ac30], eax */ ST32((uint32_t)(0x95ac30u), eax);
  /* 40f300 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f305u); f_547a00(c); RC_CHECKRET(0x40f305u, 0x547a00u, 0x40f305u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f305 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f309 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f30b push 0x87006c */ { uint32_t v = 0x87006cu; esp -= 4; ST32(esp, v); }
  /* 40f310 mov dword ptr [0x95b7e8], ecx */ ST32((uint32_t)(0x95b7e8u), ecx);
  /* 40f316 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f318 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f31c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f321u); f_547a00(c); RC_CHECKRET(0x40f321u, 0x547a00u, 0x40f321u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f321 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f325 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f327 push 0x87005c */ { uint32_t v = 0x87005cu; esp -= 4; ST32(esp, v); }
  /* 40f32c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f32e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f332 mov dword ptr [0x95b7c8], edx */ ST32((uint32_t)(0x95b7c8u), edx);
  /* 40f338 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f33du); f_547a00(c); RC_CHECKRET(0x40f33du, 0x547a00u, 0x40f33du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f33d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f341 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f343 push 0x87004c */ { uint32_t v = 0x87004cu; esp -= 4; ST32(esp, v); }
  /* 40f348 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f34a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f34e mov dword ptr [0x95a9b0], eax */ ST32((uint32_t)(0x95a9b0u), eax);
  /* 40f353 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f358u); f_547a00(c); RC_CHECKRET(0x40f358u, 0x547a00u, 0x40f358u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f358 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f35c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f35e push 0x87003c */ { uint32_t v = 0x87003cu; esp -= 4; ST32(esp, v); }
  /* 40f363 mov dword ptr [0x95b8b8], ecx */ ST32((uint32_t)(0x95b8b8u), ecx);
  /* 40f369 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f36b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f36f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f374u); f_547a00(c); RC_CHECKRET(0x40f374u, 0x547a00u, 0x40f374u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f374 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f378 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f37a mov dword ptr [0x95ace0], edx */ ST32((uint32_t)(0x95ace0u), edx);
  /* 40f380 push 0x87002c */ { uint32_t v = 0x87002cu; esp -= 4; ST32(esp, v); }
  /* 40f385 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f387 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f38b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f390u); f_547a00(c); RC_CHECKRET(0x40f390u, 0x547a00u, 0x40f390u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f394 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f396 push 0x870020 */ { uint32_t v = 0x870020u; esp -= 4; ST32(esp, v); }
  /* 40f39b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f39d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3a1 mov dword ptr [0x95ba60], eax */ ST32((uint32_t)(0x95ba60u), eax);
  /* 40f3a6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3abu); f_547a00(c); RC_CHECKRET(0x40f3abu, 0x547a00u, 0x40f3abu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3ab mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f3af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3b1 push 0x870014 */ { uint32_t v = 0x870014u; esp -= 4; ST32(esp, v); }
  /* 40f3b6 mov dword ptr [0x95aadc], ecx */ ST32((uint32_t)(0x95aadcu), ecx);
  /* 40f3bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3be lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3c2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3c7u); f_547a00(c); RC_CHECKRET(0x40f3c7u, 0x547a00u, 0x40f3c7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3c7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f3cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3cd push 0x870004 */ { uint32_t v = 0x870004u; esp -= 4; ST32(esp, v); }
  /* 40f3d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3d8 mov dword ptr [0x95aac4], edx */ ST32((uint32_t)(0x95aac4u), edx);
  /* 40f3de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3e3u); f_547a00(c); RC_CHECKRET(0x40f3e3u, 0x547a00u, 0x40f3e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3e3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f3e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3e9 push 0x86fff4 */ { uint32_t v = 0x86fff4u; esp -= 4; ST32(esp, v); }
  /* 40f3ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3f0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3f4 mov dword ptr [0x95a908], eax */ ST32((uint32_t)(0x95a908u), eax);
  /* 40f3f9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3feu); f_547a00(c); RC_CHECKRET(0x40f3feu, 0x547a00u, 0x40f3feu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3fe mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f402 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f404 push 0x86ffe0 */ { uint32_t v = 0x86ffe0u; esp -= 4; ST32(esp, v); }
  /* 40f409 mov dword ptr [0x95b9e8], ecx */ ST32((uint32_t)(0x95b9e8u), ecx);
  /* 40f40f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f411 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f415 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f41au); f_547a00(c); RC_CHECKRET(0x40f41au, 0x547a00u, 0x40f41au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f41a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f41e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f420 push 0x86ffc8 */ { uint32_t v = 0x86ffc8u; esp -= 4; ST32(esp, v); }
  /* 40f425 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f427 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f42b mov dword ptr [0x95ba30], edx */ ST32((uint32_t)(0x95ba30u), edx);
  /* 40f431 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f436u); f_547a00(c); RC_CHECKRET(0x40f436u, 0x547a00u, 0x40f436u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f436 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f43a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f43c push 0x86ffb0 */ { uint32_t v = 0x86ffb0u; esp -= 4; ST32(esp, v); }
  /* 40f441 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f443 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f447 mov dword ptr [0x95ac28], eax */ ST32((uint32_t)(0x95ac28u), eax);
  /* 40f44c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f451u); f_547a00(c); RC_CHECKRET(0x40f451u, 0x547a00u, 0x40f451u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f451 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f455 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f457 push 0x86ff98 */ { uint32_t v = 0x86ff98u; esp -= 4; ST32(esp, v); }
  /* 40f45c mov dword ptr [0x95b810], ecx */ ST32((uint32_t)(0x95b810u), ecx);
  /* 40f462 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f464 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f468 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f46du); f_547a00(c); RC_CHECKRET(0x40f46du, 0x547a00u, 0x40f46du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f46d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f471 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f473 push 0x86ff84 */ { uint32_t v = 0x86ff84u; esp -= 4; ST32(esp, v); }
  /* 40f478 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f47a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f47e mov dword ptr [0x95b9e0], edx */ ST32((uint32_t)(0x95b9e0u), edx);
  /* 40f484 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f489u); f_547a00(c); RC_CHECKRET(0x40f489u, 0x547a00u, 0x40f489u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f489 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f48d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f48f push 0x86ff70 */ { uint32_t v = 0x86ff70u; esp -= 4; ST32(esp, v); }
  /* 40f494 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f496 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f49a mov dword ptr [0x95ac2c], eax */ ST32((uint32_t)(0x95ac2cu), eax);
  /* 40f49f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4a4u); f_547a00(c); RC_CHECKRET(0x40f4a4u, 0x547a00u, 0x40f4a4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4a4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f4a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4aa push 0x86ff5c */ { uint32_t v = 0x86ff5cu; esp -= 4; ST32(esp, v); }
  /* 40f4af mov dword ptr [0x95b8b4], ecx */ ST32((uint32_t)(0x95b8b4u), ecx);
  /* 40f4b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4b7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f4bb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4c0u); f_547a00(c); RC_CHECKRET(0x40f4c0u, 0x547a00u, 0x40f4c0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4c0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f4c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4c6 push 0x86ff44 */ { uint32_t v = 0x86ff44u; esp -= 4; ST32(esp, v); }
  /* 40f4cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4cd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f4d1 mov dword ptr [0x95ac6c], edx */ ST32((uint32_t)(0x95ac6cu), edx);
  /* 40f4d7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4dcu); f_547a00(c); RC_CHECKRET(0x40f4dcu, 0x547a00u, 0x40f4dcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4dc mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f4e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4e2 push 0x86ff30 */ { uint32_t v = 0x86ff30u; esp -= 4; ST32(esp, v); }
  /* 40f4e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4e9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f4ed mov dword ptr [0x95aa04], eax */ ST32((uint32_t)(0x95aa04u), eax);
  /* 40f4f2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4f7u); f_547a00(c); RC_CHECKRET(0x40f4f7u, 0x547a00u, 0x40f4f7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4f7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f4fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4fd push 0x86ff18 */ { uint32_t v = 0x86ff18u; esp -= 4; ST32(esp, v); }
  /* 40f502 mov dword ptr [0x95b9ec], ecx */ ST32((uint32_t)(0x95b9ecu), ecx);
  /* 40f508 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f50a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f50e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f513u); f_547a00(c); RC_CHECKRET(0x40f513u, 0x547a00u, 0x40f513u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f513 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f519 push 0x86ff00 */ { uint32_t v = 0x86ff00u; esp -= 4; ST32(esp, v); }
  /* 40f51e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f520 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f524 mov dword ptr [0x95b97c], edx */ ST32((uint32_t)(0x95b97cu), edx);
  /* 40f52a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f52fu); f_547a00(c); RC_CHECKRET(0x40f52fu, 0x547a00u, 0x40f52fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f52f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f533 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f535 push 0x86fee8 */ { uint32_t v = 0x86fee8u; esp -= 4; ST32(esp, v); }
  /* 40f53a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f53c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f540 mov dword ptr [0x95af34], eax */ ST32((uint32_t)(0x95af34u), eax);
  /* 40f545 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f54au); f_547a00(c); RC_CHECKRET(0x40f54au, 0x547a00u, 0x40f54au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f54a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f54e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f550 push 0x86fed4 */ { uint32_t v = 0x86fed4u; esp -= 4; ST32(esp, v); }
  /* 40f555 mov dword ptr [0x95aa64], ecx */ ST32((uint32_t)(0x95aa64u), ecx);
  /* 40f55b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f55d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f561 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f566u); f_547a00(c); RC_CHECKRET(0x40f566u, 0x547a00u, 0x40f566u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f566 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f56a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f56c push 0x86fec0 */ { uint32_t v = 0x86fec0u; esp -= 4; ST32(esp, v); }
  /* 40f571 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f573 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f577 mov dword ptr [0x95ab48], edx */ ST32((uint32_t)(0x95ab48u), edx);
  /* 40f57d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f582u); f_547a00(c); RC_CHECKRET(0x40f582u, 0x547a00u, 0x40f582u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f582 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f586 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f588 push 0x86feac */ { uint32_t v = 0x86feacu; esp -= 4; ST32(esp, v); }
  /* 40f58d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f58f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f593 mov dword ptr [0x95b9a8], eax */ ST32((uint32_t)(0x95b9a8u), eax);
  /* 40f598 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f59du); f_547a00(c); RC_CHECKRET(0x40f59du, 0x547a00u, 0x40f59du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f59d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f5a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5a3 push 0x86fe94 */ { uint32_t v = 0x86fe94u; esp -= 4; ST32(esp, v); }
  /* 40f5a8 mov dword ptr [0x95a8cc], ecx */ ST32((uint32_t)(0x95a8ccu), ecx);
  /* 40f5ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5b0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f5b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f5b9u); f_547a00(c); RC_CHECKRET(0x40f5b9u, 0x547a00u, 0x40f5b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f5b9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f5bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5bf push 0x86fe84 */ { uint32_t v = 0x86fe84u; esp -= 4; ST32(esp, v); }
  /* 40f5c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5c6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f5ca mov dword ptr [0x95b85c], edx */ ST32((uint32_t)(0x95b85cu), edx);
  /* 40f5d0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f5d5u); f_547a00(c); RC_CHECKRET(0x40f5d5u, 0x547a00u, 0x40f5d5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f5d5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f5d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5db push 0x86fe74 */ { uint32_t v = 0x86fe74u; esp -= 4; ST32(esp, v); }
  /* 40f5e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5e2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f5e6 mov dword ptr [0x95b9d0], eax */ ST32((uint32_t)(0x95b9d0u), eax);
  /* 40f5eb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f5f0u); f_547a00(c); RC_CHECKRET(0x40f5f0u, 0x547a00u, 0x40f5f0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f5f0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f5f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5f6 push 0x86fe64 */ { uint32_t v = 0x86fe64u; esp -= 4; ST32(esp, v); }
  /* 40f5fb mov dword ptr [0x95aab0], ecx */ ST32((uint32_t)(0x95aab0u), ecx);
  /* 40f601 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f603 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f607 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f60cu); f_547a00(c); RC_CHECKRET(0x40f60cu, 0x547a00u, 0x40f60cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f60c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f612 push 0x86fe54 */ { uint32_t v = 0x86fe54u; esp -= 4; ST32(esp, v); }
  /* 40f617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f619 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f61d mov dword ptr [0x95b960], edx */ ST32((uint32_t)(0x95b960u), edx);
  /* 40f623 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f628u); f_547a00(c); RC_CHECKRET(0x40f628u, 0x547a00u, 0x40f628u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f628 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f62c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f62e push 0x86fe3c */ { uint32_t v = 0x86fe3cu; esp -= 4; ST32(esp, v); }
  /* 40f633 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f635 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f639 mov dword ptr [0x95a90c], eax */ ST32((uint32_t)(0x95a90cu), eax);
  /* 40f63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f643u); f_547a00(c); RC_CHECKRET(0x40f643u, 0x547a00u, 0x40f643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f643 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f647 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f649 push 0x86fe24 */ { uint32_t v = 0x86fe24u; esp -= 4; ST32(esp, v); }
  /* 40f64e mov dword ptr [0x95b9c8], ecx */ ST32((uint32_t)(0x95b9c8u), ecx);
  /* 40f654 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f656 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f65a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f65fu); f_547a00(c); RC_CHECKRET(0x40f65fu, 0x547a00u, 0x40f65fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f65f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f663 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f665 push 0x86fe08 */ { uint32_t v = 0x86fe08u; esp -= 4; ST32(esp, v); }
  /* 40f66a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f66c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f670 mov dword ptr [0x95a884], edx */ ST32((uint32_t)(0x95a884u), edx);
  /* 40f676 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f67bu); f_547a00(c); RC_CHECKRET(0x40f67bu, 0x547a00u, 0x40f67bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f67b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f67f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f681 push 0x86fde8 */ { uint32_t v = 0x86fde8u; esp -= 4; ST32(esp, v); }
  /* 40f686 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f688 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f68c mov dword ptr [0x95ab20], eax */ ST32((uint32_t)(0x95ab20u), eax);
  /* 40f691 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f696u); f_547a00(c); RC_CHECKRET(0x40f696u, 0x547a00u, 0x40f696u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f696 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f69a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f69c push 0x86fdc8 */ { uint32_t v = 0x86fdc8u; esp -= 4; ST32(esp, v); }
  /* 40f6a1 mov dword ptr [0x95ab08], ecx */ ST32((uint32_t)(0x95ab08u), ecx);
  /* 40f6a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6a9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f6ad call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f6b2u); f_547a00(c); RC_CHECKRET(0x40f6b2u, 0x547a00u, 0x40f6b2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f6b2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f6b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6b8 push 0x86fdb0 */ { uint32_t v = 0x86fdb0u; esp -= 4; ST32(esp, v); }
  /* 40f6bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6bf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f6c3 mov dword ptr [0x95a8d0], edx */ ST32((uint32_t)(0x95a8d0u), edx);
  /* 40f6c9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f6ceu); f_547a00(c); RC_CHECKRET(0x40f6ceu, 0x547a00u, 0x40f6ceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f6ce mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f6d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6d4 push 0x86fd94 */ { uint32_t v = 0x86fd94u; esp -= 4; ST32(esp, v); }
  /* 40f6d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6db lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f6df mov dword ptr [0x95aca0], eax */ ST32((uint32_t)(0x95aca0u), eax);
  /* 40f6e4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f6e9u); f_547a00(c); RC_CHECKRET(0x40f6e9u, 0x547a00u, 0x40f6e9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f6e9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f6ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6ef push 0x86fd80 */ { uint32_t v = 0x86fd80u; esp -= 4; ST32(esp, v); }
  /* 40f6f4 mov dword ptr [0x95b7ec], ecx */ ST32((uint32_t)(0x95b7ecu), ecx);
  /* 40f6fa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6fc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f700 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f705u); f_547a00(c); RC_CHECKRET(0x40f705u, 0x547a00u, 0x40f705u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f705 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f709 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f70b push 0x86fd64 */ { uint32_t v = 0x86fd64u; esp -= 4; ST32(esp, v); }
  /* 40f710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f712 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f716 mov dword ptr [0x95a948], edx */ ST32((uint32_t)(0x95a948u), edx);
  /* 40f71c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f721u); f_547a00(c); RC_CHECKRET(0x40f721u, 0x547a00u, 0x40f721u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f721 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f725 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f727 push 0x86fd4c */ { uint32_t v = 0x86fd4cu; esp -= 4; ST32(esp, v); }
  /* 40f72c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f72e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f732 mov dword ptr [0x95a898], eax */ ST32((uint32_t)(0x95a898u), eax);
  /* 40f737 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f73cu); f_547a00(c); RC_CHECKRET(0x40f73cu, 0x547a00u, 0x40f73cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f73c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f740 mov dword ptr [0x95b7dc], ecx */ ST32((uint32_t)(0x95b7dcu), ecx);
  /* 40f746 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f748 push 0x86fd38 */ { uint32_t v = 0x86fd38u; esp -= 4; ST32(esp, v); }
  /* 40f74d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f74f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f753 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f758u); f_547a00(c); RC_CHECKRET(0x40f758u, 0x547a00u, 0x40f758u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f758 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f75c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f75e push 0x86fd1c */ { uint32_t v = 0x86fd1cu; esp -= 4; ST32(esp, v); }
  /* 40f763 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f765 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f769 mov dword ptr [0x95b984], edx */ ST32((uint32_t)(0x95b984u), edx);
  /* 40f76f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f774u); f_547a00(c); RC_CHECKRET(0x40f774u, 0x547a00u, 0x40f774u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f774 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f778 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f77a push 0x86fcfc */ { uint32_t v = 0x86fcfcu; esp -= 4; ST32(esp, v); }
  /* 40f77f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f781 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f785 mov dword ptr [0x95aa7c], eax */ ST32((uint32_t)(0x95aa7cu), eax);
  /* 40f78a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f78fu); f_547a00(c); RC_CHECKRET(0x40f78fu, 0x547a00u, 0x40f78fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f78f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f793 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f795 push 0x86fcdc */ { uint32_t v = 0x86fcdcu; esp -= 4; ST32(esp, v); }
  /* 40f79a mov dword ptr [0x95a9ec], ecx */ ST32((uint32_t)(0x95a9ecu), ecx);
  /* 40f7a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7a2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7a6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7abu); f_547a00(c); RC_CHECKRET(0x40f7abu, 0x547a00u, 0x40f7abu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7ab mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f7af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7b1 push 0x86fcc8 */ { uint32_t v = 0x86fcc8u; esp -= 4; ST32(esp, v); }
  /* 40f7b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7b8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7bc mov dword ptr [0x95b80c], edx */ ST32((uint32_t)(0x95b80cu), edx);
  /* 40f7c2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7c7u); f_547a00(c); RC_CHECKRET(0x40f7c7u, 0x547a00u, 0x40f7c7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7c7 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f7cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7cd push 0x86fcb4 */ { uint32_t v = 0x86fcb4u; esp -= 4; ST32(esp, v); }
  /* 40f7d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7d8 mov dword ptr [0x95ac64], eax */ ST32((uint32_t)(0x95ac64u), eax);
  /* 40f7dd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7e2u); f_547a00(c); RC_CHECKRET(0x40f7e2u, 0x547a00u, 0x40f7e2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7e2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f7e6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7e8 push 0x86fca4 */ { uint32_t v = 0x86fca4u; esp -= 4; ST32(esp, v); }
  /* 40f7ed mov dword ptr [0x95acec], ecx */ ST32((uint32_t)(0x95acecu), ecx);
  /* 40f7f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7f5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7f9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7feu); f_547a00(c); RC_CHECKRET(0x40f7feu, 0x547a00u, 0x40f7feu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7fe mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f802 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f804 push 0x86fc90 */ { uint32_t v = 0x86fc90u; esp -= 4; ST32(esp, v); }
  /* 40f809 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f80b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f80f mov dword ptr [0x95ba0c], edx */ ST32((uint32_t)(0x95ba0cu), edx);
  /* 40f815 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f81au); f_547a00(c); RC_CHECKRET(0x40f81au, 0x547a00u, 0x40f81au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f81a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f81e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f820 push 0x86fc78 */ { uint32_t v = 0x86fc78u; esp -= 4; ST32(esp, v); }
  /* 40f825 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f827 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f82b mov dword ptr [0x95ab0c], eax */ ST32((uint32_t)(0x95ab0cu), eax);
  /* 40f830 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f835u); f_547a00(c); RC_CHECKRET(0x40f835u, 0x547a00u, 0x40f835u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f835 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f839 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f83b push 0x86fc60 */ { uint32_t v = 0x86fc60u; esp -= 4; ST32(esp, v); }
  /* 40f840 mov dword ptr [0x95ac94], ecx */ ST32((uint32_t)(0x95ac94u), ecx);
  /* 40f846 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f848 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f84c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f851u); f_547a00(c); RC_CHECKRET(0x40f851u, 0x547a00u, 0x40f851u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f851 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f855 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f857 push 0x86fc50 */ { uint32_t v = 0x86fc50u; esp -= 4; ST32(esp, v); }
  /* 40f85c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f85e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f862 mov dword ptr [0x95b788], edx */ ST32((uint32_t)(0x95b788u), edx);
  /* 40f868 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f86du); f_547a00(c); RC_CHECKRET(0x40f86du, 0x547a00u, 0x40f86du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f86d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f871 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f873 push 0x86fc44 */ { uint32_t v = 0x86fc44u; esp -= 4; ST32(esp, v); }
  /* 40f878 mov dword ptr [0x95ab24], eax */ ST32((uint32_t)(0x95ab24u), eax);
  /* 40f87d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f87f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f883 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f888u); f_547a00(c); RC_CHECKRET(0x40f888u, 0x547a00u, 0x40f888u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f888 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f88c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f88e push 0x86fc34 */ { uint32_t v = 0x86fc34u; esp -= 4; ST32(esp, v); }
  /* 40f893 mov dword ptr [0x95a94c], ecx */ ST32((uint32_t)(0x95a94cu), ecx);
  /* 40f899 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f89b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f89f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8a4u); f_547a00(c); RC_CHECKRET(0x40f8a4u, 0x547a00u, 0x40f8a4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8a4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f8a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8aa push 0x86fc24 */ { uint32_t v = 0x86fc24u; esp -= 4; ST32(esp, v); }
  /* 40f8af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8b1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f8b5 mov dword ptr [0x95abd0], edx */ ST32((uint32_t)(0x95abd0u), edx);
  /* 40f8bb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8c0u); f_547a00(c); RC_CHECKRET(0x40f8c0u, 0x547a00u, 0x40f8c0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f8c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8c6 push 0x86fc0c */ { uint32_t v = 0x86fc0cu; esp -= 4; ST32(esp, v); }
  /* 40f8cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8cd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f8d1 mov dword ptr [0x95aa30], eax */ ST32((uint32_t)(0x95aa30u), eax);
  /* 40f8d6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8dbu); f_547a00(c); RC_CHECKRET(0x40f8dbu, 0x547a00u, 0x40f8dbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8db mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f8df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8e1 push 0x86fbf8 */ { uint32_t v = 0x86fbf8u; esp -= 4; ST32(esp, v); }
  /* 40f8e6 mov dword ptr [0x95ba74], ecx */ ST32((uint32_t)(0x95ba74u), ecx);
  /* 40f8ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8ee lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f8f2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8f7u); f_547a00(c); RC_CHECKRET(0x40f8f7u, 0x547a00u, 0x40f8f7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8f7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f8fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8fd push 0x86fbe4 */ { uint32_t v = 0x86fbe4u; esp -= 4; ST32(esp, v); }
  /* 40f902 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f904 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f908 mov dword ptr [0x95ac3c], edx */ ST32((uint32_t)(0x95ac3cu), edx);
  /* 40f90e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f913u); f_547a00(c); RC_CHECKRET(0x40f913u, 0x547a00u, 0x40f913u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f913 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f919 push 0x86fbcc */ { uint32_t v = 0x86fbccu; esp -= 4; ST32(esp, v); }
  /* 40f91e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f920 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f924 mov dword ptr [0x95a990], eax */ ST32((uint32_t)(0x95a990u), eax);
  /* 40f929 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f92eu); f_547a00(c); RC_CHECKRET(0x40f92eu, 0x547a00u, 0x40f92eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f92e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f932 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f934 push 0x86fbb0 */ { uint32_t v = 0x86fbb0u; esp -= 4; ST32(esp, v); }
  /* 40f939 mov dword ptr [0x95aa08], ecx */ ST32((uint32_t)(0x95aa08u), ecx);
  /* 40f93f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f941 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f945 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f94au); f_547a00(c); RC_CHECKRET(0x40f94au, 0x547a00u, 0x40f94au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f94a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f94e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f950 push 0x86fb98 */ { uint32_t v = 0x86fb98u; esp -= 4; ST32(esp, v); }
  /* 40f955 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f957 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f95b mov dword ptr [0x95ba6c], edx */ ST32((uint32_t)(0x95ba6cu), edx);
  /* 40f961 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f966u); f_547a00(c); RC_CHECKRET(0x40f966u, 0x547a00u, 0x40f966u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f966 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f96a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f96c push 0x86fb7c */ { uint32_t v = 0x86fb7cu; esp -= 4; ST32(esp, v); }
  /* 40f971 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f973 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f977 mov dword ptr [0x95ba70], eax */ ST32((uint32_t)(0x95ba70u), eax);
  /* 40f97c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f981u); f_547a00(c); RC_CHECKRET(0x40f981u, 0x547a00u, 0x40f981u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f981 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f985 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f987 push 0x86fb60 */ { uint32_t v = 0x86fb60u; esp -= 4; ST32(esp, v); }
  /* 40f98c mov dword ptr [0x95abe0], ecx */ ST32((uint32_t)(0x95abe0u), ecx);
  /* 40f992 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f994 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f998 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f99du); f_547a00(c); RC_CHECKRET(0x40f99du, 0x547a00u, 0x40f99du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f99d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f9a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9a3 push 0x86fb44 */ { uint32_t v = 0x86fb44u; esp -= 4; ST32(esp, v); }
  /* 40f9a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9aa lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f9ae mov dword ptr [0x95b778], edx */ ST32((uint32_t)(0x95b778u), edx);
  /* 40f9b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f9b9u); f_547a00(c); RC_CHECKRET(0x40f9b9u, 0x547a00u, 0x40f9b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f9b9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f9bd mov dword ptr [0x95a9b4], eax */ ST32((uint32_t)(0x95a9b4u), eax);
  /* 40f9c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9c4 push 0x86fb28 */ { uint32_t v = 0x86fb28u; esp -= 4; ST32(esp, v); }
  /* 40f9c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9cb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f9cf call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f9d4u); f_547a00(c); RC_CHECKRET(0x40f9d4u, 0x547a00u, 0x40f9d4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f9d4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f9d8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9da push 0x86fb0c */ { uint32_t v = 0x86fb0cu; esp -= 4; ST32(esp, v); }
  /* 40f9df mov dword ptr [0x95b9e4], ecx */ ST32((uint32_t)(0x95b9e4u), ecx);
  /* 40f9e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9e7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f9eb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f9f0u); f_547a00(c); RC_CHECKRET(0x40f9f0u, 0x547a00u, 0x40f9f0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f9f0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f9f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9f6 push 0x86faf0 */ { uint32_t v = 0x86faf0u; esp -= 4; ST32(esp, v); }
  /* 40f9fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa01 mov dword ptr [0x95ac7c], edx */ ST32((uint32_t)(0x95ac7cu), edx);
  /* 40fa07 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa0cu); f_547a00(c); RC_CHECKRET(0x40fa0cu, 0x547a00u, 0x40fa0cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa0c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fa10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa12 push 0x86fad4 */ { uint32_t v = 0x86fad4u; esp -= 4; ST32(esp, v); }
  /* 40fa17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa19 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa1d mov dword ptr [0x95ab00], eax */ ST32((uint32_t)(0x95ab00u), eax);
  /* 40fa22 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa27u); f_547a00(c); RC_CHECKRET(0x40fa27u, 0x547a00u, 0x40fa27u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa27 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa2b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa2d push 0x86fab8 */ { uint32_t v = 0x86fab8u; esp -= 4; ST32(esp, v); }
  /* 40fa32 mov dword ptr [0x95aa84], ecx */ ST32((uint32_t)(0x95aa84u), ecx);
  /* 40fa38 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa3a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa43u); f_547a00(c); RC_CHECKRET(0x40fa43u, 0x547a00u, 0x40fa43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa43 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa49 push 0x86fa9c */ { uint32_t v = 0x86fa9cu; esp -= 4; ST32(esp, v); }
  /* 40fa4e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa50 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa54 mov dword ptr [0x95b988], edx */ ST32((uint32_t)(0x95b988u), edx);
  /* 40fa5a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa5fu); f_547a00(c); RC_CHECKRET(0x40fa5fu, 0x547a00u, 0x40fa5fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa5f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fa63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa65 push 0x86fa80 */ { uint32_t v = 0x86fa80u; esp -= 4; ST32(esp, v); }
  /* 40fa6a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa6c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa70 mov dword ptr [0x95aa88], eax */ ST32((uint32_t)(0x95aa88u), eax);
  /* 40fa75 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa7au); f_547a00(c); RC_CHECKRET(0x40fa7au, 0x547a00u, 0x40fa7au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa7a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa7e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa80 push 0x86fa64 */ { uint32_t v = 0x86fa64u; esp -= 4; ST32(esp, v); }
  /* 40fa85 mov dword ptr [0x95ac0c], ecx */ ST32((uint32_t)(0x95ac0cu), ecx);
  /* 40fa8b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa8d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa91 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa96u); f_547a00(c); RC_CHECKRET(0x40fa96u, 0x547a00u, 0x40fa96u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa96 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa9c push 0x86fa48 */ { uint32_t v = 0x86fa48u; esp -= 4; ST32(esp, v); }
  /* 40faa1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40faa3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40faa7 mov dword ptr [0x95ba14], edx */ ST32((uint32_t)(0x95ba14u), edx);
  /* 40faad call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fab2u); f_547a00(c); RC_CHECKRET(0x40fab2u, 0x547a00u, 0x40fab2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fab2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fab6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fab8 push 0x86fa2c */ { uint32_t v = 0x86fa2cu; esp -= 4; ST32(esp, v); }
  /* 40fabd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fabf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fac3 mov dword ptr [0x95b974], eax */ ST32((uint32_t)(0x95b974u), eax);
  /* 40fac8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40facdu); f_547a00(c); RC_CHECKRET(0x40facdu, 0x547a00u, 0x40facdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40facd mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fad1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fad3 push 0x86fa10 */ { uint32_t v = 0x86fa10u; esp -= 4; ST32(esp, v); }
  /* 40fad8 mov dword ptr [0x95a9ac], ecx */ ST32((uint32_t)(0x95a9acu), ecx);
  /* 40fade push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fae0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fae4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fae9u); f_547a00(c); RC_CHECKRET(0x40fae9u, 0x547a00u, 0x40fae9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fae9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40faed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40faef push 0x86f9f4 */ { uint32_t v = 0x86f9f4u; esp -= 4; ST32(esp, v); }
  /* 40faf4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40faf6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fafa mov dword ptr [0x95b9b0], edx */ ST32((uint32_t)(0x95b9b0u), edx);
  /* 40fb00 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb05u); f_547a00(c); RC_CHECKRET(0x40fb05u, 0x547a00u, 0x40fb05u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb05 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fb09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb0b push 0x86f9d8 */ { uint32_t v = 0x86f9d8u; esp -= 4; ST32(esp, v); }
  /* 40fb10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb12 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb16 mov dword ptr [0x95ab10], eax */ ST32((uint32_t)(0x95ab10u), eax);
  /* 40fb1b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb20u); f_547a00(c); RC_CHECKRET(0x40fb20u, 0x547a00u, 0x40fb20u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb20 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb24 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb26 push 0x86f9bc */ { uint32_t v = 0x86f9bcu; esp -= 4; ST32(esp, v); }
  /* 40fb2b mov dword ptr [0x95a8bc], ecx */ ST32((uint32_t)(0x95a8bcu), ecx);
  /* 40fb31 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb33 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb37 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb3cu); f_547a00(c); RC_CHECKRET(0x40fb3cu, 0x547a00u, 0x40fb3cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb3c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb42 push 0x86f9a0 */ { uint32_t v = 0x86f9a0u; esp -= 4; ST32(esp, v); }
  /* 40fb47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb49 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb4d mov dword ptr [0x95b7d8], edx */ ST32((uint32_t)(0x95b7d8u), edx);
  /* 40fb53 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb58u); f_547a00(c); RC_CHECKRET(0x40fb58u, 0x547a00u, 0x40fb58u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb58 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fb5c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb5e push 0x86f984 */ { uint32_t v = 0x86f984u; esp -= 4; ST32(esp, v); }
  /* 40fb63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb65 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb69 mov dword ptr [0x95a930], eax */ ST32((uint32_t)(0x95a930u), eax);
  /* 40fb6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb73u); f_547a00(c); RC_CHECKRET(0x40fb73u, 0x547a00u, 0x40fb73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb73 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb79 push 0x86f968 */ { uint32_t v = 0x86f968u; esp -= 4; ST32(esp, v); }
  /* 40fb7e mov dword ptr [0x95b994], ecx */ ST32((uint32_t)(0x95b994u), ecx);
  /* 40fb84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb86 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb8a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb8fu); f_547a00(c); RC_CHECKRET(0x40fb8fu, 0x547a00u, 0x40fb8fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb8f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb95 push 0x86f94c */ { uint32_t v = 0x86f94cu; esp -= 4; ST32(esp, v); }
  /* 40fb9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb9c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fba0 mov dword ptr [0x95a9b8], edx */ ST32((uint32_t)(0x95a9b8u), edx);
  /* 40fba6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbabu); f_547a00(c); RC_CHECKRET(0x40fbabu, 0x547a00u, 0x40fbabu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbab mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fbaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbb1 push 0x86f930 */ { uint32_t v = 0x86f930u; esp -= 4; ST32(esp, v); }
  /* 40fbb6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbb8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fbbc mov dword ptr [0x95ac40], eax */ ST32((uint32_t)(0x95ac40u), eax);
  /* 40fbc1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbc6u); f_547a00(c); RC_CHECKRET(0x40fbc6u, 0x547a00u, 0x40fbc6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbc6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fbca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbcc push 0x86f914 */ { uint32_t v = 0x86f914u; esp -= 4; ST32(esp, v); }
  /* 40fbd1 mov dword ptr [0x95a89c], ecx */ ST32((uint32_t)(0x95a89cu), ecx);
  /* 40fbd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbd9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fbdd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbe2u); f_547a00(c); RC_CHECKRET(0x40fbe2u, 0x547a00u, 0x40fbe2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbe2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fbe6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbe8 push 0x86f8f8 */ { uint32_t v = 0x86f8f8u; esp -= 4; ST32(esp, v); }
  /* 40fbed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbef lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fbf3 mov dword ptr [0x95a9e8], edx */ ST32((uint32_t)(0x95a9e8u), edx);
  /* 40fbf9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbfeu); f_547a00(c); RC_CHECKRET(0x40fbfeu, 0x547a00u, 0x40fbfeu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbfe mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fc02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc04 push 0x86f8d8 */ { uint32_t v = 0x86f8d8u; esp -= 4; ST32(esp, v); }
  /* 40fc09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc0b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc0f mov dword ptr [0x95b830], eax */ ST32((uint32_t)(0x95b830u), eax);
  /* 40fc14 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc19u); f_547a00(c); RC_CHECKRET(0x40fc19u, 0x547a00u, 0x40fc19u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc19 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fc1d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc1f push 0x86f8b8 */ { uint32_t v = 0x86f8b8u; esp -= 4; ST32(esp, v); }
  /* 40fc24 mov dword ptr [0x95ac98], ecx */ ST32((uint32_t)(0x95ac98u), ecx);
  /* 40fc2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc2c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc30 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc35u); f_547a00(c); RC_CHECKRET(0x40fc35u, 0x547a00u, 0x40fc35u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc35 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fc39 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc3b mov dword ptr [0x95ba10], edx */ ST32((uint32_t)(0x95ba10u), edx);
  /* 40fc41 push 0x86f898 */ { uint32_t v = 0x86f898u; esp -= 4; ST32(esp, v); }
  /* 40fc46 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc48 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc4c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc51u); f_547a00(c); RC_CHECKRET(0x40fc51u, 0x547a00u, 0x40fc51u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc51 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fc55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc57 push 0x86f87c */ { uint32_t v = 0x86f87cu; esp -= 4; ST32(esp, v); }
  /* 40fc5c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc5e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc62 mov dword ptr [0x95af64], eax */ ST32((uint32_t)(0x95af64u), eax);
  /* 40fc67 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc6cu); f_547a00(c); RC_CHECKRET(0x40fc6cu, 0x547a00u, 0x40fc6cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc6c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fc70 mov dword ptr [0x95a86c], ecx */ ST32((uint32_t)(0x95a86cu), ecx);
L_40fc76:
  /* 40fc76 mov eax, esi */ eax = esi;
  /* 40fc78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fc79 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 40fc7a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_84fbf0:
  /* 84fbf0 mov ecx, 0x95cb1c */ ecx = 0x95cb1cu;
  /* 84fbf5 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_84fc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38927);
  /* 84fc00 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 84fc05 mov edx, 0x95caf0 */ edx = 0x95caf0u;
  /* 84fc0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fc0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fc10:
  /* 84fc10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fc12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fc15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fc16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fc18 jne 0x84fc10 */ if (!zf) { BARRIER; goto L_84fc10; }
  /* 84fc1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fc00u); RC_RETCHK(ebp, 0x84fc00u); RC_RETCHK(esi, 0x84fc00u); RC_RETCHK(edi, 0x84fc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38928);
  /* 84fc20 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 84fc25 mov edx, 0x95cab4 */ edx = 0x95cab4u;
  /* 84fc2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fc2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fc30:
  /* 84fc30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fc32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fc35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fc36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fc38 jne 0x84fc30 */ if (!zf) { BARRIER; goto L_84fc30; }
  /* 84fc3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fc20u); RC_RETCHK(ebp, 0x84fc20u); RC_RETCHK(esi, 0x84fc20u); RC_RETCHK(edi, 0x84fc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38929);
  /* 84fc40 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 84fc45 mov edx, 0x9600b8 */ edx = 0x9600b8u;
  /* 84fc4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fc4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fc50:
  /* 84fc50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fc52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fc55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fc56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fc58 jne 0x84fc50 */ if (!zf) { BARRIER; goto L_84fc50; }
  /* 84fc5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fc40u); RC_RETCHK(ebp, 0x84fc40u); RC_RETCHK(esi, 0x84fc40u); RC_RETCHK(edi, 0x84fc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38930);
  /* 84fc60 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 84fc65 mov edx, 0x95d3e8 */ edx = 0x95d3e8u;
  /* 84fc6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fc6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fc70:
  /* 84fc70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fc72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fc75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fc76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fc78 jne 0x84fc70 */ if (!zf) { BARRIER; goto L_84fc70; }
  /* 84fc7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fc60u); RC_RETCHK(ebp, 0x84fc60u); RC_RETCHK(esi, 0x84fc60u); RC_RETCHK(edi, 0x84fc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38931);
  /* 84fc80 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 84fc85 mov edx, 0x960908 */ edx = 0x960908u;
  /* 84fc8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fc8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fc90:
  /* 84fc90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fc92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fc95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fc96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fc98 jne 0x84fc90 */ if (!zf) { BARRIER; goto L_84fc90; }
  /* 84fc9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fc80u); RC_RETCHK(ebp, 0x84fc80u); RC_RETCHK(esi, 0x84fc80u); RC_RETCHK(edi, 0x84fc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38932);
  /* 84fca0 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 84fca5 mov edx, 0x95fbc4 */ edx = 0x95fbc4u;
  /* 84fcaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fcac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fcb0:
  /* 84fcb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fcb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fcb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fcb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fcb8 jne 0x84fcb0 */ if (!zf) { BARRIER; goto L_84fcb0; }
  /* 84fcba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fca0u); RC_RETCHK(ebp, 0x84fca0u); RC_RETCHK(esi, 0x84fca0u); RC_RETCHK(edi, 0x84fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38933);
  /* 84fcc0 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 84fcc5 mov edx, 0x95cbe4 */ edx = 0x95cbe4u;
  /* 84fcca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fccc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fcd0:
  /* 84fcd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fcd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fcd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fcd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fcd8 jne 0x84fcd0 */ if (!zf) { BARRIER; goto L_84fcd0; }
  /* 84fcda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fcc0u); RC_RETCHK(ebp, 0x84fcc0u); RC_RETCHK(esi, 0x84fcc0u); RC_RETCHK(edi, 0x84fcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38934);
  /* 84fce0 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 84fce5 mov edx, 0x95ffac */ edx = 0x95ffacu;
  /* 84fcea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fcec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fcf0:
  /* 84fcf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fcf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fcf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fcf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fcf8 jne 0x84fcf0 */ if (!zf) { BARRIER; goto L_84fcf0; }
  /* 84fcfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fce0u); RC_RETCHK(ebp, 0x84fce0u); RC_RETCHK(esi, 0x84fce0u); RC_RETCHK(edi, 0x84fce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38935);
  /* 84fd00 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 84fd05 mov edx, 0x95f944 */ edx = 0x95f944u;
  /* 84fd0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fd0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fd10:
  /* 84fd10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fd12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fd15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fd16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fd18 jne 0x84fd10 */ if (!zf) { BARRIER; goto L_84fd10; }
  /* 84fd1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fd00u); RC_RETCHK(ebp, 0x84fd00u); RC_RETCHK(esi, 0x84fd00u); RC_RETCHK(edi, 0x84fd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38936);
  /* 84fd20 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 84fd25 mov edx, 0x95eefc */ edx = 0x95eefcu;
  /* 84fd2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fd2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fd30:
  /* 84fd30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fd32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fd35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fd36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fd38 jne 0x84fd30 */ if (!zf) { BARRIER; goto L_84fd30; }
  /* 84fd3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fd20u); RC_RETCHK(ebp, 0x84fd20u); RC_RETCHK(esi, 0x84fd20u); RC_RETCHK(edi, 0x84fd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38937);
  /* 84fd40 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 84fd45 mov edx, 0x95fba4 */ edx = 0x95fba4u;
  /* 84fd4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fd4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fd50:
  /* 84fd50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fd52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fd55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fd56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fd58 jne 0x84fd50 */ if (!zf) { BARRIER; goto L_84fd50; }
  /* 84fd5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fd40u); RC_RETCHK(ebp, 0x84fd40u); RC_RETCHK(esi, 0x84fd40u); RC_RETCHK(edi, 0x84fd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38938);
  /* 84fd60 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 84fd65 mov edx, 0x95ff24 */ edx = 0x95ff24u;
  /* 84fd6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fd6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fd70:
  /* 84fd70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fd72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fd75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fd76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fd78 jne 0x84fd70 */ if (!zf) { BARRIER; goto L_84fd70; }
  /* 84fd7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fd60u); RC_RETCHK(ebp, 0x84fd60u); RC_RETCHK(esi, 0x84fd60u); RC_RETCHK(edi, 0x84fd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84fd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38939);
  /* 84fd80 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 84fd85 mov edx, 0x95caa4 */ edx = 0x95caa4u;
  /* 84fd8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84fd8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84fd90:
  /* 84fd90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84fd92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84fd95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84fd96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84fd98 jne 0x84fd90 */ if (!zf) { BARRIER; goto L_84fd90; }
  /* 84fd9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84fd80u); RC_RETCHK(ebp, 0x84fd80u); RC_RETCHK(esi, 0x84fd80u); RC_RETCHK(edi, 0x84fd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

