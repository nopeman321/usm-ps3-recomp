#include "recomp.h"
#include "leaves.h"

void f_68d1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17160);
  /* 68d1e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d1e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68d1e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d1e6 mov esi, ecx */ esi = ecx;
  /* 68d1e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68d1edu); fi_6bd970(c); RC_CHECKRET(0x68d1edu, 0x6bd970u, 0x68d1edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68d1ed mov dword ptr [esi], 0x877718 */ ST32((uint32_t)(esi), 0x877718u);
  /* 68d1f3 mov eax, esi */ eax = esi;
  /* 68d1f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d1f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68d1e0u); RC_RETCHK(ebx, 0x68d1e0u); RC_RETCHK(ebp, 0x68d1e0u); RC_RETCHK(esi, 0x68d1e0u); RC_RETCHK(edi, 0x68d1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68d200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17161);
  /* 68d200 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68d210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17162);
  /* 68d210 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68d220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17163);
  /* 68d220 mov eax, 0x16e */ eax = 0x16eu;
  /* 68d225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68d220u); RC_RETCHK(edx, 0x68d220u); RC_RETCHK(ebx, 0x68d220u); RC_RETCHK(ebp, 0x68d220u); RC_RETCHK(esi, 0x68d220u); RC_RETCHK(edi, 0x68d220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17164);
  /* 68d230 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68d235 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d236 mov esi, ecx */ esi = ecx;
  /* 68d238 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68d23du); fi_6bd970(c); RC_CHECKRET(0x68d23du, 0x6bd970u, 0x68d23du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68d23d mov dword ptr [esi], 0x877758 */ ST32((uint32_t)(esi), 0x877758u);
  /* 68d243 mov eax, esi */ eax = esi;
  /* 68d245 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d246 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68d230u); RC_RETCHK(ebx, 0x68d230u); RC_RETCHK(ebp, 0x68d230u); RC_RETCHK(esi, 0x68d230u); RC_RETCHK(edi, 0x68d230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68d250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17165);
  /* 68d250 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68d260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17166);
  /* 68d260 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68d270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17167);
  /* 68d270 mov eax, 0x16c */ eax = 0x16cu;
  /* 68d275 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68d270u); RC_RETCHK(edx, 0x68d270u); RC_RETCHK(ebx, 0x68d270u); RC_RETCHK(ebp, 0x68d270u); RC_RETCHK(esi, 0x68d270u); RC_RETCHK(edi, 0x68d270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17168);
  /* 68d280 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d284 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68d285 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d286 mov esi, ecx */ esi = ecx;
  /* 68d288 call 0x68b780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17001)) { c->esp -= 4; ST32(c->esp, 0x68d28du); f_68b780(c); RC_CHECKRET(0x68d28du, 0x68b780u, 0x68d28du); } else rc_native(c, 0x68b780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68d28d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68d28f mov byte ptr [esi + 0x2bc], al */ ST8((uint32_t)(esi + 0x2bcu), (eax & 0xffu));
  /* 68d295 mov byte ptr [esi + 0x2bd], al */ ST8((uint32_t)(esi + 0x2bdu), (eax & 0xffu));
  /* 68d29b mov byte ptr [esi + 0x2be], al */ ST8((uint32_t)(esi + 0x2beu), (eax & 0xffu));
  /* 68d2a1 mov ecx, dword ptr [0x96be7c] */ ecx = LD32((uint32_t)(0x96be7cu));
  /* 68d2a7 add esi, 0x2c4 */ { uint32_t a = esi, b = 0x2c4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68d2ad mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 68d2af mov edx, dword ptr [0x96be80] */ edx = LD32((uint32_t)(0x96be80u));
  /* 68d2b5 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 68d2b8 mov eax, dword ptr [0x96be84] */ eax = LD32((uint32_t)(0x96be84u));
  /* 68d2bd mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 68d2c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d2c1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68d280u); RC_RETCHK(esi, 0x68d280u); RC_RETCHK(edi, 0x68d280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17169);
  /* 68d2d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x68d2d0u); RC_RETCHK(ecx, 0x68d2d0u); RC_RETCHK(edx, 0x68d2d0u); RC_RETCHK(ebx, 0x68d2d0u); RC_RETCHK(ebp, 0x68d2d0u); RC_RETCHK(esi, 0x68d2d0u); RC_RETCHK(edi, 0x68d2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17170);
  /* 68d2e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68d2e1 mov esi, ecx */ esi = ecx;
  /* 68d2e3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68d2e5 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68d2e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68d2e8 mov ecx, dword ptr [0x96c2b0] */ ecx = LD32((uint32_t)(0x96c2b0u));
  /* 68d2ee mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 68d2f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d2f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68d2e0u); RC_RETCHK(ebp, 0x68d2e0u); RC_RETCHK(esi, 0x68d2e0u); RC_RETCHK(edi, 0x68d2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68d300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17171);
  /* 68d300 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68d304 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d306 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68d309 mov byte ptr [ecx + 0x2bc], al */ ST8((uint32_t)(ecx + 0x2bcu), (eax & 0xffu));
  /* 68d30f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68d300u); RC_RETCHK(edx, 0x68d300u); RC_RETCHK(ebx, 0x68d300u); RC_RETCHK(ebp, 0x68d300u); RC_RETCHK(esi, 0x68d300u); RC_RETCHK(edi, 0x68d300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17172);
  /* 68d320 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68d324 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d326 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68d329 mov byte ptr [ecx + 0x2bd], al */ ST8((uint32_t)(ecx + 0x2bdu), (eax & 0xffu));
  /* 68d32f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68d320u); RC_RETCHK(edx, 0x68d320u); RC_RETCHK(ebx, 0x68d320u); RC_RETCHK(ebp, 0x68d320u); RC_RETCHK(esi, 0x68d320u); RC_RETCHK(edi, 0x68d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17173);
  /* 68d340 lea eax, [ecx + 0x260] */ eax = (uint32_t)(ecx + 0x260u);
  /* 68d346 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68d340u); RC_RETCHK(edx, 0x68d340u); RC_RETCHK(ebx, 0x68d340u); RC_RETCHK(ebp, 0x68d340u); RC_RETCHK(esi, 0x68d340u); RC_RETCHK(edi, 0x68d340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17174);
  /* 68d350 mov al, byte ptr [ecx + 0x2bc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2bcu))) & 0xffu) << 0);
  /* 68d356 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d358 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68d35b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68d350u); RC_RETCHK(edx, 0x68d350u); RC_RETCHK(ebx, 0x68d350u); RC_RETCHK(ebp, 0x68d350u); RC_RETCHK(esi, 0x68d350u); RC_RETCHK(edi, 0x68d350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17175);
  /* 68d360 mov al, byte ptr [ecx + 0x2be] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2beu))) & 0xffu) << 0);
  /* 68d366 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d368 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68d36b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68d360u); RC_RETCHK(edx, 0x68d360u); RC_RETCHK(ebx, 0x68d360u); RC_RETCHK(ebp, 0x68d360u); RC_RETCHK(esi, 0x68d360u); RC_RETCHK(edi, 0x68d360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68d370(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17176);
  /* 68d370 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68d372 push 0x83de87 */ { uint32_t v = 0x83de87u; esp -= 4; ST32(esp, v); }
  /* 68d377 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68d37d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d37e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 68d385 sub esp, 0x8c */ { uint32_t a = esp, b = 0x8cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d38b lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 68d38f call 0x52edd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x68d394u); f_52edd0(c); RC_CHECKRET(0x68d394u, 0x52edd0u, 0x68d394u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68d38fu); }
  /* 68d394 lea ecx, [esp + 0xa8] */ ecx = (uint32_t)(esp + 0xa8u);
  /* 68d39b mov edx, 0x937d94 */ edx = 0x937d94u;
  /* 68d3a0 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 68d3a4 mov dword ptr [esp + 0x94], 0 */ ST32((uint32_t)(esp + 0x94u), 0x0u);
  /* 68d3af call 0x6879f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16734)) { c->esp -= 4; ST32(c->esp, 0x68d3b4u); f_6879f0(c); RC_CHECKRET(0x68d3b4u, 0x6879f0u, 0x68d3b4u); } else rc_native(c, 0x6879f0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d3afu); }
  /* 68d3b4 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 68d3b8 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68d3bc fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68d3c0 fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68d3c4 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d3c6 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68d3ca fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 68d3ce faddp st(1) */ s0 = s0 + s1; ;
  /* 68d3d0 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 68d3d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68d3d8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d3db jne 0x68d403 */ if (!zf) { goto L_68d403; }
  /* 68d3dd fsqrt  */ s0 = rc_fsqrt(s0);
  /* 68d3df fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 68d3e5 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68d3e9 fmul st(1) */ s1 = s1 * s0;
  /* 68d3eb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 68d3ef fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68d3f3 fmul st(1) */ s1 = s1 * s0;
  /* 68d3f5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 68d3f9 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 68d3fd fmul st(1) */ s1 = s1 * s0;
  /* 68d3ff fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
L_68d403:
  /* 68d403 fstp st(0) */ s0 = s0; ;
  /* 68d405 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68d409 fmul dword ptr [esp + 0xa8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xa8u));
  /* 68d410 fld dword ptr [esp + 0xac] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xacu)));
  /* 68d417 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 68d41b fsubp st(1) */ s0 = s0 - s1; ;
  /* 68d41d fld dword ptr [esp + 0xb0] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 68d424 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 68d428 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 68d42c fmul dword ptr [esp + 0xa8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xa8u));
  /* 68d433 fsubp st(1) */ s1 = s1 - s2; ;
  /* 68d435 fld dword ptr [esp + 0xac] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xacu)));
  /* 68d43c fmul dword ptr [esp + 0x20] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68d440 fld dword ptr [esp + 0xb0] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 68d447 fmul dword ptr [esp + 0x1c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68d44b fsubp st(1) */ s2 = s2 - s3; ;
  /* 68d44d fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 68d450 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 68d453 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 68d457 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 68d45b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68d45f mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 68d463 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 68d467 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68d46b mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 68d46f fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 68d473 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 68d477 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 68d47b fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 68d47f faddp st(1) */ s0 = s0 + s1; ;
  /* 68d481 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 68d485 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68d489 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d48b fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 68d491 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68d493 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d496 jne 0x68d4be */ if (!zf) { goto L_68d4be; }
  /* 68d498 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 68d49a fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 68d4a0 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 68d4a4 fmul st(1) */ s1 = s1 * s0;
  /* 68d4a6 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 68d4aa fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 68d4ae fmul st(1) */ s1 = s1 * s0;
  /* 68d4b0 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 68d4b4 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 68d4b8 fmul st(1) */ s1 = s1 * s0;
  /* 68d4ba fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
L_68d4be:
  /* 68d4be fstp st(0) */ s0 = s0; ;
  /* 68d4c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68d4c2 fld dword ptr [esp + 0xa8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa8u)));
  /* 68d4c9 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68d4cd fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 68d4d1 fld dword ptr [esp + 0xa4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d4d8 fadd dword ptr [esp + 0x20] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68d4dc fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1);
  /* 68d4e0 fld dword ptr [esp + 0xa0] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xa0u)));
  /* 68d4e7 fadd dword ptr [esp + 0x1c] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68d4eb fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2);
  /* 68d4ef fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d4f3 fld dword ptr [esp + 0xb4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xb4u)));
  /* 68d4fa fadd dword ptr [esp + 0x18] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 68d4fe fld dword ptr [esp + 0xb0] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 68d505 fadd dword ptr [esp + 0x10] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68d509 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d50d fadd dword ptr [esp + 0xac] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d514 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s4); ;
  /* 68d518 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d51c mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 68d520 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68d524 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 68d528 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 68d52c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 68d530 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68d534 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68d536 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68d53a fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 68d53e mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 68d542 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 68d546 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 68d54a fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68d54e fsub dword ptr [esp + 0xb4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xb4u));
  /* 68d555 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68d559 fsub dword ptr [esp + 0xb0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d560 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d564 fsub dword ptr [esp + 0xac] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d56b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d56f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68d573 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 68d577 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 68d57d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 68d581 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68d585 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 68d589 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 68d58d mov edx, dword ptr [0x960068] */ edx = LD32((uint32_t)(0x960068u));
  /* 68d593 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68d597 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d598 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68d599 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 68d59d mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 68d5a1 call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x68d5a6u); f_52ee20(c); RC_CHECKRET(0x68d5a6u, 0x52ee20u, 0x68d5a6u); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d5a1u); }
  /* 68d5a6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d5a8 jne 0x68d5bf */ if (!zf) { goto L_68d5bf; }
  /* 68d5aa lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 68d5ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d5af call 0x68a9d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16937)) { c->esp -= 4; ST32(c->esp, 0x68d5b4u); f_68a9d0(c); RC_CHECKRET(0x68d5b4u, 0x68a9d0u, 0x68d5b4u); } else rc_native(c, 0x68a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d5afu); }
  /* 68d5b4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d5b7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d5b9 je 0x68d958 */ if (zf) { goto L_68d958; }
L_68d5bf:
  /* 68d5bf fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 68d5c3 fmul dword ptr [esp + 0xb0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d5ca fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 68d5ce fmul dword ptr [esp + 0xac] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d5d5 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d5d7 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 68d5db fmul dword ptr [esp + 0xa8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xa8u));
  /* 68d5e2 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d5e4 fcomp dword ptr [0x87eb6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb6cu))); ;
  /* 68d5ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68d5ec test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d5ef jnp 0x68d958 */ if (!pf) { goto L_68d958; }
  /* 68d5f5 fld dword ptr [esp + 0xa4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d5fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68d5fe fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68d602 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 68d606 fld dword ptr [esp + 0xa4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d60d fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68d611 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1);
  /* 68d615 fld dword ptr [esp + 0xa0] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xa0u)));
  /* 68d61c fsub dword ptr [esp + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68d620 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2);
  /* 68d624 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d628 fld dword ptr [esp + 0xb4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xb4u)));
  /* 68d62f fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68d633 fld dword ptr [esp + 0xb0] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 68d63a fadd dword ptr [esp + 0x10] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68d63e fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d642 fadd dword ptr [esp + 0xac] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d649 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s4); ;
  /* 68d64d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68d651 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 68d655 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68d659 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 68d65d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68d661 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 68d665 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68d669 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68d66b mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 68d66f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 68d673 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 68d677 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 68d67b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68d67f fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68d683 fsub dword ptr [esp + 0xb4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xb4u));
  /* 68d68a fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68d68e fsub dword ptr [esp + 0xb0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d695 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d699 fsub dword ptr [esp + 0xac] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d6a0 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d6a4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68d6a8 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 68d6ac mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 68d6b2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 68d6b6 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68d6ba fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 68d6be mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68d6c2 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 68d6c6 mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 68d6cb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68d6cc mov dword ptr [esp + 0x4c], ecx */ ST32((uint32_t)(esp + 0x4cu), ecx);
  /* 68d6d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d6d1 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 68d6d5 call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x68d6dau); f_52ee20(c); RC_CHECKRET(0x68d6dau, 0x52ee20u, 0x68d6dau); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d6d5u); }
  /* 68d6da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d6dc jne 0x68d6f3 */ if (!zf) { goto L_68d6f3; }
  /* 68d6de lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 68d6e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d6e3 call 0x68a9d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16937)) { c->esp -= 4; ST32(c->esp, 0x68d6e8u); f_68a9d0(c); RC_CHECKRET(0x68d6e8u, 0x68a9d0u, 0x68d6e8u); } else rc_native(c, 0x68a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d6e3u); }
  /* 68d6e8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d6eb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d6ed je 0x68d958 */ if (zf) { goto L_68d958; }
L_68d6f3:
  /* 68d6f3 fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 68d6f7 fmul dword ptr [esp + 0xb0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d6fe fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 68d702 fmul dword ptr [esp + 0xac] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d709 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d70b fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 68d70f fmul dword ptr [esp + 0xa8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xa8u));
  /* 68d716 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d718 fcomp dword ptr [0x87eb6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb6cu))); ;
  /* 68d71e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68d720 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d723 jnp 0x68d958 */ if (!pf) { goto L_68d958; }
  /* 68d729 fld dword ptr [esp + 0xa4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68d732 fadd dword ptr [esp + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 68d736 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 68d73a fld dword ptr [esp + 0xa4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d741 fadd dword ptr [esp + 0x2c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 68d745 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1);
  /* 68d749 fld dword ptr [esp + 0xa0] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xa0u)));
  /* 68d750 fadd dword ptr [esp + 0x28] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 68d754 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2);
  /* 68d758 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d75c fld dword ptr [esp + 0xb4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xb4u)));
  /* 68d763 fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68d767 fld dword ptr [esp + 0xb0] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 68d76e fadd dword ptr [esp + 0x10] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68d772 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d776 fadd dword ptr [esp + 0xac] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d77d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s4); ;
  /* 68d781 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68d785 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 68d789 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 68d78d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 68d791 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68d795 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 68d799 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68d79d fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68d79f mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 68d7a3 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 68d7a7 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 68d7ab mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 68d7af fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68d7b3 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68d7b7 fsub dword ptr [esp + 0xb4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xb4u));
  /* 68d7be fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68d7c2 fsub dword ptr [esp + 0xb0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d7c9 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d7cd fsub dword ptr [esp + 0xac] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d7d4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d7d8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d7dc mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 68d7e0 mov eax, dword ptr [0x960064] */ eax = LD32((uint32_t)(0x960064u));
  /* 68d7e5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 68d7e9 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 68d7ed mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 68d7f1 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 68d7f5 mov ecx, dword ptr [0x960068] */ ecx = LD32((uint32_t)(0x960068u));
  /* 68d7fb mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68d7ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d800 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d801 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 68d805 mov dword ptr [esp + 0x50], edx */ ST32((uint32_t)(esp + 0x50u), edx);
  /* 68d809 call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x68d80eu); f_52ee20(c); RC_CHECKRET(0x68d80eu, 0x52ee20u, 0x68d80eu); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d809u); }
  /* 68d80e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d810 jne 0x68d827 */ if (!zf) { goto L_68d827; }
  /* 68d812 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 68d816 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68d817 call 0x68a9d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16937)) { c->esp -= 4; ST32(c->esp, 0x68d81cu); f_68a9d0(c); RC_CHECKRET(0x68d81cu, 0x68a9d0u, 0x68d81cu); } else rc_native(c, 0x68a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d817u); }
  /* 68d81c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d81f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d821 je 0x68d958 */ if (zf) { goto L_68d958; }
L_68d827:
  /* 68d827 fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 68d82b fmul dword ptr [esp + 0xb0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d832 fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 68d836 fmul dword ptr [esp + 0xac] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d83d faddp st(1) */ s0 = s0 + s1; ;
  /* 68d83f fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 68d843 fmul dword ptr [esp + 0xa8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xa8u));
  /* 68d84a faddp st(1) */ s0 = s0 + s1; ;
  /* 68d84c fcomp dword ptr [0x87eb6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb6cu))); ;
  /* 68d852 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68d854 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d857 jnp 0x68d958 */ if (!pf) { goto L_68d958; }
  /* 68d85d fld dword ptr [esp + 0xa4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d864 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68d866 fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 68d86a fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 68d86e fld dword ptr [esp + 0xa4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 68d875 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 68d879 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1);
  /* 68d87d fld dword ptr [esp + 0xa0] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xa0u)));
  /* 68d884 fsub dword ptr [esp + 0x28] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 68d888 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2);
  /* 68d88c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d890 fld dword ptr [esp + 0xb4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xb4u)));
  /* 68d897 fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68d89b fld dword ptr [esp + 0xb0] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 68d8a2 fadd dword ptr [esp + 0x10] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68d8a6 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d8aa fadd dword ptr [esp + 0xac] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d8b1 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s4); ;
  /* 68d8b5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d8b9 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 68d8bd mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 68d8c1 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 68d8c5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 68d8c9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 68d8cd mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68d8d1 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68d8d3 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68d8d7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 68d8db mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 68d8df mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 68d8e3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68d8e7 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68d8eb fsub dword ptr [esp + 0xb4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xb4u));
  /* 68d8f2 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68d8f6 fsub dword ptr [esp + 0xb0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d8fd fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68d901 fsub dword ptr [esp + 0xac] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d908 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 68d90c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68d910 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 68d914 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 68d91a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 68d91e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68d922 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 68d926 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 68d92a mov edx, dword ptr [0x960068] */ edx = LD32((uint32_t)(0x960068u));
  /* 68d930 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68d934 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d935 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68d936 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 68d93a mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 68d93e call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x68d943u); f_52ee20(c); RC_CHECKRET(0x68d943u, 0x52ee20u, 0x68d943u); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d93eu); }
  /* 68d943 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d945 jne 0x68d985 */ if (!zf) { goto L_68d985; }
  /* 68d947 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 68d94b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d94c call 0x68a9d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16937)) { c->esp -= 4; ST32(c->esp, 0x68d951u); f_68a9d0(c); RC_CHECKRET(0x68d951u, 0x68a9d0u, 0x68d951u); } else rc_native(c, 0x68a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d94cu); }
  /* 68d951 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d954 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d956 jne 0x68d985 */ if (!zf) { goto L_68d985; }
L_68d958:
  /* 68d958 mov dword ptr [esp + 0x94], 0xffffffff */ ST32((uint32_t)(esp + 0x94u), 0xffffffffu);
  /* 68d963 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
L_68d967:
  /* 68d967 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68d96cu); f_52ee00(c); RC_CHECKRET(0x68d96cu, 0x52ee00u, 0x68d96cu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68d967u); }
  /* 68d96c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68d96e mov ecx, dword ptr [esp + 0x8c] */ ecx = LD32((uint32_t)(esp + 0x8cu));
  /* 68d975 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68d97c add esp, 0x98 */ { uint32_t a = esp, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d982 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x68d370u); RC_RETCHK(ebp, 0x68d370u); RC_RETCHK(esi, 0x68d370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68d985:
  /* 68d985 fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 68d989 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 68d98d fmul dword ptr [esp + 0xb0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xb0u));
  /* 68d994 mov dword ptr [esp + 0x94], 0xffffffff */ ST32((uint32_t)(esp + 0x94u), 0xffffffffu);
  /* 68d99f fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 68d9a3 fmul dword ptr [esp + 0xac] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xacu));
  /* 68d9aa faddp st(1) */ s0 = s0 + s1; ;
  /* 68d9ac fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 68d9b0 fmul dword ptr [esp + 0xa8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xa8u));
  /* 68d9b7 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d9b9 fcomp dword ptr [0x87eb6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb6cu))); ;
  /* 68d9bf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68d9c1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d9c4 jnp 0x68d967 */ if (!pf) { BARRIER; goto L_68d967; }
  /* 68d9c6 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x68d9cbu); f_52ee00(c); RC_CHECKRET(0x68d9cbu, 0x52ee00u, 0x68d9cbu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68d9c6u); }
  /* 68d9cb mov ecx, dword ptr [esp + 0x8c] */ ecx = LD32((uint32_t)(esp + 0x8cu));
  /* 68d9d2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68d9d4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68d9db add esp, 0x98 */ { uint32_t a = esp, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d9e1 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x68d370u); RC_RETCHK(ebp, 0x68d370u); RC_RETCHK(esi, 0x68d370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68d9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17177);
  /* 68d9f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68d9f4 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 68d9fa test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68d9fc je 0x68da10 */ if (zf) { goto L_68da10; }
  /* 68d9fe mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 68da04 mov eax, dword ptr [edx + 0x170] */ eax = LD32((uint32_t)(edx + 0x170u));
  /* 68da0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68da0b call 0x468e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3299)) { c->esp -= 4; ST32(c->esp, 0x68da10u); f_468e80(c); RC_CHECKRET(0x68da10u, 0x468e80u, 0x68da10u); } else rc_native(c, 0x468e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_68da10:
  /* 68da10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68d9f0u); RC_RETCHK(edi, 0x68d9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68da20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17178);
  /* 68da20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68da21 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68da27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68da28 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68da2c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68da2f mov eax, esp */ eax = esp;
  /* 68da31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68da33 mov ecx, esi */ ecx = esi;
  /* 68da35 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68da39 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68da40 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68da45u); f_6d6e20(c); RC_CHECKRET(0x68da45u, 0x6d6e20u, 0x68da45u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68da45 mov ecx, dword ptr [0x96c118] */ ecx = LD32((uint32_t)(0x96c118u));
  /* 68da4b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68da4e mov eax, esp */ eax = esp;
  /* 68da50 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68da52 mov ecx, esi */ ecx = esi;
  /* 68da54 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68da58 mov dword ptr [eax + 4], 0x16d */ ST32((uint32_t)(eax + 0x4u), 0x16du);
  /* 68da5f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68da64u); f_6d6e20(c); RC_CHECKRET(0x68da64u, 0x6d6e20u, 0x68da64u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68da64 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 68da6a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68da6d mov eax, esp */ eax = esp;
  /* 68da6f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68da71 mov ecx, esi */ ecx = esi;
  /* 68da73 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68da77 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 68da7e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68da83u); f_6d6e20(c); RC_CHECKRET(0x68da83u, 0x6d6e20u, 0x68da83u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68da83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68da84 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68da85 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68da20u); RC_RETCHK(ebp, 0x68da20u); RC_RETCHK(esi, 0x68da20u); RC_RETCHK(edi, 0x68da20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68da90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17179);
  /* 68da90 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68da93 mov byte ptr [eax + 0x57], 0 */ ST8((uint32_t)(eax + 0x57u), 0x0u);
  /* 68da97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68da90u); RC_RETCHK(edx, 0x68da90u); RC_RETCHK(ebx, 0x68da90u); RC_RETCHK(ebp, 0x68da90u); RC_RETCHK(esi, 0x68da90u); RC_RETCHK(edi, 0x68da90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68daa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17180);
  /* 68daa0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68daa2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68daa0u); RC_RETCHK(edx, 0x68daa0u); RC_RETCHK(ebx, 0x68daa0u); RC_RETCHK(ebp, 0x68daa0u); RC_RETCHK(esi, 0x68daa0u); RC_RETCHK(edi, 0x68daa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17181);
  /* 68dab0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68dab1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68dab7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68dab8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68dabc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68dabf mov eax, esp */ eax = esp;
  /* 68dac1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68dac3 mov ecx, esi */ ecx = esi;
  /* 68dac5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68dac9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68dad0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68dad5u); f_6d6e20(c); RC_CHECKRET(0x68dad5u, 0x6d6e20u, 0x68dad5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68dad5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68dadb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68dade mov eax, esp */ eax = esp;
  /* 68dae0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68dae2 mov ecx, esi */ ecx = esi;
  /* 68dae4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68dae8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68daef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68daf4u); f_6d6e20(c); RC_CHECKRET(0x68daf4u, 0x6d6e20u, 0x68daf4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68daf4 mov ecx, dword ptr [0x96c118] */ ecx = LD32((uint32_t)(0x96c118u));
  /* 68dafa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68dafd mov eax, esp */ eax = esp;
  /* 68daff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68db01 mov ecx, esi */ ecx = esi;
  /* 68db03 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68db07 mov dword ptr [eax + 4], 0x16d */ ST32((uint32_t)(eax + 0x4u), 0x16du);
  /* 68db0e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68db13u); f_6d6e20(c); RC_CHECKRET(0x68db13u, 0x6d6e20u, 0x68db13u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68db13 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 68db19 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68db1c mov eax, esp */ eax = esp;
  /* 68db1e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68db20 mov ecx, esi */ ecx = esi;
  /* 68db22 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68db26 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 68db2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68db32u); f_6d6e20(c); RC_CHECKRET(0x68db32u, 0x6d6e20u, 0x68db32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68db32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68db33 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68db34 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68dab0u); RC_RETCHK(ebp, 0x68dab0u); RC_RETCHK(esi, 0x68dab0u); RC_RETCHK(edi, 0x68dab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68db40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17182);
  /* 68db40 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68db50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17183);
  /* 68db50 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68db60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17184);
  /* 68db60 mov eax, 0x1a4 */ eax = 0x1a4u;
  /* 68db65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68db60u); RC_RETCHK(edx, 0x68db60u); RC_RETCHK(ebx, 0x68db60u); RC_RETCHK(ebp, 0x68db60u); RC_RETCHK(esi, 0x68db60u); RC_RETCHK(edi, 0x68db60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68db70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17185);
  /* 68db70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68db74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68db75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68db76 mov esi, ecx */ esi = ecx;
  /* 68db78 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x68db7du); fi_6bd3e0(c); RC_CHECKRET(0x68db7du, 0x6bd3e0u, 0x68db7du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68db7d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68db7f mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 68db82 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 68db85 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 68db88 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 68db8b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68db8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68db70u); RC_RETCHK(edx, 0x68db70u); RC_RETCHK(ebx, 0x68db70u); RC_RETCHK(ebp, 0x68db70u); RC_RETCHK(esi, 0x68db70u); RC_RETCHK(edi, 0x68db70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_68db90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17186);
  /* 68db90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68db90u); RC_RETCHK(ecx, 0x68db90u); RC_RETCHK(edx, 0x68db90u); RC_RETCHK(ebx, 0x68db90u); RC_RETCHK(ebp, 0x68db90u); RC_RETCHK(esi, 0x68db90u); RC_RETCHK(edi, 0x68db90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17187);
  /* 68dba0 mov dl, byte ptr [ecx + 0x1c] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1cu))) & 0xffu) << 0);
  /* 68dba3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68dba5 cmp dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68dba7 jne 0x68dbc5 */ if (!zf) { goto L_68dbc5; }
  /* 68dba9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68dbad mov byte ptr [ecx + 0x1c], 1 */ ST8((uint32_t)(ecx + 0x1cu), 0x1u);
  /* 68dbb1 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 68dbb4 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 68dbb7 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 68dbba mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 68dbbd mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68dbbf mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 68dbc2 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68dbc5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_68dbc5:
  /* 68dbc5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68dba0u); RC_RETCHK(ebp, 0x68dba0u); RC_RETCHK(esi, 0x68dba0u); RC_RETCHK(edi, 0x68dba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68dbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17188);
  /* 68dbd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68dbd1 mov esi, ecx */ esi = ecx;
  /* 68dbd3 mov al, byte ptr [esi + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x1cu))) & 0xffu) << 0);
  /* 68dbd6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68dbd8 je 0x68dbfd */ if (zf) { goto L_68dbfd; }
  /* 68dbda mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 68dbde mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 68dbe1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68dbe3 je 0x68dbee */ if (zf) { goto L_68dbee; }
  /* 68dbe5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68dbe6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x68dbebu); f_82207c(c); RC_CHECKRET(0x68dbebu, 0x82207cu, 0x68dbebu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_68dbeb;
L_68dbee:
  /* 68dbee mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68dbf0 mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 68dbf7 mov ecx, esi */ ecx = esi;
  /* 68dbf9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68dbfa jmp dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT; rc_jmp(c, t, 0x68dbfau); return; }
L_68dbfd:
  /* 68dbfd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68dbfe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68dbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68dbeb:
  /* 68dbeb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_68dbee;
}

void f_68dc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17189);
  /* 68dc00 mov al, byte ptr [ecx + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1cu))) & 0xffu) << 0);
  /* 68dc03 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68dc05 je 0x68dc0c */ if (zf) { goto L_68dc0c; }
  /* 68dc07 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68dc09 jmp dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT; rc_jmp(c, t, 0x68dc09u); return; }
L_68dc0c:
  /* 68dc0c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68dc10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17190);
  /* 68dc10 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 68dc13 fadd dword ptr [0x8a4370] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x8a4370u));
  /* 68dc19 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 68dc1c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68dc10u); RC_RETCHK(ecx, 0x68dc10u); RC_RETCHK(edx, 0x68dc10u); RC_RETCHK(ebx, 0x68dc10u); RC_RETCHK(ebp, 0x68dc10u); RC_RETCHK(esi, 0x68dc10u); RC_RETCHK(edi, 0x68dc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dc20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17191);
  /* 68dc20 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 68dc23 fsub dword ptr [0x8a4370] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x8a4370u));
  /* 68dc29 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 68dc2c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68dc20u); RC_RETCHK(ecx, 0x68dc20u); RC_RETCHK(edx, 0x68dc20u); RC_RETCHK(ebx, 0x68dc20u); RC_RETCHK(ebp, 0x68dc20u); RC_RETCHK(esi, 0x68dc20u); RC_RETCHK(edi, 0x68dc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dc30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17192);
  /* 68dc30 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68dc34 fmul dword ptr [ecx + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 68dc37 fmul dword ptr [0x87e98c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e98cu));
  /* 68dc3d fadd dword ptr [ecx + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 68dc40 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 68dc43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x68dc30u); RC_RETCHK(ecx, 0x68dc30u); RC_RETCHK(edx, 0x68dc30u); RC_RETCHK(ebx, 0x68dc30u); RC_RETCHK(ebp, 0x68dc30u); RC_RETCHK(esi, 0x68dc30u); RC_RETCHK(edi, 0x68dc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17193);
  /* 68dc50 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 68dc55 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 68dc58 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 68dc5d call 0x60e380 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13755)) { c->esp -= 4; ST32(c->esp, 0x68dc62u); fi_60e380(c); RC_CHECKRET(0x68dc62u, 0x60e380u, 0x68dc62u); } else rc_native(c, 0x60e380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68dc62 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 68dc68 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 68dc6b push 0x3e99999a */ { uint32_t v = 0x3e99999au; esp -= 4; ST32(esp, v); }
  /* 68dc70 call 0x60e390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13756)) { c->esp -= 4; ST32(c->esp, 0x68dc75u); fi_60e390(c); RC_CHECKRET(0x68dc75u, 0x60e390u, 0x68dc75u); } else rc_native(c, 0x60e390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68dc75 mov edx, dword ptr [0x937b18] */ edx = LD32((uint32_t)(0x937b18u));
  /* 68dc7b mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 68dc7e push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 68dc83 call 0x60e3a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13757)) { c->esp -= 4; ST32(c->esp, 0x68dc88u); fi_60e3a0(c); RC_CHECKRET(0x68dc88u, 0x60e3a0u, 0x68dc88u); } else rc_native(c, 0x60e3a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68dc88 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 68dc8d mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 68dc90 push 0x3f088889 */ { uint32_t v = 0x3f088889u; esp -= 4; ST32(esp, v); }
  /* 68dc95 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68dc97 call 0x61b4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14157)) { c->esp -= 4; ST32(c->esp, 0x68dc9cu); f_61b4c0(c); RC_CHECKRET(0x68dc9cu, 0x61b4c0u, 0x68dc9cu); } else rc_native(c, 0x61b4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68dc9c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68dc50u); RC_RETCHK(ebp, 0x68dc50u); RC_RETCHK(esi, 0x68dc50u); RC_RETCHK(edi, 0x68dc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68dca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17194);
  /* 68dca0 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 68dca3 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 68dca9 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 68dcac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68dcad call 0x60e340 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13754)) { c->esp -= 4; ST32(c->esp, 0x68dcb2u); f_60e340(c); RC_CHECKRET(0x68dcb2u, 0x60e340u, 0x68dcb2u); } else rc_native(c, 0x60e340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68dcb2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68dca0u); RC_RETCHK(ebx, 0x68dca0u); RC_RETCHK(ebp, 0x68dca0u); RC_RETCHK(esi, 0x68dca0u); RC_RETCHK(edi, 0x68dca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68dcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17195);
  /* 68dcc0 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 68dcc5 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 68dcc8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68dcca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68dccc call 0x61b4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14157)) { c->esp -= 4; ST32(c->esp, 0x68dcd1u); f_61b4c0(c); RC_CHECKRET(0x68dcd1u, 0x61b4c0u, 0x68dcd1u); } else rc_native(c, 0x61b4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68dcd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68dcc0u); RC_RETCHK(ebp, 0x68dcc0u); RC_RETCHK(esi, 0x68dcc0u); RC_RETCHK(edi, 0x68dcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68dce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17196);
  /* 68dce0 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_68dcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17197);
  /* 68dcf0 mov eax, ecx */ eax = ecx;
  /* 68dcf2 mov dword ptr [eax], 0x8738e8 */ ST32((uint32_t)(eax), 0x8738e8u);
  /* 68dcf8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68dcf0u); RC_RETCHK(edx, 0x68dcf0u); RC_RETCHK(ebx, 0x68dcf0u); RC_RETCHK(ebp, 0x68dcf0u); RC_RETCHK(esi, 0x68dcf0u); RC_RETCHK(edi, 0x68dcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17198);
  /* 68dd00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68dd00u); RC_RETCHK(ecx, 0x68dd00u); RC_RETCHK(edx, 0x68dd00u); RC_RETCHK(ebx, 0x68dd00u); RC_RETCHK(ebp, 0x68dd00u); RC_RETCHK(esi, 0x68dd00u); RC_RETCHK(edi, 0x68dd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17199);
  /* 68dd10 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68dd10u); RC_RETCHK(ecx, 0x68dd10u); RC_RETCHK(edx, 0x68dd10u); RC_RETCHK(ebx, 0x68dd10u); RC_RETCHK(ebp, 0x68dd10u); RC_RETCHK(esi, 0x68dd10u); RC_RETCHK(edi, 0x68dd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17200);
  /* 68dd20 mov eax, 0x90 */ eax = 0x90u;
  /* 68dd25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68dd20u); RC_RETCHK(edx, 0x68dd20u); RC_RETCHK(ebx, 0x68dd20u); RC_RETCHK(ebp, 0x68dd20u); RC_RETCHK(esi, 0x68dd20u); RC_RETCHK(edi, 0x68dd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17201);
  /* 68dd30 mov eax, ecx */ eax = ecx;
  /* 68dd32 mov dword ptr [eax], 0x873908 */ ST32((uint32_t)(eax), 0x873908u);
  /* 68dd38 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68dd30u); RC_RETCHK(edx, 0x68dd30u); RC_RETCHK(ebx, 0x68dd30u); RC_RETCHK(ebp, 0x68dd30u); RC_RETCHK(esi, 0x68dd30u); RC_RETCHK(edi, 0x68dd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17202);
  /* 68dd40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68dd40u); RC_RETCHK(ecx, 0x68dd40u); RC_RETCHK(edx, 0x68dd40u); RC_RETCHK(ebx, 0x68dd40u); RC_RETCHK(ebp, 0x68dd40u); RC_RETCHK(esi, 0x68dd40u); RC_RETCHK(edi, 0x68dd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17203);
  /* 68dd50 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68dd50u); RC_RETCHK(ecx, 0x68dd50u); RC_RETCHK(edx, 0x68dd50u); RC_RETCHK(ebx, 0x68dd50u); RC_RETCHK(ebp, 0x68dd50u); RC_RETCHK(esi, 0x68dd50u); RC_RETCHK(edi, 0x68dd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17204);
  /* 68dd60 mov eax, 0x93 */ eax = 0x93u;
  /* 68dd65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68dd60u); RC_RETCHK(edx, 0x68dd60u); RC_RETCHK(ebx, 0x68dd60u); RC_RETCHK(ebp, 0x68dd60u); RC_RETCHK(esi, 0x68dd60u); RC_RETCHK(edi, 0x68dd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17205);
  /* 68dd70 mov eax, 0x91 */ eax = 0x91u;
  /* 68dd75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68dd70u); RC_RETCHK(edx, 0x68dd70u); RC_RETCHK(ebx, 0x68dd70u); RC_RETCHK(ebp, 0x68dd70u); RC_RETCHK(esi, 0x68dd70u); RC_RETCHK(edi, 0x68dd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17206);
  /* 68dd80 mov eax, 0x92 */ eax = 0x92u;
  /* 68dd85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68dd80u); RC_RETCHK(edx, 0x68dd80u); RC_RETCHK(ebx, 0x68dd80u); RC_RETCHK(ebp, 0x68dd80u); RC_RETCHK(esi, 0x68dd80u); RC_RETCHK(edi, 0x68dd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17207);
  /* 68dd90 mov eax, ecx */ eax = ecx;
  /* 68dd92 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68dd90u); RC_RETCHK(edx, 0x68dd90u); RC_RETCHK(ebx, 0x68dd90u); RC_RETCHK(ebp, 0x68dd90u); RC_RETCHK(esi, 0x68dd90u); RC_RETCHK(edi, 0x68dd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17208);
  /* 68dda0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68dda0u); RC_RETCHK(ecx, 0x68dda0u); RC_RETCHK(edx, 0x68dda0u); RC_RETCHK(ebx, 0x68dda0u); RC_RETCHK(ebp, 0x68dda0u); RC_RETCHK(esi, 0x68dda0u); RC_RETCHK(edi, 0x68dda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ddb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17209);
  /* 68ddb0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68ddb0u); RC_RETCHK(ecx, 0x68ddb0u); RC_RETCHK(edx, 0x68ddb0u); RC_RETCHK(ebx, 0x68ddb0u); RC_RETCHK(ebp, 0x68ddb0u); RC_RETCHK(esi, 0x68ddb0u); RC_RETCHK(edi, 0x68ddb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ddc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17210);
  /* 68ddc0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68ddc4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ddc6 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ddc8 jne 0x68dde1 */ if (!zf) { goto L_68dde1; }
  /* 68ddca mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 68ddcc mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 68ddcf mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 68ddd2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68ddd4 mov dword ptr [ecx + 0xc], 0x7f7fffff */ ST32((uint32_t)(ecx + 0xcu), 0x7f7fffffu);
  /* 68dddb mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 68ddde mov byte ptr [ecx + 0x11], al */ ST8((uint32_t)(ecx + 0x11u), (eax & 0xffu));
L_68dde1:
  /* 68dde1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68ddc0u); RC_RETCHK(ebx, 0x68ddc0u); RC_RETCHK(ebp, 0x68ddc0u); RC_RETCHK(esi, 0x68ddc0u); RC_RETCHK(edi, 0x68ddc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68ddf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17211);
  /* 68ddf0 mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 68ddf4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ddf6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ddf7 je 0x68de0d */ if (zf) { goto L_68de0d; }
  /* 68ddf9 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68ddfd mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68de01 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68de03 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68de04 call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de07u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de07 mov eax, esi */ eax = esi;
  /* 68de09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68de0a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ddf0u); RC_RETCHK(ebp, 0x68ddf0u); RC_RETCHK(esi, 0x68ddf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_68de0d:
  /* 68de0d mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68de11 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68de13 push 0x92 */ { uint32_t v = 0x92u; esp -= 4; ST32(esp, v); }
  /* 68de18 mov ecx, esi */ ecx = esi;
  /* 68de1a call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de1du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de1d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68de1f je 0x68de35 */ if (zf) { goto L_68de35; }
  /* 68de21 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68de23 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68de24 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 68de28 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68de29 mov ecx, esi */ ecx = esi;
  /* 68de2b call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de2eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de2e mov eax, edi */ eax = edi;
  /* 68de30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68de31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68de32 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ddf0u); RC_RETCHK(ebp, 0x68ddf0u); RC_RETCHK(esi, 0x68ddf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_68de35:
  /* 68de35 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68de39 mov ecx, esi */ ecx = esi;
  /* 68de3b call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x68de40u); fi_50db50(c); RC_CHECKRET(0x68de40u, 0x50db50u, 0x68de40u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68de40 mov eax, esi */ eax = esi;
  /* 68de42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68de43 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ddf0u); RC_RETCHK(ebp, 0x68ddf0u); RC_RETCHK(esi, 0x68ddf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_68de50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17212);
  /* 68de50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68de54 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68de56 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68de5a mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 68de5c mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 68de5f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68de61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68de62 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de65u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68de50u); RC_RETCHK(ebp, 0x68de50u); RC_RETCHK(esi, 0x68de50u); RC_RETCHK(edi, 0x68de50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68de70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17213);
  /* 68de70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68de71 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68de72 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68de73 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68de77 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68de79 mov esi, ecx */ esi = ecx;
  /* 68de7b mov ecx, edi */ ecx = edi;
  /* 68de7d call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de80 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68de82 mov ecx, esi */ ecx = esi;
  /* 68de84 mov ebx, eax */ ebx = eax;
  /* 68de86 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de89u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de89 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68de8b jge 0x68de96 */ if ((sf==of)) { goto L_68de96; }
  /* 68de8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68de8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68de8f or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68de92 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68de93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68de70u); RC_RETCHK(ebp, 0x68de70u); RC_RETCHK(esi, 0x68de70u); RC_RETCHK(edi, 0x68de70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68de96:
  /* 68de96 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68de98 mov ecx, edi */ ecx = edi;
  /* 68de9a call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68de9du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68de9d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68de9f mov ecx, esi */ ecx = esi;
  /* 68dea1 mov edi, eax */ edi = eax;
  /* 68dea3 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68dea6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68dea6 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68dea8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68deaa setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 68dead pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68deae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68deaf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68deb0 mov eax, ecx */ eax = ecx;
  /* 68deb2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68de70u); RC_RETCHK(ebp, 0x68de70u); RC_RETCHK(esi, 0x68de70u); RC_RETCHK(edi, 0x68de70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_68dec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17214);
  /* 68dec0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68dec1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68dec2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68dec3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68dec7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68dec9 mov esi, ecx */ esi = ecx;
  /* 68decb mov ecx, edi */ ecx = edi;
  /* 68decd call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68ded0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68ded0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68ded2 mov ecx, esi */ ecx = esi;
  /* 68ded4 mov ebx, eax */ ebx = eax;
  /* 68ded6 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68ded9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68ded9 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68dedb je 0x68df19 */ if (zf) { goto L_68df19; }
  /* 68dedd mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68dedf mov ecx, edi */ ecx = edi;
  /* 68dee1 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68dee4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68dee4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68dee6 mov ecx, esi */ ecx = esi;
  /* 68dee8 mov ebx, eax */ ebx = eax;
  /* 68deea call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68deedu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68deed cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68deef jge 0x68defa */ if ((sf==of)) { goto L_68defa; }
L_68def1:
  /* 68def1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68def2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68def3 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68def6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68def7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68dec0u); RC_RETCHK(ebp, 0x68dec0u); RC_RETCHK(esi, 0x68dec0u); RC_RETCHK(edi, 0x68dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68defa:
  /* 68defa mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68defc mov ecx, edi */ ecx = edi;
  /* 68defe call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68df01u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68df01 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68df03 mov ecx, esi */ ecx = esi;
  /* 68df05 mov edi, eax */ edi = eax;
  /* 68df07 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68df0au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68df0a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68df0c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68df0e setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 68df11 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68df12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68df13 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68df14 mov eax, ecx */ eax = ecx;
  /* 68df16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68dec0u); RC_RETCHK(ebp, 0x68dec0u); RC_RETCHK(esi, 0x68dec0u); RC_RETCHK(edi, 0x68dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68df19:
  /* 68df19 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 68df1c mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 68df1f cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68df21 jl 0x68def1 */ if ((sf!=of)) { BARRIER; goto L_68def1; }
  /* 68df23 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68df25 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68df27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68df28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68df29 setg al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 68df2c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68df2d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68dec0u); RC_RETCHK(ebp, 0x68dec0u); RC_RETCHK(esi, 0x68dec0u); RC_RETCHK(edi, 0x68dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_68df50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17215);
  /* 68df50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68df54 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68df56 jne 0x68df6c */ if (!zf) { goto L_68df6c; }
  /* 68df58 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 68df5b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68df5d je 0x68df6c */ if (zf) { goto L_68df6c; }
  /* 68df5f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68df61 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 68df69 jmp dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT; rc_jmp(c, t, 0x68df69u); return; }
L_68df6c:
  /* 68df6c ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68df70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17216);
  /* 68df70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68df74 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68df77 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68df7b mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 68df7e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68df80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68df81 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68df84u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68df84 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68df70u); RC_RETCHK(ebp, 0x68df70u); RC_RETCHK(esi, 0x68df70u); RC_RETCHK(edi, 0x68df70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68df90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17217);
  /* 68df90 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68df94 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 68df97 mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 68df9a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68df9c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68df9d call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68dfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68dfa0 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68dfa2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68dfa4 setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 68dfa7 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 68dfa9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68df90u); RC_RETCHK(ebp, 0x68df90u); RC_RETCHK(esi, 0x68df90u); RC_RETCHK(edi, 0x68df90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68dfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17218);
  /* 68dfb0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68dfb4 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 68dfb7 mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 68dfba mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68dfbc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68dfbd call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68dfc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68dfc0 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68dfc2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68dfc4 setl cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf!=of)) & 0xffu) << 0);
  /* 68dfc7 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 68dfc9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68dfb0u); RC_RETCHK(ebp, 0x68dfb0u); RC_RETCHK(esi, 0x68dfb0u); RC_RETCHK(edi, 0x68dfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68dfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17219);
  /* 68dfd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68dfd0u); RC_RETCHK(ecx, 0x68dfd0u); RC_RETCHK(edx, 0x68dfd0u); RC_RETCHK(ebx, 0x68dfd0u); RC_RETCHK(ebp, 0x68dfd0u); RC_RETCHK(esi, 0x68dfd0u); RC_RETCHK(edi, 0x68dfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17220);
  /* 68dfe0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68dfe0u); RC_RETCHK(ecx, 0x68dfe0u); RC_RETCHK(edx, 0x68dfe0u); RC_RETCHK(ebx, 0x68dfe0u); RC_RETCHK(ebp, 0x68dfe0u); RC_RETCHK(esi, 0x68dfe0u); RC_RETCHK(edi, 0x68dfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68dff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17221);
  /* 68dff0 mov eax, 0xd */ eax = 0xdu;
  /* 68dff5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68dff0u); RC_RETCHK(edx, 0x68dff0u); RC_RETCHK(ebx, 0x68dff0u); RC_RETCHK(ebp, 0x68dff0u); RC_RETCHK(esi, 0x68dff0u); RC_RETCHK(edi, 0x68dff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17222);
  /* 68e000 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68e000u); RC_RETCHK(ecx, 0x68e000u); RC_RETCHK(edx, 0x68e000u); RC_RETCHK(ebx, 0x68e000u); RC_RETCHK(ebp, 0x68e000u); RC_RETCHK(esi, 0x68e000u); RC_RETCHK(edi, 0x68e000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17223);
  /* 68e010 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68e010u); RC_RETCHK(ecx, 0x68e010u); RC_RETCHK(edx, 0x68e010u); RC_RETCHK(ebx, 0x68e010u); RC_RETCHK(ebp, 0x68e010u); RC_RETCHK(esi, 0x68e010u); RC_RETCHK(edi, 0x68e010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17224);
  /* 68e020 mov eax, 0xe */ eax = 0xeu;
  /* 68e025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e020u); RC_RETCHK(edx, 0x68e020u); RC_RETCHK(ebx, 0x68e020u); RC_RETCHK(ebp, 0x68e020u); RC_RETCHK(esi, 0x68e020u); RC_RETCHK(edi, 0x68e020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17225);
  /* 68e030 mov eax, 0xc */ eax = 0xcu;
  /* 68e035 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e030u); RC_RETCHK(edx, 0x68e030u); RC_RETCHK(ebx, 0x68e030u); RC_RETCHK(ebp, 0x68e030u); RC_RETCHK(esi, 0x68e030u); RC_RETCHK(edi, 0x68e030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17226);
  /* 68e040 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e044 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e046 jne 0x68e05d */ if (!zf) { goto L_68e05d; }
  /* 68e048 mov dword ptr [ecx + 0xc], 5 */ ST32((uint32_t)(ecx + 0xcu), 0x5u);
  /* 68e04f mov dword ptr [ecx + 0x14], 0xffffffff */ ST32((uint32_t)(ecx + 0x14u), 0xffffffffu);
  /* 68e056 mov dword ptr [ecx + 0x18], 0 */ ST32((uint32_t)(ecx + 0x18u), 0x0u);
L_68e05d:
  /* 68e05d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68e040u); RC_RETCHK(edx, 0x68e040u); RC_RETCHK(ebx, 0x68e040u); RC_RETCHK(ebp, 0x68e040u); RC_RETCHK(esi, 0x68e040u); RC_RETCHK(edi, 0x68e040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17227);
  /* 68e080 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68e081 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e082 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e083 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68e087 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68e089 mov esi, ecx */ esi = ecx;
  /* 68e08b mov ecx, edi */ ecx = edi;
  /* 68e08d call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e090 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68e092 mov ecx, esi */ ecx = esi;
  /* 68e094 mov ebx, eax */ ebx = eax;
  /* 68e096 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e099u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e099 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e09b jne 0x68e0bd */ if (!zf) { goto L_68e0bd; }
  /* 68e09d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68e0a0 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 68e0a3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e0a5 jge 0x68e0b0 */ if ((sf==of)) { goto L_68e0b0; }
  /* 68e0a7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e0a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e0a9 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e0ac pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e0ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e080u); RC_RETCHK(ebp, 0x68e080u); RC_RETCHK(esi, 0x68e080u); RC_RETCHK(edi, 0x68e080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68e0b0:
  /* 68e0b0 jle 0x68e0bd */ if ((zf|(sf!=of))) { goto L_68e0bd; }
  /* 68e0b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e0b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e0b4 mov eax, 1 */ eax = 0x1u;
  /* 68e0b9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e0ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e080u); RC_RETCHK(ebp, 0x68e080u); RC_RETCHK(esi, 0x68e080u); RC_RETCHK(edi, 0x68e080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68e0bd:
  /* 68e0bd mov ecx, esi */ ecx = esi;
  /* 68e0bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e0c0 call 0x68dec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17214)) { c->esp -= 4; ST32(c->esp, 0x68e0c5u); f_68dec0(c); RC_CHECKRET(0x68e0c5u, 0x68dec0u, 0x68e0c5u); } else rc_native(c, 0x68dec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e0c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e0c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e0c7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e0c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e080u); RC_RETCHK(ebp, 0x68e080u); RC_RETCHK(esi, 0x68e080u); RC_RETCHK(edi, 0x68e080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_68e0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17228);
  /* 68e0d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e0d4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e0d6 jne 0x68e0e6 */ if (!zf) { goto L_68e0e6; }
  /* 68e0d8 mov dword ptr [ecx + 4], 0xc */ ST32((uint32_t)(ecx + 0x4u), 0xcu);
  /* 68e0df mov dword ptr [ecx + 8], 0xffffffff */ ST32((uint32_t)(ecx + 0x8u), 0xffffffffu);
L_68e0e6:
  /* 68e0e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68e0d0u); RC_RETCHK(edx, 0x68e0d0u); RC_RETCHK(ebx, 0x68e0d0u); RC_RETCHK(ebp, 0x68e0d0u); RC_RETCHK(esi, 0x68e0d0u); RC_RETCHK(edi, 0x68e0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17229);
  /* 68e0f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68e0f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e0f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e0f3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68e0f7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68e0f9 mov esi, ecx */ esi = ecx;
  /* 68e0fb mov ecx, edi */ ecx = edi;
  /* 68e0fd call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e100 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68e102 mov ecx, esi */ ecx = esi;
  /* 68e104 mov ebx, eax */ ebx = eax;
  /* 68e106 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e109u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e109 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e10b je 0x68e149 */ if (zf) { goto L_68e149; }
  /* 68e10d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68e10f mov ecx, edi */ ecx = edi;
  /* 68e111 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e114u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e114 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68e116 mov ecx, esi */ ecx = esi;
  /* 68e118 mov ebx, eax */ ebx = eax;
  /* 68e11a call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e11du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e11d cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e11f jge 0x68e12a */ if ((sf==of)) { goto L_68e12a; }
L_68e121:
  /* 68e121 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e122 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e123 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e126 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e127 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e0f0u); RC_RETCHK(ebp, 0x68e0f0u); RC_RETCHK(esi, 0x68e0f0u); RC_RETCHK(edi, 0x68e0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68e12a:
  /* 68e12a mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68e12c mov ecx, edi */ ecx = edi;
  /* 68e12e call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e131u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e131 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68e133 mov ecx, esi */ ecx = esi;
  /* 68e135 mov edi, eax */ edi = eax;
  /* 68e137 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e13au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e13a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68e13c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e13e setg cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 68e141 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e142 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e143 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e144 mov eax, ecx */ eax = ecx;
  /* 68e146 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e0f0u); RC_RETCHK(ebp, 0x68e0f0u); RC_RETCHK(esi, 0x68e0f0u); RC_RETCHK(edi, 0x68e0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68e149:
  /* 68e149 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68e14c mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 68e14f cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e151 jl 0x68e121 */ if ((sf!=of)) { BARRIER; goto L_68e121; }
  /* 68e153 jle 0x68e160 */ if ((zf|(sf!=of))) { goto L_68e160; }
  /* 68e155 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e156 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e157 mov eax, 1 */ eax = 0x1u;
  /* 68e15c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e15d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e0f0u); RC_RETCHK(ebp, 0x68e0f0u); RC_RETCHK(esi, 0x68e0f0u); RC_RETCHK(edi, 0x68e0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_68e160:
  /* 68e160 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 68e163 mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 68e166 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e168 jl 0x68e121 */ if ((sf!=of)) { BARRIER; goto L_68e121; }
  /* 68e16a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e16c cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e16e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e16f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e170 setg al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!(zf|(sf!=of))) & 0xffu) << 0);
  /* 68e173 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e174 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e0f0u); RC_RETCHK(ebp, 0x68e0f0u); RC_RETCHK(esi, 0x68e0f0u); RC_RETCHK(edi, 0x68e0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_68e180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17230);
  /* 68e180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e184 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e186 jne 0x68e18f */ if (!zf) { goto L_68e18f; }
  /* 68e188 mov dword ptr [ecx + 0x24], 0xffffffff */ ST32((uint32_t)(ecx + 0x24u), 0xffffffffu);
L_68e18f:
  /* 68e18f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68e180u); RC_RETCHK(edx, 0x68e180u); RC_RETCHK(ebx, 0x68e180u); RC_RETCHK(ebp, 0x68e180u); RC_RETCHK(esi, 0x68e180u); RC_RETCHK(edi, 0x68e180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17231);
  /* 68e1a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e1a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e1a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68e1a6 mov esi, ecx */ esi = ecx;
  /* 68e1a8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68e1adu); fi_6bd970(c); RC_CHECKRET(0x68e1adu, 0x6bd970u, 0x68e1adu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68e1ad mov dword ptr [esi], 0x876b30 */ ST32((uint32_t)(esi), 0x876b30u);
  /* 68e1b3 mov eax, esi */ eax = esi;
  /* 68e1b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e1b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68e1a0u); RC_RETCHK(ebx, 0x68e1a0u); RC_RETCHK(ebp, 0x68e1a0u); RC_RETCHK(esi, 0x68e1a0u); RC_RETCHK(edi, 0x68e1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68e1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17232);
  /* 68e1c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68e1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17233);
  /* 68e1d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68e1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17234);
  /* 68e1e0 mov eax, 0x101 */ eax = 0x101u;
  /* 68e1e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e1e0u); RC_RETCHK(edx, 0x68e1e0u); RC_RETCHK(ebx, 0x68e1e0u); RC_RETCHK(ebp, 0x68e1e0u); RC_RETCHK(esi, 0x68e1e0u); RC_RETCHK(edi, 0x68e1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17235);
  /* 68e1f0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68e1f4 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68e1f9u); f_601580(c); RC_CHECKRET(0x68e1f9u, 0x601580u, 0x68e1f9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e1f9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e1fb je 0x68e205 */ if (zf) { goto L_68e205; }
  /* 68e1fd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68e201 mov byte ptr [eax + 0x30], 1 */ ST8((uint32_t)(eax + 0x30u), 0x1u);
L_68e205:
  /* 68e205 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e1f0u); RC_RETCHK(ebp, 0x68e1f0u); RC_RETCHK(esi, 0x68e1f0u); RC_RETCHK(edi, 0x68e1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68e210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17236);
  /* 68e210 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68e214 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68e219u); f_601580(c); RC_CHECKRET(0x68e219u, 0x601580u, 0x68e219u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e219 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e21b je 0x68e225 */ if (zf) { goto L_68e225; }
  /* 68e21d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68e221 mov byte ptr [eax + 0x31], 1 */ ST8((uint32_t)(eax + 0x31u), 0x1u);
L_68e225:
  /* 68e225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e210u); RC_RETCHK(ebp, 0x68e210u); RC_RETCHK(esi, 0x68e210u); RC_RETCHK(edi, 0x68e210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68e230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17237);
  /* 68e230 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68e234 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68e239u); f_601580(c); RC_CHECKRET(0x68e239u, 0x601580u, 0x68e239u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e239 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e23b je 0x68e245 */ if (zf) { goto L_68e245; }
  /* 68e23d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68e241 mov byte ptr [eax + 0x32], 1 */ ST8((uint32_t)(eax + 0x32u), 0x1u);
L_68e245:
  /* 68e245 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e230u); RC_RETCHK(ebp, 0x68e230u); RC_RETCHK(esi, 0x68e230u); RC_RETCHK(edi, 0x68e230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68e250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17238);
  /* 68e250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e251 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68e255 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68e25au); f_601580(c); RC_CHECKRET(0x68e25au, 0x601580u, 0x68e25au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e25a mov esi, eax */ esi = eax;
  /* 68e25c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e25e je 0x68e289 */ if (zf) { goto L_68e289; }
  /* 68e260 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68e262 mov ecx, esi */ ecx = esi;
  /* 68e264 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e26au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e26a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e26c je 0x68e289 */ if (zf) { goto L_68e289; }
  /* 68e26e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68e270 mov ecx, esi */ ecx = esi;
  /* 68e272 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e278u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e278 cmp dword ptr [eax + 0x12c], 6 */ { uint32_t A = (uint32_t)(eax + 0x12cu); uint32_t a = LD32(A), b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e27f jne 0x68e289 */ if (!zf) { goto L_68e289; }
  /* 68e281 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68e285 mov byte ptr [eax + 0x33], 1 */ ST8((uint32_t)(eax + 0x33u), 0x1u);
L_68e289:
  /* 68e289 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e28a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e250u); RC_RETCHK(ebp, 0x68e250u); RC_RETCHK(esi, 0x68e250u); RC_RETCHK(edi, 0x68e250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68e290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17239);
  /* 68e290 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e291 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68e297 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e298 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68e29c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e29f mov eax, esp */ eax = esp;
  /* 68e2a1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e2a3 mov ecx, esi */ ecx = esi;
  /* 68e2a5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68e2a9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68e2b0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68e2b5u); f_6d6e20(c); RC_CHECKRET(0x68e2b5u, 0x6d6e20u, 0x68e2b5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e2b5 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 68e2bb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e2be mov eax, esp */ eax = esp;
  /* 68e2c0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e2c2 mov ecx, esi */ ecx = esi;
  /* 68e2c4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68e2c8 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 68e2cf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68e2d4u); f_6d6e20(c); RC_CHECKRET(0x68e2d4u, 0x6d6e20u, 0x68e2d4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e2d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e2d5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68e2d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e290u); RC_RETCHK(ebp, 0x68e290u); RC_RETCHK(esi, 0x68e290u); RC_RETCHK(edi, 0x68e290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17240);
  /* 68e2e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e2e1 mov esi, ecx */ esi = ecx;
  /* 68e2e3 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 68e2e6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e2e8 je 0x68e2f1 */ if (zf) { goto L_68e2f1; }
  /* 68e2ea mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68e2ec push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68e2ee call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e2f1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_68e2f1:
  /* 68e2f1 mov dword ptr [esi + 0x50], 0 */ ST32((uint32_t)(esi + 0x50u), 0x0u);
  /* 68e2f8 mov dword ptr [esi + 0x54], 0 */ ST32((uint32_t)(esi + 0x54u), 0x0u);
  /* 68e2ff mov dword ptr [esi + 0x58], 0xc */ ST32((uint32_t)(esi + 0x58u), 0xcu);
  /* 68e306 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 68e30a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e30b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e2e0u); RC_RETCHK(ebp, 0x68e2e0u); RC_RETCHK(esi, 0x68e2e0u); RC_RETCHK(edi, 0x68e2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68e310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17241);
  /* 68e310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e311 mov esi, ecx */ esi = ecx;
  /* 68e313 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x68e318u); fi_6bd4b0(c); RC_CHECKRET(0x68e318u, 0x6bd4b0u, 0x68e318u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68e318 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68e31a mov ecx, eax */ ecx = eax;
  /* 68e31c call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68e322u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68e322 mov ecx, eax */ ecx = eax;
  /* 68e324 call 0x4ceda0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6148)) { c->esp -= 4; ST32(c->esp, 0x68e329u); f_4ceda0(c); RC_CHECKRET(0x68e329u, 0x4ceda0u, 0x68e329u); } else rc_native(c, 0x4ceda0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68e329 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e32b mov ecx, esi */ ecx = esi;
  /* 68e32d call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x68e332u); fi_6bd4b0(c); RC_CHECKRET(0x68e332u, 0x6bd4b0u, 0x68e332u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68e332 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68e333 call 0x4e1290 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(6603)) { c->esp -= 4; ST32(c->esp, 0x68e338u); f_4e1290(c); RC_CHECKRET(0x68e338u, 0x4e1290u, 0x68e338u); } else rc_native(c, 0x4e1290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e338 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e33b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e33c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68e310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17242);
  /* 68e340 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68e350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17243);
  /* 68e350 mov eax, 0xb */ eax = 0xbu;
  /* 68e355 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e350u); RC_RETCHK(edx, 0x68e350u); RC_RETCHK(ebx, 0x68e350u); RC_RETCHK(ebp, 0x68e350u); RC_RETCHK(esi, 0x68e350u); RC_RETCHK(edi, 0x68e350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17244);
  /* 68e360 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 68e367 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x68e360u); RC_RETCHK(ecx, 0x68e360u); RC_RETCHK(edx, 0x68e360u); RC_RETCHK(ebx, 0x68e360u); RC_RETCHK(ebp, 0x68e360u); RC_RETCHK(esi, 0x68e360u); RC_RETCHK(edi, 0x68e360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17245);
  /* 68e370 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68e380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17246);
  /* 68e380 mov eax, 0x1ae */ eax = 0x1aeu;
  /* 68e385 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e380u); RC_RETCHK(edx, 0x68e380u); RC_RETCHK(ebx, 0x68e380u); RC_RETCHK(ebp, 0x68e380u); RC_RETCHK(esi, 0x68e380u); RC_RETCHK(edi, 0x68e380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e390(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17247);
  /* 68e390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e394 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68e396 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68e39a fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 68e39d mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 68e39f fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 68e3a2 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68e3a8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68e3aa test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e3ad jne 0x68e3b7 */ if (!zf) { goto L_68e3b7; }
  /* 68e3af fstp st(0) */ s0 = s0; ;
  /* 68e3b1 mov eax, 1 */ eax = 0x1u;
  /* 68e3b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e390u); RC_RETCHK(ebp, 0x68e390u); RC_RETCHK(esi, 0x68e390u); RC_RETCHK(edi, 0x68e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68e3b7:
  /* 68e3b7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68e3bd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68e3bf test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e3c2 jp 0x68e3ca */ if (pf) { goto L_68e3ca; }
  /* 68e3c4 mov eax, 0xffffffff */ eax = 0xffffffffu;
  /* 68e3c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e390u); RC_RETCHK(ebp, 0x68e390u); RC_RETCHK(esi, 0x68e390u); RC_RETCHK(edi, 0x68e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68e3ca:
  /* 68e3ca xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e3cc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68e390u); RC_RETCHK(ebp, 0x68e390u); RC_RETCHK(esi, 0x68e390u); RC_RETCHK(edi, 0x68e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68e3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17248);
  /* 68e3d0 mov eax, dword ptr [0x96be68] */ eax = LD32((uint32_t)(0x96be68u));
  /* 68e3d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e3d7 je 0x68e3dd */ if (zf) { goto L_68e3dd; }
  /* 68e3d9 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e3dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e3d0u); RC_RETCHK(edx, 0x68e3d0u); RC_RETCHK(ebx, 0x68e3d0u); RC_RETCHK(ebp, 0x68e3d0u); RC_RETCHK(esi, 0x68e3d0u); RC_RETCHK(edi, 0x68e3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_68e3dd:
  /* 68e3dd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e3df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68e3d0u); RC_RETCHK(edx, 0x68e3d0u); RC_RETCHK(ebx, 0x68e3d0u); RC_RETCHK(ebp, 0x68e3d0u); RC_RETCHK(esi, 0x68e3d0u); RC_RETCHK(edi, 0x68e3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17249);
  /* 68e3e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e3e4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e3e6 je 0x68e3f2 */ if (zf) { goto L_68e3f2; }
  /* 68e3e8 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 68e3eb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e3ed jne 0x68e3f2 */ if (!zf) { goto L_68e3f2; }
  /* 68e3ef xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e3f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68e3e0u); RC_RETCHK(ebx, 0x68e3e0u); RC_RETCHK(ebp, 0x68e3e0u); RC_RETCHK(esi, 0x68e3e0u); RC_RETCHK(edi, 0x68e3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68e3f2:
  /* 68e3f2 mov eax, 1 */ eax = 0x1u;
  /* 68e3f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68e3e0u); RC_RETCHK(ebx, 0x68e3e0u); RC_RETCHK(ebp, 0x68e3e0u); RC_RETCHK(esi, 0x68e3e0u); RC_RETCHK(edi, 0x68e3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68e400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17250);
  /* 68e400 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68e401 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68e402 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e403 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 68e407 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e409 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e40a mov edi, ecx */ edi = ecx;
  /* 68e40c je 0x68e54e */ if (zf) { goto L_68e54e; }
  /* 68e412 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e414 je 0x68e54e */ if (zf) { goto L_68e54e; }
  /* 68e41a mov al, byte ptr [esi + 0x5c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5cu))) & 0xffu) << 0);
  /* 68e41d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e41f jne 0x68e54e */ if (!zf) { goto L_68e54e; }
  /* 68e425 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 68e428 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e42a je 0x68e434 */ if (zf) { goto L_68e434; }
  /* 68e42c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e42e jne 0x68e54e */ if (!zf) { goto L_68e54e; }
L_68e434:
  /* 68e434 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68e437 mov ebp, dword ptr [eax + 0x64] */ ebp = LD32((uint32_t)(eax + 0x64u));
  /* 68e43a mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 68e43d shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68e440 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e443 je 0x68e44e */ if (zf) { goto L_68e44e; }
  /* 68e445 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68e447 mov ecx, ebp */ ecx = ebp;
  /* 68e449 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68e44eu); f_4db590(c); RC_CHECKRET(0x68e44eu, 0x4db590u, 0x68e44eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68e449u); }
L_68e44e:
  /* 68e44e mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 68e451 mov ebx, dword ptr [edx + 0x64] */ ebx = LD32((uint32_t)(edx + 0x64u));
  /* 68e454 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 68e457 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68e45a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e45c je 0x68e467 */ if (zf) { goto L_68e467; }
  /* 68e45e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68e460 mov ecx, ebx */ ecx = ebx;
  /* 68e462 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68e467u); f_4db590(c); RC_CHECKRET(0x68e467u, 0x4db590u, 0x68e467u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68e462u); }
L_68e467:
  /* 68e467 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 68e46a mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 68e46d fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 68e470 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 68e473 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68e476 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 68e479 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e47c fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 68e47f fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 68e482 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 68e485 fld st(0) */ s3 = (s2);
  /* 68e487 fmul st(1) */ s3 = s3 * s2;
  /* 68e489 fld st(2) */ s4 = (s1);
  /* 68e48b fmul st(3) */ s4 = s4 * s1;
  /* 68e48d faddp st(1) */ s3 = s3 + s4; ;
  /* 68e48f fld st(3) */ s4 = (s0);
  /* 68e491 fmul st(4) */ s4 = s4 * s0;
  /* 68e493 faddp st(1) */ s3 = s3 + s4; ;
  /* 68e495 fcomp dword ptr [0x87e980] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e980u))); ;
  /* 68e49b fstp st(0) */ s2 = s2; ;
  /* 68e49d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68e49f fstp st(0) */ s1 = s1; ;
  /* 68e4a1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e4a4 fstp st(0) */ s0 = s0; ;
  /* 68e4a6 jp 0x68e54e */ if (pf) { goto L_68e54e; }
  /* 68e4ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e4ad mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 68e4b3 mov eax, esp */ eax = esp;
  /* 68e4b5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e4b7 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68e4ba lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 68e4bd mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 68e4c1 call 0x6ce130 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x68e4c6u); f_6ce130(c); RC_CHECKRET(0x68e4c6u, 0x6ce130u, 0x68e4c6u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68e4c1u); }
  /* 68e4c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e4c8 je 0x68e54e */ if (zf) { goto L_68e54e; }
  /* 68e4ce mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 68e4d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e4d5 mov eax, esp */ eax = esp;
  /* 68e4d7 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 68e4db mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68e4dd mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68e4e0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 68e4e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e4e5 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 68e4e8 call 0x6cdce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x68e4edu); f_6cdce0(c); RC_CHECKRET(0x68e4edu, 0x6cdce0u, 0x68e4edu); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68e4e8u); }
  /* 68e4ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68e4ee call 0x6bdb80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x68e4f3u); f_6bdb80(c); RC_CHECKRET(0x68e4f3u, 0x6bdb80u, 0x68e4f3u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x68e4eeu); }
  /* 68e4f3 mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 68e4f9 mov edi, eax */ edi = eax;
  /* 68e4fb mov eax, esp */ eax = esp;
  /* 68e4fd mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68e4ff mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68e502 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 68e505 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 68e509 call 0x6ce130 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x68e50eu); f_6ce130(c); RC_CHECKRET(0x68e50eu, 0x6ce130u, 0x68e50eu); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68e509u); }
  /* 68e50e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e510 je 0x68e54e */ if (zf) { goto L_68e54e; }
  /* 68e512 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e513 mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 68e519 mov eax, esp */ eax = esp;
  /* 68e51b mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 68e51f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e521 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 68e524 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 68e528 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68e529 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 68e52c call 0x6cdce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x68e531u); f_6cdce0(c); RC_CHECKRET(0x68e531u, 0x6cdce0u, 0x68e531u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68e52cu); }
  /* 68e531 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68e532 call 0x6bdb80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x68e537u); f_6bdb80(c); RC_CHECKRET(0x68e537u, 0x6bdb80u, 0x68e537u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x68e532u); }
  /* 68e537 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68e538 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e539 call 0x6bdb30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18408)) { c->esp -= 4; ST32(c->esp, 0x68e53eu); fi_6bdb30(c); RC_CHECKRET(0x68e53eu, 0x6bdb30u, 0x68e53eu); } else rc_native(c, 0x6bdb30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x68e539u); }
  /* 68e53e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e541 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e543 je 0x68e54e */ if (zf) { goto L_68e54e; }
  /* 68e545 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68e547 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e548 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e549 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68e54a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e54b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e400u); RC_RETCHK(ebp, 0x68e400u); RC_RETCHK(esi, 0x68e400u); RC_RETCHK(edi, 0x68e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68e54e:
  /* 68e54e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e54f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e550 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68e551 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68e553 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e554 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e400u); RC_RETCHK(ebp, 0x68e400u); RC_RETCHK(esi, 0x68e400u); RC_RETCHK(edi, 0x68e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17251);
  /* 68e560 mov eax, ecx */ eax = ecx;
  /* 68e562 mov cl, byte ptr [esp + 8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 68e566 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e568 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68e56c mov edx, 1 */ edx = 0x1u;
  /* 68e571 je 0x68e57b */ if (zf) { goto L_68e57b; }
  /* 68e573 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68e575 or dword ptr [eax + 0x60], edx */ { uint32_t A = (uint32_t)(eax + 0x60u); uint32_t a = LD32(A), b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68e578 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68e560u); RC_RETCHK(ebp, 0x68e560u); RC_RETCHK(esi, 0x68e560u); RC_RETCHK(edi, 0x68e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68e57b:
  /* 68e57b shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68e57d mov ecx, dword ptr [eax + 0x60] */ ecx = LD32((uint32_t)(eax + 0x60u));
  /* 68e580 not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 68e582 and ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68e584 mov dword ptr [eax + 0x60], ecx */ ST32((uint32_t)(eax + 0x60u), ecx);
  /* 68e587 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68e560u); RC_RETCHK(ebp, 0x68e560u); RC_RETCHK(esi, 0x68e560u); RC_RETCHK(edi, 0x68e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68e590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17252);
  /* 68e590 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e593 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e594 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 68e59c mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 68e5a0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e5a2 jne 0x68e5b5 */ if (!zf) { goto L_68e5b5; }
  /* 68e5a4 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 68e5a7 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68e5aa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e5ac je 0x68e61e */ if (zf) { goto L_68e61e; }
  /* 68e5ae mov esi, dword ptr [eax + 0x10] */ esi = LD32((uint32_t)(eax + 0x10u));
  /* 68e5b1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e5b3 je 0x68e61e */ if (zf) { goto L_68e61e; }
L_68e5b5:
  /* 68e5b5 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 68e5b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e5ba mov ecx, esi */ ecx = esi;
  /* 68e5bc call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68e5c1u); f_6bd4d0(c); RC_CHECKRET(0x68e5c1u, 0x6bd4d0u, 0x68e5c1u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68e5c1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68e5c3 cmp edx, dword ptr [0x96c148] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96c148u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e5c9 je 0x68e615 */ if (zf) { goto L_68e615; }
  /* 68e5cb lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 68e5cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68e5d0 mov ecx, esi */ ecx = esi;
  /* 68e5d2 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68e5d7u); f_6bd4d0(c); RC_CHECKRET(0x68e5d7u, 0x6bd4d0u, 0x68e5d7u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68e5d7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68e5d9 cmp ecx, dword ptr [0x96c418] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96c418u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e5df je 0x68e615 */ if (zf) { goto L_68e615; }
  /* 68e5e1 mov al, byte ptr [esp + 0x18] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x18u))) & 0xffu) << 0);
  /* 68e5e5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e5e7 je 0x68e61e */ if (zf) { goto L_68e61e; }
  /* 68e5e9 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 68e5ed push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68e5ee mov ecx, esi */ ecx = esi;
  /* 68e5f0 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68e5f5u); f_6bd4d0(c); RC_CHECKRET(0x68e5f5u, 0x6bd4d0u, 0x68e5f5u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68e5f5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 68e5f7 cmp eax, dword ptr [0x96c39c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c39cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e5fd je 0x68e615 */ if (zf) { goto L_68e615; }
  /* 68e5ff lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68e603 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e604 mov ecx, esi */ ecx = esi;
  /* 68e606 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68e60bu); f_6bd4d0(c); RC_CHECKRET(0x68e60bu, 0x6bd4d0u, 0x68e60bu); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68e60b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68e60d cmp edx, dword ptr [0x96c37c] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96c37cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e613 jne 0x68e61e */ if (!zf) { goto L_68e61e; }
L_68e615:
  /* 68e615 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68e617 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e618 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e61b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68e590u); RC_RETCHK(ebp, 0x68e590u); RC_RETCHK(esi, 0x68e590u); RC_RETCHK(edi, 0x68e590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68e61e:
  /* 68e61e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68e620 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e621 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e624 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68e590u); RC_RETCHK(ebp, 0x68e590u); RC_RETCHK(esi, 0x68e590u); RC_RETCHK(edi, 0x68e590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68e630(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17253);
  /* 68e630 mov cl, byte ptr [0x96c538] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c538u))) & 0xffu) << 0);
  /* 68e636 mov eax, 1 */ eax = 0x1u;
  /* 68e63b sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e63e test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e640 jne 0x68e73c */ if (!zf) { goto L_68e73c; }
  /* 68e646 or dword ptr [0x96c538], eax */ { uint32_t A = (uint32_t)(0x96c538u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68e64c mov dword ptr [0x96c4d8], 0 */ ST32((uint32_t)(0x96c4d8u), 0x0u);
  /* 68e656 mov dword ptr [0x96c4dc], 0 */ ST32((uint32_t)(0x96c4dcu), 0x0u);
  /* 68e660 mov dword ptr [0x96c4e0], 0x3f800000 */ ST32((uint32_t)(0x96c4e0u), 0x3f800000u);
  /* 68e66a mov dword ptr [0x96c4e4], 0x3f34fdf4 */ ST32((uint32_t)(0x96c4e4u), 0x3f34fdf4u);
  /* 68e674 mov dword ptr [0x96c4e8], 0 */ ST32((uint32_t)(0x96c4e8u), 0x0u);
  /* 68e67e mov dword ptr [0x96c4ec], 0x3f34fdf4 */ ST32((uint32_t)(0x96c4ecu), 0x3f34fdf4u);
  /* 68e688 mov dword ptr [0x96c4f0], 0x3f800000 */ ST32((uint32_t)(0x96c4f0u), 0x3f800000u);
  /* 68e692 mov dword ptr [0x96c4f4], 0 */ ST32((uint32_t)(0x96c4f4u), 0x0u);
  /* 68e69c mov dword ptr [0x96c4f8], 0 */ ST32((uint32_t)(0x96c4f8u), 0x0u);
  /* 68e6a6 mov dword ptr [0x96c4fc], 0x3f34fdf4 */ ST32((uint32_t)(0x96c4fcu), 0x3f34fdf4u);
  /* 68e6b0 mov dword ptr [0x96c500], 0 */ ST32((uint32_t)(0x96c500u), 0x0u);
  /* 68e6ba mov dword ptr [0x96c504], 0xbf34fdf4 */ ST32((uint32_t)(0x96c504u), 0xbf34fdf4u);
  /* 68e6c4 mov dword ptr [0x96c508], 0 */ ST32((uint32_t)(0x96c508u), 0x0u);
  /* 68e6ce mov dword ptr [0x96c50c], 0 */ ST32((uint32_t)(0x96c50cu), 0x0u);
  /* 68e6d8 mov dword ptr [0x96c510], 0xbf800000 */ ST32((uint32_t)(0x96c510u), 0xbf800000u);
  /* 68e6e2 mov dword ptr [0x96c514], 0xbf34fdf4 */ ST32((uint32_t)(0x96c514u), 0xbf34fdf4u);
  /* 68e6ec mov dword ptr [0x96c518], 0 */ ST32((uint32_t)(0x96c518u), 0x0u);
  /* 68e6f6 mov dword ptr [0x96c51c], 0xbf34fdf4 */ ST32((uint32_t)(0x96c51cu), 0xbf34fdf4u);
  /* 68e700 mov dword ptr [0x96c520], 0xbf800000 */ ST32((uint32_t)(0x96c520u), 0xbf800000u);
  /* 68e70a mov dword ptr [0x96c524], 0 */ ST32((uint32_t)(0x96c524u), 0x0u);
  /* 68e714 mov dword ptr [0x96c528], 0 */ ST32((uint32_t)(0x96c528u), 0x0u);
  /* 68e71e mov dword ptr [0x96c52c], 0xbf34fdf4 */ ST32((uint32_t)(0x96c52cu), 0xbf34fdf4u);
  /* 68e728 mov dword ptr [0x96c530], 0 */ ST32((uint32_t)(0x96c530u), 0x0u);
  /* 68e732 mov dword ptr [0x96c534], 0x3f34fdf4 */ ST32((uint32_t)(0x96c534u), 0x3f34fdf4u);
L_68e73c:
  /* 68e73c mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68e740 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68e744 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 68e747 fmul dword ptr [eax*4 + 0x96c4d8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax*4 + 0x96c4d8u));
  /* 68e74e lea eax, [eax*4 + 0x96c4d8] */ eax = (uint32_t)(eax*4 + 0x96c4d8u);
  /* 68e755 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 68e758 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68e75c fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 68e75f fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 68e763 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68e767 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 68e76a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 68e76e fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 68e771 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68e775 fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 68e778 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 68e77b fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 68e77d mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68e781 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 68e783 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 68e786 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 68e789 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e78c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68e630u); RC_RETCHK(ebx, 0x68e630u); RC_RETCHK(ebp, 0x68e630u); RC_RETCHK(esi, 0x68e630u); RC_RETCHK(edi, 0x68e630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68e790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17254);
  /* 68e790 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68e792 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x68e790u); RC_RETCHK(edx, 0x68e790u); RC_RETCHK(ebx, 0x68e790u); RC_RETCHK(ebp, 0x68e790u); RC_RETCHK(esi, 0x68e790u); RC_RETCHK(edi, 0x68e790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68e7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17255);
  /* 68e7a0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68e7a3 mov ecx, dword ptr [eax + 0x34] */ ecx = LD32((uint32_t)(eax + 0x34u));
  /* 68e7a6 jmp 0x45eab0 */ SYNC_OUT; rc_tail(c, 0x45eab0u); return;
}

void f_68e7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17256);
  /* 68e7b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e7b4 mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 68e7b7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e7b9 je 0x68e7e2 */ if (zf) { goto L_68e7e2; }
  /* 68e7bb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68e7bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e7c0 mov ecx, dword ptr [0x96c0b4] */ ecx = LD32((uint32_t)(0x96c0b4u));
  /* 68e7c6 mov eax, esp */ eax = esp;
  /* 68e7c8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e7ca mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 68e7cd mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68e7d1 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68e7d6u); f_6d8480(c); RC_CHECKRET(0x68e7d6u, 0x6d8480u, 0x68e7d6u); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68e7d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e7d8 je 0x68e7e2 */ if (zf) { goto L_68e7e2; }
  /* 68e7da mov eax, 1 */ eax = 0x1u;
  /* 68e7df ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68e7b0u); RC_RETCHK(edi, 0x68e7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68e7e2:
  /* 68e7e2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e7e4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68e7b0u); RC_RETCHK(edi, 0x68e7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17257);
  /* 68e7f0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e7f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68e7f4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68e7f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e7f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e7f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e7f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e7fb mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 68e7ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e801 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 68e805 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68e80au); f_547a00(c); RC_CHECKRET(0x68e80au, 0x547a00u, 0x68e80au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68e80a mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68e80e mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 68e811 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 68e814 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68e818 lea ecx, [eax + 0x24] */ ecx = (uint32_t)(eax + 0x24u);
  /* 68e81b mov esi, 3 */ esi = 0x3u;
  /* 68e820 mov ebx, 0x4b */ ebx = 0x4bu;
  /* 68e825 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 68e827 call 0x602080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13443)) { c->esp -= 4; ST32(c->esp, 0x68e82cu); f_602080(c); RC_CHECKRET(0x68e82cu, 0x602080u, 0x68e82cu); } else rc_native(c, 0x602080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e82c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e82e je 0x68e838 */ if (zf) { goto L_68e838; }
  /* 68e830 mov edi, dword ptr [0x96c0b4] */ edi = LD32((uint32_t)(0x96c0b4u));
  /* 68e836 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_68e838:
  /* 68e838 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 68e83c mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 68e83e mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 68e841 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e842 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e843 mov dword ptr [eax + 0xc], ebp */ ST32((uint32_t)(eax + 0xcu), ebp);
  /* 68e846 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68e847 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 68e84a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e84b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e84e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e7f0u); RC_RETCHK(ebp, 0x68e7f0u); RC_RETCHK(esi, 0x68e7f0u); RC_RETCHK(edi, 0x68e7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17258);
  /* 68e860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e861 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68e865 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 68e868 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 68e86b call 0x461070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3133)) { c->esp -= 4; ST32(c->esp, 0x68e870u); f_461070(c); RC_CHECKRET(0x68e870u, 0x461070u, 0x68e870u); } else rc_native(c, 0x461070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e870 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68e872 je 0x68e887 */ if (zf) { goto L_68e887; }
  /* 68e874 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68e877 mov ecx, dword ptr [ecx + 0x3c] */ ecx = LD32((uint32_t)(ecx + 0x3cu));
  /* 68e87a call 0x44eac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2642)) { c->esp -= 4; ST32(c->esp, 0x68e87fu); f_44eac0(c); RC_CHECKRET(0x68e87fu, 0x44eac0u, 0x68e87fu); } else rc_native(c, 0x44eac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e87f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e881 jne 0x68e887 */ if (!zf) { goto L_68e887; }
  /* 68e883 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e884 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e860u); RC_RETCHK(ebp, 0x68e860u); RC_RETCHK(esi, 0x68e860u); RC_RETCHK(edi, 0x68e860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68e887:
  /* 68e887 mov eax, 1 */ eax = 0x1u;
  /* 68e88c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e88d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e860u); RC_RETCHK(ebp, 0x68e860u); RC_RETCHK(esi, 0x68e860u); RC_RETCHK(edi, 0x68e860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68e890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17259);
  /* 68e890 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e894 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 68e897 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e899 je 0x68e8c2 */ if (zf) { goto L_68e8c2; }
  /* 68e89b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68e89f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e8a0 mov ecx, dword ptr [0x958548] */ ecx = LD32((uint32_t)(0x958548u));
  /* 68e8a6 mov eax, esp */ eax = esp;
  /* 68e8a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e8aa mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 68e8ad mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68e8b1 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68e8b6u); f_6d8480(c); RC_CHECKRET(0x68e8b6u, 0x6d8480u, 0x68e8b6u); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68e8b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e8b8 je 0x68e8c2 */ if (zf) { goto L_68e8c2; }
  /* 68e8ba mov eax, 1 */ eax = 0x1u;
  /* 68e8bf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68e890u); RC_RETCHK(edi, 0x68e890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68e8c2:
  /* 68e8c2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e8c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68e890u); RC_RETCHK(edi, 0x68e890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17260);
  /* 68e8d0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68e8d3 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 68e8d6 jmp 0x44ea90 */ BARRIER; goto L_44ea90;
L_44ea90:
  /* 44ea90 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 44ea92 call 0x693540 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17457)) { c->esp -= 4; ST32(c->esp, 0x44ea97u); f_693540(c); RC_CHECKRET(0x44ea97u, 0x693540u, 0x44ea97u); } else rc_native(c, 0x693540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ea97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68e8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17261);
  /* 68e8e0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68e8e3 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 68e8e6 jmp 0x461070 */ SYNC_OUT; rc_tail(c, 0x461070u); return;
}

void f_68e8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17262);
  /* 68e8f0 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e8f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68e8f4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68e8f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68e8f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68e8f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e8f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e8fb mov esi, ecx */ esi = ecx;
  /* 68e8fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68e8ff lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 68e903 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68e908u); f_547a00(c); RC_CHECKRET(0x68e908u, 0x547a00u, 0x68e908u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68e908 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 68e90b mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 68e90e mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 68e912 mov edi, 3 */ edi = 0x3u;
  /* 68e917 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 68e91c mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 68e924 call 0x44eac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2642)) { c->esp -= 4; ST32(c->esp, 0x68e929u); f_44eac0(c); RC_CHECKRET(0x68e929u, 0x44eac0u, 0x68e929u); } else rc_native(c, 0x44eac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68e929 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e92b je 0x68e942 */ if (zf) { goto L_68e942; }
  /* 68e92d mov ebx, dword ptr [0x958548] */ ebx = LD32((uint32_t)(0x958548u));
  /* 68e933 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68e935 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68e937 mov ecx, eax */ ecx = eax;
  /* 68e939 mov dword ptr [esi + 0x10], 0x41200000 */ ST32((uint32_t)(esi + 0x10u), 0x41200000u);
  /* 68e940 jmp 0x68e946 */ goto L_68e946;
L_68e942:
  /* 68e942 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
L_68e946:
  /* 68e946 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 68e94a mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 68e94c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68e94d mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 68e950 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68e951 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 68e954 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68e955 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 68e958 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68e959 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68e95c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e8f0u); RC_RETCHK(ebp, 0x68e8f0u); RC_RETCHK(esi, 0x68e8f0u); RC_RETCHK(edi, 0x68e8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17263);
  /* 68e960 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e961 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68e965 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 68e968 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 68e96b mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 68e96e mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 68e971 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e973 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 68e97a je 0x68e996 */ if (zf) { goto L_68e996; }
  /* 68e97c lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 68e980 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68e981 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68e986u); f_6bd4d0(c); RC_CHECKRET(0x68e986u, 0x6bd4d0u, 0x68e986u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68e986 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 68e988 cmp eax, dword ptr [0x96c04c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c04cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e98e jne 0x68e996 */ if (!zf) { goto L_68e996; }
  /* 68e990 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68e992 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68e993 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e960u); RC_RETCHK(ebp, 0x68e960u); RC_RETCHK(esi, 0x68e960u); RC_RETCHK(edi, 0x68e960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68e996:
  /* 68e996 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68e998 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68e999 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68e960u); RC_RETCHK(ebp, 0x68e960u); RC_RETCHK(esi, 0x68e960u); RC_RETCHK(edi, 0x68e960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68e9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17264);
  /* 68e9a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e9a1 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68e9a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68e9a6 mov ecx, dword ptr [0x96c04c] */ ecx = LD32((uint32_t)(0x96c04cu));
  /* 68e9ac mov eax, esp */ eax = esp;
  /* 68e9ae mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68e9b0 mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 68e9b3 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 68e9b7 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68e9bcu); f_6d8480(c); RC_CHECKRET(0x68e9bcu, 0x6d8480u, 0x68e9bcu); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68e9bc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68e9be setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68e9c1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68e9c2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68e9a0u); RC_RETCHK(edi, 0x68e9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68e9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17265);
  /* 68e9d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68e9d4 mov ecx, dword ptr [0x96c04c] */ ecx = LD32((uint32_t)(0x96c04cu));
  /* 68e9da mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 68e9e0 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68e9e3 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68e9ea mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68e9f1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68e9d0u); RC_RETCHK(ebx, 0x68e9d0u); RC_RETCHK(ebp, 0x68e9d0u); RC_RETCHK(esi, 0x68e9d0u); RC_RETCHK(edi, 0x68e9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68ea00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17266);
  /* 68ea00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ea01 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68ea05 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 68ea08 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 68ea0b mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 68ea0e mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 68ea11 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ea13 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 68ea1a je 0x68ea36 */ if (zf) { goto L_68ea36; }
  /* 68ea1c lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 68ea20 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68ea21 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68ea26u); f_6bd4d0(c); RC_CHECKRET(0x68ea26u, 0x6bd4d0u, 0x68ea26u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68ea26 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 68ea28 cmp eax, dword ptr [0x96c40c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c40cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ea2e jne 0x68ea36 */ if (!zf) { goto L_68ea36; }
  /* 68ea30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68ea32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68ea33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68ea00u); RC_RETCHK(ebp, 0x68ea00u); RC_RETCHK(esi, 0x68ea00u); RC_RETCHK(edi, 0x68ea00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68ea36:
  /* 68ea36 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68ea38 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68ea39 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68ea00u); RC_RETCHK(ebp, 0x68ea00u); RC_RETCHK(esi, 0x68ea00u); RC_RETCHK(edi, 0x68ea00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68ea40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17267);
  /* 68ea40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ea41 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68ea45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ea46 mov ecx, dword ptr [0x96c40c] */ ecx = LD32((uint32_t)(0x96c40cu));
  /* 68ea4c mov eax, esp */ eax = esp;
  /* 68ea4e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68ea50 mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 68ea53 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 68ea57 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68ea5cu); f_6d8480(c); RC_CHECKRET(0x68ea5cu, 0x6d8480u, 0x68ea5cu); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68ea5c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ea5e setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68ea61 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68ea62 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68ea40u); RC_RETCHK(edi, 0x68ea40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ea70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17268);
  /* 68ea70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68ea74 mov ecx, dword ptr [0x96c40c] */ ecx = LD32((uint32_t)(0x96c40cu));
  /* 68ea7a mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 68ea80 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68ea83 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68ea8a mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68ea91 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68ea70u); RC_RETCHK(ebx, 0x68ea70u); RC_RETCHK(ebp, 0x68ea70u); RC_RETCHK(esi, 0x68ea70u); RC_RETCHK(edi, 0x68ea70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68eaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17269);
  /* 68eaa0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eaa1 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 68eaa8 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68eaac mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 68eaaf mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 68eab2 mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 68eab5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68eab6 mov esi, dword ptr [eax + 0x10] */ esi = LD32((uint32_t)(eax + 0x10u));
  /* 68eab9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eabb je 0x68eaf0 */ if (zf) { goto L_68eaf0; }
  /* 68eabd lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68eac1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eac2 mov ecx, esi */ ecx = esi;
  /* 68eac4 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68eac9u); f_6bd4d0(c); RC_CHECKRET(0x68eac9u, 0x6bd4d0u, 0x68eac9u); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68eac9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68eacb cmp edx, dword ptr [0x96bff4] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96bff4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ead1 je 0x68eae9 */ if (zf) { goto L_68eae9; }
  /* 68ead3 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 68ead7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ead8 mov ecx, esi */ ecx = esi;
  /* 68eada call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x68eadfu); f_6bd4d0(c); RC_CHECKRET(0x68eadfu, 0x6bd4d0u, 0x68eadfu); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68eadf mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68eae1 cmp ecx, dword ptr [0x96c100] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96c100u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eae7 jne 0x68eaf0 */ if (!zf) { goto L_68eaf0; }
L_68eae9:
  /* 68eae9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68eaeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68eaec pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68eaed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68eaa0u); RC_RETCHK(ebp, 0x68eaa0u); RC_RETCHK(esi, 0x68eaa0u); RC_RETCHK(edi, 0x68eaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68eaf0:
  /* 68eaf0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68eaf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68eaf3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68eaf4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68eaa0u); RC_RETCHK(ebp, 0x68eaa0u); RC_RETCHK(esi, 0x68eaa0u); RC_RETCHK(edi, 0x68eaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68eb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17270);
  /* 68eb00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eb01 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68eb02 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 68eb06 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eb07 mov ecx, dword ptr [0x96bff4] */ ecx = LD32((uint32_t)(0x96bff4u));
  /* 68eb0d mov eax, esp */ eax = esp;
  /* 68eb0f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68eb11 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68eb14 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68eb18 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68eb1du); f_6d8480(c); RC_CHECKRET(0x68eb1du, 0x6d8480u, 0x68eb1du); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68eb1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eb1f jne 0x68eb41 */ if (!zf) { goto L_68eb41; }
  /* 68eb21 mov edx, dword ptr [0x96c100] */ edx = LD32((uint32_t)(0x96c100u));
  /* 68eb27 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eb28 mov eax, esp */ eax = esp;
  /* 68eb2a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68eb2c mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68eb2f mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68eb33 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68eb38u); f_6d8480(c); RC_CHECKRET(0x68eb38u, 0x6d8480u, 0x68eb38u); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68eb38 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eb3a jne 0x68eb41 */ if (!zf) { goto L_68eb41; }
  /* 68eb3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68eb3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68eb3e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68eb00u); RC_RETCHK(edi, 0x68eb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68eb41:
  /* 68eb41 mov eax, 1 */ eax = 0x1u;
  /* 68eb46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68eb47 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68eb48 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68eb00u); RC_RETCHK(edi, 0x68eb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68eb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17271);
  /* 68eb50 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68eb53 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68eb54 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68eb55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68eb56 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68eb57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68eb59 mov esi, ecx */ esi = ecx;
  /* 68eb5b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68eb5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68eb5f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 68eb63 mov dword ptr [esi + 0x10], 0x41200000 */ ST32((uint32_t)(esi + 0x10u), 0x41200000u);
  /* 68eb6a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68eb6fu); f_547a00(c); RC_CHECKRET(0x68eb6fu, 0x547a00u, 0x68eb6fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68eb6f mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 68eb73 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eb74 mov ecx, dword ptr [0x96e53c] */ ecx = LD32((uint32_t)(0x96e53cu));
  /* 68eb7a mov eax, esp */ eax = esp;
  /* 68eb7c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68eb7e add esi, 0x24 */ { uint32_t a = esi, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68eb81 mov ecx, esi */ ecx = esi;
  /* 68eb83 mov edi, 3 */ edi = 0x3u;
  /* 68eb88 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 68eb8d mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 68eb95 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68eb99 call 0x6cdca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x68eb9eu); f_6cdca0(c); RC_CHECKRET(0x68eb9eu, 0x6cdca0u, 0x68eb9eu); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68eb9e sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68eba1 je 0x68ebae */ if (zf) { goto L_68ebae; }
  /* 68eba3 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68eba4 jne 0x68ebbf */ if (!zf) { goto L_68ebbf; }
  /* 68eba6 mov ebx, dword ptr [0x96c100] */ ebx = LD32((uint32_t)(0x96c100u));
  /* 68ebac jmp 0x68ebb4 */ goto L_68ebb4;
L_68ebae:
  /* 68ebae mov ebx, dword ptr [0x96bff4] */ ebx = LD32((uint32_t)(0x96bff4u));
L_68ebb4:
  /* 68ebb4 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68ebb6 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 68ebbb mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
L_68ebbf:
  /* 68ebbf mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 68ebc3 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 68ebc7 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 68ebc9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ebca mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 68ebcd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ebce mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 68ebd1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68ebd2 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 68ebd5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68ebd6 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ebd9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68eb50u); RC_RETCHK(ebp, 0x68eb50u); RC_RETCHK(esi, 0x68eb50u); RC_RETCHK(edi, 0x68eb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ebe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17272);
  /* 68ebe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68ebe4 mov ecx, dword ptr [eax + 0x44] */ ecx = LD32((uint32_t)(eax + 0x44u));
  /* 68ebe7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ebe9 je 0x68ec12 */ if (zf) { goto L_68ec12; }
  /* 68ebeb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68ebef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ebf0 mov ecx, dword ptr [0x958540] */ ecx = LD32((uint32_t)(0x958540u));
  /* 68ebf6 mov eax, esp */ eax = esp;
  /* 68ebf8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68ebfa mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 68ebfd mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68ec01 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68ec06u); f_6d8480(c); RC_CHECKRET(0x68ec06u, 0x6d8480u, 0x68ec06u); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68ec06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ec08 je 0x68ec12 */ if (zf) { goto L_68ec12; }
  /* 68ec0a mov eax, 1 */ eax = 0x1u;
  /* 68ec0f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68ebe0u); RC_RETCHK(edi, 0x68ebe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68ec12:
  /* 68ec12 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ec14 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68ebe0u); RC_RETCHK(edi, 0x68ebe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ec20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17273);
  goto L_68ec20;
L_45fc30:
  /* 45fc30 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 45fc32 mov byte ptr [ecx + 0x54], 0 */ ST8((uint32_t)(ecx + 0x54u), 0x0u);
  /* 45fc36 call 0x693540 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17457)) { c->esp -= 4; ST32(c->esp, 0x45fc3bu); f_693540(c); RC_CHECKRET(0x45fc3bu, 0x693540u, 0x45fc3bu); } else rc_native(c, 0x693540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 45fc3b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68ec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68ec20:
  /* 68ec20 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68ec23 mov ecx, dword ptr [eax + 0x44] */ ecx = LD32((uint32_t)(eax + 0x44u));
  /* 68ec26 jmp 0x45fc30 */ BARRIER; goto L_45fc30;
}

void f_68ec30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17274);
  /* 68ec30 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68ec33 mov ecx, dword ptr [eax + 0x44] */ ecx = LD32((uint32_t)(eax + 0x44u));
  /* 68ec36 jmp 0x45fc40 */ SYNC_OUT; rc_tail(c, 0x45fc40u); return;
}

void f_68ec70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17275);
  /* 68ec70 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68ec74 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 68ec76 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ec78 jmp 0x68ec80 */ goto L_68ec80;
L_68ec80:
  /* 68ec80 cmp dword ptr [eax*4 + 0x96c06c], ecx */ { uint32_t A = (uint32_t)(eax*4 + 0x96c06cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ec87 je 0x68ec94 */ if (zf) { goto L_68ec94; }
  /* 68ec89 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ec8a cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ec8d jl 0x68ec80 */ if ((sf!=of)) { BARRIER; goto L_68ec80; }
  /* 68ec8f mov eax, 7 */ eax = 0x7u;
L_68ec94:
  /* 68ec94 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68ec70u); RC_RETCHK(ebx, 0x68ec70u); RC_RETCHK(ebp, 0x68ec70u); RC_RETCHK(esi, 0x68ec70u); RC_RETCHK(edi, 0x68ec70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68eca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17276);
  /* 68eca0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68eca4 mov eax, ecx */ eax = ecx;
  /* 68eca6 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68eca8 mov dword ptr [eax], 0x8a43a0 */ ST32((uint32_t)(eax), 0x8a43a0u);
  /* 68ecae mov byte ptr [eax + 8], cl */ ST8((uint32_t)(eax + 0x8u), (ecx & 0xffu));
  /* 68ecb1 mov byte ptr [eax + 9], cl */ ST8((uint32_t)(eax + 0x9u), (ecx & 0xffu));
  /* 68ecb4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 68ecb7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68ecbb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 68ecbe mov byte ptr [eax + 8], cl */ ST8((uint32_t)(eax + 0x8u), (ecx & 0xffu));
  /* 68ecc1 mov byte ptr [eax + 9], cl */ ST8((uint32_t)(eax + 0x9u), (ecx & 0xffu));
  /* 68ecc4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68eca0u); RC_RETCHK(ebp, 0x68eca0u); RC_RETCHK(esi, 0x68eca0u); RC_RETCHK(edi, 0x68eca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68ecd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17277);
  /* 68ecd0 mov eax, ecx */ eax = ecx;
  /* 68ecd2 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68ecd5 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 68ecd8 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68ecdb mov edx, 1 */ edx = 0x1u;
  /* 68ece0 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68ece2 test dword ptr [eax + 0x60], edx */ { uint32_t A = (uint32_t)(eax + 0x60u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ece5 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68ece8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68ecd0u); RC_RETCHK(ebp, 0x68ecd0u); RC_RETCHK(esi, 0x68ecd0u); RC_RETCHK(edi, 0x68ecd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68ecf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17278);
  /* 68ecf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68ecf0u); RC_RETCHK(ecx, 0x68ecf0u); RC_RETCHK(edx, 0x68ecf0u); RC_RETCHK(ebx, 0x68ecf0u); RC_RETCHK(ebp, 0x68ecf0u); RC_RETCHK(esi, 0x68ecf0u); RC_RETCHK(edi, 0x68ecf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ed00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17279);
  /* 68ed00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68ed00u); RC_RETCHK(ecx, 0x68ed00u); RC_RETCHK(edx, 0x68ed00u); RC_RETCHK(ebx, 0x68ed00u); RC_RETCHK(ebp, 0x68ed00u); RC_RETCHK(esi, 0x68ed00u); RC_RETCHK(edi, 0x68ed00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ed10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17280);
  /* 68ed10 jmp 0x6d85e0 */ SYNC_OUT; rc_tail(c, 0x6d85e0u); return;
}

void f_68ed20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17281);
  /* 68ed20 jmp 0x6d7490 */ goto L_6d7490;
L_6d7490:
  /* 6d7490 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d7491 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6d7495 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d7496 mov edi, ecx */ edi = ecx;
  /* 6d7498 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d7499 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d749a lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6d749d call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x6d74a2u); fi_50db70(c); RC_CHECKRET(0x6d74a2u, 0x50db70u, 0x6d74a2u); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 6d74a2 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6d74a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6d74a7 je 0x6d74cd */ if (zf) { goto L_6d74cd; }
  /* 6d74a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74aa push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6d74ac push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 6d74ae mov ecx, ebx */ ecx = ebx;
  /* 6d74b0 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x6d74b5u); f_4208f0(c); RC_CHECKRET(0x6d74b5u, 0x4208f0u, 0x6d74b5u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6d74b5 mov esi, eax */ esi = eax;
  /* 6d74b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d74b9 mov ecx, esi */ ecx = esi;
  /* 6d74bb mov dword ptr [edi + 0x14], esi */ ST32((uint32_t)(edi + 0x14u), esi);
  /* 6d74be call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x6d74c3u); fi_41f880(c); RC_CHECKRET(0x6d74c3u, 0x41f880u, 0x6d74c3u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 6d74c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74c4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d74c5 mov ecx, esi */ ecx = esi;
  /* 6d74c7 call 0x6dc500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(19068)) { c->esp -= 4; ST32(c->esp, 0x6d74ccu); f_6dc500(c); RC_CHECKRET(0x6d74ccu, 0x6dc500u, 0x6d74ccu); } else rc_native(c, 0x6dc500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 6d74cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6d74cd:
  /* 6d74cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6d74ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6d74cf ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ed30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17282);
  /* 68ed30 mov eax, 0x9d */ eax = 0x9du;
  /* 68ed35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ed30u); RC_RETCHK(edx, 0x68ed30u); RC_RETCHK(ebx, 0x68ed30u); RC_RETCHK(ebp, 0x68ed30u); RC_RETCHK(esi, 0x68ed30u); RC_RETCHK(edi, 0x68ed30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ed40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17283);
  /* 68ed40 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68ed50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17284);
  /* 68ed50 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68ed60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17285);
  /* 68ed60 mov eax, 0x9f */ eax = 0x9fu;
  /* 68ed65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ed60u); RC_RETCHK(edx, 0x68ed60u); RC_RETCHK(ebx, 0x68ed60u); RC_RETCHK(ebp, 0x68ed60u); RC_RETCHK(esi, 0x68ed60u); RC_RETCHK(edi, 0x68ed60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ed70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17286);
  /* 68ed70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ed71 mov esi, ecx */ esi = ecx;
  /* 68ed73 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 68ed76 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68ed7bu); fi_50db60(c); RC_CHECKRET(0x68ed7bu, 0x50db60u, 0x68ed7bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68ed7b mov ecx, esi */ ecx = esi;
  /* 68ed7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ed7e jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68ed90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17287);
  /* 68ed90 mov eax, 0x9c */ eax = 0x9cu;
  /* 68ed95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ed90u); RC_RETCHK(edx, 0x68ed90u); RC_RETCHK(ebx, 0x68ed90u); RC_RETCHK(ebp, 0x68ed90u); RC_RETCHK(esi, 0x68ed90u); RC_RETCHK(edi, 0x68ed90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68eda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17288);
  /* 68eda0 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_68edb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17289);
  /* 68edb0 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_68edc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17290);
  /* 68edc0 mov eax, 0x9e */ eax = 0x9eu;
  /* 68edc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68edc0u); RC_RETCHK(edx, 0x68edc0u); RC_RETCHK(ebx, 0x68edc0u); RC_RETCHK(ebp, 0x68edc0u); RC_RETCHK(esi, 0x68edc0u); RC_RETCHK(edi, 0x68edc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68edd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17291);
  /* 68edd0 cmp dword ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68edd5 jne 0x68ede6 */ if (!zf) { goto L_68ede6; }
  /* 68edd7 mov eax, dword ptr [0x96c9bc] */ eax = LD32((uint32_t)(0x96c9bcu));
  /* 68eddc mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 68eddf mov byte ptr [ecx + 0xd0], 0 */ ST8((uint32_t)(ecx + 0xd0u), 0x0u);
L_68ede6:
  /* 68ede6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68edd0u); RC_RETCHK(edx, 0x68edd0u); RC_RETCHK(ebx, 0x68edd0u); RC_RETCHK(ebp, 0x68edd0u); RC_RETCHK(esi, 0x68edd0u); RC_RETCHK(edi, 0x68edd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68edf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17292);
  /* 68edf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68edf0u); RC_RETCHK(ecx, 0x68edf0u); RC_RETCHK(edx, 0x68edf0u); RC_RETCHK(ebx, 0x68edf0u); RC_RETCHK(ebp, 0x68edf0u); RC_RETCHK(esi, 0x68edf0u); RC_RETCHK(edi, 0x68edf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ee00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17293);
  /* 68ee00 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 68ee03 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ee05 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68ee09 je 0x68ee20 */ if (zf) { goto L_68ee20; }
  /* 68ee0b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ee0d jne 0x68ee1c */ if (!zf) { goto L_68ee1c; }
  /* 68ee0f mov byte ptr [ecx + 0xd0], 1 */ ST8((uint32_t)(ecx + 0xd0u), 0x1u);
  /* 68ee16 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 68ee19 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68ee00u); RC_RETCHK(ebx, 0x68ee00u); RC_RETCHK(ebp, 0x68ee00u); RC_RETCHK(esi, 0x68ee00u); RC_RETCHK(edi, 0x68ee00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_68ee1c:
  /* 68ee1c test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ee1e jne 0x68ee2b */ if (!zf) { goto L_68ee2b; }
L_68ee20:
  /* 68ee20 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ee22 je 0x68ee2b */ if (zf) { goto L_68ee2b; }
  /* 68ee24 mov byte ptr [ecx + 0xd0], 0 */ ST8((uint32_t)(ecx + 0xd0u), 0x0u);
L_68ee2b:
  /* 68ee2b mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 68ee2e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68ee00u); RC_RETCHK(ebx, 0x68ee00u); RC_RETCHK(ebp, 0x68ee00u); RC_RETCHK(esi, 0x68ee00u); RC_RETCHK(edi, 0x68ee00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68ee40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17294);
  /* 68ee40 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68ee43 mov edx, eax */ edx = eax;
  /* 68ee45 shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68ee47 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ee4a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ee4b je 0x68ee6d */ if (zf) { goto L_68ee6d; }
  /* 68ee4d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68ee4e lea edx, [ecx + 0x30] */ edx = (uint32_t)(ecx + 0x30u);
  /* 68ee51 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 68ee53 lea esi, [ecx + 0x3c] */ esi = (uint32_t)(ecx + 0x3cu);
  /* 68ee56 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 68ee58 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 68ee5b mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68ee5e mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 68ee61 or eax, 0x80 */ { uint32_t a = eax, b = 0x80u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ee66 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 68ee69 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 68ee6c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_68ee6d:
  /* 68ee6d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68ee71 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 68ee73 lea eax, [ecx + 0x30] */ eax = (uint32_t)(ecx + 0x30u);
  /* 68ee76 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 68ee78 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 68ee7b mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 68ee7e mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68ee81 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 68ee84 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68ee87 and eax, 0xffffffb3 */ { uint32_t a = eax, b = 0xffffffb3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ee8a or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ee8d mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 68ee90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ee91 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68ee40u); RC_RETCHK(ebx, 0x68ee40u); RC_RETCHK(ebp, 0x68ee40u); RC_RETCHK(esi, 0x68ee40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_68eea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17295);
  /* 68eea0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 68eea5 mov eax, dword ptr [eax + 0x164] */ eax = LD32((uint32_t)(eax + 0x164u));
  /* 68eeab mov dword ptr [ecx + 0xcc], eax */ ST32((uint32_t)(ecx + 0xccu), eax);
  /* 68eeb1 mov dword ptr [0x96be6c], eax */ ST32((uint32_t)(0x96be6cu), eax);
  /* 68eeb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68eea0u); RC_RETCHK(edx, 0x68eea0u); RC_RETCHK(ebx, 0x68eea0u); RC_RETCHK(ebp, 0x68eea0u); RC_RETCHK(esi, 0x68eea0u); RC_RETCHK(edi, 0x68eea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68eec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17296);
  /* 68eec0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 68eec5 mov eax, dword ptr [eax + 0x164] */ eax = LD32((uint32_t)(eax + 0x164u));
  /* 68eecb cmp eax, dword ptr [0x96be6c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96be6cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eed1 je 0x68eeec */ if (zf) { goto L_68eeec; }
  /* 68eed3 mov ecx, dword ptr [ecx + 0xcc] */ ecx = LD32((uint32_t)(ecx + 0xccu));
  /* 68eed9 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eedb jg 0x68eee9 */ if (!(zf|(sf!=of))) { goto L_68eee9; }
  /* 68eedd mov edx, dword ptr [0x937ef4] */ edx = LD32((uint32_t)(0x937ef4u));
  /* 68eee3 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68eee5 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68eee7 jle 0x68eeec */ if ((zf|(sf!=of))) { goto L_68eeec; }
L_68eee9:
  /* 68eee9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68eeeb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68eec0u); RC_RETCHK(ebp, 0x68eec0u); RC_RETCHK(esi, 0x68eec0u); RC_RETCHK(edi, 0x68eec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68eeec:
  /* 68eeec xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68eeee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68eec0u); RC_RETCHK(ebp, 0x68eec0u); RC_RETCHK(esi, 0x68eec0u); RC_RETCHK(edi, 0x68eec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_68eef0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17297);
  /* 68eef0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68eef1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68eef2 mov esi, ecx */ esi = ecx;
  /* 68eef4 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68eef7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68eef9 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 68eefd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68eefe call dword ptr [eax + 0x1c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68ef04u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68eefeu); }
  /* 68ef04 mov cl, byte ptr [eax + 3] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x3u))) & 0xffu) << 0);
  /* 68ef07 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ef09 jne 0x68ef49 */ if (!zf) { goto L_68ef49; }
  /* 68ef0b fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68ef11 fld dword ptr [esi + 0xb0] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xb0u)));
  /* 68ef17 fucompp  */ FCMP(s1, s0); ; ;
  /* 68ef19 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68ef1b test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ef1e jp 0x68ef49 */ if (pf) { goto L_68ef49; }
  /* 68ef20 mov eax, dword ptr [0x965ac4] */ eax = LD32((uint32_t)(0x965ac4u));
  /* 68ef25 sub eax, dword ptr [0x96c114] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c114u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ef2b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ef2d mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68ef31 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 68ef35 jge 0x68ef3d */ if ((sf==of)) { goto L_68ef3d; }
  /* 68ef37 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_68ef3d:
  /* 68ef3d fmul dword ptr [0x8711fc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 68ef43 fstp dword ptr [esi + 0xb0] */ STF32((uint32_t)(esi + 0xb0u), s0); ;
L_68ef49:
  /* 68ef49 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ef4a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68ef4b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68eef0u); RC_RETCHK(ebp, 0x68eef0u); RC_RETCHK(esi, 0x68eef0u); RC_RETCHK(edi, 0x68eef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68ef50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17298);
  /* 68ef50 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 68ef54 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ef57 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ef59 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68ef5a mov ebx, dword ptr [0x96be7c] */ ebx = LD32((uint32_t)(0x96be7cu));
  /* 68ef60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ef61 mov esi, dword ptr [0x96be80] */ esi = LD32((uint32_t)(0x96be80u));
  /* 68ef67 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68ef68 mov edi, dword ptr [0x96be84] */ edi = LD32((uint32_t)(0x96be84u));
  /* 68ef6e je 0x68f05e */ if (zf) { goto L_68f05e; }
  /* 68ef74 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 68ef78 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ef7a mov eax, edx */ eax = edx;
  /* 68ef7c jge 0x68ef82 */ if ((sf==of)) { goto L_68ef82; }
  /* 68ef7e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ef80 jmp 0x68ef8d */ goto L_68ef8d;
L_68ef82:
  /* 68ef82 movzx esi, word ptr [ecx + 0xc] */ esi = (LD16((uint32_t)(ecx + 0xcu)) & 0xffffffffu);
  /* 68ef86 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ef88 jl 0x68ef8d */ if ((sf!=of)) { goto L_68ef8d; }
  /* 68ef8a lea eax, [esi - 1] */ eax = (uint32_t)(esi + 0xffffffffu);
L_68ef8d:
  /* 68ef8d test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ef8f lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 68ef92 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68ef93 mov ebp, dword ptr [ecx] */ ebp = LD32((uint32_t)(ecx));
  /* 68ef95 lea eax, [ebp + eax*4] */ eax = (uint32_t)(ebp + eax*4);
  /* 68ef99 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 68ef9b mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 68ef9e mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 68efa1 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 68efa5 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 68efa9 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 68efad je 0x68f073 */ if (zf) { goto L_68f073; }
  /* 68efb3 movzx eax, word ptr [ecx + 0xc] */ eax = (LD16((uint32_t)(ecx + 0xcu)) & 0xffffffffu);
  /* 68efb7 lea ebp, [eax - 1] */ ebp = (uint32_t)(eax + 0xffffffffu);
  /* 68efba cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68efbc jne 0x68f05d */ if (!zf) { goto L_68f05d; }
  /* 68efc2 add eax, -2 */ { uint32_t a = eax, b = 0xfffffffeu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68efc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68efc6 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 68efca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68efcb call 0x5e2000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12399)) { c->esp -= 4; ST32(c->esp, 0x68efd0u); f_5e2000(c); RC_CHECKRET(0x68efd0u, 0x5e2000u, 0x68efd0u); } else rc_native(c, 0x5e2000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x68efcbu); }
  /* 68efd0 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68efd2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 68efd5 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 68efd8 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 68efdc mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 68efe0 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
L_68efe4:
  /* 68efe4 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68efe8 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 68efec fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68eff0 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 68eff4 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68eff8 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68effc fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 68f000 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68f004 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68f008 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 68f00c call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x68f011u); f_4016c0(c); RC_CHECKRET(0x68f011u, 0x4016c0u, 0x68f011u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x68f00cu); }
  /* 68f011 fld dword ptr [0x937ef8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x937ef8u)));
  /* 68f017 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 68f01b fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 68f01f fmul dword ptr [0x937ef8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x937ef8u));
  /* 68f025 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 68f029 fmul dword ptr [0x937ef8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x937ef8u));
  /* 68f02f fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 68f033 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68f035 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68f039 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 68f03d mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 68f041 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68f045 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 68f049 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 68f04d fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 68f051 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 68f055 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 68f059 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
L_68f05d:
  /* 68f05d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_68f05e:
  /* 68f05e mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 68f062 mov ecx, eax */ ecx = eax;
  /* 68f064 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 68f066 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 68f069 mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 68f06c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f06d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f06e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68f06f add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f072 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68ef50u); RC_RETCHK(esi, 0x68ef50u); RC_RETCHK(edi, 0x68ef50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68f073:
  /* 68f073 movzx ecx, word ptr [ecx + 0xc] */ ecx = (LD16((uint32_t)(ecx + 0xcu)) & 0xffffffffu);
  /* 68f077 mov eax, 1 */ eax = 0x1u;
  /* 68f07c cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f07e jg 0x68f083 */ if (!(zf|(sf!=of))) { goto L_68f083; }
  /* 68f080 lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
L_68f083:
  /* 68f083 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 68f086 lea edx, [ebp + ecx*4] */ edx = (uint32_t)(ebp + ecx*4);
  /* 68f08a mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 68f08c mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 68f08f mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68f092 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 68f096 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 68f09a mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 68f09e jmp 0x68efe4 */ BARRIER; goto L_68efe4;
}

void f_68f0b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17299);
  /* 68f0b0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f0b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68f0b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f0b5 mov ebx, ecx */ ebx = ecx;
  /* 68f0b7 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 68f0ba mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68f0bd shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f0c0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f0c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f0c3 je 0x68f0ce */ if (zf) { goto L_68f0ce; }
  /* 68f0c5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f0c7 mov ecx, esi */ ecx = esi;
  /* 68f0c9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f0ceu); f_4db590(c); RC_CHECKRET(0x68f0ceu, 0x4db590u, 0x68f0ceu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f0c9u); }
L_68f0ce:
  /* 68f0ce mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68f0d1 mov eax, dword ptr [ebx + 0x1c] */ eax = LD32((uint32_t)(ebx + 0x1cu));
  /* 68f0d4 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68f0d7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68f0d9 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 68f0dc mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 68f0df shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f0e1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f0e3 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 68f0e7 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 68f0eb je 0x68f121 */ if (zf) { goto L_68f121; }
  /* 68f0ed fld dword ptr [ebx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x30u)));
  /* 68f0f0 lea ecx, [ebx + 0x30] */ ecx = (uint32_t)(ebx + 0x30u);
  /* 68f0f3 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 68f0f7 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 68f0fa fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68f0fe fld st(0) */ s2 = (s1);
  /* 68f100 fmul st(1) */ s2 = s2 * s1;
  /* 68f102 fld st(2) */ s3 = (s0);
  /* 68f104 fmul st(3) */ s3 = s3 * s0;
  /* 68f106 faddp st(1) */ s2 = s2 + s3; ;
  /* 68f108 fcomp dword ptr [0x87f024] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x87f024u))); ;
  /* 68f10e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68f110 fstp st(0) */ s1 = s1; ;
  /* 68f112 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f115 fstp st(0) */ s0 = s0; ;
  /* 68f117 jp 0x68f121 */ if (pf) { goto L_68f121; }
  /* 68f119 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68f11b mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 68f11e mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
L_68f121:
  /* 68f121 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 68f125 mov ecx, eax */ ecx = eax;
  /* 68f127 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 68f129 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 68f12c mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 68f12f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f130 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f131 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68f132 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f135 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68f0b0u); RC_RETCHK(esi, 0x68f0b0u); RC_RETCHK(edi, 0x68f0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68f140(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17300);
  /* 68f140 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f143 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f144 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 68f147 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68f14a shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f14d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f14f je 0x68f15a */ if (zf) { goto L_68f15a; }
  /* 68f151 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f153 mov ecx, esi */ ecx = esi;
  /* 68f155 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f15au); f_4db590(c); RC_CHECKRET(0x68f15au, 0x4db590u, 0x68f15au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f155u); }
L_68f15a:
  /* 68f15a mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68f15d mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 68f161 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68f164 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68f166 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 68f169 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68f16c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 68f170 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 68f173 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68f176 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f179 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 68f17d mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 68f181 je 0x68f18c */ if (zf) { goto L_68f18c; }
  /* 68f183 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f185 mov ecx, esi */ ecx = esi;
  /* 68f187 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f18cu); f_4db590(c); RC_CHECKRET(0x68f18cu, 0x4db590u, 0x68f18cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f187u); }
L_68f18c:
  /* 68f18c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68f18f add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f192 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68f194 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 68f197 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 68f19a mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 68f19e fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68f1a2 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68f1a6 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 68f1aa fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68f1ae mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 68f1b2 fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68f1b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f1b7 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68f1bb fsub dword ptr [esp + 0x14] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 68f1bf fld st(0) */ s3 = (s2);
  /* 68f1c1 fmul st(1) */ s3 = s3 * s2;
  /* 68f1c3 fld st(2) */ s4 = (s1);
  /* 68f1c5 fmul st(3) */ s4 = s4 * s1;
  /* 68f1c7 faddp st(1) */ s3 = s3 + s4; ;
  /* 68f1c9 fld st(3) */ s4 = (s0);
  /* 68f1cb fmul st(4) */ s4 = s4 * s0;
  /* 68f1cd faddp st(1) */ s3 = s3 + s4; ;
  /* 68f1cf fstp st(3) */ s0 = s3; ;
  /* 68f1d1 fstp st(0) */ s2 = s2; ;
  /* 68f1d3 fstp st(0) */ s1 = s1; ;
  /* 68f1d5 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f1d8 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68f140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17301);
  /* 68f1e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f1e1 mov esi, ecx */ esi = ecx;
  /* 68f1e3 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 68f1e6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f1e8 je 0x68f20c */ if (zf) { goto L_68f20c; }
  /* 68f1ea mov eax, dword ptr [esi + 0xa8] */ eax = LD32((uint32_t)(esi + 0xa8u));
  /* 68f1f0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f1f2 je 0x68f20c */ if (zf) { goto L_68f20c; }
  /* 68f1f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f1f5 call 0x6caa40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(18715)) { c->esp -= 4; ST32(c->esp, 0x68f1fau); f_6caa40(c); RC_CHECKRET(0x68f1fau, 0x6caa40u, 0x68f1fau); } else rc_native(c, 0x6caa40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 68f1fa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f1fc je 0x68f20c */ if (zf) { goto L_68f20c; }
  /* 68f1fe mov dword ptr [esi + 0xa8], 0 */ ST32((uint32_t)(esi + 0xa8u), 0x0u);
  /* 68f208 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68f20a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f20b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x68f1e0u); RC_RETCHK(esi, 0x68f1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68f20c:
  /* 68f20c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68f20e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f20f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x68f1e0u); RC_RETCHK(esi, 0x68f1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17302);
  /* 68f210 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 68f213 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f215 je 0x68f21c */ if (zf) { goto L_68f21c; }
  /* 68f217 jmp 0x6c70c0 */ SYNC_OUT; rc_tail(c, 0x6c70c0u); return;
L_68f21c:
  /* 68f21c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x68f210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17303);
  /* 68f220 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f223 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f225 je 0x68f234 */ if (zf) { goto L_68f234; }
  /* 68f227 mov edx, dword ptr [eax + 0x18] */ edx = LD32((uint32_t)(eax + 0x18u));
  /* 68f22a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68f22c test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f22e setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68f231 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 68f233 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f220u); RC_RETCHK(ebp, 0x68f220u); RC_RETCHK(esi, 0x68f220u); RC_RETCHK(edi, 0x68f220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68f234:
  /* 68f234 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68f236 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f220u); RC_RETCHK(ebp, 0x68f220u); RC_RETCHK(esi, 0x68f220u); RC_RETCHK(edi, 0x68f220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68f240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17304);
  /* 68f240 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f243 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f245 je 0x68f24b */ if (zf) { goto L_68f24b; }
  /* 68f247 mov eax, dword ptr [eax + 0x18] */ eax = LD32((uint32_t)(eax + 0x18u));
  /* 68f24a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f240u); RC_RETCHK(edx, 0x68f240u); RC_RETCHK(ebx, 0x68f240u); RC_RETCHK(ebp, 0x68f240u); RC_RETCHK(esi, 0x68f240u); RC_RETCHK(edi, 0x68f240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_68f24b:
  /* 68f24b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f24d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f240u); RC_RETCHK(edx, 0x68f240u); RC_RETCHK(ebx, 0x68f240u); RC_RETCHK(ebp, 0x68f240u); RC_RETCHK(esi, 0x68f240u); RC_RETCHK(edi, 0x68f240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68f250(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17305);
  /* 68f250 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f253 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f254 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68f256 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 68f25a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f25b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f25c mov esi, ecx */ esi = ecx;
  /* 68f25e mov ecx, dword ptr [0x96c1bc] */ ecx = LD32((uint32_t)(0x96c1bcu));
  /* 68f264 mov eax, esp */ eax = esp;
  /* 68f266 mov dword ptr [esp + 0x10], 0x41200000 */ ST32((uint32_t)(esp + 0x10u), 0x41200000u);
  /* 68f26e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68f270 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68f273 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 68f276 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68f27a call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x68f27fu); f_6cdf10(c); RC_CHECKRET(0x68f27fu, 0x6cdf10u, 0x68f27fu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x68f27au); s0 = ST(0); FPOP(); }
  /* 68f27f fstp dword ptr [esi + 0xb4] */ STF32((uint32_t)(esi + 0xb4u), s0); ;
  /* 68f285 mov byte ptr [esi + 0xd1], 0 */ ST8((uint32_t)(esi + 0xd1u), 0x0u);
  /* 68f28c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f28d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f290 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f250u); RC_RETCHK(esi, 0x68f250u); RC_RETCHK(edi, 0x68f250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17306);
  /* 68f2a0 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 68f2a3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f2a5 je 0x68f2ac */ if (zf) { goto L_68f2ac; }
  /* 68f2a7 jmp 0x6bbd30 */ SYNC_OUT; rc_tail(c, 0x6bbd30u); return;
L_68f2ac:
  /* 68f2ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68f2a0u); RC_RETCHK(ebp, 0x68f2a0u); RC_RETCHK(esi, 0x68f2a0u); RC_RETCHK(edi, 0x68f2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17307);
  /* 68f2b0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f2b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f2b5 je 0x68f2bb */ if (zf) { goto L_68f2bb; }
  /* 68f2b7 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 68f2ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f2b0u); RC_RETCHK(edx, 0x68f2b0u); RC_RETCHK(ebx, 0x68f2b0u); RC_RETCHK(ebp, 0x68f2b0u); RC_RETCHK(esi, 0x68f2b0u); RC_RETCHK(edi, 0x68f2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_68f2bb:
  /* 68f2bb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f2bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f2b0u); RC_RETCHK(edx, 0x68f2b0u); RC_RETCHK(ebx, 0x68f2b0u); RC_RETCHK(ebp, 0x68f2b0u); RC_RETCHK(esi, 0x68f2b0u); RC_RETCHK(edi, 0x68f2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68f2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17308);
  /* 68f2c0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f2c3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f2c5 je 0x68f2cb */ if (zf) { goto L_68f2cb; }
  /* 68f2c7 mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 68f2ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f2c0u); RC_RETCHK(edx, 0x68f2c0u); RC_RETCHK(ebx, 0x68f2c0u); RC_RETCHK(ebp, 0x68f2c0u); RC_RETCHK(esi, 0x68f2c0u); RC_RETCHK(edi, 0x68f2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_68f2cb:
  /* 68f2cb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f2cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f2c0u); RC_RETCHK(edx, 0x68f2c0u); RC_RETCHK(ebx, 0x68f2c0u); RC_RETCHK(ebp, 0x68f2c0u); RC_RETCHK(esi, 0x68f2c0u); RC_RETCHK(edi, 0x68f2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68f2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17309);
  /* 68f2d0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f2d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f2d5 je 0x68f2de */ if (zf) { goto L_68f2de; }
  /* 68f2d7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68f2db mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
L_68f2de:
  /* 68f2de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68f2d0u); RC_RETCHK(ebx, 0x68f2d0u); RC_RETCHK(ebp, 0x68f2d0u); RC_RETCHK(esi, 0x68f2d0u); RC_RETCHK(edi, 0x68f2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68f2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17310);
  /* 68f2f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f2f1 mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 68f2f4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f2f6 je 0x68f308 */ if (zf) { goto L_68f308; }
  /* 68f2f8 mov ecx, esi */ ecx = esi;
  /* 68f2fa call 0x6bbbf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18282)) { c->esp -= 4; ST32(c->esp, 0x68f2ffu); f_6bbbf0(c); RC_CHECKRET(0x68f2ffu, 0x6bbbf0u, 0x68f2ffu); } else rc_native(c, 0x6bbbf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68f2ff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f301 je 0x68f308 */ if (zf) { goto L_68f308; }
  /* 68f303 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 68f306 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f307 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68f2f0u); RC_RETCHK(ebx, 0x68f2f0u); RC_RETCHK(ebp, 0x68f2f0u); RC_RETCHK(esi, 0x68f2f0u); RC_RETCHK(edi, 0x68f2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
L_68f308:
  /* 68f308 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f30a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f30b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68f2f0u); RC_RETCHK(ebx, 0x68f2f0u); RC_RETCHK(ebp, 0x68f2f0u); RC_RETCHK(esi, 0x68f2f0u); RC_RETCHK(edi, 0x68f2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68f310(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17311);
  /* 68f310 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f313 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68f314 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f315 mov esi, ecx */ esi = ecx;
  /* 68f317 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f318 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 68f31b mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68f31e shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f321 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f323 je 0x68f32e */ if (zf) { goto L_68f32e; }
  /* 68f325 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f327 mov ecx, edi */ ecx = edi;
  /* 68f329 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f32eu); f_4db590(c); RC_CHECKRET(0x68f32eu, 0x4db590u, 0x68f32eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f329u); }
L_68f32e:
  /* 68f32e mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 68f331 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f334 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 68f336 mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 68f339 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 68f33c mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 68f33f mov edx, eax */ edx = eax;
  /* 68f341 shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 68f343 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f346 je 0x68f398 */ if (zf) { goto L_68f398; }
  /* 68f348 shr eax, 7 */ { uint32_t a = eax, n = 0x7u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f34b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f34d je 0x68f398 */ if (zf) { goto L_68f398; }
  /* 68f34f fld dword ptr [esi + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x30u)));
  /* 68f352 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 68f35a fsub dword ptr [esi + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x3cu));
  /* 68f35d mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 68f361 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 68f365 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68f369 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 68f36d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 68f371 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 68f374 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 68f378 fsub dword ptr [esi + 0x44] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x44u));
  /* 68f37b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 68f37f mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 68f383 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 68f387 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x68f38cu); f_4016c0(c); RC_CHECKRET(0x68f38cu, 0x4016c0u, 0x68f38cu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x68f387u); }
  /* 68f38c mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 68f390 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 68f394 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
L_68f398:
  /* 68f398 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 68f39c mov edx, eax */ edx = eax;
  /* 68f39e mov dword ptr [edx], ebp */ ST32((uint32_t)(edx), ebp);
  /* 68f3a0 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 68f3a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f3a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f3a5 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 68f3a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68f3a9 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f3ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x68f310u); RC_RETCHK(esi, 0x68f310u); RC_RETCHK(edi, 0x68f310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68f3b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17312);
  /* 68f3b0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 68f3b6 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f3b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f3ba mov esi, ecx */ esi = ecx;
  /* 68f3bc mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 68f3bf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f3c1 je 0x68f486 */ if (zf) { goto L_68f486; }
  /* 68f3c7 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 68f3ca test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f3cc je 0x68f486 */ if (zf) { goto L_68f486; }
  /* 68f3d2 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 68f3d5 mov ecx, eax */ ecx = eax;
  /* 68f3d7 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68f3d9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f3dc je 0x68f486 */ if (zf) { goto L_68f486; }
  /* 68f3e2 shr eax, 7 */ { uint32_t a = eax, n = 0x7u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f3e5 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f3e7 je 0x68f486 */ if (zf) { goto L_68f486; }
  /* 68f3ed mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 68f3f1 fstp st(0) */ s0 = s0; ;
  /* 68f3f3 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68f3f6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68f3f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f3f9 fchs  */ s0 = -s0;
  /* 68f3fb mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 68f3fe fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 68f402 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68f405 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f408 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f40a mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 68f40e je 0x68f419 */ if (zf) { goto L_68f419; }
  /* 68f410 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f412 mov ecx, edi */ ecx = edi;
  /* 68f414 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f419u); f_4db590(c); RC_CHECKRET(0x68f419u, 0x4db590u, 0x68f419u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f414u); }
L_68f419:
  /* 68f419 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68f41d mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 68f420 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 68f422 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68f425 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68f429 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68f42b fadd st(0), st(0) */ s1 = s1 + s1;
  /* 68f42d mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 68f430 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68f433 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68f435 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 68f43b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 68f43f mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 68f443 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 68f447 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 68f44b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f44c fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 68f452 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68f456 fadd dword ptr [esi + 0x30] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 68f459 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 68f45b fadd dword ptr [esi + 0x38] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 68f45e fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 68f462 fsubr dword ptr [esp + 0x10] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x10u)) - s0;
  /* 68f466 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68f46a fsub dword ptr [esp + 0x24] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68f46e fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68f472 fchs  */ s2 = -s2;
  /* 68f474 fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 68f478 fchs  */ s3 = -s3;
  /* 68f47a fmul st(2) */ s3 = s3 * s1;
  /* 68f47c fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 68f47e fmul st(3) */ s3 = s3 * s0;
  /* 68f480 faddp st(1) */ s2 = s2 + s3; ;
  /* 68f482 fstp st(2) */ s0 = s2; ;
  /* 68f484 fstp st(0) */ s1 = s1; ;
L_68f486:
  /* 68f486 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f487 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f48a ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68f3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17313);
  /* 68f490 mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 68f494 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f496 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68f499 je 0x68f4a2 */ if (zf) { goto L_68f4a2; }
  /* 68f49b or eax, 0x4000 */ { uint32_t a = eax, b = 0x4000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f4a0 jmp 0x68f4a7 */ goto L_68f4a7;
L_68f4a2:
  /* 68f4a2 or eax, 0x2000 */ { uint32_t a = eax, b = 0x2000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_68f4a7:
  /* 68f4a7 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 68f4aa mov eax, dword ptr [0x965ac4] */ eax = LD32((uint32_t)(0x965ac4u));
  /* 68f4af sub eax, dword ptr [0x96c114] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c114u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f4b5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f4b7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 68f4bb fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 68f4bf jge 0x68f4c7 */ if ((sf==of)) { goto L_68f4c7; }
  /* 68f4c1 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_68f4c7:
  /* 68f4c7 fmul dword ptr [0x8711fc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 68f4cd mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68f4d1 mov dword ptr [ecx + 0xbc], edx */ ST32((uint32_t)(ecx + 0xbcu), edx);
  /* 68f4d7 fadd dword ptr [esp + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 68f4db fstp dword ptr [ecx + 0xb8] */ STF32((uint32_t)(ecx + 0xb8u), s0); ;
  /* 68f4e1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x68f490u); RC_RETCHK(ebx, 0x68f490u); RC_RETCHK(ebp, 0x68f490u); RC_RETCHK(esi, 0x68f490u); RC_RETCHK(edi, 0x68f490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68f4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17314);
  /* 68f4f0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f4f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f4f5 je 0x68f50c */ if (zf) { goto L_68f50c; }
  /* 68f4f7 mov ecx, dword ptr [ecx + 0x90] */ ecx = LD32((uint32_t)(ecx + 0x90u));
  /* 68f4fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f4fe mov esi, dword ptr [eax + 0x48] */ esi = LD32((uint32_t)(eax + 0x48u));
  /* 68f501 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68f503 cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f505 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68f508 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 68f50a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f50b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f4f0u); RC_RETCHK(ebp, 0x68f4f0u); RC_RETCHK(edi, 0x68f4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68f50c:
  /* 68f50c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68f50e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f4f0u); RC_RETCHK(ebp, 0x68f4f0u); RC_RETCHK(edi, 0x68f4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68f510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17315);
  /* 68f510 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f513 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f515 je 0x68f524 */ if (zf) { goto L_68f524; }
  /* 68f517 mov dl, byte ptr [eax + 5] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x5u))) & 0xffu) << 0);
  /* 68f51a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68f51c test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f51e sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 68f521 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 68f523 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f510u); RC_RETCHK(ebp, 0x68f510u); RC_RETCHK(esi, 0x68f510u); RC_RETCHK(edi, 0x68f510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68f524:
  /* 68f524 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68f526 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f510u); RC_RETCHK(ebp, 0x68f510u); RC_RETCHK(esi, 0x68f510u); RC_RETCHK(edi, 0x68f510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_68f530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17316);
  /* 68f530 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f531 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f532 mov esi, ecx */ esi = ecx;
  /* 68f534 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68f537 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68f539 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 68f53d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68f53e call dword ptr [eax + 0x1c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68f544u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68f53eu); }
  /* 68f544 mov cl, byte ptr [eax + 3] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x3u))) & 0xffu) << 0);
  /* 68f547 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f549 jne 0x68f59b */ if (!zf) { goto L_68f59b; }
  /* 68f54b mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 68f54e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f550 je 0x68f596 */ if (zf) { goto L_68f596; }
  /* 68f552 mov dl, byte ptr [eax + 5] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x5u))) & 0xffu) << 0);
  /* 68f555 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f557 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 68f55a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f55c je 0x68f59b */ if (zf) { goto L_68f59b; }
  /* 68f55e mov eax, dword ptr [0x965ac4] */ eax = LD32((uint32_t)(0x965ac4u));
  /* 68f563 sub eax, dword ptr [0x96c114] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c114u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f569 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f56b mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68f56f fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 68f573 jge 0x68f57b */ if ((sf==of)) { goto L_68f57b; }
  /* 68f575 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_68f57b:
  /* 68f57b fmul dword ptr [0x8711fc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 68f581 fld dword ptr [esi + 0xb0] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xb0u)));
  /* 68f587 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 68f58d fcompp  */ FCMP(s1, s0); ; ;
  /* 68f58f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68f591 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f594 jp 0x68f59b */ if (pf) { goto L_68f59b; }
L_68f596:
  /* 68f596 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68f598 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f599 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68f59a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f530u); RC_RETCHK(ebp, 0x68f530u); RC_RETCHK(esi, 0x68f530u); RC_RETCHK(edi, 0x68f530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68f59b:
  /* 68f59b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68f59d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f59e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68f59f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f530u); RC_RETCHK(ebp, 0x68f530u); RC_RETCHK(esi, 0x68f530u); RC_RETCHK(edi, 0x68f530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68f5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17317);
  /* 68f5a0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f5a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f5a5 je 0x68f5bc */ if (zf) { goto L_68f5bc; }
  /* 68f5a7 mov dl, byte ptr [eax + 5] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x5u))) & 0xffu) << 0);
  /* 68f5aa test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f5ac sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 68f5af test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f5b1 je 0x68f5bc */ if (zf) { goto L_68f5bc; }
  /* 68f5b3 mov dl, byte ptr [ecx + 0x1c] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1cu))) & 0xffu) << 0);
  /* 68f5b6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68f5b8 test al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f5ba jne 0x68f5be */ if (!zf) { goto L_68f5be; }
L_68f5bc:
  /* 68f5bc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_68f5be:
  /* 68f5be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68f5a0u); RC_RETCHK(ebx, 0x68f5a0u); RC_RETCHK(ebp, 0x68f5a0u); RC_RETCHK(esi, 0x68f5a0u); RC_RETCHK(edi, 0x68f5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68f5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17318);
  /* 68f5d0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 68f5d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f5d5 je 0x68f5e3 */ if (zf) { goto L_68f5e3; }
  /* 68f5d7 mov cl, byte ptr [esp + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68f5db test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f5dd setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68f5e0 mov byte ptr [eax + 4], cl */ ST8((uint32_t)(eax + 0x4u), (ecx & 0xffu));
L_68f5e3:
  /* 68f5e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68f5d0u); RC_RETCHK(ebx, 0x68f5d0u); RC_RETCHK(ebp, 0x68f5d0u); RC_RETCHK(esi, 0x68f5d0u); RC_RETCHK(edi, 0x68f5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68f5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17319);
  /* 68f5f0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68f5f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f5f0u); RC_RETCHK(edx, 0x68f5f0u); RC_RETCHK(ebx, 0x68f5f0u); RC_RETCHK(ebp, 0x68f5f0u); RC_RETCHK(esi, 0x68f5f0u); RC_RETCHK(edi, 0x68f5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68f600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17320);
  /* 68f600 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68f604 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68f608 fsub dword ptr [0x8a43b8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x8a43b8u));
  /* 68f60e fabs  */ s1 = fabs((double)(s1));
  /* 68f610 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 68f616 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68f618 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f61b jp 0x68f676 */ if (pf) { goto L_68f676; }
  /* 68f61d mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 68f620 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f622 je 0x68f676 */ if (zf) { goto L_68f676; }
  /* 68f624 test byte ptr [ecx + 0x1c], 1 */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f628 je 0x68f676 */ if (zf) { goto L_68f676; }
  /* 68f62a mov ecx, edx */ ecx = edx;
  /* 68f62c mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 68f62f cmp dword ptr [ecx + 0x44], 1 */ { uint32_t A = (uint32_t)(ecx + 0x44u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f633 jne 0x68f64c */ if (!zf) { goto L_68f64c; }
  /* 68f635 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 68f636 mov ecx, 6 */ ecx = 0x6u;
  /* 68f63b idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 68f63d test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f63f jne 0x68f676 */ if (!zf) { goto L_68f676; }
  /* 68f641 fstp st(0) */ s0 = s0; ;
  /* 68f643 fld dword ptr [0x8a4398] */ s0 = ((rc_ff)LDF32((uint32_t)(0x8a4398u)));
  /* 68f649 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68f600u); RC_RETCHK(ebp, 0x68f600u); RC_RETCHK(esi, 0x68f600u); RC_RETCHK(edi, 0x68f600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68f64c:
  /* 68f64c cmp dword ptr [edx + 0x44], 2 */ { uint32_t A = (uint32_t)(edx + 0x44u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f650 jne 0x68f676 */ if (!zf) { goto L_68f676; }
  /* 68f652 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 68f653 mov ecx, 5 */ ecx = 0x5u;
  /* 68f658 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 68f65a test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f65c jne 0x68f669 */ if (!zf) { goto L_68f669; }
  /* 68f65e fstp st(0) */ s0 = s0; ;
  /* 68f660 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 68f666 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68f600u); RC_RETCHK(ebp, 0x68f600u); RC_RETCHK(esi, 0x68f600u); RC_RETCHK(edi, 0x68f600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_68f669:
  /* 68f669 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f66c jne 0x68f676 */ if (!zf) { goto L_68f676; }
  /* 68f66e fstp st(0) */ s0 = s0; ;
  /* 68f670 fld dword ptr [0x87eff8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87eff8u)));
L_68f676:
  /* 68f676 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68f600u); RC_RETCHK(ebp, 0x68f600u); RC_RETCHK(esi, 0x68f600u); RC_RETCHK(edi, 0x68f600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68f680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17321);
  /* 68f680 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68f684 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f686 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f687 je 0x68f6d3 */ if (zf) { goto L_68f6d3; }
  /* 68f689 mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 68f68f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f690 lea esi, [ecx + 0x50] */ esi = (uint32_t)(ecx + 0x50u);
  /* 68f693 mov eax, esp */ eax = esp;
  /* 68f695 mov ecx, esi */ ecx = esi;
  /* 68f697 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68f69b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68f69d call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x68f6a2u); f_6ce130(c); RC_CHECKRET(0x68f6a2u, 0x6ce130u, 0x68f6a2u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68f6a2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f6a4 je 0x68f6d3 */ if (zf) { goto L_68f6d3; }
  /* 68f6a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f6a7 mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 68f6ad mov eax, esp */ eax = esp;
  /* 68f6af mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68f6b3 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 68f6b7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68f6b9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68f6ba mov ecx, esi */ ecx = esi;
  /* 68f6bc call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x68f6c1u); f_6cdce0(c); RC_CHECKRET(0x68f6c1u, 0x6cdce0u, 0x68f6c1u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68f6c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f6c2 call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x68f6c7u); f_6bdb80(c); RC_CHECKRET(0x68f6c7u, 0x6bdb80u, 0x68f6c7u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68f6c7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f6ca cmp eax, 0xe */ { uint32_t a = eax, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f6cd jne 0x68f6d3 */ if (!zf) { goto L_68f6d3; }
  /* 68f6cf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68f6d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f6d2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68f680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68f6d3:
  /* 68f6d3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68f6d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f6d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68f680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17322);
  /* 68f6e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f6e1 mov esi, ecx */ esi = ecx;
  /* 68f6e3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68f6e5 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68f6e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68f6e8 mov byte ptr [esi + 0x58], 1 */ ST8((uint32_t)(esi + 0x58u), 0x1u);
  /* 68f6ec mov ecx, dword ptr [0x96c048] */ ecx = LD32((uint32_t)(0x96c048u));
  /* 68f6f2 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 68f6f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f6f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f6e0u); RC_RETCHK(ebp, 0x68f6e0u); RC_RETCHK(esi, 0x68f6e0u); RC_RETCHK(edi, 0x68f6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68f700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17323);
  /* 68f700 mov eax, 0x96c128 */ eax = 0x96c128u;
  /* 68f705 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f700u); RC_RETCHK(edx, 0x68f700u); RC_RETCHK(ebx, 0x68f700u); RC_RETCHK(ebp, 0x68f700u); RC_RETCHK(esi, 0x68f700u); RC_RETCHK(edi, 0x68f700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68f710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17324);
  /* 68f710 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68f710u); RC_RETCHK(ecx, 0x68f710u); RC_RETCHK(edx, 0x68f710u); RC_RETCHK(ebx, 0x68f710u); RC_RETCHK(ebp, 0x68f710u); RC_RETCHK(esi, 0x68f710u); RC_RETCHK(edi, 0x68f710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_68f720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17325);
  /* 68f720 mov al, byte ptr [ecx + 0x48] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x48u))) & 0xffu) << 0);
  /* 68f723 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f725 je 0x68f72c */ if (zf) { goto L_68f72c; }
  /* 68f727 jmp 0x6bdfc0 */ goto L_6bdfc0;
L_68f72c:
  /* 68f72c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68f72e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f720u); RC_RETCHK(ebp, 0x68f720u); RC_RETCHK(esi, 0x68f720u); RC_RETCHK(edi, 0x68f720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6bdfc0:
  /* 6bdfc0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6bdfc5 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 6bdfcb mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 6bdfce cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdfd1 je 0x6bdfe6 */ if (zf) { goto L_6bdfe6; }
  /* 6bdfd3 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdfd5 jge 0x6bdfe6 */ if ((sf==of)) { goto L_6bdfe6; }
  /* 6bdfd7 mov ecx, dword ptr [0x938030] */ ecx = LD32((uint32_t)(0x938030u));
  /* 6bdfdd sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6bdfdf cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bdfe1 jg 0x6bdfe6 */ if (!(zf|(sf!=of))) { goto L_6bdfe6; }
  /* 6bdfe3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bdfe5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f720u); RC_RETCHK(ebp, 0x68f720u); RC_RETCHK(esi, 0x68f720u); RC_RETCHK(edi, 0x68f720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6bdfe6:
  /* 6bdfe6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bdfe8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68f720u); RC_RETCHK(ebp, 0x68f720u); RC_RETCHK(esi, 0x68f720u); RC_RETCHK(edi, 0x68f720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_68f730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17326);
  /* 68f730 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f733 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f734 mov edi, ecx */ edi = ecx;
  /* 68f736 mov al, byte ptr [edi + 0x48] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x48u))) & 0xffu) << 0);
  /* 68f739 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f73b je 0x68f74e */ if (zf) { goto L_68f74e; }
  /* 68f73d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68f741 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f742 call 0x6ce790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18790)) { c->esp -= 4; ST32(c->esp, 0x68f747u); f_6ce790(c); RC_CHECKRET(0x68f747u, 0x6ce790u, 0x68f747u); } else rc_native(c, 0x6ce790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f742u); }
  /* 68f747 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f748 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f74b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x68f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68f74e:
  /* 68f74e test byte ptr [edi + 0x30], 1 */ { uint32_t A = (uint32_t)(edi + 0x30u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f752 jne 0x68f81a */ if (!zf) { goto L_68f81a; }
  /* 68f758 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 68f75e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f75f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68f761 call 0x514a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x68f766u); f_514a50(c); RC_CHECKRET(0x68f766u, 0x514a50u, 0x68f766u); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x68f761u); }
  /* 68f766 mov esi, eax */ esi = eax;
  /* 68f768 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 68f76b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68f76e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f771 je 0x68f77c */ if (zf) { goto L_68f77c; }
  /* 68f773 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f775 mov ecx, esi */ ecx = esi;
  /* 68f777 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f77cu); f_4db590(c); RC_CHECKRET(0x68f77cu, 0x4db590u, 0x68f77cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f777u); }
L_68f77c:
  /* 68f77c mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 68f77f mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 68f782 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68f785 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 68f787 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 68f78a mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68f78d mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 68f791 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68f794 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f797 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f799 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 68f79d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 68f7a1 je 0x68f7ac */ if (zf) { goto L_68f7ac; }
  /* 68f7a3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f7a5 mov ecx, esi */ ecx = esi;
  /* 68f7a7 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f7acu); f_4db590(c); RC_CHECKRET(0x68f7acu, 0x4db590u, 0x68f7acu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f7a7u); }
L_68f7ac:
  /* 68f7ac mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68f7af fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68f7b3 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 68f7b6 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f7b9 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 68f7bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f7be fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 68f7c1 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 68f7c5 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 68f7c8 fld st(0) */ s3 = (s2);
  /* 68f7ca fmul st(1) */ s3 = s3 * s2;
  /* 68f7cc fld st(2) */ s4 = (s1);
  /* 68f7ce fmul st(3) */ s4 = s4 * s1;
  /* 68f7d0 faddp st(1) */ s3 = s3 + s4; ;
  /* 68f7d2 fld st(3) */ s4 = (s0);
  /* 68f7d4 fmul st(4) */ s4 = s4 * s0;
  /* 68f7d6 faddp st(1) */ s3 = s3 + s4; ;
  /* 68f7d8 fld dword ptr [0x937efc] */ s4 = ((rc_ff)LDF32((uint32_t)(0x937efcu)));
  /* 68f7de fmul dword ptr [0x937efc] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x937efcu));
  /* 68f7e4 fcompp  */ FCMP(s4, s3); ; ;
  /* 68f7e6 fstp st(0) */ s2 = s2; ;
  /* 68f7e8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68f7ea fstp st(0) */ s1 = s1; ;
  /* 68f7ec test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f7ef fstp st(0) */ s0 = s0; ;
  /* 68f7f1 jne 0x68f81a */ if (!zf) { goto L_68f81a; }
  /* 68f7f3 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 68f7f6 mov edx, dword ptr [ecx + 0x6c] */ edx = LD32((uint32_t)(ecx + 0x6cu));
  /* 68f7f9 mov al, byte ptr [edx + 0x44] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x44u))) & 0xffu) << 0);
  /* 68f7fc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f7fe je 0x68f80e */ if (zf) { goto L_68f80e; }
  /* 68f800 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68f802 mov ecx, edi */ ecx = edi;
  /* 68f804 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68f807u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68f804u); }
  /* 68f807 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f808 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f80b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x68f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68f80e:
  /* 68f80e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 68f812 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f813 mov ecx, edi */ ecx = edi;
  /* 68f815 call 0x6ce790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18790)) { c->esp -= 4; ST32(c->esp, 0x68f81au); f_6ce790(c); RC_CHECKRET(0x68f81au, 0x6ce790u, 0x68f81au); } else rc_native(c, 0x6ce790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f815u); }
L_68f81a:
  /* 68f81a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f81b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f81e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x68f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f830(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17327);
  /* 68f830 jmp 0x6be650 */ goto L_6be650;
L_6be650:
  /* 6be650 sub esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be656 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6be657 mov ebx, dword ptr [esp + 0xb8] */ ebx = LD32((uint32_t)(esp + 0xb8u));
  /* 6be65e mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6be661 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6be664 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be666 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6be667 je 0x6be672 */ if (zf) { goto L_6be672; }
  /* 6be669 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be66b mov ecx, ebx */ ecx = ebx;
  /* 6be66d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be672u); f_4db590(c); RC_CHECKRET(0x6be672u, 0x4db590u, 0x6be672u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be66du); }
L_6be672:
  /* 6be672 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 6be675 mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 6be678 mov eax, dword ptr [esp + 0xb8] */ eax = LD32((uint32_t)(esp + 0xb8u));
  /* 6be67f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6be681 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6be684 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6be687 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be68a je 0x6be695 */ if (zf) { goto L_6be695; }
  /* 6be68c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be68e mov ecx, ebx */ ecx = ebx;
  /* 6be690 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be695u); f_4db590(c); RC_CHECKRET(0x6be695u, 0x4db590u, 0x6be695u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be690u); }
L_6be695:
  /* 6be695 mov edx, dword ptr [ebx + 0x14] */ edx = LD32((uint32_t)(ebx + 0x14u));
  /* 6be698 mov eax, dword ptr [esp + 0xb4] */ eax = LD32((uint32_t)(esp + 0xb4u));
  /* 6be69f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6be6a2 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6be6a4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6be6a6 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6be6a9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6be6ac mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6be6af mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6be6b2 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6be6b4 mov ecx, ebx */ ecx = ebx;
  /* 6be6b6 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6be6b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6be6b6u); }
  /* 6be6b9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be6bb je 0x6bea22 */ if (zf) { goto L_6bea22; }
  /* 6be6c1 mov esi, dword ptr [ebx + 0x54] */ esi = LD32((uint32_t)(ebx + 0x54u));
  /* 6be6c4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be6c6 je 0x6bea22 */ if (zf) { goto L_6bea22; }
  /* 6be6cc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6be6ce mov ecx, esi */ ecx = esi;
  /* 6be6d0 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6be6d3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6be6d0u); }
  /* 6be6d3 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be6d6 jne 0x6bea22 */ if (!zf) { goto L_6bea22; }
  /* 6be6dc mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 6be6df mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6be6e2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6be6e4 jle 0x6bea22 */ if ((zf|(sf!=of))) { goto L_6bea22; }
  /* 6be6ea mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6be6ed push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be6ee shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6be6f1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be6f3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6be6f4 lea ebp, [esi + 0x10] */ ebp = (uint32_t)(esi + 0x10u);
  /* 6be6f7 je 0x6be702 */ if (zf) { goto L_6be702; }
  /* 6be6f9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6be6fb mov ecx, ebx */ ecx = ebx;
  /* 6be6fd call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6be702u); f_4db590(c); RC_CHECKRET(0x6be702u, 0x4db590u, 0x6be702u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be6fdu); }
L_6be702:
  /* 6be702 mov esi, dword ptr [ebx + 0x14] */ esi = LD32((uint32_t)(ebx + 0x14u));
  /* 6be705 mov ecx, 0x10 */ ecx = 0x10u;
  /* 6be70a lea edi, [esp + 0x74] */ edi = (uint32_t)(esp + 0x74u);
  /* 6be70e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 6be710 mov ecx, ebx */ ecx = ebx;
  /* 6be712 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6be717u); f_48ac00(c); RC_CHECKRET(0x6be717u, 0x48ac00u, 0x6be717u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be712u); }
  /* 6be717 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be719 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be71c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be71f mov dword ptr [esp + 0x68], ecx */ ST32((uint32_t)(esp + 0x68u), ecx);
  /* 6be723 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be724 lea ecx, [esp + 0x78] */ ecx = (uint32_t)(esp + 0x78u);
  /* 6be728 mov dword ptr [esp + 0x70], edx */ ST32((uint32_t)(esp + 0x70u), edx);
  /* 6be72c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be72d lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 6be731 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be732 mov dword ptr [esp + 0x7c], eax */ ST32((uint32_t)(esp + 0x7cu), eax);
  /* 6be736 call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be73bu); f_5b1120(c); RC_CHECKRET(0x6be73bu, 0x5b1120u, 0x6be73bu); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be736u); }
  /* 6be73b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be73e push 0x41f6e0 */ { uint32_t v = 0x41f6e0u; esp -= 4; ST32(esp, v); }
  /* 6be743 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 6be745 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 6be747 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 6be74b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be74c call 0x40fcd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x6be751u); f_40fcd0(c); RC_CHECKRET(0x6be751u, 0x40fcd0u, 0x6be751u); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6be74cu); }
  /* 6be751 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 6be754 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be755 lea edx, [esp + 0x78] */ edx = (uint32_t)(esp + 0x78u);
  /* 6be759 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be75a lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6be75e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be75f call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be764u); f_5b1120(c); RC_CHECKRET(0x6be764u, 0x5b1120u, 0x6be764u); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be75fu); }
  /* 6be764 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be766 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 6be76a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be76d mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 6be771 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be774 lea ecx, [ebp + 0x1c] */ ecx = (uint32_t)(ebp + 0x1cu);
  /* 6be777 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be778 lea edx, [esp + 0x84] */ edx = (uint32_t)(esp + 0x84u);
  /* 6be77f mov dword ptr [esp + 0x5c], eax */ ST32((uint32_t)(esp + 0x5cu), eax);
  /* 6be783 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be784 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 6be788 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6be789 call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be78eu); f_5b1120(c); RC_CHECKRET(0x6be78eu, 0x5b1120u, 0x6be78eu); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be789u); }
  /* 6be78e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be790 mov dword ptr [esp + 0x68], ecx */ ST32((uint32_t)(esp + 0x68u), ecx);
  /* 6be794 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be797 add ebp, 0x28 */ { uint32_t a = ebp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6be79a mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 6be79e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be7a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6be7a2 lea ecx, [esp + 0x90] */ ecx = (uint32_t)(esp + 0x90u);
  /* 6be7a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6be7aa lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6be7ae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6be7af mov dword ptr [esp + 0x7c], eax */ ST32((uint32_t)(esp + 0x7cu), eax);
  /* 6be7b3 call 0x5b1120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11247)) { c->esp -= 4; ST32(c->esp, 0x6be7b8u); f_5b1120(c); RC_CHECKRET(0x6be7b8u, 0x5b1120u, 0x6be7b8u); } else rc_native(c, 0x5b1120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6be7b3u); }
  /* 6be7b8 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6be7be mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be7c0 fld dword ptr [esp + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 6be7c4 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6be7ca mov dword ptr [esp + 0x80], ecx */ ST32((uint32_t)(esp + 0x80u), ecx);
  /* 6be7d1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be7d4 mov dword ptr [esp + 0x84], edx */ ST32((uint32_t)(esp + 0x84u), edx);
  /* 6be7db mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be7de mov dword ptr [esp + 0x88], eax */ ST32((uint32_t)(esp + 0x88u), eax);
  /* 6be7e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be7e7 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6be7ea test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be7ed jne 0x6be7f5 */ if (!zf) { goto L_6be7f5; }
  /* 6be7ef fstp st(0) */ s0 = s0; ;
  /* 6be7f1 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
L_6be7f5:
  /* 6be7f5 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6be7f9 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6be7fb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be7fd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be800 jne 0x6be808 */ if (!zf) { goto L_6be808; }
  /* 6be802 fstp st(0) */ s0 = s0; ;
  /* 6be804 fld dword ptr [esp + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
L_6be808:
  /* 6be808 fld dword ptr [esp + 0x60] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
  /* 6be80c fcomp st(1) */ FCMP(s1, s0); ;
  /* 6be80e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be810 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be813 jne 0x6be81b */ if (!zf) { goto L_6be81b; }
  /* 6be815 fstp st(0) */ s0 = s0; ;
  /* 6be817 fld dword ptr [esp + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
L_6be81b:
  /* 6be81b fld dword ptr [esp + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 6be81f mov ecx, dword ptr [esp + 0xc0] */ ecx = LD32((uint32_t)(esp + 0xc0u));
  /* 6be826 fadd dword ptr [esp + 0x20] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6be82a lea edi, [esp + 0x48] */ edi = (uint32_t)(esp + 0x48u);
  /* 6be82e fst dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1);
  /* 6be832 fadd st(1) */ s1 = s1 + s0;
  /* 6be834 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 6be836 mov ecx, 2 */ ecx = 0x2u;
  /* 6be83b fstp st(0) */ s0 = s0; ;
  /* 6be83d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6be840:
  /* 6be840 lea eax, [ecx - 1] */ eax = (uint32_t)(ecx + 0xffffffffu);
  /* 6be843 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6be845 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 6be846 fabs  */ s0 = fabs((double)(s0));
  /* 6be848 mov esi, 3 */ esi = 0x3u;
  /* 6be84d idiv esi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 6be84f mov eax, ecx */ eax = ecx;
  /* 6be851 mov ebx, 3 */ ebx = 0x3u;
  /* 6be856 mov esi, edx */ esi = edx;
  /* 6be858 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 6be859 idiv ebx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ebx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 6be85b lea eax, [esi + esi*2] */ eax = (uint32_t)(esi + esi*2);
  /* 6be85e fld dword ptr [esp + eax*4 + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + eax*4 + 0x48u)));
  /* 6be862 fabs  */ s1 = fabs((double)(s1));
  /* 6be864 fld st(1) */ s2 = (s0);
  /* 6be866 fcompp  */ FCMP(s2, s1); ; ;
  /* 6be868 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6be86a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be86d jne 0x6bea0b */ if (!zf) { goto L_6bea0b; }
  /* 6be873 lea eax, [edx + edx*2] */ eax = (uint32_t)(edx + edx*2);
  /* 6be876 fld dword ptr [esp + eax*4 + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + eax*4 + 0x48u)));
  /* 6be87a fabs  */ s1 = fabs((double)(s1));
  /* 6be87c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6be87e fcompp  */ FCMP(s1, s0); ; ;
  /* 6be880 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6be882 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6be885 jne 0x6bea0d */ if (!zf) { goto L_6bea0d; }
  /* 6be88b lea eax, [esi + esi*2] */ eax = (uint32_t)(esi + esi*2);
  /* 6be88e lea ecx, [esp + eax*4 + 0x44] */ ecx = (uint32_t)(esp + eax*4 + 0x44u);
  /* 6be892 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6be894 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6be898 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6be89b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6be89e mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6be8a2 lea edx, [edx + edx*2] */ edx = (uint32_t)(edx + edx*2);
  /* 6be8a5 lea eax, [esp + edx*4 + 0x44] */ eax = (uint32_t)(esp + edx*4 + 0x44u);
  /* 6be8a9 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 6be8ad mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6be8af mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6be8b2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6be8b5 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6be8b9 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6be8bd mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
L_6be8c1:
  /* 6be8c1 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6be8c5 mov eax, dword ptr [esp + 0xb8] */ eax = LD32((uint32_t)(esp + 0xb8u));
  /* 6be8cc fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be8d0 mov ecx, eax */ ecx = eax;
  /* 6be8d2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be8d6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be8da fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6be8de mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be8e0 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6be8e4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be8e8 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be8ec fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6be8f0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be8f3 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be8f7 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be8fb mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be8ff fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6be903 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be906 fsub dword ptr [esp + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6be90a lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 6be90d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be911 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be915 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be919 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be91b fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6be91f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be923 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be927 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6be92b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be92e fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 6be932 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be936 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be93a fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6be93e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be941 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be945 lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 6be948 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be94c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be950 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6be954 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be956 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6be95a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be95e mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be962 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6be966 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be969 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be96d fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be971 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be975 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6be979 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be97c fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6be980 lea ecx, [eax + 0x24] */ ecx = (uint32_t)(eax + 0x24u);
  /* 6be983 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be987 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6be98b fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6be98f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6be991 fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6be995 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6be999 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be99d fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6be9a1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6be9a4 fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6be9a8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be9ac mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6be9b0 fld dword ptr [esp + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 6be9b4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6be9b7 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6be9bb xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6be9bd mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6be9c0 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 6be9c3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6be9c7 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 6be9ca fld dword ptr [esp + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x70u)));
  /* 6be9ce mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 6be9d1 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6be9d5 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6be9d9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6be9dd mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6be9e1 mov eax, dword ptr [esp + 0xbc] */ eax = LD32((uint32_t)(esp + 0xbcu));
  /* 6be9e8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6be9ec mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6be9ee mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6be9f2 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6be9f6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6be9f7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6be9f8 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6be9fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6be9fc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6be9ff mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6bea01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bea02 add esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bea08 ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6bea0b:
  /* 6bea0b fstp st(0) */ s0 = s0; ;
  goto L_6bea0d;
L_6bea0d:
  /* 6bea0d inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bea0e lea edx, [ecx - 2] */ edx = (uint32_t)(ecx + 0xfffffffeu);
  /* 6bea11 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6bea14 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6bea17 jl 0x6be840 */ if ((sf!=of)) { BARRIER; goto L_6be840; }
  /* 6bea1d jmp 0x6be8c1 */ BARRIER; goto L_6be8c1;
L_6bea22:
  /* 6bea22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6bea23 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6bea25 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6bea26 add esp, 0xa4 */ { uint32_t a = esp, b = 0xa4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6bea2c ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68f840(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17328);
  /* 68f840 mov al, byte ptr [ecx + 0x48] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x48u))) & 0xffu) << 0);
  /* 68f843 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f845 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68f849 jne 0x68f8ab */ if (!zf) { goto L_68f8ab; }
  /* 68f84b mov dl, byte ptr [eax + 5] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x5u))) & 0xffu) << 0);
  /* 68f84e test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f850 jne 0x68f8ab */ if (!zf) { goto L_68f8ab; }
  /* 68f852 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f853 mov ecx, eax */ ecx = eax;
  /* 68f855 call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x68f85au); f_601660(c); RC_CHECKRET(0x68f85au, 0x601660u, 0x68f85au); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68f855u); }
  /* 68f85a fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68f860 mov esi, eax */ esi = eax;
  /* 68f862 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68f864 je 0x68f8a1 */ if (zf) { goto L_68f8a1; }
  /* 68f866 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68f869 fstp st(0) */ s0 = s0; ;
  /* 68f86b shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68f86e test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f870 je 0x68f87b */ if (zf) { goto L_68f87b; }
  /* 68f872 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68f874 mov ecx, esi */ ecx = esi;
  /* 68f876 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68f87bu); f_4db590(c); RC_CHECKRET(0x68f87bu, 0x4db590u, 0x68f87bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68f876u); }
L_68f87b:
  /* 68f87b mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68f87e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68f882 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 68f885 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 68f888 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68f88b fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68f88e fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 68f891 faddp st(1) */ s0 = s0 + s1; ;
  /* 68f893 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 68f895 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 68f897 faddp st(1) */ s0 = s0 + s1; ;
  /* 68f899 fabs  */ s0 = fabs((double)(s0));
  /* 68f89b fmul dword ptr [0x87f0a4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87f0a4u));
L_68f8a1:
  /* 68f8a1 fadd dword ptr [0x87eee4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87eee4u));
  /* 68f8a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f8a8 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68f8ab:
  /* 68f8ab mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68f8af jmp 0x6c9010 */ goto L_6c9010;
L_6c9010:
  /* 6c9010 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6c9011 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6c9012 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6c9016 mov al, byte ptr [esi + 5] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5u))) & 0xffu) << 0);
  /* 6c9019 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6c901b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6c901c mov edi, ecx */ edi = ecx;
  /* 6c901e mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6c9026 je 0x6c908e */ if (zf) { goto L_6c908e; }
  /* 6c9028 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6c902c lea eax, [esi + 8] */ eax = (uint32_t)(esi + 0x8u);
  /* 6c902f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6c9030 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6c9031 mov ecx, edi */ ecx = edi;
  /* 6c9033 call 0x6c5c30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18649)) { c->esp -= 4; ST32(c->esp, 0x6c9038u); f_6c5c30(c); RC_CHECKRET(0x6c9038u, 0x6c5c30u, 0x6c9038u); } else rc_native(c, 0x6c5c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6c9033u); s0 = ST(0); FPOP(); }
  /* 6c9038 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6c903c mov al, byte ptr [esi + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x4u))) & 0xffu) << 0);
  /* 6c903f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6c9041 je 0x6c904f */ if (zf) { goto L_6c904f; }
  /* 6c9043 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6c9047 fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6c904d jmp 0x6c90a1 */ goto L_6c90a1;
L_6c904f:
  /* 6c904f test byte ptr [0x96d388], 1 */ { uint32_t A = (uint32_t)(0x96d388u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6c9056 jne 0x6c9069 */ if (!zf) { goto L_6c9069; }
  /* 6c9058 or dword ptr [0x96d388], 1 */ { uint32_t A = (uint32_t)(0x96d388u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6c905f mov dword ptr [0x96d384], 0x3fc00000 */ ST32((uint32_t)(0x96d384u), 0x3fc00000u);
L_6c9069:
  /* 6c9069 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6c906d mov eax, dword ptr [0x96d384] */ eax = LD32((uint32_t)(0x96d384u));
  /* 6c9072 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6c9073 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 6c9078 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6c9079 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6c907b push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6c9080 call 0x48c560 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3832)) { c->esp -= 4; ST32(c->esp, 0x6c9085u); f_48c560(c); RC_CHECKRET(0x6c9085u, 0x48c560u, 0x6c9085u); } else rc_native(c, 0x48c560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x6c9080u); s0 = ST(0); FPOP(); }
  /* 6c9085 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6c9089 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6c908c jmp 0x6c90a1 */ goto L_6c90a1;
L_6c908e:
  /* 6c908e mov ecx, esi */ ecx = esi;
  /* 6c9090 call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6c9095u); f_601660(c); RC_CHECKRET(0x6c9095u, 0x601660u, 0x6c9095u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6c9090u); }
  /* 6c9095 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6c9097 je 0x6c90a5 */ if (zf) { goto L_6c90a5; }
  /* 6c9099 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6c909a mov ecx, edi */ ecx = edi;
  /* 6c909c call 0x6bea30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18429)) { c->esp -= 4; ST32(c->esp, 0x6c90a1u); f_6bea30(c); RC_CHECKRET(0x6c90a1u, 0x6bea30u, 0x6c90a1u); } else rc_native(c, 0x6bea30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6c909cu); s0 = ST(0); FPOP(); }
  goto L_6c90a1;
L_6c90a1:
  /* 6c90a1 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_6c90a5:
  /* 6c90a5 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 6c90a8 mov esi, dword ptr [ecx + 0x54] */ esi = LD32((uint32_t)(ecx + 0x54u));
  /* 6c90ab test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6c90ad mov dword ptr [esp + 0x10], 0x3f000000 */ ST32((uint32_t)(esp + 0x10u), 0x3f000000u);
  /* 6c90b5 je 0x6c90ce */ if (zf) { goto L_6c90ce; }
  /* 6c90b7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6c90b9 mov ecx, esi */ ecx = esi;
  /* 6c90bb call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6c90beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6c90bbu); }
  /* 6c90be cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6c90c1 jne 0x6c90ce */ if (!zf) { goto L_6c90ce; }
  /* 6c90c3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6c90c5 mov ecx, esi */ ecx = esi;
  /* 6c90c7 call dword ptr [eax + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6c90cau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6c90c7u); s0 = ST(0); FPOP(); }
  /* 6c90ca fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_6c90ce:
  /* 6c90ce fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6c90d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6c90d3 fadd dword ptr [esp + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6c90d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6c90d8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6c90d9 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17329);
  /* 68f8c0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68f8c4 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 68f8c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68f8c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f8ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f8cb mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 68f8cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f8d0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68f8d4 mov esi, ecx */ esi = ecx;
  /* 68f8d6 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 68f8da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f8db push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68f8dc mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 68f8e0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f8e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f8e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f8e3 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 68f8e7 mov eax, esp */ eax = esp;
  /* 68f8e9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68f8eb mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 68f8ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f8f0 mov eax, esp */ eax = esp;
  /* 68f8f2 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 68f8f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f8f7 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 68f8fb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68f8fd mov eax, esp */ eax = esp;
  /* 68f8ff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68f901 mov ecx, esi */ ecx = esi;
  /* 68f903 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 68f907 call 0x4677f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3270)) { c->esp -= 4; ST32(c->esp, 0x68f90cu); f_4677f0(c); RC_CHECKRET(0x68f90cu, 0x4677f0u, 0x68f90cu); } else rc_native(c, 0x4677f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68f90c mov bl, al */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 68f90e test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68f910 je 0x68f924 */ if (zf) { goto L_68f924; }
  /* 68f912 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68f914 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68f915 mov ecx, esi */ ecx = esi;
  /* 68f917 call dword ptr [edx + 0x104] */ { uint32_t t = LD32((uint32_t)(edx + 0x104u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68f91du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68f91d mov ecx, esi */ ecx = esi;
  /* 68f91f call 0x454ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2989)) { c->esp -= 4; ST32(c->esp, 0x68f924u); f_454ea0(c); RC_CHECKRET(0x68f924u, 0x454ea0u, 0x68f924u); } else rc_native(c, 0x454ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_68f924:
  /* 68f924 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68f925 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f926 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 68f928 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68f929 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x68f8c0u); RC_RETCHK(esi, 0x68f8c0u); RC_RETCHK(edi, 0x68f8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17330);
  /* 68f930 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68f934 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f935 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68f936 mov esi, ecx */ esi = ecx;
  /* 68f938 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68f93du); fi_6bd970(c); RC_CHECKRET(0x68f93du, 0x6bd970u, 0x68f93du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68f93d mov dword ptr [esi], 0x875618 */ ST32((uint32_t)(esi), 0x875618u);
  /* 68f943 mov eax, esi */ eax = esi;
  /* 68f945 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f946 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68f930u); RC_RETCHK(ebx, 0x68f930u); RC_RETCHK(ebp, 0x68f930u); RC_RETCHK(esi, 0x68f930u); RC_RETCHK(edi, 0x68f930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68f950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17331);
  /* 68f950 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68f960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17332);
  /* 68f960 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68f970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17333);
  /* 68f970 mov eax, 0x9b */ eax = 0x9bu;
  /* 68f975 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68f970u); RC_RETCHK(edx, 0x68f970u); RC_RETCHK(ebx, 0x68f970u); RC_RETCHK(ebp, 0x68f970u); RC_RETCHK(esi, 0x68f970u); RC_RETCHK(edi, 0x68f970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68f980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17334);
  /* 68f980 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f981 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 68f987 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68f988 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68f98c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f98f mov eax, esp */ eax = esp;
  /* 68f991 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68f993 mov ecx, esi */ ecx = esi;
  /* 68f995 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68f999 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 68f9a0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68f9a5u); f_6d6e20(c); RC_CHECKRET(0x68f9a5u, 0x6d6e20u, 0x68f9a5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68f9a5 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68f9ab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68f9ae mov eax, esp */ eax = esp;
  /* 68f9b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68f9b2 mov ecx, esi */ ecx = esi;
  /* 68f9b4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68f9b8 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68f9bf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68f9c4u); f_6d6e20(c); RC_CHECKRET(0x68f9c4u, 0x6d6e20u, 0x68f9c4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68f9c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68f9c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68f9c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68f980u); RC_RETCHK(ebp, 0x68f980u); RC_RETCHK(esi, 0x68f980u); RC_RETCHK(edi, 0x68f980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68f9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17335);
  /* 68f9d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68f9d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68f9d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68f9d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68f9d7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68f9db call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68f9e0u); f_547a00(c); RC_CHECKRET(0x68f9e0u, 0x547a00u, 0x68f9e0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68f9e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68f9e4 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 68f9e7 mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 68f9ed mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68f9f0 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68f9f7 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68f9fe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68f9ff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68f9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68fa10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17336);
  /* 68fa10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68fa10u); RC_RETCHK(ecx, 0x68fa10u); RC_RETCHK(edx, 0x68fa10u); RC_RETCHK(ebx, 0x68fa10u); RC_RETCHK(ebp, 0x68fa10u); RC_RETCHK(esi, 0x68fa10u); RC_RETCHK(edi, 0x68fa10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68fa20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17337);
  goto L_68fa20;
L_476b40:
  /* 476b40 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
L_68fa20:
  /* 68fa20 jmp 0x476b40 */ BARRIER; goto L_476b40;
}

void f_68fa30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17338);
  /* 68fa30 mov eax, 0xf8 */ eax = 0xf8u;
  /* 68fa35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68fa30u); RC_RETCHK(edx, 0x68fa30u); RC_RETCHK(ebx, 0x68fa30u); RC_RETCHK(ebp, 0x68fa30u); RC_RETCHK(esi, 0x68fa30u); RC_RETCHK(edi, 0x68fa30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68fa60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17339);
  /* 68fa60 mov eax, dword ptr [ecx + 0x348] */ eax = LD32((uint32_t)(ecx + 0x348u));
  /* 68fa66 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68fa68 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fa6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fa6b mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68fa6f je 0x68fa8a */ if (zf) { goto L_68fa8a; }
  /* 68fa71 cmp dword ptr [eax], esi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fa73 jne 0x68fa8a */ if (!zf) { goto L_68fa8a; }
  /* 68fa75 cmp byte ptr [eax + 0xe4], dl */ { uint32_t A = (uint32_t)(eax + 0xe4u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fa7b jne 0x68fa8a */ if (!zf) { goto L_68fa8a; }
  /* 68fa7d mov byte ptr [eax + 0xe4], 1 */ ST8((uint32_t)(eax + 0xe4u), 0x1u);
  /* 68fa84 mov dword ptr [eax + 0xf8], edx */ ST32((uint32_t)(eax + 0xf8u), edx);
L_68fa8a:
  /* 68fa8a mov eax, dword ptr [ecx + 0x34c] */ eax = LD32((uint32_t)(ecx + 0x34cu));
  /* 68fa90 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fa92 je 0x68faad */ if (zf) { goto L_68faad; }
  /* 68fa94 cmp dword ptr [eax], esi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fa96 jne 0x68faad */ if (!zf) { goto L_68faad; }
  /* 68fa98 cmp byte ptr [eax + 0xe4], dl */ { uint32_t A = (uint32_t)(eax + 0xe4u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fa9e jne 0x68faad */ if (!zf) { goto L_68faad; }
  /* 68faa0 mov byte ptr [eax + 0xe4], 1 */ ST8((uint32_t)(eax + 0xe4u), 0x1u);
  /* 68faa7 mov dword ptr [eax + 0xf8], edx */ ST32((uint32_t)(eax + 0xf8u), edx);
L_68faad:
  /* 68faad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68faae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68fa60u); RC_RETCHK(ebx, 0x68fa60u); RC_RETCHK(ebp, 0x68fa60u); RC_RETCHK(esi, 0x68fa60u); RC_RETCHK(edi, 0x68fa60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_68fae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17340);
  /* 68fae0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fae1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68fae2 mov edi, ecx */ edi = ecx;
  /* 68fae4 mov esi, dword ptr [edi + 0x348] */ esi = LD32((uint32_t)(edi + 0x348u));
  /* 68faea test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68faec je 0x68fb21 */ if (zf) { goto L_68fb21; }
  /* 68faee mov ecx, esi */ ecx = esi;
  /* 68faf0 call 0x6b6a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18117)) { c->esp -= 4; ST32(c->esp, 0x68faf5u); f_6b6a60(c); RC_CHECKRET(0x68faf5u, 0x6b6a60u, 0x68faf5u); } else rc_native(c, 0x6b6a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 68faf5 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x68fafau); fi_439820(c); RC_CHECKRET(0x68fafau, 0x439820u, 0x68fafau); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68fafa cmp eax, 0xfc */ { uint32_t a = eax, b = 0xfcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68faff jae 0x68fb0c */ if (!cf) { goto L_68fb0c; }
  /* 68fb01 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fb02 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x68fb07u); f_82207c(c); RC_CHECKRET(0x68fb07u, 0x82207cu, 0x68fb07u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_68fb07;
L_68fb0c:
  /* 68fb0c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fb0e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fb0f call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x68fb14u); f_59dca0(c); RC_CHECKRET(0x68fb14u, 0x59dca0u, 0x68fb14u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68fb14 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_68fb17:
  /* 68fb17 mov dword ptr [edi + 0x348], 0 */ ST32((uint32_t)(edi + 0x348u), 0x0u);
L_68fb21:
  /* 68fb21 mov esi, dword ptr [edi + 0x34c] */ esi = LD32((uint32_t)(edi + 0x34cu));
  /* 68fb27 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fb29 je 0x68fb6b */ if (zf) { goto L_68fb6b; }
  /* 68fb2b mov ecx, esi */ ecx = esi;
  /* 68fb2d call 0x6b6a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18117)) { c->esp -= 4; ST32(c->esp, 0x68fb32u); f_6b6a60(c); RC_CHECKRET(0x68fb32u, 0x6b6a60u, 0x68fb32u); } else rc_native(c, 0x6b6a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 68fb32 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x68fb37u); fi_439820(c); RC_CHECKRET(0x68fb37u, 0x439820u, 0x68fb37u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68fb37 cmp eax, 0xfc */ { uint32_t a = eax, b = 0xfcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fb3c jae 0x68fb56 */ if (!cf) { goto L_68fb56; }
  /* 68fb3e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fb3f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x68fb44u); f_82207c(c); RC_CHECKRET(0x68fb44u, 0x82207cu, 0x68fb44u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_68fb44;
L_68fb56:
  /* 68fb56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fb58 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fb59 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x68fb5eu); f_59dca0(c); RC_CHECKRET(0x68fb5eu, 0x59dca0u, 0x68fb5eu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68fb5e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fb61 mov dword ptr [edi + 0x34c], 0 */ ST32((uint32_t)(edi + 0x34cu), 0x0u);
L_68fb6b:
  /* 68fb6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68fb6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fb6d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68fae0u); RC_RETCHK(edi, 0x68fae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68fb07:
  /* 68fb07 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fb0a jmp 0x68fb17 */ goto L_68fb17;
L_68fb44:
  /* 68fb44 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fb47 mov dword ptr [edi + 0x34c], 0 */ ST32((uint32_t)(edi + 0x34cu), 0x0u);
  /* 68fb51 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68fb52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fb53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68fae0u); RC_RETCHK(edi, 0x68fae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68fb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17341);
  /* 68fb70 mov ecx, dword ptr [0x96be24] */ ecx = LD32((uint32_t)(0x96be24u));
  /* 68fb76 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68fb78 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fb7a je 0x68fb7f */ if (zf) { goto L_68fb7f; }
  /* 68fb7c mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
L_68fb7f:
  /* 68fb7f mov ecx, dword ptr [0x96be28] */ ecx = LD32((uint32_t)(0x96be28u));
  /* 68fb85 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fb87 je 0x68fb8c */ if (zf) { goto L_68fb8c; }
  /* 68fb89 add eax, dword ptr [ecx + 8] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x8u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_68fb8c:
  /* 68fb8c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68fb70u); RC_RETCHK(ebx, 0x68fb70u); RC_RETCHK(ebp, 0x68fb70u); RC_RETCHK(esi, 0x68fb70u); RC_RETCHK(edi, 0x68fb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68fb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17342);
  /* 68fb90 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fb93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fb94 mov esi, ecx */ esi = ecx;
  /* 68fb96 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 68fb9a mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 68fba2 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68fba5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68fba6 call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x68fbabu); f_687f90(c); RC_CHECKRET(0x68fbabu, 0x687f90u, 0x68fbabu); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68fbab mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68fbad cmp ecx, dword ptr [esi + 0x30] */ { uint32_t a = ecx, b = LD32((uint32_t)(esi + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fbb0 jne 0x68fbce */ if (!zf) { goto L_68fbce; }
  /* 68fbb2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 68fbb5 cmp edx, dword ptr [esi + 0x34] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fbb8 jne 0x68fbce */ if (!zf) { goto L_68fbce; }
  /* 68fbba mov esi, dword ptr [esi + 0x2c] */ esi = LD32((uint32_t)(esi + 0x2cu));
  /* 68fbbd cmp esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fbc0 je 0x68fbce */ if (zf) { goto L_68fbce; }
  /* 68fbc2 cmp esi, 1 */ { uint32_t a = esi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fbc5 je 0x68fbce */ if (zf) { goto L_68fbce; }
  /* 68fbc7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68fbc9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fbca add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fbcd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68fb90u); RC_RETCHK(ebp, 0x68fb90u); RC_RETCHK(esi, 0x68fb90u); RC_RETCHK(edi, 0x68fb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68fbce:
  /* 68fbce mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68fbd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fbd1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fbd4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68fb90u); RC_RETCHK(ebp, 0x68fb90u); RC_RETCHK(esi, 0x68fb90u); RC_RETCHK(edi, 0x68fb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68fbe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17343);
  /* 68fbe0 mov ecx, dword ptr [ecx + 0x40] */ ecx = LD32((uint32_t)(ecx + 0x40u));
  /* 68fbe3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fbe5 je 0x68fbec */ if (zf) { goto L_68fbec; }
  /* 68fbe7 jmp 0x68b520 */ BARRIER; goto L_68b520;
L_68fbec:
  /* 68fbec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68fbee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68fbe0u); RC_RETCHK(ebx, 0x68fbe0u); RC_RETCHK(ebp, 0x68fbe0u); RC_RETCHK(esi, 0x68fbe0u); RC_RETCHK(edi, 0x68fbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68b520:
  /* 68b520 fld dword ptr [ecx + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b523 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b529 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b52b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b52e jne 0x68b572 */ if (!zf) { goto L_68b572; }
  /* 68b530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b534 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 68b536 fsub dword ptr [ecx + 0x44] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 68b539 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68b53c fsub dword ptr [ecx + 0x48] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x48u));
  /* 68b53f fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68b542 fsub dword ptr [ecx + 0x4c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4cu));
  /* 68b545 fld dword ptr [ecx + 0x50] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b548 fld st(1) */ s4 = (s2);
  /* 68b54a fmul st(2) */ s4 = s4 * s2;
  /* 68b54c fld st(4) */ s5 = (s0);
  /* 68b54e fmul st(5) */ s5 = s5 * s0;
  /* 68b550 faddp st(1) */ s4 = s4 + s5; ;
  /* 68b552 fld st(3) */ s5 = (s1);
  /* 68b554 fmul st(4) */ s5 = s5 * s1;
  /* 68b556 faddp st(1) */ s4 = s4 + s5; ;
  /* 68b558 fld st(1) */ s5 = (s3);
  /* 68b55a fmul st(2) */ s5 = s5 * s3;
  /* 68b55c fcompp  */ FCMP(s5, s4); ; ;
  /* 68b55e fstp st(0) */ s3 = s3; ;
  /* 68b560 fstp st(0) */ s2 = s2; ;
  /* 68b562 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68b564 fstp st(0) */ s1 = s1; ;
  /* 68b566 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b569 fstp st(0) */ s0 = s0; ;
  /* 68b56b jp 0x68b572 */ if (pf) { goto L_68b572; }
  /* 68b56d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68b56f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68fbe0u); RC_RETCHK(ebx, 0x68fbe0u); RC_RETCHK(ebp, 0x68fbe0u); RC_RETCHK(esi, 0x68fbe0u); RC_RETCHK(edi, 0x68fbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68b572:
  /* 68b572 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68b574 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68fbe0u); RC_RETCHK(ebx, 0x68fbe0u); RC_RETCHK(ebp, 0x68fbe0u); RC_RETCHK(esi, 0x68fbe0u); RC_RETCHK(edi, 0x68fbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68fc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17344);
  /* 68fc00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fc01 mov esi, ecx */ esi = ecx;
  /* 68fc03 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 68fc06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fc08 je 0x68fc2b */ if (zf) { goto L_68fc2b; }
  /* 68fc0a mov ecx, eax */ ecx = eax;
  /* 68fc0c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68fc0e call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68fc11u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68fc11 mov ecx, eax */ ecx = eax;
  /* 68fc13 call 0x48ab80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3730)) { c->esp -= 4; ST32(c->esp, 0x68fc18u); f_48ab80(c); RC_CHECKRET(0x68fc18u, 0x48ab80u, 0x68fc18u); } else rc_native(c, 0x48ab80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68fc18 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fc1a je 0x68fc2b */ if (zf) { goto L_68fc2b; }
  /* 68fc1c mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 68fc20 mov edx, dword ptr [esi + 0x40] */ edx = LD32((uint32_t)(esi + 0x40u));
  /* 68fc23 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fc25 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68fc28 mov byte ptr [edx + 0x5a], cl */ ST8((uint32_t)(edx + 0x5au), (ecx & 0xffu));
L_68fc2b:
  /* 68fc2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fc2c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68fc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68fc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17345);
  /* 68fc30 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 68fc33 mov cl, byte ptr [esp + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68fc37 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fc39 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68fc3c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fc3e mov byte ptr [eax + 0x54], dl */ ST8((uint32_t)(eax + 0x54u), (edx & 0xffu));
  /* 68fc41 je 0x68fc47 */ if (zf) { goto L_68fc47; }
  /* 68fc43 mov byte ptr [eax + 0x55], 1 */ ST8((uint32_t)(eax + 0x55u), 0x1u);
L_68fc47:
  /* 68fc47 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68fc30u); RC_RETCHK(ebp, 0x68fc30u); RC_RETCHK(esi, 0x68fc30u); RC_RETCHK(edi, 0x68fc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68fc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17346);
  /* 68fc50 mov ecx, dword ptr [ecx + 0x40] */ ecx = LD32((uint32_t)(ecx + 0x40u));
  /* 68fc53 jmp 0x68b590 */ SYNC_OUT; rc_tail(c, 0x68b590u); return;
}

void f_68fc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17347);
  /* 68fc60 mov ecx, dword ptr [ecx + 0x40] */ ecx = LD32((uint32_t)(ecx + 0x40u));
  /* 68fc63 jmp 0x68b6e0 */ SYNC_OUT; rc_tail(c, 0x68b6e0u); return;
}

void f_68fc70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17348);
  /* 68fc70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fc71 mov esi, dword ptr [ecx + 0x40] */ esi = LD32((uint32_t)(ecx + 0x40u));
  /* 68fc74 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fc76 je 0x68fc90 */ if (zf) { goto L_68fc90; }
  /* 68fc78 mov al, byte ptr [esi + 0x5b] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5bu))) & 0xffu) << 0);
  /* 68fc7b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fc7d jne 0x68fc8b */ if (!zf) { goto L_68fc8b; }
  /* 68fc7f push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 68fc84 mov ecx, esi */ ecx = esi;
  /* 68fc86 call 0x68b590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16991)) { c->esp -= 4; ST32(c->esp, 0x68fc8bu); f_68b590(c); RC_CHECKRET(0x68fc8bu, 0x68b590u, 0x68fc8bu); } else rc_native(c, 0x68b590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68fc86u); }
L_68fc8b:
  /* 68fc8b fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 68fc8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fc8f ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68fc70u); RC_RETCHK(esi, 0x68fc70u); RC_RETCHK(edi, 0x68fc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68fc90:
  /* 68fc90 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68fc96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fc97 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68fc70u); RC_RETCHK(esi, 0x68fc70u); RC_RETCHK(edi, 0x68fc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68fca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17349);
  /* 68fca0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68fca1 mov ebx, ecx */ ebx = ecx;
  /* 68fca3 mov eax, dword ptr [ebx + 0x60] */ eax = LD32((uint32_t)(ebx + 0x60u));
  /* 68fca6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fca8 je 0x68fcea */ if (zf) { goto L_68fcea; }
  /* 68fcaa mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68fcad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68fcae xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68fcb0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fcb2 jle 0x68fce9 */ if ((zf|(sf!=of))) { goto L_68fce9; }
  /* 68fcb4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68fcb5 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 68fcb9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fcba lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_68fcc0:
  /* 68fcc0 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68fcc3 movzx ecx, di */ ecx = ((edi & 0xffffu) & 0xffffffffu);
  /* 68fcc6 mov esi, dword ptr [edx + ecx*4] */ esi = LD32((uint32_t)(edx + ecx*4));
  /* 68fcc9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68fccb mov ecx, esi */ ecx = esi;
  /* 68fccd call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68fcd0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fcd2 je 0x68fcdc */ if (zf) { goto L_68fcdc; }
  /* 68fcd4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68fcd6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68fcd7 mov ecx, esi */ ecx = esi;
  /* 68fcd9 call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68fcdcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_68fcdc:
  /* 68fcdc mov eax, dword ptr [ebx + 0x60] */ eax = LD32((uint32_t)(ebx + 0x60u));
  /* 68fcdf mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68fce2 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68fce3 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fce5 jl 0x68fcc0 */ if ((sf!=of)) { BARRIER; goto L_68fcc0; }
  /* 68fce7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fce8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_68fce9:
  /* 68fce9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_68fcea:
  /* 68fcea pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68fceb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68fcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17350);
  /* 68fcf0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fcf3 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 68fcf6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fcf7 mov esi, dword ptr [eax + 0x3c] */ esi = LD32((uint32_t)(eax + 0x3cu));
  /* 68fcfa lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 68fcfe call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x68fd03u); fi_50db50(c); RC_CHECKRET(0x68fd03u, 0x50db50u, 0x68fd03u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68fd03 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 68fd07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68fd08 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68fd0c call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x68fd11u); fi_4201c0(c); RC_CHECKRET(0x68fd11u, 0x4201c0u, 0x68fd11u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68fd11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fd12 call 0x542740 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9036)) { c->esp -= 4; ST32(c->esp, 0x68fd17u); f_542740(c); RC_CHECKRET(0x68fd17u, 0x542740u, 0x68fd17u); } else rc_native(c, 0x542740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68fd17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fd19 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 68fd1d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fd1f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68fd20 mov dword ptr [esp + 0x18], 0x37 */ ST32((uint32_t)(esp + 0x18u), 0x37u);
  /* 68fd28 call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x68fd2du); f_531b30(c); RC_CHECKRET(0x68fd2du, 0x531b30u, 0x68fd2du); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68fd2d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fd30 mov esi, eax */ esi = eax;
  /* 68fd32 call 0x537530 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8859)) { c->esp -= 4; ST32(c->esp, 0x68fd37u); f_537530(c); RC_CHECKRET(0x68fd37u, 0x537530u, 0x68fd37u); } else rc_native(c, 0x537530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68fd37 mov eax, esi */ eax = esi;
  /* 68fd39 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fd3a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fd3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68fcf0u); RC_RETCHK(esi, 0x68fcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68fd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17351);
  /* 68fd60 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68fd64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fd65 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 68fd67 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fd69 jne 0x68fdde */ if (!zf) { goto L_68fdde; }
  /* 68fd6b mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 68fd6e cmp eax, dword ptr [0x96c124] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c124u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fd74 jne 0x68fda9 */ if (!zf) { goto L_68fda9; }
  /* 68fd76 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 68fd79 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68fd7c test byte ptr [edx + 0x10], 1 */ { uint32_t A = (uint32_t)(edx + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fd80 je 0x68fd9a */ if (zf) { goto L_68fd9a; }
  /* 68fd82 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fd84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fd85 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 68fd89 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68fd8eu); f_547a00(c); RC_CHECKRET(0x68fd8eu, 0x547a00u, 0x68fd8eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68fd8e mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68fd92 mov dword ptr [eax], 1 */ ST32((uint32_t)(eax), 0x1u);
  /* 68fd98 jmp 0x68fdc5 */ goto L_68fdc5;
L_68fd9a:
  /* 68fd9a mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 68fd9d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 68fda1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68fda2 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x68fda7u); fi_55e840(c); RC_CHECKRET(0x68fda7u, 0x55e840u, 0x68fda7u); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68fda7 jmp 0x68fdbb */ goto L_68fdbb;
L_68fda9:
  /* 68fda9 cmp eax, dword ptr [0x96c460] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c460u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fdaf jne 0x68fdde */ if (!zf) { goto L_68fdde; }
  /* 68fdb1 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 68fdb5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68fdb6 call 0x6880e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16761)) { c->esp -= 4; ST32(c->esp, 0x68fdbbu); f_6880e0(c); RC_CHECKRET(0x68fdbbu, 0x6880e0u, 0x68fdbbu); } else rc_native(c, 0x6880e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_68fdbb:
  /* 68fdbb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68fdbf mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
L_68fdc5:
  /* 68fdc5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68fdc9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68fdcc mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68fdd3 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68fdda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fddb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68fd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68fdde:
  /* 68fdde mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68fde2 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 68fde4 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 68fde7 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68fdea mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 68fded mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 68fdf0 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 68fdf3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fdf4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 68fdf7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68fd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68fe00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17352);
  /* 68fe00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68fe01 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 68fe04 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68fe06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fe07 je 0x68fe42 */ if (zf) { goto L_68fe42; }
  /* 68fe09 test byte ptr [eax + 0x10], 1 */ { uint32_t A = (uint32_t)(eax + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fe0d je 0x68fe42 */ if (zf) { goto L_68fe42; }
  /* 68fe0f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fe11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fe13 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fe15 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 68fe19 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68fe1eu); f_547a00(c); RC_CHECKRET(0x68fe1eu, 0x547a00u, 0x68fe1eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68fe1e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68fe22 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68fe26 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 68fe2c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68fe2f mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68fe36 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68fe3d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fe3e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68fe3f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68fe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68fe42:
  /* 68fe42 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68fe46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fe47 call 0x43a040 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1183)) { c->esp -= 4; ST32(c->esp, 0x68fe4cu); f_43a040(c); RC_CHECKRET(0x68fe4cu, 0x43a040u, 0x68fe4cu); } else rc_native(c, 0x43a040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68fe4c mov eax, esi */ eax = esi;
  /* 68fe4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fe4f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68fe50 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68fe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68fe60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17353);
  /* 68fe60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fe61 mov esi, ecx */ esi = ecx;
  /* 68fe63 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 68fe66 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68fe6bu); fi_50db60(c); RC_CHECKRET(0x68fe6bu, 0x50db60u, 0x68fe6bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68fe6b lea ecx, [esi + 0x4c] */ ecx = (uint32_t)(esi + 0x4cu);
  /* 68fe6e call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68fe73u); fi_50db60(c); RC_CHECKRET(0x68fe73u, 0x50db60u, 0x68fe73u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68fe73 mov eax, dword ptr [esi + 0x50] */ eax = LD32((uint32_t)(esi + 0x50u));
  /* 68fe76 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 68fe79 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68fe7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68fe7b mov ecx, esi */ ecx = esi;
  /* 68fe7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fe7e jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68fe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17354);
  /* 68fe90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fe91 mov esi, ecx */ esi = ecx;
  /* 68fe93 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 68fe96 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68fe9bu); fi_50db60(c); RC_CHECKRET(0x68fe9bu, 0x50db60u, 0x68fe9bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68fe9b mov ecx, esi */ ecx = esi;
  /* 68fe9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68fe9e jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68feb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17355);
  /* 68feb0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68feb6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68feb8 push 0x83de9f */ { uint32_t v = 0x83de9fu; esp -= 4; ST32(esp, v); }
  /* 68febd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68febe mov al, byte ptr [0x96c540] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c540u))) & 0xffu) << 0);
  /* 68fec3 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 68feca sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68fecd test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68fecf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68fed0 mov esi, ecx */ esi = ecx;
  /* 68fed2 jne 0x68ff0b */ if (!zf) { goto L_68ff0b; }
  /* 68fed4 or dword ptr [0x96c540], 1 */ { uint32_t A = (uint32_t)(0x96c540u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68fedb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fedd push 0x8a43bc */ { uint32_t v = 0x8a43bcu; esp -= 4; ST32(esp, v); }
  /* 68fee2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68fee4 mov ecx, 0x96c53c */ ecx = 0x96c53cu;
  /* 68fee9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 68fef1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68fef6u); f_547a00(c); RC_CHECKRET(0x68fef6u, 0x547a00u, 0x68fef6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68fef6 push 0x869890 */ { uint32_t v = 0x869890u; esp -= 4; ST32(esp, v); }
  /* 68fefb call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x68ff00u); f_822293(c); RC_CHECKRET(0x68ff00u, 0x822293u, 0x68ff00u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68ff00 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ff03 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_68ff0b:
  /* 68ff0b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68ff0d lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 68ff11 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ff12 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ff13 mov ecx, dword ptr [0x96c53c] */ ecx = LD32((uint32_t)(0x96c53cu));
  /* 68ff19 mov eax, esp */ eax = esp;
  /* 68ff1b mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 68ff23 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68ff25 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 68ff28 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68ff2c call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x68ff31u); f_6cdf50(c); RC_CHECKRET(0x68ff31u, 0x6cdf50u, 0x68ff31u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68ff31 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68ff35 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ff37 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68ff3a mov byte ptr [esi + 0x1c], dl */ ST8((uint32_t)(esi + 0x1cu), (edx & 0xffu));
  /* 68ff3d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68ff44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ff45 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ff48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68feb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ff50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17356);
  /* 68ff50 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68ff56 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68ff58 push 0x83deb7 */ { uint32_t v = 0x83deb7u; esp -= 4; ST32(esp, v); }
  /* 68ff5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ff5e mov al, byte ptr [0x96c548] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c548u))) & 0xffu) << 0);
  /* 68ff63 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 68ff6a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68ff6b mov ebx, 1 */ ebx = 0x1u;
  /* 68ff70 test bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ff72 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ff73 mov esi, ecx */ esi = ecx;
  /* 68ff75 jne 0x68ffad */ if (!zf) { goto L_68ffad; }
  /* 68ff77 or dword ptr [0x96c548], ebx */ { uint32_t A = (uint32_t)(0x96c548u); uint32_t a = LD32(A), b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68ff7d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68ff7f push 0x8a43bc */ { uint32_t v = 0x8a43bcu; esp -= 4; ST32(esp, v); }
  /* 68ff84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68ff86 mov ecx, 0x96c544 */ ecx = 0x96c544u;
  /* 68ff8b mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 68ff93 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68ff98u); f_547a00(c); RC_CHECKRET(0x68ff98u, 0x547a00u, 0x68ff98u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68ff98 push 0x8698a0 */ { uint32_t v = 0x8698a0u; esp -= 4; ST32(esp, v); }
  /* 68ff9d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x68ffa2u); f_822293(c); RC_CHECKRET(0x68ffa2u, 0x822293u, 0x68ffa2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68ffa2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ffa5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_68ffad:
  /* 68ffad mov edx, dword ptr [0x96c544] */ edx = LD32((uint32_t)(0x96c544u));
  /* 68ffb3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68ffb4 mov bl, byte ptr [esp + 0x1c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 68ffb8 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ffba setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68ffbd movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 68ffc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ffc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ffc2 mov eax, esp */ eax = esp;
  /* 68ffc4 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 68ffc7 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 68ffcb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68ffcd call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x68ffd2u); f_6d6a30(c); RC_CHECKRET(0x68ffd2u, 0x6d6a30u, 0x68ffd2u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68ffd2 cmp bl, byte ptr [esi + 0x1c] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi + 0x1cu)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ffd5 je 0x68ffda */ if (zf) { goto L_68ffda; }
  /* 68ffd7 mov byte ptr [esi + 0x1c], bl */ ST8((uint32_t)(esi + 0x1cu), (ebx & 0xffu));
L_68ffda:
  /* 68ffda mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 68ffde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ffdf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68ffe6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68ffe7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ffea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68ff50u); RC_RETCHK(esi, 0x68ff50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ffce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17357);
  /* 68ffce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ffcf push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 68ffd1 add byte ptr [edx], bh */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD8(A), b = ((ebx >> 8) & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 68ffd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ffd4 sbb al, 0x74 */ { uint32_t a = (eax & 0xffu), b = 0x74u, r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68ffd6 add ecx, dword ptr [eax + 0x4c8b1c5e] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x4c8b1c5eu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68ffdc and al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68ffde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ffdf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68ffe6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68ffe7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ffea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68ffceu); RC_RETCHK(ebp, 0x68ffceu); RC_RETCHK(edi, 0x68ffceu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_68fff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17358);
  /* 68fff0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68fff6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68fff8 push 0x83decf */ { uint32_t v = 0x83decfu; esp -= 4; ST32(esp, v); }
  /* 68fffd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68fffe mov al, byte ptr [0x96c550] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c550u))) & 0xffu) << 0);
  /* 690003 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 69000a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69000d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69000f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690010 mov esi, ecx */ esi = ecx;
  /* 690012 jne 0x69004b */ if (!zf) { goto L_69004b; }
  /* 690014 or dword ptr [0x96c550], 1 */ { uint32_t A = (uint32_t)(0x96c550u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 69001b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 69001d push 0x8a43c4 */ { uint32_t v = 0x8a43c4u; esp -= 4; ST32(esp, v); }
  /* 690022 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690024 mov ecx, 0x96c54c */ ecx = 0x96c54cu;
  /* 690029 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 690031 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x690036u); f_547a00(c); RC_CHECKRET(0x690036u, 0x547a00u, 0x690036u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690036 push 0x8698b0 */ { uint32_t v = 0x8698b0u; esp -= 4; ST32(esp, v); }
  /* 69003b call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x690040u); f_822293(c); RC_CHECKRET(0x690040u, 0x822293u, 0x690040u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 690040 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690043 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_69004b:
  /* 69004b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 69004d lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 690051 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 690052 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690053 mov ecx, dword ptr [0x96c54c] */ ecx = LD32((uint32_t)(0x96c54cu));
  /* 690059 mov eax, esp */ eax = esp;
  /* 69005b mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 690063 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 690065 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690068 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 69006c call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x690071u); f_6cdf50(c); RC_CHECKRET(0x690071u, 0x6cdf50u, 0x690071u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 690071 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 690075 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690077 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 69007a mov byte ptr [esi + 0x1d], dl */ ST8((uint32_t)(esi + 0x1du), (edx & 0xffu));
  /* 69007d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690084 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690085 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690088 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68fff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_69004b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17359);
  /* 69004b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 69004d lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 690051 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 690052 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690053 mov ecx, dword ptr [0x96c54c] */ ecx = LD32((uint32_t)(0x96c54cu));
  /* 690059 mov eax, esp */ eax = esp;
  /* 69005b mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 690063 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 690065 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690068 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 69006c call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x690071u); f_6cdf50(c); RC_CHECKRET(0x690071u, 0x6cdf50u, 0x690071u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 690071 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 690075 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690077 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 69007a mov byte ptr [esi + 0x1d], dl */ ST8((uint32_t)(esi + 0x1du), (edx & 0xffu));
  /* 69007d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690084 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690085 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690088 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x69004bu); RC_RETCHK(edi, 0x69004bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690068(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17360);
  /* 690068 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 69006c call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x690071u); f_6cdf50(c); RC_CHECKRET(0x690071u, 0x6cdf50u, 0x690071u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 690071 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 690075 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690077 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 69007a mov byte ptr [esi + 0x1d], dl */ ST8((uint32_t)(esi + 0x1du), (edx & 0xffu));
  /* 69007d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690084 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690085 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690088 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x690068u); RC_RETCHK(edi, 0x690068u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17361);
  /* 690090 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 690096 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 690098 push 0x83dee7 */ { uint32_t v = 0x83dee7u; esp -= 4; ST32(esp, v); }
  /* 69009d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69009e mov al, byte ptr [0x96c558] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c558u))) & 0xffu) << 0);
  /* 6900a3 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6900aa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6900ab mov ebx, 1 */ ebx = 0x1u;
  /* 6900b0 test bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6900b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6900b3 mov esi, ecx */ esi = ecx;
  /* 6900b5 jne 0x6900ed */ if (!zf) { goto L_6900ed; }
  /* 6900b7 or dword ptr [0x96c558], ebx */ { uint32_t A = (uint32_t)(0x96c558u); uint32_t a = LD32(A), b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6900bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6900bf push 0x8a43c4 */ { uint32_t v = 0x8a43c4u; esp -= 4; ST32(esp, v); }
  /* 6900c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6900c6 mov ecx, 0x96c554 */ ecx = 0x96c554u;
  /* 6900cb mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 6900d3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6900d8u); f_547a00(c); RC_CHECKRET(0x6900d8u, 0x547a00u, 0x6900d8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6900d8 push 0x8698c0 */ { uint32_t v = 0x8698c0u; esp -= 4; ST32(esp, v); }
  /* 6900dd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6900e2u); f_822293(c); RC_CHECKRET(0x6900e2u, 0x822293u, 0x6900e2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6900e2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6900e5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_6900ed:
  /* 6900ed mov edx, dword ptr [0x96c554] */ edx = LD32((uint32_t)(0x96c554u));
  /* 6900f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6900f4 mov bl, byte ptr [esp + 0x1c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 6900f8 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6900fa setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6900fd movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 690100 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690101 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690102 mov eax, esp */ eax = esp;
  /* 690104 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690107 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 69010b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 69010d call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x690112u); f_6d6a30(c); RC_CHECKRET(0x690112u, 0x6d6a30u, 0x690112u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 690112 cmp bl, byte ptr [esi + 0x1d] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi + 0x1du)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690115 je 0x69011a */ if (zf) { goto L_69011a; }
  /* 690117 mov byte ptr [esi + 0x1d], bl */ ST8((uint32_t)(esi + 0x1du), (ebx & 0xffu));
L_69011a:
  /* 69011a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 69011e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69011f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690126 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 690127 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69012a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x690090u); RC_RETCHK(esi, 0x690090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690094(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17362);
  /* 690094 add byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 690096 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 690098 push 0x83dee7 */ { uint32_t v = 0x83dee7u; esp -= 4; ST32(esp, v); }
  /* 69009d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69009e mov al, byte ptr [0x96c558] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c558u))) & 0xffu) << 0);
  /* 6900a3 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6900aa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6900ab mov ebx, 1 */ ebx = 0x1u;
  /* 6900b0 test bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6900b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6900b3 mov esi, ecx */ esi = ecx;
  /* 6900b5 jne 0x6900ed */ if (!zf) { goto L_6900ed; }
  /* 6900b7 or dword ptr [0x96c558], ebx */ { uint32_t A = (uint32_t)(0x96c558u); uint32_t a = LD32(A), b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6900bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6900bf push 0x8a43c4 */ { uint32_t v = 0x8a43c4u; esp -= 4; ST32(esp, v); }
  /* 6900c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6900c6 mov ecx, 0x96c554 */ ecx = 0x96c554u;
  /* 6900cb mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 6900d3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6900d8u); f_547a00(c); RC_CHECKRET(0x6900d8u, 0x547a00u, 0x6900d8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6900d8 push 0x8698c0 */ { uint32_t v = 0x8698c0u; esp -= 4; ST32(esp, v); }
  /* 6900dd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6900e2u); f_822293(c); RC_CHECKRET(0x6900e2u, 0x822293u, 0x6900e2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6900e2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6900e5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_6900ed:
  /* 6900ed mov edx, dword ptr [0x96c554] */ edx = LD32((uint32_t)(0x96c554u));
  /* 6900f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6900f4 mov bl, byte ptr [esp + 0x1c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 6900f8 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6900fa setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6900fd movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 690100 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690101 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690102 mov eax, esp */ eax = esp;
  /* 690104 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690107 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 69010b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 69010d call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x690112u); f_6d6a30(c); RC_CHECKRET(0x690112u, 0x6d6a30u, 0x690112u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 690112 cmp bl, byte ptr [esi + 0x1d] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi + 0x1du)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690115 je 0x69011a */ if (zf) { goto L_69011a; }
  /* 690117 mov byte ptr [esi + 0x1d], bl */ ST8((uint32_t)(esi + 0x1du), (ebx & 0xffu));
L_69011a:
  /* 69011a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 69011e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69011f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690126 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 690127 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69012a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x690094u); RC_RETCHK(esi, 0x690094u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17363);
  /* 690130 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 690136 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 690138 push 0x83deff */ { uint32_t v = 0x83deffu; esp -= 4; ST32(esp, v); }
  /* 69013d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69013e mov al, byte ptr [0x96c560] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c560u))) & 0xffu) << 0);
  /* 690143 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 69014a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69014d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69014f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690150 mov esi, ecx */ esi = ecx;
  /* 690152 jne 0x69018b */ if (!zf) { goto L_69018b; }
  /* 690154 or dword ptr [0x96c560], 1 */ { uint32_t A = (uint32_t)(0x96c560u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 69015b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 69015d push 0x8a43d8 */ { uint32_t v = 0x8a43d8u; esp -= 4; ST32(esp, v); }
  /* 690162 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690164 mov ecx, 0x96c55c */ ecx = 0x96c55cu;
  /* 690169 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 690171 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x690176u); f_547a00(c); RC_CHECKRET(0x690176u, 0x547a00u, 0x690176u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690176 push 0x8698d0 */ { uint32_t v = 0x8698d0u; esp -= 4; ST32(esp, v); }
  /* 69017b call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x690180u); f_822293(c); RC_CHECKRET(0x690180u, 0x822293u, 0x690180u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 690180 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690183 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_69018b:
  /* 69018b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 69018d lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 690191 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 690192 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690193 mov ecx, dword ptr [0x96c55c] */ ecx = LD32((uint32_t)(0x96c55cu));
  /* 690199 mov eax, esp */ eax = esp;
  /* 69019b mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 6901a3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6901a5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6901a8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6901ac call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6901b1u); f_6cdf50(c); RC_CHECKRET(0x6901b1u, 0x6cdf50u, 0x6901b1u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6901b1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6901b5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6901b7 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6901ba mov byte ptr [esi + 0x1e], dl */ ST8((uint32_t)(esi + 0x1eu), (edx & 0xffu));
  /* 6901bd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6901c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6901c5 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6901c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x690130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6901d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17364);
  /* 6901d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6901d6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6901d8 push 0x83df17 */ { uint32_t v = 0x83df17u; esp -= 4; ST32(esp, v); }
  /* 6901dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6901de mov al, byte ptr [0x96c568] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c568u))) & 0xffu) << 0);
  /* 6901e3 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6901ea push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6901eb mov ebx, 1 */ ebx = 0x1u;
  /* 6901f0 test bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6901f2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6901f3 mov esi, ecx */ esi = ecx;
  /* 6901f5 jne 0x69022d */ if (!zf) { goto L_69022d; }
  /* 6901f7 or dword ptr [0x96c568], ebx */ { uint32_t A = (uint32_t)(0x96c568u); uint32_t a = LD32(A), b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6901fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6901ff push 0x8a43d8 */ { uint32_t v = 0x8a43d8u; esp -= 4; ST32(esp, v); }
  /* 690204 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690206 mov ecx, 0x96c564 */ ecx = 0x96c564u;
  /* 69020b mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 690213 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x690218u); f_547a00(c); RC_CHECKRET(0x690218u, 0x547a00u, 0x690218u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690218 push 0x8698e0 */ { uint32_t v = 0x8698e0u; esp -= 4; ST32(esp, v); }
  /* 69021d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x690222u); f_822293(c); RC_CHECKRET(0x690222u, 0x822293u, 0x690222u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 690222 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690225 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_69022d:
  /* 69022d mov edx, dword ptr [0x96c564] */ edx = LD32((uint32_t)(0x96c564u));
  /* 690233 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 690234 mov bl, byte ptr [esp + 0x1c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 690238 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69023a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 69023d movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 690240 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690241 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690242 mov eax, esp */ eax = esp;
  /* 690244 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690247 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 69024b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 69024d call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x690252u); f_6d6a30(c); RC_CHECKRET(0x690252u, 0x6d6a30u, 0x690252u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 690252 cmp bl, byte ptr [esi + 0x1e] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi + 0x1eu)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690255 je 0x69025a */ if (zf) { goto L_69025a; }
  /* 690257 mov byte ptr [esi + 0x1e], bl */ ST8((uint32_t)(esi + 0x1eu), (ebx & 0xffu));
L_69025a:
  /* 69025a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 69025e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69025f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690266 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 690267 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69026a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6901d0u); RC_RETCHK(esi, 0x6901d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6901e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17365);
  /* 6901e2 add byte ptr [ecx + ecx*4 + 0x25], ah */ { uint32_t A = (uint32_t)(ecx + ecx*4 + 0x25u); uint32_t a = LD8(A), b = ((eax >> 8) & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6901e6 add byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6901e8 add byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6901ea push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6901eb mov ebx, 1 */ ebx = 0x1u;
  /* 6901f0 test bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6901f2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6901f3 mov esi, ecx */ esi = ecx;
  /* 6901f5 jne 0x69022d */ if (!zf) { goto L_69022d; }
  /* 6901f7 or dword ptr [0x96c568], ebx */ { uint32_t A = (uint32_t)(0x96c568u); uint32_t a = LD32(A), b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6901fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6901ff push 0x8a43d8 */ { uint32_t v = 0x8a43d8u; esp -= 4; ST32(esp, v); }
  /* 690204 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690206 mov ecx, 0x96c564 */ ecx = 0x96c564u;
  /* 69020b mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 690213 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x690218u); f_547a00(c); RC_CHECKRET(0x690218u, 0x547a00u, 0x690218u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690218 push 0x8698e0 */ { uint32_t v = 0x8698e0u; esp -= 4; ST32(esp, v); }
  /* 69021d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x690222u); f_822293(c); RC_CHECKRET(0x690222u, 0x822293u, 0x690222u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 690222 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690225 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_69022d:
  /* 69022d mov edx, dword ptr [0x96c564] */ edx = LD32((uint32_t)(0x96c564u));
  /* 690233 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 690234 mov bl, byte ptr [esp + 0x1c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 690238 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69023a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 69023d movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 690240 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690241 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690242 mov eax, esp */ eax = esp;
  /* 690244 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690247 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 69024b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 69024d call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x690252u); f_6d6a30(c); RC_CHECKRET(0x690252u, 0x6d6a30u, 0x690252u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 690252 cmp bl, byte ptr [esi + 0x1e] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi + 0x1eu)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690255 je 0x69025a */ if (zf) { goto L_69025a; }
  /* 690257 mov byte ptr [esi + 0x1e], bl */ ST8((uint32_t)(esi + 0x1eu), (ebx & 0xffu));
L_69025a:
  /* 69025a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 69025e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69025f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690266 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 690267 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69026a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6901e2u); RC_RETCHK(esi, 0x6901e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17366);
  /* 690270 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 690276 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 690278 push 0x83df2f */ { uint32_t v = 0x83df2fu; esp -= 4; ST32(esp, v); }
  /* 69027d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69027e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 690285 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690288 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690289 mov esi, ecx */ esi = ecx;
  /* 69028b mov cl, byte ptr [0x96c570] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c570u))) & 0xffu) << 0);
  /* 690291 mov eax, 1 */ eax = 0x1u;
  /* 690296 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690298 jne 0x6902d0 */ if (!zf) { goto L_6902d0; }
  /* 69029a or dword ptr [0x96c570], eax */ { uint32_t A = (uint32_t)(0x96c570u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6902a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6902a2 push 0x8a43ec */ { uint32_t v = 0x8a43ecu; esp -= 4; ST32(esp, v); }
  /* 6902a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6902a9 mov ecx, 0x96c56c */ ecx = 0x96c56cu;
  /* 6902ae mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6902b6 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6902bbu); f_547a00(c); RC_CHECKRET(0x6902bbu, 0x547a00u, 0x6902bbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6902b6u); }
  /* 6902bb push 0x8698f0 */ { uint32_t v = 0x8698f0u; esp -= 4; ST32(esp, v); }
  /* 6902c0 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6902c5u); f_822293(c); RC_CHECKRET(0x6902c5u, 0x822293u, 0x6902c5u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6902c0u); }
  /* 6902c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6902c8 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6902d0:
  /* 6902d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6902d2 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6902d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6902d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6902d8 mov ecx, dword ptr [0x96c56c] */ ecx = LD32((uint32_t)(0x96c56cu));
  /* 6902de mov eax, esp */ eax = esp;
  /* 6902e0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6902e8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6902ea lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6902ed mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6902f1 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6902f6u); f_6cdf50(c); RC_CHECKRET(0x6902f6u, 0x6cdf50u, 0x6902f6u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6902f1u); }
  /* 6902f6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6902fa mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6902fe fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 690302 fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 690305 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 69030c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69030d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690310 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x690270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690320(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17367);
  /* 690320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 690322 push 0x83df47 */ { uint32_t v = 0x83df47u; esp -= 4; ST32(esp, v); }
  /* 690327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 69032d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69032e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 690335 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690336 test byte ptr [0x96c578], 1 */ { uint32_t A = (uint32_t)(0x96c578u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69033d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69033e mov esi, ecx */ esi = ecx;
  /* 690340 jne 0x690379 */ if (!zf) { goto L_690379; }
  /* 690342 or dword ptr [0x96c578], 1 */ { uint32_t A = (uint32_t)(0x96c578u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 690349 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 69034b push 0x8a43ec */ { uint32_t v = 0x8a43ecu; esp -= 4; ST32(esp, v); }
  /* 690350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690352 mov ecx, 0x96c574 */ ecx = 0x96c574u;
  /* 690357 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 69035f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x690364u); f_547a00(c); RC_CHECKRET(0x690364u, 0x547a00u, 0x690364u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x69035fu); }
  /* 690364 push 0x869900 */ { uint32_t v = 0x869900u; esp -= 4; ST32(esp, v); }
  /* 690369 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x69036eu); f_822293(c); RC_CHECKRET(0x69036eu, 0x822293u, 0x69036eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x690369u); }
  /* 69036e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690371 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_690379:
  /* 690379 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 69037d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 69037f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x690384u); f_822160(c); RC_CHECKRET(0x690384u, 0x822160u, 0x690384u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x69037fu); }
  /* 690384 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 690385 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690386 mov ecx, dword ptr [0x96c574] */ ecx = LD32((uint32_t)(0x96c574u));
  /* 69038c mov eax, esp */ eax = esp;
  /* 69038e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 690390 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690393 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 690397 call 0x6d6a30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x69039cu); f_6d6a30(c); RC_CHECKRET(0x69039cu, 0x6d6a30u, 0x69039cu); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x690397u); }
  /* 69039c mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6903a0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6903a4 mov dword ptr [esi + 0x20], edx */ ST32((uint32_t)(esi + 0x20u), edx);
  /* 6903a7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6903ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6903af add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6903b2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x690320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6903c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17368);
  /* 6903c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6903c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6903c2 mov esi, ecx */ esi = ecx;
  /* 6903c4 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6903c7 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 6903ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6903cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6903cc mov ecx, dword ptr [0x95a854] */ ecx = LD32((uint32_t)(0x95a854u));
  /* 6903d2 mov eax, esp */ eax = esp;
  /* 6903d4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6903d6 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 6903d9 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6903dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6903de call 0x4ee9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6753)) { c->esp -= 4; ST32(c->esp, 0x6903e3u); f_4ee9a0(c); RC_CHECKRET(0x6903e3u, 0x4ee9a0u, 0x6903e3u); } else rc_native(c, 0x4ee9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6903e3 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6903e6 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 6903e9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6903ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6903ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6903ee mov ecx, dword ptr [0x95ad34] */ ecx = LD32((uint32_t)(0x95ad34u));
  /* 6903f4 mov eax, esp */ eax = esp;
  /* 6903f6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6903f8 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 6903fb mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6903ff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 690400 call 0x4ee9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6753)) { c->esp -= 4; ST32(c->esp, 0x690405u); f_4ee9a0(c); RC_CHECKRET(0x690405u, 0x4ee9a0u, 0x690405u); } else rc_native(c, 0x4ee9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 690405 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690408 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690409 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 69040a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6903c0u); RC_RETCHK(edi, 0x6903c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17369);
  /* 690410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690411 mov esi, ecx */ esi = ecx;
  /* 690413 call 0x68feb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17355)) { c->esp -= 4; ST32(c->esp, 0x690418u); f_68feb0(c); RC_CHECKRET(0x690418u, 0x68feb0u, 0x690418u); } else rc_native(c, 0x68feb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690418 mov ecx, esi */ ecx = esi;
  /* 69041a call 0x68fff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17358)) { c->esp -= 4; ST32(c->esp, 0x69041fu); f_68fff0(c); RC_CHECKRET(0x69041fu, 0x68fff0u, 0x69041fu); } else rc_native(c, 0x68fff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 69041f mov ecx, esi */ ecx = esi;
  /* 690421 call 0x690130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17363)) { c->esp -= 4; ST32(c->esp, 0x690426u); f_690130(c); RC_CHECKRET(0x690426u, 0x690130u, 0x690426u); } else rc_native(c, 0x690130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690426 mov ecx, esi */ ecx = esi;
  /* 690428 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690429 jmp 0x690270 */ SYNC_OUT; rc_tail(c, 0x690270u); return;
}

void f_690430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17370);
  /* 690430 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 690434 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690436 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690437 mov esi, ecx */ esi = ecx;
  /* 690439 jne 0x690475 */ if (!zf) { goto L_690475; }
  /* 69043b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 69043c mov eax, esp */ eax = esp;
  /* 69043e mov byte ptr [esi + 0x24], 1 */ ST8((uint32_t)(esi + 0x24u), 0x1u);
  /* 690442 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 690445 call 0x68ff50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17356)) { c->esp -= 4; ST32(c->esp, 0x69044au); f_68ff50(c); RC_CHECKRET(0x69044au, 0x68ff50u, 0x69044au); } else rc_native(c, 0x68ff50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 69044a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 69044b mov eax, esp */ eax = esp;
  /* 69044d mov ecx, esi */ ecx = esi;
  /* 69044f mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 690452 call 0x690090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17361)) { c->esp -= 4; ST32(c->esp, 0x690457u); f_690090(c); RC_CHECKRET(0x690457u, 0x690090u, 0x690457u); } else rc_native(c, 0x690090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 690457 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690458 mov eax, esp */ eax = esp;
  /* 69045a mov ecx, esi */ ecx = esi;
  /* 69045c mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 69045f call 0x6901d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17364)) { c->esp -= 4; ST32(c->esp, 0x690464u); f_6901d0(c); RC_CHECKRET(0x690464u, 0x6901d0u, 0x690464u); } else rc_native(c, 0x6901d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 690464 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690466 mov ecx, esi */ ecx = esi;
  /* 690468 call 0x690320 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17367)) { c->esp -= 4; ST32(c->esp, 0x69046du); f_690320(c); RC_CHECKRET(0x69046du, 0x690320u, 0x69046du); } else rc_native(c, 0x690320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 69046d mov byte ptr [esi + 0x25], 1 */ ST8((uint32_t)(esi + 0x25u), 0x1u);
  /* 690471 mov byte ptr [esi + 0x26], 1 */ ST8((uint32_t)(esi + 0x26u), 0x1u);
L_690475:
  /* 690475 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690476 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x690430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_690480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17371);
  /* 690480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690481 mov esi, ecx */ esi = ecx;
  /* 690483 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690486 call 0x6bd1a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18340)) { c->esp -= 4; ST32(c->esp, 0x69048bu); fi_6bd1a0(c); RC_CHECKRET(0x69048bu, 0x6bd1a0u, 0x69048bu); } else rc_native(c, 0x6bd1a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 69048b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69048d je 0x6904ab */ if (zf) { goto L_6904ab; }
  /* 69048f mov ecx, esi */ ecx = esi;
  /* 690491 call 0x68feb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17355)) { c->esp -= 4; ST32(c->esp, 0x690496u); f_68feb0(c); RC_CHECKRET(0x690496u, 0x68feb0u, 0x690496u); } else rc_native(c, 0x68feb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690496 mov ecx, esi */ ecx = esi;
  /* 690498 call 0x68fff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17358)) { c->esp -= 4; ST32(c->esp, 0x69049du); f_68fff0(c); RC_CHECKRET(0x69049du, 0x68fff0u, 0x69049du); } else rc_native(c, 0x68fff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 69049d mov ecx, esi */ ecx = esi;
  /* 69049f call 0x690130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17363)) { c->esp -= 4; ST32(c->esp, 0x6904a4u); f_690130(c); RC_CHECKRET(0x6904a4u, 0x690130u, 0x6904a4u); } else rc_native(c, 0x690130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6904a4 mov ecx, esi */ ecx = esi;
  /* 6904a6 call 0x690270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17366)) { c->esp -= 4; ST32(c->esp, 0x6904abu); f_690270(c); RC_CHECKRET(0x6904abu, 0x690270u, 0x6904abu); } else rc_native(c, 0x690270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_6904ab:
  /* 6904ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6904ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x690480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6904b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17372);
  /* 6904b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6904b1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6904b2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6904b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6904b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6904b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6904b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6904b9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6904bb lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6904bf call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6904c4u); f_547a00(c); RC_CHECKRET(0x6904c4u, 0x547a00u, 0x6904c4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6904bfu); }
  /* 6904c4 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6904c8 mov cl, byte ptr [eax + 0x25] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x25u))) & 0xffu) << 0);
  /* 6904cb mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6904cf xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6904d1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6904d3 mov edi, 3 */ edi = 0x3u;
  /* 6904d8 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6904dd je 0x690522 */ if (zf) { goto L_690522; }
  /* 6904df mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6904e3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6904e5 call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6904ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6904e5u); }
  /* 6904eb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6904ed je 0x690522 */ if (zf) { goto L_690522; }
  /* 6904ef mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6904f3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6904f5 call dword ptr [eax + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6904fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6904f5u); }
  /* 6904fb fld dword ptr [eax + 0x1fc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1fcu)));
  /* 690501 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 690505 fcomp dword ptr [ecx + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x20u))); ;
  /* 690508 add eax, 0x1fc */ { uint32_t a = eax, b = 0x1fcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 69050d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 69050f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690512 jp 0x690522 */ if (pf) { goto L_690522; }
  /* 690514 mov ecx, dword ptr [0x96c2ac] */ ecx = LD32((uint32_t)(0x96c2acu));
  /* 69051a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 69051c mov edx, ebp */ edx = ebp;
  /* 69051e mov edi, eax */ edi = eax;
  /* 690520 mov ebx, ecx */ ebx = ecx;
L_690522:
  /* 690522 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 690526 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 690528 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 69052b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69052c mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 69052f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690530 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 690533 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 690534 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 690535 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 690536 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6904b0u); RC_RETCHK(ebp, 0x6904b0u); RC_RETCHK(esi, 0x6904b0u); RC_RETCHK(edi, 0x6904b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17373);
  /* 690540 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 690546 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 690548 push 0x83df61 */ { uint32_t v = 0x83df61u; esp -= 4; ST32(esp, v); }
  /* 69054d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69054e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 690555 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690558 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 690559 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69055a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69055b mov edi, ecx */ edi = ecx;
  /* 69055d mov al, byte ptr [edi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x30u))) & 0xffu) << 0);
  /* 690560 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690562 je 0x690680 */ if (zf) { goto L_690680; }
  /* 690568 mov eax, dword ptr [edi + 0x3c] */ eax = LD32((uint32_t)(edi + 0x3cu));
  /* 69056b cmp dword ptr [eax + 0x88], -1 */ { uint32_t A = (uint32_t)(eax + 0x88u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690572 je 0x690680 */ if (zf) { goto L_690680; }
  /* 690578 mov cl, byte ptr [eax + 0x85] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x85u))) & 0xffu) << 0);
  /* 69057e test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690580 je 0x690680 */ if (zf) { goto L_690680; }
  /* 690586 lea esi, [edi + 0x44] */ esi = (uint32_t)(edi + 0x44u);
  /* 690589 mov ecx, esi */ ecx = esi;
  /* 69058b call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x690590u); f_6016c0(c); RC_CHECKRET(0x690590u, 0x6016c0u, 0x690590u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 690590 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690592 je 0x6905a8 */ if (zf) { goto L_6905a8; }
  /* 690594 mov eax, dword ptr [edi + 0x3c] */ eax = LD32((uint32_t)(edi + 0x3cu));
  /* 690597 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 690599 add eax, 0xa0 */ { uint32_t a = eax, b = 0xa0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 69059e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6905a0 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6905a2 jne 0x690680 */ if (!zf) { goto L_690680; }
L_6905a8:
  /* 6905a8 mov esi, dword ptr [edi + 0x3c] */ esi = LD32((uint32_t)(edi + 0x3cu));
  /* 6905ab mov eax, dword ptr [esi + 0x98] */ eax = LD32((uint32_t)(esi + 0x98u));
  /* 6905b1 mov ebp, dword ptr [esp + 0x28] */ ebp = LD32((uint32_t)(esp + 0x28u));
  /* 6905b5 add esi, 0x98 */ { uint32_t a = esi, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6905bb mov dword ptr [ebp + 4], eax */ ST32((uint32_t)(ebp + 0x4u), eax);
  /* 6905be mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6905c1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6905c3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6905c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6905c5 mov eax, esp */ eax = esp;
  /* 6905c7 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6905cb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6905cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6905ce mov ecx, dword ptr [edi + 0x3c] */ ecx = LD32((uint32_t)(edi + 0x3cu));
  /* 6905d1 mov eax, esp */ eax = esp;
  /* 6905d3 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6905d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6905d8 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 6905e0 call 0x48af10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3744)) { c->esp -= 4; ST32(c->esp, 0x6905e5u); f_48af10(c); RC_CHECKRET(0x6905e5u, 0x48af10u, 0x6905e5u); } else rc_native(c, 0x48af10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6905e5 mov ecx, dword ptr [edi + 0x3c] */ ecx = LD32((uint32_t)(edi + 0x3cu));
  /* 6905e8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6905ea lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6905ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6905ef mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6905f7 call dword ptr [edx + 0xf4] */ { uint32_t t = LD32((uint32_t)(edx + 0xf4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6905fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6905fd mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6905ff mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 690602 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 690605 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 690606 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690607 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 690609 mov eax, esp */ eax = esp;
  /* 69060b mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 69060f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 690611 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690612 mov ecx, dword ptr [edi + 0x3c] */ ecx = LD32((uint32_t)(edi + 0x3cu));
  /* 690615 mov edx, esp */ edx = esp;
  /* 690617 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 69061b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 69061c mov dword ptr [esp + 0x30], 1 */ ST32((uint32_t)(esp + 0x30u), 0x1u);
  /* 690624 call 0x48af60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3745)) { c->esp -= 4; ST32(c->esp, 0x690629u); f_48af60(c); RC_CHECKRET(0x690629u, 0x48af60u, 0x690629u); } else rc_native(c, 0x48af60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690629 mov ecx, dword ptr [edi + 0x3c] */ ecx = LD32((uint32_t)(edi + 0x3cu));
  /* 69062c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 69062e lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 690632 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 690633 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 69063b call dword ptr [eax + 0xfc] */ { uint32_t t = LD32((uint32_t)(eax + 0xfcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x690641u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 690641 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 690643 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 690647 mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 69064a mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 69064d mov dword ptr [ebp + 0x24], ecx */ ST32((uint32_t)(ebp + 0x24u), ecx);
  /* 690650 mov dword ptr [ebp + 0x2c], 0 */ ST32((uint32_t)(ebp + 0x2cu), 0x0u);
  /* 690657 add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 69065a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 69065c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 69065e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 690661 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 690664 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 690667 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 69066a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 69066c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 690670 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690677 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 690678 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690679 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 69067a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69067d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x690540u); RC_RETCHK(esi, 0x690540u); RC_RETCHK(edi, 0x690540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_690680:
  /* 690680 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 690684 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 690685 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690686 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 690688 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 69068f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 690690 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690693 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x690540u); RC_RETCHK(esi, 0x690540u); RC_RETCHK(edi, 0x690540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6906a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17374);
  /* 6906a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6906a2 push 0x83df73 */ { uint32_t v = 0x83df73u; esp -= 4; ST32(esp, v); }
  /* 6906a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6906ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6906ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6906b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6906b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6906b7 mov esi, ecx */ esi = ecx;
  /* 6906b9 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6906bd call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6906c2u); fi_493bb0(c); RC_CHECKRET(0x6906c2u, 0x493bb0u, 0x6906c2u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6906c2 lea eax, [esi + 0xcc] */ eax = (uint32_t)(esi + 0xccu);
  /* 6906c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6906c9 push 0x53 */ { uint32_t v = 0x53u; esp -= 4; ST32(esp, v); }
  /* 6906cb lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6906cf mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6906d7 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x6906dcu); f_499690(c); RC_CHECKRET(0x6906dcu, 0x499690u, 0x6906dcu); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6906dc mov ecx, esi */ ecx = esi;
  /* 6906de call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6906e3u); fi_6bd4b0(c); RC_CHECKRET(0x6906e3u, 0x6bd4b0u, 0x6906e3u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6906e3 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6906e6 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6906e9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6906ec je 0x6906f7 */ if (zf) { goto L_6906f7; }
  /* 6906ee push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6906f0 mov ecx, eax */ ecx = eax;
  /* 6906f2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6906f7u); f_4db590(c); RC_CHECKRET(0x6906f7u, 0x4db590u, 0x6906f7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6906f7:
  /* 6906f7 mov esi, dword ptr [esi + 0x40] */ esi = LD32((uint32_t)(esi + 0x40u));
  /* 6906fa mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 6906fd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6906ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690701 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x690703u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 690703 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 690705 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 690709 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 69070a mov ecx, eax */ ecx = eax;
  /* 69070c call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x69070fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 69070f lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 690713 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 69071b call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x690720u); f_49fe60(c); RC_CHECKRET(0x690720u, 0x49fe60u, 0x690720u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 690720 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 690724 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690725 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 69072c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69072f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6906a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17375);
  /* 690730 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690731 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690732 mov esi, ecx */ esi = ecx;
  /* 690734 mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 690737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690739 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 69073d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69073e call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x690743u); f_48b120(c); RC_CHECKRET(0x690743u, 0x48b120u, 0x690743u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 690743 mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 690746 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 690748 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 69074b jne 0x69075e */ if (!zf) { goto L_69075e; }
  /* 69074d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 690751 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690753 jne 0x690759 */ if (!zf) { goto L_690759; }
  /* 690755 mov byte ptr [esi + 0x30], 1 */ ST8((uint32_t)(esi + 0x30u), 0x1u);
L_690759:
  /* 690759 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 69075b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69075c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 69075d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x690730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_69075e:
  /* 69075e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 690762 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 690764 je 0x690759 */ if (zf) { BARRIER; goto L_690759; }
  /* 690766 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 690769 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 69076c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 69076e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690770 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x690772u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 690772 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 690774 mov ecx, eax */ ecx = eax;
  /* 690776 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x690779u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 690779 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 69077b je 0x690759 */ if (zf) { BARRIER; goto L_690759; }
  /* 69077d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 69077f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 690780 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 690781 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x690730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_690790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17376);
  /* 690790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 690794 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 690795 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 690796 mov esi, ecx */ esi = ecx;
  /* 690798 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x69079du); fi_6bd970(c); RC_CHECKRET(0x69079du, 0x6bd970u, 0x69079du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 69079d mov dword ptr [esi], 0x874d50 */ ST32((uint32_t)(esi), 0x874d50u);
  /* 6907a3 mov eax, esi */ eax = esi;
  /* 6907a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6907a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x690790u); RC_RETCHK(ebx, 0x690790u); RC_RETCHK(ebp, 0x690790u); RC_RETCHK(esi, 0x690790u); RC_RETCHK(edi, 0x690790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6907b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17377);
  /* 6907b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6907c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17378);
  /* 6907c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6907d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17379);
  /* 6907d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6907d6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6907d8 push 0x83df8b */ { uint32_t v = 0x83df8bu; esp -= 4; ST32(esp, v); }
  /* 6907dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6907de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6907e5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6907e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6907e9 mov esi, ecx */ esi = ecx;
  /* 6907eb mov cl, byte ptr [0x96c580] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96c580u))) & 0xffu) << 0);
  /* 6907f1 mov eax, 1 */ eax = 0x1u;
  /* 6907f6 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6907f8 jne 0x690830 */ if (!zf) { goto L_690830; }
  /* 6907fa or dword ptr [0x96c580], eax */ { uint32_t A = (uint32_t)(0x96c580u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 690800 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690802 push 0x8a4400 */ { uint32_t v = 0x8a4400u; esp -= 4; ST32(esp, v); }
  /* 690807 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690809 mov ecx, 0x96c57c */ ecx = 0x96c57cu;
  /* 69080e mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 690816 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x69081bu); f_547a00(c); RC_CHECKRET(0x69081bu, 0x547a00u, 0x69081bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 69081b push 0x869a40 */ { uint32_t v = 0x869a40u; esp -= 4; ST32(esp, v); }
  /* 690820 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x690825u); f_822293(c); RC_CHECKRET(0x690825u, 0x822293u, 0x690825u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 690825 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 690828 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
L_690830:
  /* 690830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 690832 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 690836 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 690837 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 690838 mov ecx, dword ptr [0x96c57c] */ ecx = LD32((uint32_t)(0x96c57cu));
  /* 69083e mov eax, esp */ eax = esp;
  /* 690840 mov dword ptr [esp + 0x14], 0xbe19999a */ ST32((uint32_t)(esp + 0x14u), 0xbe19999au);
  /* 690848 mov dword ptr [esp + 0x18], 0x3d4ccccd */ ST32((uint32_t)(esp + 0x18u), 0x3d4ccccdu);
  /* 690850 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 690852 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 690855 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 690859 call 0x6ce070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18777)) { c->esp -= 4; ST32(c->esp, 0x69085eu); f_6ce070(c); RC_CHECKRET(0x69085eu, 0x6ce070u, 0x69085eu); } else rc_native(c, 0x6ce070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 69085e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 690860 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 690864 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 690866 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 690869 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 69086c mov eax, ecx */ eax = ecx;
  /* 69086e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 690872 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 690879 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69087a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 69087d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6907d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

