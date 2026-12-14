#include "recomp.h"
#include "leaves.h"

void f_6eea30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20020);
  /* 6eea30 mov eax, 0xee */ eax = 0xeeu;
  /* 6eea35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eea30u); RC_RETCHK(edx, 0x6eea30u); RC_RETCHK(ebx, 0x6eea30u); RC_RETCHK(ebp, 0x6eea30u); RC_RETCHK(esi, 0x6eea30u); RC_RETCHK(edi, 0x6eea30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eea40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20021);
  /* 6eea40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eea44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eea45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eea46 mov esi, ecx */ esi = ecx;
  /* 6eea48 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eea4du); fi_6bd970(c); RC_CHECKRET(0x6eea4du, 0x6bd970u, 0x6eea4du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eea4d mov dword ptr [esi], 0x876458 */ ST32((uint32_t)(esi), 0x876458u);
  /* 6eea53 mov eax, esi */ eax = esi;
  /* 6eea55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eea56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eea40u); RC_RETCHK(ebx, 0x6eea40u); RC_RETCHK(ebp, 0x6eea40u); RC_RETCHK(esi, 0x6eea40u); RC_RETCHK(edi, 0x6eea40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eea60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20022);
  /* 6eea60 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eea70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20023);
  /* 6eea70 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eea80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20024);
  /* 6eea80 mov eax, 0xde */ eax = 0xdeu;
  /* 6eea85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eea80u); RC_RETCHK(edx, 0x6eea80u); RC_RETCHK(ebx, 0x6eea80u); RC_RETCHK(ebp, 0x6eea80u); RC_RETCHK(esi, 0x6eea80u); RC_RETCHK(edi, 0x6eea80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eea90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20025);
  /* 6eea90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eea94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eea95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eea96 mov esi, ecx */ esi = ecx;
  /* 6eea98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eea9du); fi_6bd970(c); RC_CHECKRET(0x6eea9du, 0x6bd970u, 0x6eea9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eea9d mov dword ptr [esi], 0x8764a0 */ ST32((uint32_t)(esi), 0x8764a0u);
  /* 6eeaa3 mov eax, esi */ eax = esi;
  /* 6eeaa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eeaa6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eea90u); RC_RETCHK(ebx, 0x6eea90u); RC_RETCHK(ebp, 0x6eea90u); RC_RETCHK(esi, 0x6eea90u); RC_RETCHK(edi, 0x6eea90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eeab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20026);
  /* 6eeab0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eeac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20027);
  /* 6eeac0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eead0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20028);
  /* 6eead0 mov eax, 0xdf */ eax = 0xdfu;
  /* 6eead5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eead0u); RC_RETCHK(edx, 0x6eead0u); RC_RETCHK(ebx, 0x6eead0u); RC_RETCHK(ebp, 0x6eead0u); RC_RETCHK(esi, 0x6eead0u); RC_RETCHK(edi, 0x6eead0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eeae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20029);
  /* 6eeae0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eeae4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eeae5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eeae6 mov esi, ecx */ esi = ecx;
  /* 6eeae8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eeaedu); fi_6bd970(c); RC_CHECKRET(0x6eeaedu, 0x6bd970u, 0x6eeaedu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eeaed mov dword ptr [esi], 0x8764e0 */ ST32((uint32_t)(esi), 0x8764e0u);
  /* 6eeaf3 mov eax, esi */ eax = esi;
  /* 6eeaf5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eeaf6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eeae0u); RC_RETCHK(ebx, 0x6eeae0u); RC_RETCHK(ebp, 0x6eeae0u); RC_RETCHK(esi, 0x6eeae0u); RC_RETCHK(edi, 0x6eeae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eeb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20030);
  /* 6eeb00 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eeb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20031);
  /* 6eeb10 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eeb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20032);
  /* 6eeb20 mov eax, 0xd7 */ eax = 0xd7u;
  /* 6eeb25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eeb20u); RC_RETCHK(edx, 0x6eeb20u); RC_RETCHK(ebx, 0x6eeb20u); RC_RETCHK(ebp, 0x6eeb20u); RC_RETCHK(esi, 0x6eeb20u); RC_RETCHK(edi, 0x6eeb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eeb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20033);
  /* 6eeb30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eeb34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eeb35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eeb36 mov esi, ecx */ esi = ecx;
  /* 6eeb38 call 0x4472f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2211)) { c->esp -= 4; ST32(c->esp, 0x6eeb3du); f_4472f0(c); RC_CHECKRET(0x6eeb3du, 0x4472f0u, 0x6eeb3du); } else rc_native(c, 0x4472f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eeb3d mov dword ptr [esi], 0x876520 */ ST32((uint32_t)(esi), 0x876520u);
  /* 6eeb43 mov eax, esi */ eax = esi;
  /* 6eeb45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eeb46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eeb30u); RC_RETCHK(ebx, 0x6eeb30u); RC_RETCHK(ebp, 0x6eeb30u); RC_RETCHK(esi, 0x6eeb30u); RC_RETCHK(edi, 0x6eeb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eeb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20034);
  goto L_6eeb50;
L_447310:
  /* 447310 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eeb50:
  /* 6eeb50 jmp 0x447310 */ BARRIER; goto L_447310;
}

void f_6eeb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20035);
  goto L_6eeb60;
L_447320:
  /* 447320 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eeb60:
  /* 6eeb60 jmp 0x447320 */ BARRIER; goto L_447320;
}

void f_6eeb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20036);
  /* 6eeb70 mov eax, 0xea */ eax = 0xeau;
  /* 6eeb75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eeb70u); RC_RETCHK(edx, 0x6eeb70u); RC_RETCHK(ebx, 0x6eeb70u); RC_RETCHK(ebp, 0x6eeb70u); RC_RETCHK(esi, 0x6eeb70u); RC_RETCHK(edi, 0x6eeb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eeb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20037);
  goto L_6eeb80;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6eeb80:
  /* 6eeb80 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6eeb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20038);
  goto L_6eeb90;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6eeb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6eeb90:
  /* 6eeb90 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6eeba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20039);
  /* 6eeba0 mov eax, 0xe9 */ eax = 0xe9u;
  /* 6eeba5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eeba0u); RC_RETCHK(edx, 0x6eeba0u); RC_RETCHK(ebx, 0x6eeba0u); RC_RETCHK(ebp, 0x6eeba0u); RC_RETCHK(esi, 0x6eeba0u); RC_RETCHK(edi, 0x6eeba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eebb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20040);
  goto L_6eebb0;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6eebb0:
  /* 6eebb0 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6eebc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20041);
  goto L_6eebc0;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6eebc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6eebc0:
  /* 6eebc0 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6eebd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20042);
  /* 6eebd0 mov eax, 0xd8 */ eax = 0xd8u;
  /* 6eebd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eebd0u); RC_RETCHK(edx, 0x6eebd0u); RC_RETCHK(ebx, 0x6eebd0u); RC_RETCHK(ebp, 0x6eebd0u); RC_RETCHK(esi, 0x6eebd0u); RC_RETCHK(edi, 0x6eebd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eebe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20043);
  goto L_6eebe0;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6eebe0:
  /* 6eebe0 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6eebf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20044);
  goto L_6eebf0;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6eebf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6eebf0:
  /* 6eebf0 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6eec00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20045);
  /* 6eec00 mov eax, 0xe3 */ eax = 0xe3u;
  /* 6eec05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eec00u); RC_RETCHK(edx, 0x6eec00u); RC_RETCHK(ebx, 0x6eec00u); RC_RETCHK(ebp, 0x6eec00u); RC_RETCHK(esi, 0x6eec00u); RC_RETCHK(edi, 0x6eec00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eec30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20046);
  goto L_6eec30;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eec30:
  /* 6eec30 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eec40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20047);
  goto L_6eec40;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eec40:
  /* 6eec40 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eec50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20048);
  /* 6eec50 mov eax, 0x22f */ eax = 0x22fu;
  /* 6eec55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eec50u); RC_RETCHK(edx, 0x6eec50u); RC_RETCHK(ebx, 0x6eec50u); RC_RETCHK(ebp, 0x6eec50u); RC_RETCHK(esi, 0x6eec50u); RC_RETCHK(edi, 0x6eec50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eec60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20049);
  /* 6eec60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eec64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eec65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eec66 mov esi, ecx */ esi = ecx;
  /* 6eec68 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6eec6du); f_699200(c); RC_CHECKRET(0x6eec6du, 0x699200u, 0x6eec6du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eec6d mov dword ptr [esi], 0x87a7b8 */ ST32((uint32_t)(esi), 0x87a7b8u);
  /* 6eec73 mov eax, esi */ eax = esi;
  /* 6eec75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eec76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eec60u); RC_RETCHK(ebx, 0x6eec60u); RC_RETCHK(ebp, 0x6eec60u); RC_RETCHK(esi, 0x6eec60u); RC_RETCHK(edi, 0x6eec60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eec80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20050);
  goto L_6eec80;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eec80:
  /* 6eec80 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eec90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20051);
  goto L_6eec90;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eec90:
  /* 6eec90 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eeca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20052);
  /* 6eeca0 mov eax, 0xe5 */ eax = 0xe5u;
  /* 6eeca5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eeca0u); RC_RETCHK(edx, 0x6eeca0u); RC_RETCHK(ebx, 0x6eeca0u); RC_RETCHK(ebp, 0x6eeca0u); RC_RETCHK(esi, 0x6eeca0u); RC_RETCHK(edi, 0x6eeca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eecb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20053);
  goto L_6eecb0;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_68c440:
  /* 68c440 jmp 0x468300 */ BARRIER; goto L_468300;
L_6eecb0:
  /* 6eecb0 jmp 0x68c440 */ BARRIER; goto L_68c440;
}

void f_6eecc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20054);
  goto L_6eecc0;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6eecc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_68c450:
  /* 68c450 jmp 0x472110 */ BARRIER; goto L_472110;
L_6eecc0:
  /* 6eecc0 jmp 0x68c450 */ BARRIER; goto L_68c450;
}

void f_6eecd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20055);
  /* 6eecd0 mov eax, 0xe6 */ eax = 0xe6u;
  /* 6eecd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eecd0u); RC_RETCHK(edx, 0x6eecd0u); RC_RETCHK(ebx, 0x6eecd0u); RC_RETCHK(ebp, 0x6eecd0u); RC_RETCHK(esi, 0x6eecd0u); RC_RETCHK(edi, 0x6eecd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eece0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20056);
  /* 6eece0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eece4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eece5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eece6 mov esi, ecx */ esi = ecx;
  /* 6eece8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6eecedu); f_699200(c); RC_CHECKRET(0x6eecedu, 0x699200u, 0x6eecedu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eeced mov dword ptr [esi], 0x87a808 */ ST32((uint32_t)(esi), 0x87a808u);
  /* 6eecf3 mov eax, esi */ eax = esi;
  /* 6eecf5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eecf6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eece0u); RC_RETCHK(ebx, 0x6eece0u); RC_RETCHK(ebp, 0x6eece0u); RC_RETCHK(esi, 0x6eece0u); RC_RETCHK(edi, 0x6eece0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eed00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20057);
  goto L_6eed00;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eed00:
  /* 6eed00 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eed10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20058);
  goto L_6eed10;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eed10:
  /* 6eed10 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eed20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20059);
  /* 6eed20 mov eax, 0xdb */ eax = 0xdbu;
  /* 6eed25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eed20u); RC_RETCHK(edx, 0x6eed20u); RC_RETCHK(ebx, 0x6eed20u); RC_RETCHK(ebp, 0x6eed20u); RC_RETCHK(esi, 0x6eed20u); RC_RETCHK(edi, 0x6eed20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eed30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20060);
  goto L_6eed30;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6eed30:
  /* 6eed30 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6eed40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20061);
  goto L_6eed40;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6eed40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6eed40:
  /* 6eed40 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6eed50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20062);
  /* 6eed50 mov eax, 0xed */ eax = 0xedu;
  /* 6eed55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eed50u); RC_RETCHK(edx, 0x6eed50u); RC_RETCHK(ebx, 0x6eed50u); RC_RETCHK(ebp, 0x6eed50u); RC_RETCHK(esi, 0x6eed50u); RC_RETCHK(edi, 0x6eed50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eed60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20063);
  /* 6eed60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eed64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eed65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eed66 mov esi, ecx */ esi = ecx;
  /* 6eed68 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6eed6du); f_699200(c); RC_CHECKRET(0x6eed6du, 0x699200u, 0x6eed6du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eed6d mov dword ptr [esi], 0x87a860 */ ST32((uint32_t)(esi), 0x87a860u);
  /* 6eed73 mov eax, esi */ eax = esi;
  /* 6eed75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eed76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eed60u); RC_RETCHK(ebx, 0x6eed60u); RC_RETCHK(ebp, 0x6eed60u); RC_RETCHK(esi, 0x6eed60u); RC_RETCHK(edi, 0x6eed60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eed80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20064);
  goto L_6eed80;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eed80:
  /* 6eed80 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eed90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20065);
  goto L_6eed90;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eed90:
  /* 6eed90 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eeda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20066);
  /* 6eeda0 mov eax, 0xec */ eax = 0xecu;
  /* 6eeda5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eeda0u); RC_RETCHK(edx, 0x6eeda0u); RC_RETCHK(ebx, 0x6eeda0u); RC_RETCHK(ebp, 0x6eeda0u); RC_RETCHK(esi, 0x6eeda0u); RC_RETCHK(edi, 0x6eeda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eedb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20067);
  /* 6eedb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eedb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eedb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eedb6 mov esi, ecx */ esi = ecx;
  /* 6eedb8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6eedbdu); f_699200(c); RC_CHECKRET(0x6eedbdu, 0x699200u, 0x6eedbdu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eedbd mov dword ptr [esi], 0x87a8b8 */ ST32((uint32_t)(esi), 0x87a8b8u);
  /* 6eedc3 mov eax, esi */ eax = esi;
  /* 6eedc5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eedc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eedb0u); RC_RETCHK(ebx, 0x6eedb0u); RC_RETCHK(ebp, 0x6eedb0u); RC_RETCHK(esi, 0x6eedb0u); RC_RETCHK(edi, 0x6eedb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eedd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20068);
  goto L_6eedd0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eedd0:
  /* 6eedd0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eede0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20069);
  goto L_6eede0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eede0:
  /* 6eede0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eedf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20070);
  /* 6eedf0 mov eax, 0xe2 */ eax = 0xe2u;
  /* 6eedf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eedf0u); RC_RETCHK(edx, 0x6eedf0u); RC_RETCHK(ebx, 0x6eedf0u); RC_RETCHK(ebp, 0x6eedf0u); RC_RETCHK(esi, 0x6eedf0u); RC_RETCHK(edi, 0x6eedf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eee00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20071);
  /* 6eee00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eee04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eee05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eee06 mov esi, ecx */ esi = ecx;
  /* 6eee08 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6eee0du); f_699200(c); RC_CHECKRET(0x6eee0du, 0x699200u, 0x6eee0du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eee0d mov dword ptr [esi], 0x87a910 */ ST32((uint32_t)(esi), 0x87a910u);
  /* 6eee13 mov eax, esi */ eax = esi;
  /* 6eee15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eee16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eee00u); RC_RETCHK(ebx, 0x6eee00u); RC_RETCHK(ebp, 0x6eee00u); RC_RETCHK(esi, 0x6eee00u); RC_RETCHK(edi, 0x6eee00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eee20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20072);
  goto L_6eee20;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eee20:
  /* 6eee20 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eee30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20073);
  goto L_6eee30;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eee30:
  /* 6eee30 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eee40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20074);
  /* 6eee40 mov eax, 0xe1 */ eax = 0xe1u;
  /* 6eee45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eee40u); RC_RETCHK(edx, 0x6eee40u); RC_RETCHK(ebx, 0x6eee40u); RC_RETCHK(ebp, 0x6eee40u); RC_RETCHK(esi, 0x6eee40u); RC_RETCHK(edi, 0x6eee40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eee50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20075);
  /* 6eee50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eee54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eee55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eee56 mov esi, ecx */ esi = ecx;
  /* 6eee58 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6eee5du); f_699200(c); RC_CHECKRET(0x6eee5du, 0x699200u, 0x6eee5du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eee5d mov dword ptr [esi], 0x87a968 */ ST32((uint32_t)(esi), 0x87a968u);
  /* 6eee63 mov eax, esi */ eax = esi;
  /* 6eee65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eee66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eee50u); RC_RETCHK(ebx, 0x6eee50u); RC_RETCHK(ebp, 0x6eee50u); RC_RETCHK(esi, 0x6eee50u); RC_RETCHK(edi, 0x6eee50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eee70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20076);
  goto L_6eee70;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eee70:
  /* 6eee70 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6eee80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20077);
  goto L_6eee80;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eee80:
  /* 6eee80 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6eee90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20078);
  /* 6eee90 mov eax, 0xe7 */ eax = 0xe7u;
  /* 6eee95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eee90u); RC_RETCHK(edx, 0x6eee90u); RC_RETCHK(ebx, 0x6eee90u); RC_RETCHK(ebp, 0x6eee90u); RC_RETCHK(esi, 0x6eee90u); RC_RETCHK(edi, 0x6eee90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eeea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20079);
  /* 6eeea0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eeea4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eeea5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eeea6 mov esi, ecx */ esi = ecx;
  /* 6eeea8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eeeadu); fi_6bd970(c); RC_CHECKRET(0x6eeeadu, 0x6bd970u, 0x6eeeadu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eeead mov dword ptr [esi], 0x876568 */ ST32((uint32_t)(esi), 0x876568u);
  /* 6eeeb3 mov eax, esi */ eax = esi;
  /* 6eeeb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eeeb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eeea0u); RC_RETCHK(ebx, 0x6eeea0u); RC_RETCHK(ebp, 0x6eeea0u); RC_RETCHK(esi, 0x6eeea0u); RC_RETCHK(edi, 0x6eeea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eeec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20080);
  /* 6eeec0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eeed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20081);
  /* 6eeed0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eeee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20082);
  /* 6eeee0 mov eax, 0xe8 */ eax = 0xe8u;
  /* 6eeee5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eeee0u); RC_RETCHK(edx, 0x6eeee0u); RC_RETCHK(ebx, 0x6eeee0u); RC_RETCHK(ebp, 0x6eeee0u); RC_RETCHK(esi, 0x6eeee0u); RC_RETCHK(edi, 0x6eeee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eeef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20083);
  /* 6eeef0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eeef4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eeef5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eeef6 mov esi, ecx */ esi = ecx;
  /* 6eeef8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eeefdu); fi_6bd970(c); RC_CHECKRET(0x6eeefdu, 0x6bd970u, 0x6eeefdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eeefd mov dword ptr [esi], 0x8765a8 */ ST32((uint32_t)(esi), 0x8765a8u);
  /* 6eef03 mov eax, esi */ eax = esi;
  /* 6eef05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eef06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eeef0u); RC_RETCHK(ebx, 0x6eeef0u); RC_RETCHK(ebp, 0x6eeef0u); RC_RETCHK(esi, 0x6eeef0u); RC_RETCHK(edi, 0x6eeef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eef10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20084);
  /* 6eef10 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eef20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20085);
  /* 6eef20 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eef30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20086);
  /* 6eef30 mov eax, 0xda */ eax = 0xdau;
  /* 6eef35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eef30u); RC_RETCHK(edx, 0x6eef30u); RC_RETCHK(ebx, 0x6eef30u); RC_RETCHK(ebp, 0x6eef30u); RC_RETCHK(esi, 0x6eef30u); RC_RETCHK(edi, 0x6eef30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eef40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20087);
  /* 6eef40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eef44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eef45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eef46 mov esi, ecx */ esi = ecx;
  /* 6eef48 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eef4du); fi_6bd970(c); RC_CHECKRET(0x6eef4du, 0x6bd970u, 0x6eef4du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eef4d mov dword ptr [esi], 0x8765e8 */ ST32((uint32_t)(esi), 0x8765e8u);
  /* 6eef53 mov eax, esi */ eax = esi;
  /* 6eef55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eef56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eef40u); RC_RETCHK(ebx, 0x6eef40u); RC_RETCHK(ebp, 0x6eef40u); RC_RETCHK(esi, 0x6eef40u); RC_RETCHK(edi, 0x6eef40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eef60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20088);
  /* 6eef60 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eef70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20089);
  /* 6eef70 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eef80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20090);
  /* 6eef80 mov eax, 0xdd */ eax = 0xddu;
  /* 6eef85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eef80u); RC_RETCHK(edx, 0x6eef80u); RC_RETCHK(ebx, 0x6eef80u); RC_RETCHK(ebp, 0x6eef80u); RC_RETCHK(esi, 0x6eef80u); RC_RETCHK(edi, 0x6eef80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eef90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20091);
  /* 6eef90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eef94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eef95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eef96 mov esi, ecx */ esi = ecx;
  /* 6eef98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eef9du); fi_6bd970(c); RC_CHECKRET(0x6eef9du, 0x6bd970u, 0x6eef9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eef9d mov dword ptr [esi], 0x876628 */ ST32((uint32_t)(esi), 0x876628u);
  /* 6eefa3 mov eax, esi */ eax = esi;
  /* 6eefa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eefa6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eef90u); RC_RETCHK(ebx, 0x6eef90u); RC_RETCHK(ebp, 0x6eef90u); RC_RETCHK(esi, 0x6eef90u); RC_RETCHK(edi, 0x6eef90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eefb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20092);
  /* 6eefb0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eefc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20093);
  /* 6eefc0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eefd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20094);
  /* 6eefd0 mov eax, 0xd9 */ eax = 0xd9u;
  /* 6eefd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eefd0u); RC_RETCHK(edx, 0x6eefd0u); RC_RETCHK(ebx, 0x6eefd0u); RC_RETCHK(ebp, 0x6eefd0u); RC_RETCHK(esi, 0x6eefd0u); RC_RETCHK(edi, 0x6eefd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eefe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20095);
  /* 6eefe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eefe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eefe5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eefe6 mov esi, ecx */ esi = ecx;
  /* 6eefe8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eefedu); fi_6bd970(c); RC_CHECKRET(0x6eefedu, 0x6bd970u, 0x6eefedu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eefed mov dword ptr [esi], 0x876668 */ ST32((uint32_t)(esi), 0x876668u);
  /* 6eeff3 mov eax, esi */ eax = esi;
  /* 6eeff5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eeff6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eefe0u); RC_RETCHK(ebx, 0x6eefe0u); RC_RETCHK(ebp, 0x6eefe0u); RC_RETCHK(esi, 0x6eefe0u); RC_RETCHK(edi, 0x6eefe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20096);
  /* 6ef000 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20097);
  /* 6ef010 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20098);
  /* 6ef020 mov eax, 0xf1 */ eax = 0xf1u;
  /* 6ef025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef020u); RC_RETCHK(edx, 0x6ef020u); RC_RETCHK(ebx, 0x6ef020u); RC_RETCHK(ebp, 0x6ef020u); RC_RETCHK(esi, 0x6ef020u); RC_RETCHK(edi, 0x6ef020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20099);
  /* 6ef030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef035 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef036 mov esi, ecx */ esi = ecx;
  /* 6ef038 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ef03du); fi_6bd970(c); RC_CHECKRET(0x6ef03du, 0x6bd970u, 0x6ef03du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef03d mov dword ptr [esi], 0x8766a8 */ ST32((uint32_t)(esi), 0x8766a8u);
  /* 6ef043 mov eax, esi */ eax = esi;
  /* 6ef045 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef046 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef030u); RC_RETCHK(ebx, 0x6ef030u); RC_RETCHK(ebp, 0x6ef030u); RC_RETCHK(esi, 0x6ef030u); RC_RETCHK(edi, 0x6ef030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20100);
  /* 6ef050 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20101);
  /* 6ef060 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20102);
  /* 6ef070 mov eax, 0xf0 */ eax = 0xf0u;
  /* 6ef075 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef070u); RC_RETCHK(edx, 0x6ef070u); RC_RETCHK(ebx, 0x6ef070u); RC_RETCHK(ebp, 0x6ef070u); RC_RETCHK(esi, 0x6ef070u); RC_RETCHK(edi, 0x6ef070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20103);
  /* 6ef080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef084 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef085 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef086 mov esi, ecx */ esi = ecx;
  /* 6ef088 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ef08du); fi_6bd970(c); RC_CHECKRET(0x6ef08du, 0x6bd970u, 0x6ef08du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef08d mov dword ptr [esi], 0x8766e8 */ ST32((uint32_t)(esi), 0x8766e8u);
  /* 6ef093 mov eax, esi */ eax = esi;
  /* 6ef095 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef096 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef080u); RC_RETCHK(ebx, 0x6ef080u); RC_RETCHK(ebp, 0x6ef080u); RC_RETCHK(esi, 0x6ef080u); RC_RETCHK(edi, 0x6ef080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20104);
  /* 6ef0a0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20105);
  /* 6ef0b0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20106);
  /* 6ef0c0 mov eax, 0xf3 */ eax = 0xf3u;
  /* 6ef0c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef0c0u); RC_RETCHK(edx, 0x6ef0c0u); RC_RETCHK(ebx, 0x6ef0c0u); RC_RETCHK(ebp, 0x6ef0c0u); RC_RETCHK(esi, 0x6ef0c0u); RC_RETCHK(edi, 0x6ef0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20107);
  /* 6ef0d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef0d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef0d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef0d6 mov esi, ecx */ esi = ecx;
  /* 6ef0d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ef0ddu); fi_6bd970(c); RC_CHECKRET(0x6ef0ddu, 0x6bd970u, 0x6ef0ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef0dd mov dword ptr [esi], 0x876728 */ ST32((uint32_t)(esi), 0x876728u);
  /* 6ef0e3 mov eax, esi */ eax = esi;
  /* 6ef0e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef0e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef0d0u); RC_RETCHK(ebx, 0x6ef0d0u); RC_RETCHK(ebp, 0x6ef0d0u); RC_RETCHK(esi, 0x6ef0d0u); RC_RETCHK(edi, 0x6ef0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20108);
  /* 6ef0f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20109);
  /* 6ef100 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20110);
  /* 6ef110 mov eax, 0xf2 */ eax = 0xf2u;
  /* 6ef115 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef110u); RC_RETCHK(edx, 0x6ef110u); RC_RETCHK(ebx, 0x6ef110u); RC_RETCHK(ebp, 0x6ef110u); RC_RETCHK(esi, 0x6ef110u); RC_RETCHK(edi, 0x6ef110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20111);
  /* 6ef120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef126 mov esi, ecx */ esi = ecx;
  /* 6ef128 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ef12du); fi_6bd970(c); RC_CHECKRET(0x6ef12du, 0x6bd970u, 0x6ef12du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef12d mov dword ptr [esi], 0x876768 */ ST32((uint32_t)(esi), 0x876768u);
  /* 6ef133 mov eax, esi */ eax = esi;
  /* 6ef135 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef136 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef120u); RC_RETCHK(ebx, 0x6ef120u); RC_RETCHK(ebp, 0x6ef120u); RC_RETCHK(esi, 0x6ef120u); RC_RETCHK(edi, 0x6ef120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20112);
  /* 6ef140 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20113);
  /* 6ef150 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20114);
  /* 6ef160 mov eax, 0xeb */ eax = 0xebu;
  /* 6ef165 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef160u); RC_RETCHK(edx, 0x6ef160u); RC_RETCHK(ebx, 0x6ef160u); RC_RETCHK(ebp, 0x6ef160u); RC_RETCHK(esi, 0x6ef160u); RC_RETCHK(edi, 0x6ef160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20115);
  /* 6ef170 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef175 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef176 mov esi, ecx */ esi = ecx;
  /* 6ef178 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ef17du); fi_6bd970(c); RC_CHECKRET(0x6ef17du, 0x6bd970u, 0x6ef17du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef17d mov dword ptr [esi], 0x8767a8 */ ST32((uint32_t)(esi), 0x8767a8u);
  /* 6ef183 mov eax, esi */ eax = esi;
  /* 6ef185 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef186 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef170u); RC_RETCHK(ebx, 0x6ef170u); RC_RETCHK(ebp, 0x6ef170u); RC_RETCHK(esi, 0x6ef170u); RC_RETCHK(edi, 0x6ef170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20116);
  /* 6ef190 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20117);
  /* 6ef1a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20118);
  /* 6ef1b0 mov eax, 0xf4 */ eax = 0xf4u;
  /* 6ef1b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef1b0u); RC_RETCHK(edx, 0x6ef1b0u); RC_RETCHK(ebx, 0x6ef1b0u); RC_RETCHK(ebp, 0x6ef1b0u); RC_RETCHK(esi, 0x6ef1b0u); RC_RETCHK(edi, 0x6ef1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20119);
  /* 6ef1c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef1c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef1c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef1c6 mov esi, ecx */ esi = ecx;
  /* 6ef1c8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6ef1cdu); f_699200(c); RC_CHECKRET(0x6ef1cdu, 0x699200u, 0x6ef1cdu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef1cd mov dword ptr [esi], 0x87a9c0 */ ST32((uint32_t)(esi), 0x87a9c0u);
  /* 6ef1d3 mov eax, esi */ eax = esi;
  /* 6ef1d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef1d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef1c0u); RC_RETCHK(ebx, 0x6ef1c0u); RC_RETCHK(ebp, 0x6ef1c0u); RC_RETCHK(esi, 0x6ef1c0u); RC_RETCHK(edi, 0x6ef1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20120);
  goto L_6ef1e0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6ef1e0:
  /* 6ef1e0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6ef1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20121);
  goto L_6ef1f0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6ef1f0:
  /* 6ef1f0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6ef200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20122);
  /* 6ef200 mov eax, 0xdc */ eax = 0xdcu;
  /* 6ef205 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef200u); RC_RETCHK(edx, 0x6ef200u); RC_RETCHK(ebx, 0x6ef200u); RC_RETCHK(ebp, 0x6ef200u); RC_RETCHK(esi, 0x6ef200u); RC_RETCHK(edi, 0x6ef200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20123);
  /* 6ef210 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef215 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef216 mov esi, ecx */ esi = ecx;
  /* 6ef218 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ef21du); fi_6bd970(c); RC_CHECKRET(0x6ef21du, 0x6bd970u, 0x6ef21du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ef21d mov dword ptr [esi], 0x8767e8 */ ST32((uint32_t)(esi), 0x8767e8u);
  /* 6ef223 mov eax, esi */ eax = esi;
  /* 6ef225 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef226 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ef210u); RC_RETCHK(ebx, 0x6ef210u); RC_RETCHK(ebp, 0x6ef210u); RC_RETCHK(esi, 0x6ef210u); RC_RETCHK(edi, 0x6ef210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ef230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20124);
  /* 6ef230 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ef240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20125);
  /* 6ef240 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ef250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20126);
  /* 6ef250 mov eax, 0xef */ eax = 0xefu;
  /* 6ef255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef250u); RC_RETCHK(edx, 0x6ef250u); RC_RETCHK(ebx, 0x6ef250u); RC_RETCHK(ebp, 0x6ef250u); RC_RETCHK(esi, 0x6ef250u); RC_RETCHK(edi, 0x6ef250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef260(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20127);
  /* 6ef260 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef263 mov dword ptr [esp + 4], 0xc31d0000 */ ST32((uint32_t)(esp + 0x4u), 0xc31d0000u);
  /* 6ef26b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ef26f mov dword ptr [0x96dd70], ecx */ ST32((uint32_t)(0x96dd70u), ecx);
  /* 6ef275 fld dword ptr [0x96dd70] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96dd70u)));
  /* 6ef27b mov dword ptr [esp], 0xc3200000 */ ST32((uint32_t)(esp), 0xc3200000u);
  /* 6ef282 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 6ef285 mov dword ptr [0x96dd6c], eax */ ST32((uint32_t)(0x96dd6cu), eax);
  /* 6ef28a fsub dword ptr [0x96dd6c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x96dd6cu));
  /* 6ef290 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6ef298 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef29c fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6ef2a2 mov dword ptr [0x96dd74], edx */ ST32((uint32_t)(0x96dd74u), edx);
  /* 6ef2a8 mov dword ptr [esp + 4], 0xc3210000 */ ST32((uint32_t)(esp + 0x4u), 0xc3210000u);
  /* 6ef2b0 fadd dword ptr [0x96dd6c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96dd6cu));
  /* 6ef2b6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ef2ba mov dword ptr [esp], 0xc32d0000 */ ST32((uint32_t)(esp), 0xc32d0000u);
  /* 6ef2c1 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 6ef2c4 fstp dword ptr [0x96dd74] */ STF32((uint32_t)(0x96dd74u), s0); ;
  /* 6ef2ca mov dword ptr [0x96dd7c], ecx */ ST32((uint32_t)(0x96dd7cu), ecx);
  /* 6ef2d0 fld dword ptr [0x96dd7c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96dd7cu)));
  /* 6ef2d6 mov dword ptr [0x96dd78], eax */ ST32((uint32_t)(0x96dd78u), eax);
  /* 6ef2db fsub dword ptr [0x96dd78] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x96dd78u));
  /* 6ef2e1 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6ef2e9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef2ed mov dword ptr [esp + 4], 0xc32e0000 */ ST32((uint32_t)(esp + 0x4u), 0xc32e0000u);
  /* 6ef2f5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ef2f9 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6ef2ff mov dword ptr [0x96dd80], edx */ ST32((uint32_t)(0x96dd80u), edx);
  /* 6ef305 mov dword ptr [esp], 0xc33b0000 */ ST32((uint32_t)(esp), 0xc33b0000u);
  /* 6ef30c fadd dword ptr [0x96dd78] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96dd78u));
  /* 6ef312 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 6ef315 mov dword ptr [0x96dd88], ecx */ ST32((uint32_t)(0x96dd88u), ecx);
  /* 6ef31b mov dword ptr [0x96dd84], eax */ ST32((uint32_t)(0x96dd84u), eax);
  /* 6ef320 fstp dword ptr [0x96dd80] */ STF32((uint32_t)(0x96dd80u), s0); ;
  /* 6ef326 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6ef32e fld dword ptr [0x96dd88] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96dd88u)));
  /* 6ef334 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef338 fsub dword ptr [0x96dd84] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x96dd84u));
  /* 6ef33e mov dword ptr [esp + 4], 0xc33c0000 */ ST32((uint32_t)(esp + 0x4u), 0xc33c0000u);
  /* 6ef346 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ef34a mov dword ptr [0x96dd8c], edx */ ST32((uint32_t)(0x96dd8cu), edx);
  /* 6ef350 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6ef356 mov dword ptr [esp], 0xc3400000 */ ST32((uint32_t)(esp), 0xc3400000u);
  /* 6ef35d mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 6ef360 fadd dword ptr [0x96dd84] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96dd84u));
  /* 6ef366 mov dword ptr [0x96dd94], ecx */ ST32((uint32_t)(0x96dd94u), ecx);
  /* 6ef36c mov dword ptr [0x96dd90], eax */ ST32((uint32_t)(0x96dd90u), eax);
  /* 6ef371 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6ef379 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef37d fstp dword ptr [0x96dd8c] */ STF32((uint32_t)(0x96dd8cu), s0); ;
  /* 6ef383 fld dword ptr [0x96dd94] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96dd94u)));
  /* 6ef389 mov dword ptr [0x96dd98], edx */ ST32((uint32_t)(0x96dd98u), edx);
  /* 6ef38f fsub dword ptr [0x96dd90] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x96dd90u));
  /* 6ef395 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6ef39b fadd dword ptr [0x96dd90] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96dd90u));
  /* 6ef3a1 fstp dword ptr [0x96dd98] */ STF32((uint32_t)(0x96dd98u), s0); ;
  /* 6ef3a7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef3aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef260u); RC_RETCHK(ebp, 0x6ef260u); RC_RETCHK(esi, 0x6ef260u); RC_RETCHK(edi, 0x6ef260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6ef3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20128);
  /* 6ef3b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6ef3b0u); RC_RETCHK(ecx, 0x6ef3b0u); RC_RETCHK(edx, 0x6ef3b0u); RC_RETCHK(ebx, 0x6ef3b0u); RC_RETCHK(ebp, 0x6ef3b0u); RC_RETCHK(esi, 0x6ef3b0u); RC_RETCHK(edi, 0x6ef3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20129);
  /* 6ef3c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef3c4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef3c7 je 0x6ef3d1 */ if (zf) { goto L_6ef3d1; }
  /* 6ef3c9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef3cc je 0x6ef3d1 */ if (zf) { goto L_6ef3d1; }
  /* 6ef3ce xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef3d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef3c0u); RC_RETCHK(edx, 0x6ef3c0u); RC_RETCHK(ebx, 0x6ef3c0u); RC_RETCHK(ebp, 0x6ef3c0u); RC_RETCHK(esi, 0x6ef3c0u); RC_RETCHK(edi, 0x6ef3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ef3d1:
  /* 6ef3d1 mov eax, 1 */ eax = 0x1u;
  /* 6ef3d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef3c0u); RC_RETCHK(edx, 0x6ef3c0u); RC_RETCHK(ebx, 0x6ef3c0u); RC_RETCHK(ebp, 0x6ef3c0u); RC_RETCHK(esi, 0x6ef3c0u); RC_RETCHK(edi, 0x6ef3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20130);
  /* 6ef3e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef3e4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef3e6 je 0x6ef3f0 */ if (zf) { goto L_6ef3f0; }
  /* 6ef3e8 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef3eb je 0x6ef3f0 */ if (zf) { goto L_6ef3f0; }
  /* 6ef3ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef3ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef3e0u); RC_RETCHK(edx, 0x6ef3e0u); RC_RETCHK(ebx, 0x6ef3e0u); RC_RETCHK(ebp, 0x6ef3e0u); RC_RETCHK(esi, 0x6ef3e0u); RC_RETCHK(edi, 0x6ef3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ef3f0:
  /* 6ef3f0 mov eax, 1 */ eax = 0x1u;
  /* 6ef3f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef3e0u); RC_RETCHK(edx, 0x6ef3e0u); RC_RETCHK(ebx, 0x6ef3e0u); RC_RETCHK(ebp, 0x6ef3e0u); RC_RETCHK(esi, 0x6ef3e0u); RC_RETCHK(edi, 0x6ef3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20131);
  /* 6ef400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef404 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef407 jae 0x6ef433 */ if (!cf) { goto L_6ef433; }
  /* 6ef409 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef40d fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 6ef410 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 6ef413 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ef416 fcomp dword ptr [ecx + 0x96dd6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x96dd6cu))); ;
  /* 6ef41c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef41e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef421 jnp 0x6ef433 */ if (!pf) { goto L_6ef433; }
  /* 6ef423 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 6ef426 fcomp dword ptr [ecx + 0x96dd70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x96dd70u))); ;
  /* 6ef42c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef42e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef431 jne 0x6ef436 */ if (!zf) { goto L_6ef436; }
L_6ef433:
  /* 6ef433 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6ef435 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef400u); RC_RETCHK(ebp, 0x6ef400u); RC_RETCHK(esi, 0x6ef400u); RC_RETCHK(edi, 0x6ef400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6ef436:
  /* 6ef436 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6ef438 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef400u); RC_RETCHK(ebp, 0x6ef400u); RC_RETCHK(esi, 0x6ef400u); RC_RETCHK(edi, 0x6ef400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6ef440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20132);
  /* 6ef440 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6ef442 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef440u); RC_RETCHK(edx, 0x6ef440u); RC_RETCHK(ebx, 0x6ef440u); RC_RETCHK(ebp, 0x6ef440u); RC_RETCHK(esi, 0x6ef440u); RC_RETCHK(edi, 0x6ef440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef450(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20133);
  /* 6ef450 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef451 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6ef455 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6ef457 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef45a jae 0x6ef484 */ if (!cf) { goto L_6ef484; }
  /* 6ef45c fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef460 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 6ef463 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ef466 fcomp dword ptr [ecx + 0x96dd6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x96dd6cu))); ;
  /* 6ef46c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef46e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef471 jnp 0x6ef484 */ if (!pf) { goto L_6ef484; }
  /* 6ef473 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef477 fcomp dword ptr [ecx + 0x96dd70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x96dd70u))); ;
  /* 6ef47d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef47f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef482 jne 0x6ef4bc */ if (!zf) { goto L_6ef4bc; }
L_6ef484:
  /* 6ef484 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ef486 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6ef488 cmp ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef48b jae 0x6ef4af */ if (!cf) { goto L_6ef4af; }
L_6ef48d:
  /* 6ef48d fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef491 fcomp dword ptr [ecx + 0x96dd6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x96dd6cu))); ;
  /* 6ef497 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef499 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef49c jnp 0x6ef4af */ if (!pf) { goto L_6ef4af; }
  /* 6ef49e fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef4a2 fcomp dword ptr [ecx + 0x96dd70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x96dd70u))); ;
  /* 6ef4a8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef4aa test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef4ad jne 0x6ef4ba */ if (!zf) { goto L_6ef4ba; }
L_6ef4af:
  /* 6ef4af add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ef4b2 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6ef4b3 cmp ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef4b6 jb 0x6ef48d */ if (cf) { BARRIER; goto L_6ef48d; }
  /* 6ef4b8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef4b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef450u); RC_RETCHK(ebp, 0x6ef450u); RC_RETCHK(esi, 0x6ef450u); RC_RETCHK(edi, 0x6ef450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6ef4ba:
  /* 6ef4ba mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
L_6ef4bc:
  /* 6ef4bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef4bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef450u); RC_RETCHK(ebp, 0x6ef450u); RC_RETCHK(esi, 0x6ef450u); RC_RETCHK(edi, 0x6ef450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6ef4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20134);
  /* 6ef4c0 mov eax, 0x8a7368 */ eax = 0x8a7368u;
  /* 6ef4c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef4c0u); RC_RETCHK(edx, 0x6ef4c0u); RC_RETCHK(ebx, 0x6ef4c0u); RC_RETCHK(ebp, 0x6ef4c0u); RC_RETCHK(esi, 0x6ef4c0u); RC_RETCHK(edi, 0x6ef4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef4d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20135);
  /* 6ef4d0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ef4d4 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6ef4d7 fcomp dword ptr [0x96dd98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd98u))); ;
  /* 6ef4dd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef4df test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef4e2 jp 0x6ef4ec */ if (pf) { goto L_6ef4ec; }
  /* 6ef4e4 mov eax, dword ptr [0x96dd98] */ eax = LD32((uint32_t)(0x96dd98u));
  /* 6ef4e9 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_6ef4ec:
  /* 6ef4ec fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6ef4ef fcomp dword ptr [0x96dd74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd74u))); ;
  /* 6ef4f5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ef4f7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef4fa jne 0x6ef505 */ if (!zf) { goto L_6ef505; }
  /* 6ef4fc mov edx, dword ptr [0x96dd74] */ edx = LD32((uint32_t)(0x96dd74u));
  /* 6ef502 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6ef505:
  /* 6ef505 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef4d0u); RC_RETCHK(ebp, 0x6ef4d0u); RC_RETCHK(esi, 0x6ef4d0u); RC_RETCHK(edi, 0x6ef4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6ef510(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20136);
  /* 6ef510 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ef511 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef515 fld dword ptr [0x9384a4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9384a4u)));
  /* 6ef51b fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 6ef51d mov ecx, 4 */ ecx = 0x4u;
  /* 6ef522 fsub dword ptr [0x9384a4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x9384a4u));
  /* 6ef528 fabs  */ s1 = fabs((double)(s1));
  /* 6ef52a jmp 0x6ef530 */ goto L_6ef530;
L_6ef52c:
  /* 6ef52c fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6ef52f nop  */ 
L_6ef530:
  /* 6ef530 fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 6ef532 fsub dword ptr [ecx + 0x9384a4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x9384a4u));
  /* 6ef538 fabs  */ s2 = fabs((double)(s2));
  /* 6ef53a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 6ef53e fcomp dword ptr [esp + 8] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 6ef542 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ef544 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef547 jne 0x6ef560 */ if (!zf) { goto L_6ef560; }
  /* 6ef549 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6ef54d fstp st(0) */ s0 = s0; ;
  /* 6ef54f fld dword ptr [ecx + 0x9384a4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x9384a4u)));
  /* 6ef555 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ef558 cmp ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef55b mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6ef55e jb 0x6ef52c */ if (cf) { BARRIER; goto L_6ef52c; }
L_6ef560:
  /* 6ef560 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ef561 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef510u); RC_RETCHK(ebp, 0x6ef510u); RC_RETCHK(esi, 0x6ef510u); RC_RETCHK(edi, 0x6ef510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6ef570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20137);
  /* 6ef570 mov ecx, dword ptr [0x9384cc] */ ecx = LD32((uint32_t)(0x9384ccu));
  /* 6ef576 mov edx, dword ptr [0x9384d0] */ edx = LD32((uint32_t)(0x9384d0u));
  /* 6ef57c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef57e cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef580 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6ef583 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef570u); RC_RETCHK(ebp, 0x6ef570u); RC_RETCHK(esi, 0x6ef570u); RC_RETCHK(edi, 0x6ef570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6ef590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20138);
  /* 6ef590 mov eax, dword ptr [0x9384cc] */ eax = LD32((uint32_t)(0x9384ccu));
  /* 6ef595 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef598 je 0x6ef59f */ if (zf) { goto L_6ef59f; }
  /* 6ef59a cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef59d jne 0x6ef5b7 */ if (!zf) { goto L_6ef5b7; }
L_6ef59f:
  /* 6ef59f mov eax, dword ptr [0x9384d0] */ eax = LD32((uint32_t)(0x9384d0u));
  /* 6ef5a4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef5a7 je 0x6ef5b1 */ if (zf) { goto L_6ef5b1; }
  /* 6ef5a9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef5ac je 0x6ef5b1 */ if (zf) { goto L_6ef5b1; }
  /* 6ef5ae xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef5b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef590u); RC_RETCHK(edx, 0x6ef590u); RC_RETCHK(ebx, 0x6ef590u); RC_RETCHK(ebp, 0x6ef590u); RC_RETCHK(esi, 0x6ef590u); RC_RETCHK(edi, 0x6ef590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ef5b1:
  /* 6ef5b1 mov eax, 1 */ eax = 0x1u;
  /* 6ef5b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef590u); RC_RETCHK(edx, 0x6ef590u); RC_RETCHK(ebx, 0x6ef590u); RC_RETCHK(ebp, 0x6ef590u); RC_RETCHK(esi, 0x6ef590u); RC_RETCHK(edi, 0x6ef590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ef5b7:
  /* 6ef5b7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6ef5b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ef590u); RC_RETCHK(edx, 0x6ef590u); RC_RETCHK(ebx, 0x6ef590u); RC_RETCHK(ebp, 0x6ef590u); RC_RETCHK(esi, 0x6ef590u); RC_RETCHK(edi, 0x6ef590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ef5c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20139);
  /* 6ef5c0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef5c3 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6ef5c7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ef5c8 fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6ef5cc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ef5cd mov ebp, dword ptr [esp + 0x28] */ ebp = LD32((uint32_t)(esp + 0x28u));
  /* 6ef5d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef5d2 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 6ef5d6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6ef5da fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6ef5de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ef5df mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 6ef5e3 fmul dword ptr [esp + 0x44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6ef5e7 mov eax, edi */ eax = edi;
  /* 6ef5e9 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6ef5eb mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ef5ee fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6ef5f2 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6ef5f5 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6ef5f9 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6ef5fd mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6ef601 mov dword ptr [esp + 0x10], 0x4b189680 */ ST32((uint32_t)(esp + 0x10u), 0x4b189680u);
  /* 6ef609 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6ef60b jmp 0x6ef610 */ goto L_6ef610;
L_6ef610:
  /* 6ef610 fld dword ptr [edx + 0x9384a4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x9384a4u)));
  /* 6ef616 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6ef61a fst dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0);
  /* 6ef61e fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 6ef620 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6ef622 fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 6ef626 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6ef629 fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6ef62c fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6ef62f fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6ef632 fld st(0) */ s3 = (s2);
  /* 6ef634 fmul st(1) */ s3 = s3 * s2;
  /* 6ef636 fld st(3) */ s4 = (s0);
  /* 6ef638 fmul st(4) */ s4 = s4 * s0;
  /* 6ef63a faddp st(1) */ s3 = s3 + s4; ;
  /* 6ef63c fld st(2) */ s4 = (s1);
  /* 6ef63e fmul st(3) */ s4 = s4 * s1;
  /* 6ef640 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ef642 fcomp dword ptr [esp + 0x18] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 6ef646 fstp st(0) */ s2 = s2; ;
  /* 6ef648 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6ef64a fstp st(0) */ s1 = s1; ;
  /* 6ef64c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef64f fstp st(0) */ s0 = s0; ;
  /* 6ef651 je 0x6ef790 */ if (zf) { goto L_6ef790; }
  /* 6ef657 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6ef65b fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6ef65d fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6ef660 fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6ef663 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6ef666 fsub dword ptr [edi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6ef669 fld dword ptr [esp + 0x3c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6ef66d fsub dword ptr [ebp] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6ef670 fld dword ptr [ecx + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6ef673 fsub dword ptr [ebp + 4] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(ebp + 0x4u));
  /* 6ef676 fld dword ptr [ecx + 8] */ s5 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6ef679 fsub dword ptr [ebp + 8] */ s5 = s5 - (rc_ff)LDF32((uint32_t)(ebp + 0x8u));
  /* 6ef67c fld st(0) */ s6 = (s5);
  /* 6ef67e fmul st(1) */ s6 = s6 * s5;
  /* 6ef680 fld st(2) */ s7 = (s4);
  /* 6ef682 fmul st(3) */ s7 = s7 * s4;
  /* 6ef684 faddp st(1) */ s6 = s6 + s7; ;
  /* 6ef686 fld st(3) */ s7 = (s3);
  /* 6ef688 fmul st(4) */ s7 = s7 * s3;
  /* 6ef68a faddp st(1) */ s6 = s6 + s7; ;
  /* 6ef68c fsubr dword ptr [esp + 0x14] */ s6 = (rc_ff)LDF32((uint32_t)(esp + 0x14u)) - s6;
  /* 6ef690 fabs  */ s6 = fabs((double)(s6));
  /* 6ef692 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s6); ;
  /* 6ef696 fstp st(0) */ s5 = s5; ;
  /* 6ef698 fstp st(0) */ s4 = s4; ;
  /* 6ef69a fstp st(0) */ s3 = s3; ;
  /* 6ef69c fld dword ptr [esp + 0x3c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6ef6a0 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 6ef6a4 fld st(0) */ s3 = (s2);
  /* 6ef6a6 fmul st(1) */ s3 = s3 * s2;
  /* 6ef6a8 fld st(2) */ s4 = (s1);
  /* 6ef6aa fmul st(3) */ s4 = s4 * s1;
  /* 6ef6ac faddp st(1) */ s3 = s3 + s4; ;
  /* 6ef6ae fld st(3) */ s4 = (s0);
  /* 6ef6b0 fmul st(4) */ s4 = s4 * s0;
  /* 6ef6b2 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ef6b4 fcom dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 6ef6ba fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(4)) & 0xffffu) << 0);
  /* 6ef6bc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef6bf jne 0x6ef6d7 */ if (!zf) { goto L_6ef6d7; }
  /* 6ef6c1 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6ef6c3 fdivr dword ptr [0x86f840] */ s3 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s3;
  /* 6ef6c9 fld st(0) */ s4 = (s3);
  /* 6ef6cb fmulp st(4) */ s0 = s0 * s4; ;
  /* 6ef6cd fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6ef6cf fmul st(2) */ s3 = s3 * s1;
  /* 6ef6d1 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6ef6d3 fmulp st(1) */ s2 = s2 * s3; ;
  /* 6ef6d5 jmp 0x6ef6d9 */ goto L_6ef6d9;
L_6ef6d7:
  /* 6ef6d7 fstp st(0) */ s3 = s3; ;
L_6ef6d9:
  /* 6ef6d9 fld dword ptr [esi + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6ef6dc fld dword ptr [esi + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6ef6df fld dword ptr [esi] */ s5 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6ef6e1 fld st(0) */ s6 = (s5);
  /* 6ef6e3 fmul st(1) */ s6 = s6 * s5;
  /* 6ef6e5 fld st(2) */ s7 = (s4);
  /* 6ef6e7 fmul st(3) */ s7 = s7 * s4;
  /* 6ef6e9 faddp st(1) */ s6 = s6 + s7; ;
  /* 6ef6eb fld st(3) */ s7 = (s3);
  /* 6ef6ed fmul st(4) */ s7 = s7 * s3;
  /* 6ef6ef faddp st(1) */ s6 = s6 + s7; ;
  /* 6ef6f1 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s6); ;
  /* 6ef6f5 fstp st(0) */ s5 = s5; ;
  /* 6ef6f7 fstp st(0) */ s4 = s4; ;
  /* 6ef6f9 fstp st(0) */ s3 = s3; ;
  /* 6ef6fb fld dword ptr [esp + 0x3c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6ef6ff fcomp dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u))); ;
  /* 6ef705 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 6ef707 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef70a jne 0x6ef72c */ if (!zf) { goto L_6ef72c; }
  /* 6ef70c fld dword ptr [esp + 0x3c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6ef710 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6ef712 fdivr dword ptr [0x86f840] */ s3 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s3;
  /* 6ef718 fld st(0) */ s4 = (s3);
  /* 6ef71a fmul dword ptr [esi] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6ef71c fstp dword ptr [esi] */ STF32((uint32_t)(esi), s4); ;
  /* 6ef71e fld st(0) */ s4 = (s3);
  /* 6ef720 fmul dword ptr [esi + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6ef723 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s4); ;
  /* 6ef726 fmul dword ptr [esi + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6ef729 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s3); ;
L_6ef72c:
  /* 6ef72c fmul dword ptr [esi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6ef72f fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6ef731 fmul dword ptr [esi + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6ef734 faddp st(1) */ s1 = s1 + s2; ;
  /* 6ef736 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6ef738 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6ef73a faddp st(1) */ s0 = s0 + s1; ;
  /* 6ef73c fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6ef742 fabs  */ s0 = fabs((double)(s0));
  /* 6ef744 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ef746 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef749 jp 0x6ef75d */ if (pf) { goto L_6ef75d; }
  /* 6ef74b fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6ef751 fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 6ef757 fmul dword ptr [esp + 0x44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6ef75b jmp 0x6ef765 */ goto L_6ef765;
L_6ef75d:
  /* 6ef75d fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6ef761 fadd dword ptr [esp + 0x44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x44u));
L_6ef765:
  /* 6ef765 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ef769 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6ef76b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ef76d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef770 jne 0x6ef78e */ if (!zf) { goto L_6ef78e; }
  /* 6ef772 mov eax, ecx */ eax = ecx;
  /* 6ef774 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6ef778 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6ef77a mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6ef77d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6ef780 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6ef784 mov ebp, dword ptr [esp + 0x30] */ ebp = LD32((uint32_t)(esp + 0x30u));
  /* 6ef788 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6ef78c jmp 0x6ef790 */ goto L_6ef790;
L_6ef78e:
  /* 6ef78e fstp st(0) */ s0 = s0; ;
L_6ef790:
  /* 6ef790 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6ef793 cmp edx, 0x28 */ { uint32_t a = edx, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef796 jb 0x6ef610 */ if (cf) { BARRIER; goto L_6ef610; }
  /* 6ef79c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6ef7a0 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ef7a4 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6ef7a8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ef7a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef7aa mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 6ef7ac pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ef7ad mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6ef7b0 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6ef7b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ef7b4 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef7b7 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef5c0u); RC_RETCHK(ebp, 0x6ef5c0u); RC_RETCHK(esi, 0x6ef5c0u); RC_RETCHK(edi, 0x6ef5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ef7c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20140);
  /* 6ef7c0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef7c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ef7c4 mov ebx, dword ptr [esp + 0x34] */ ebx = LD32((uint32_t)(esp + 0x34u));
  /* 6ef7c8 fld dword ptr [ebx] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 6ef7ca push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ef7cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef7cc mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 6ef7d0 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6ef7d2 mov eax, esi */ eax = esi;
  /* 6ef7d4 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 6ef7d6 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ef7d9 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6ef7dc fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6ef7e0 fld dword ptr [ebx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 6ef7e3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6ef7e6 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6ef7e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ef7ea mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 6ef7ee mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6ef7f2 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6ef7f6 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6ef7fa fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 6ef7fd mov dword ptr [esp + 0x40], 0x4b189680 */ ST32((uint32_t)(esp + 0x40u), 0x4b189680u);
  /* 6ef805 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6ef808 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6ef80c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6ef80e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
L_6ef812:
  /* 6ef812 mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 6ef816 mov ecx, dword ptr [edi + 0x96dd74] */ ecx = LD32((uint32_t)(edi + 0x96dd74u));
  /* 6ef81c mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 6ef820 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ef821 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef822 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6ef826 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6ef82a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ef82b lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6ef82f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ef830 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 6ef834 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ef835 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ef836 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef837 call 0x6ef5c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20139)) { c->esp -= 4; ST32(c->esp, 0x6ef83cu); f_6ef5c0(c); RC_CHECKRET(0x6ef83cu, 0x6ef5c0u, 0x6ef83cu); } else rc_native(c, 0x6ef5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6ef837u); s0 = ST(0); FPOP(); }
  /* 6ef83c fld dword ptr [esp + 0x5c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 6ef840 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6ef842 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef845 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ef847 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef84a jne 0x6ef866 */ if (!zf) { goto L_6ef866; }
  /* 6ef84c mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ef850 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6ef854 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6ef858 mov ebp, dword ptr [esp + 0x28] */ ebp = LD32((uint32_t)(esp + 0x28u));
  /* 6ef85c mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6ef860 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6ef864 jmp 0x6ef868 */ goto L_6ef868;
L_6ef866:
  /* 6ef866 fstp st(0) */ s0 = s0; ;
L_6ef868:
  /* 6ef868 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6ef86b cmp edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef86e jb 0x6ef812 */ if (cf) { BARRIER; goto L_6ef812; }
  /* 6ef870 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 6ef874 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6ef878 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6ef87a fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6ef87e mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6ef882 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6ef886 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6ef88a fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6ef88d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6ef891 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ef895 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6ef899 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6ef89d fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6ef8a0 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6ef8a4 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6ef8a8 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6ef8ac fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ef8b0 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6ef8b4 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ef8b8 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6ef8bc faddp st(1) */ s0 = s0 + s1; ;
  /* 6ef8be fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef8c2 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6ef8c6 faddp st(1) */ s0 = s0 + s1; ;
  /* 6ef8c8 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6ef8cc fmul dword ptr [esp + 0x48] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6ef8d0 fld st(1) */ s2 = (s0);
  /* 6ef8d2 fcompp  */ FCMP(s2, s1); ; ;
  /* 6ef8d4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ef8d6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef8d9 jne 0x6ef954 */ if (!zf) { goto L_6ef954; }
  /* 6ef8db fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 6ef8e1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ef8e3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ef8e6 jne 0x6ef90e */ if (!zf) { goto L_6ef90e; }
  /* 6ef8e8 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6ef8ea fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 6ef8f0 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ef8f4 fmul st(1) */ s1 = s1 * s0;
  /* 6ef8f6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6ef8fa fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef8fe fmul st(1) */ s1 = s1 * s0;
  /* 6ef900 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6ef904 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ef908 fmul st(1) */ s1 = s1 * s0;
  /* 6ef90a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
L_6ef90e:
  /* 6ef90e fstp st(0) */ s0 = s0; ;
  /* 6ef910 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ef914 fmul dword ptr [esp + 0x48] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6ef918 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ef91c fmul dword ptr [esp + 0x48] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6ef920 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ef924 fmul dword ptr [esp + 0x48] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6ef928 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 6ef92c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6ef92e fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 6ef930 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 6ef934 mov ebp, dword ptr [esp + 0x28] */ ebp = LD32((uint32_t)(esp + 0x28u));
  /* 6ef938 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6ef93b fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6ef93f mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ef943 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6ef947 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6ef94a fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6ef94e mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6ef952 jmp 0x6ef95e */ goto L_6ef95e;
L_6ef954:
  /* 6ef954 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6ef958 fstp st(0) */ s0 = s0; ;
  /* 6ef95a mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
L_6ef95e:
  /* 6ef95e mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6ef962 mov esi, eax */ esi = eax;
  /* 6ef964 mov dword ptr [esi], ebp */ ST32((uint32_t)(esi), ebp);
  /* 6ef966 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 6ef969 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ef96a mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 6ef96d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef96e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ef96f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ef970 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef973 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef7c0u); RC_RETCHK(ebp, 0x6ef7c0u); RC_RETCHK(esi, 0x6ef7c0u); RC_RETCHK(edi, 0x6ef7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ef980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20141);
  /* 6ef980 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ef984 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef986 je 0x6ef993 */ if (zf) { goto L_6ef993; }
  /* 6ef988 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef98b je 0x6ef993 */ if (zf) { goto L_6ef993; }
  /* 6ef98d mov eax, 2 */ eax = 0x2u;
  /* 6ef992 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6ef980u); RC_RETCHK(ebx, 0x6ef980u); RC_RETCHK(ebp, 0x6ef980u); RC_RETCHK(esi, 0x6ef980u); RC_RETCHK(edi, 0x6ef980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6ef993:
  /* 6ef993 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ef995 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef998 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6ef99b inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ef99c mov eax, ecx */ eax = ecx;
  /* 6ef99e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6ef980u); RC_RETCHK(ebx, 0x6ef980u); RC_RETCHK(ebp, 0x6ef980u); RC_RETCHK(esi, 0x6ef980u); RC_RETCHK(edi, 0x6ef980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6ef9a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20142);
  /* 6ef9a0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef9a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef9a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ef9a5 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6ef9a9 cmp edi, 1 */ { uint32_t a = edi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef9ac je 0x6ef9d3 */ if (zf) { goto L_6ef9d3; }
  /* 6ef9ae cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef9b1 je 0x6ef9d3 */ if (zf) { goto L_6ef9d3; }
  /* 6ef9b3 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6ef9b7 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6ef9b9 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6ef9bd mov edx, eax */ edx = eax;
  /* 6ef9bf mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6ef9c1 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6ef9c4 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6ef9c7 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6ef9ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ef9cb mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6ef9ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef9cf add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef9d2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef9a0u); RC_RETCHK(ebp, 0x6ef9a0u); RC_RETCHK(esi, 0x6ef9a0u); RC_RETCHK(edi, 0x6ef9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6ef9d3:
  /* 6ef9d3 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 6ef9d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ef9d8 call 0x6ef510 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20136)) { c->esp -= 4; ST32(c->esp, 0x6ef9ddu); f_6ef510(c); RC_CHECKRET(0x6ef9ddu, 0x6ef510u, 0x6ef9ddu); } else rc_native(c, 0x6ef510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6ef9d8u); s0 = ST(0); FPOP(); }
  /* 6ef9dd fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6ef9e1 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 6ef9e4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef9e6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ef9e9 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ef9ec setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6ef9ef mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6ef9f3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ef9f7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ef9f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ef9f9 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef9fa and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ef9fd lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6efa00 fld dword ptr [eax*4 + 0x96dd74] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x96dd74u)));
  /* 6efa07 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6efa0b mov ecx, eax */ ecx = eax;
  /* 6efa0d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6efa11 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6efa13 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6efa17 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6efa1a mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6efa1e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6efa21 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efa24 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ef9a0u); RC_RETCHK(ebp, 0x6ef9a0u); RC_RETCHK(esi, 0x6ef9a0u); RC_RETCHK(edi, 0x6ef9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6efa30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20143);
  /* 6efa30 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efa33 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6efa34 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6efa35 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6efa39 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efa3b je 0x6efa62 */ if (zf) { goto L_6efa62; }
  /* 6efa3d cmp edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efa40 je 0x6efa62 */ if (zf) { goto L_6efa62; }
  /* 6efa42 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6efa46 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6efa48 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6efa4c mov edx, eax */ edx = eax;
  /* 6efa4e mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6efa50 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6efa53 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6efa56 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6efa59 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6efa5a mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6efa5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6efa5e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efa61 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efa30u); RC_RETCHK(ebp, 0x6efa30u); RC_RETCHK(esi, 0x6efa30u); RC_RETCHK(edi, 0x6efa30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6efa62:
  /* 6efa62 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 6efa66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6efa67 call 0x6ef510 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20136)) { c->esp -= 4; ST32(c->esp, 0x6efa6cu); f_6ef510(c); RC_CHECKRET(0x6efa6cu, 0x6ef510u, 0x6efa6cu); } else rc_native(c, 0x6ef510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6efa67u); s0 = ST(0); FPOP(); }
  /* 6efa6c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6efa70 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 6efa73 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6efa75 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efa78 cmp edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efa7b sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6efa7e mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6efa82 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6efa86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6efa87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6efa88 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6efa89 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6efa8c fld dword ptr [eax*4 + 0x96dd74] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x96dd74u)));
  /* 6efa93 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6efa97 mov ecx, eax */ ecx = eax;
  /* 6efa99 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6efa9d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6efa9f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6efaa3 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6efaa6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6efaaa mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6efaad add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efab0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efa30u); RC_RETCHK(ebp, 0x6efa30u); RC_RETCHK(esi, 0x6efa30u); RC_RETCHK(edi, 0x6efa30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6efac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20144);
  /* 6efac0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efac3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6efac4 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6efac8 cmp esi, 1 */ { uint32_t a = esi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efacb je 0x6efaf1 */ if (zf) { goto L_6efaf1; }
  /* 6efacd cmp esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efad0 je 0x6efaf1 */ if (zf) { goto L_6efaf1; }
  /* 6efad2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6efad6 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6efad8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6efadc mov edx, eax */ edx = eax;
  /* 6efade mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6efae0 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6efae3 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6efae6 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6efae9 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6efaec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6efaed add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efaf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efac0u); RC_RETCHK(ebp, 0x6efac0u); RC_RETCHK(esi, 0x6efac0u); RC_RETCHK(edi, 0x6efac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6efaf1:
  /* 6efaf1 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6efaf5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6efaf7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6efafa mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6efafd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6efb01 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6efb03 cmp esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efb06 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6efb09 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6efb0a lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6efb0d fld dword ptr [eax*4 + 0x96dd74] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x96dd74u)));
  /* 6efb14 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6efb18 mov esi, eax */ esi = eax;
  /* 6efb1a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6efb1e mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 6efb20 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6efb24 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 6efb27 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 6efb2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6efb2b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efb2e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efac0u); RC_RETCHK(ebp, 0x6efac0u); RC_RETCHK(esi, 0x6efac0u); RC_RETCHK(edi, 0x6efac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6efb30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20145);
  /* 6efb30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6efb34 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6efb38 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6efb3a fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6efb3c fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6efb3f fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6efb42 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6efb45 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6efb48 fld st(0) */ s3 = (s2);
  /* 6efb4a fmul st(1) */ s3 = s3 * s2;
  /* 6efb4c fld st(3) */ s4 = (s0);
  /* 6efb4e fmul st(4) */ s4 = s4 * s0;
  /* 6efb50 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efb52 fld st(2) */ s4 = (s1);
  /* 6efb54 fmul st(3) */ s4 = s4 * s1;
  /* 6efb56 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efb58 fcomp dword ptr [0x87f024] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87f024u))); ;
  /* 6efb5e fstp st(0) */ s2 = s2; ;
  /* 6efb60 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6efb62 fstp st(0) */ s1 = s1; ;
  /* 6efb64 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efb67 fstp st(0) */ s0 = s0; ;
  /* 6efb69 jne 0x6efb6e */ if (!zf) { goto L_6efb6e; }
  /* 6efb6b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6efb6d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6efb30u); RC_RETCHK(ebx, 0x6efb30u); RC_RETCHK(ebp, 0x6efb30u); RC_RETCHK(esi, 0x6efb30u); RC_RETCHK(edi, 0x6efb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6efb6e:
  /* 6efb6e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6efb70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6efb30u); RC_RETCHK(ebx, 0x6efb30u); RC_RETCHK(ebp, 0x6efb30u); RC_RETCHK(esi, 0x6efb30u); RC_RETCHK(edi, 0x6efb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6efb80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20146);
  /* 6efb80 mov eax, dword ptr [0x9384d0] */ eax = LD32((uint32_t)(0x9384d0u));
  /* 6efb85 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efb88 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efb8a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6efb8b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6efb8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6efb8d je 0x6efb98 */ if (zf) { goto L_6efb98; }
  /* 6efb8f cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efb92 jne 0x6efc3a */ if (!zf) { goto L_6efc3a; }
L_6efb98:
  /* 6efb98 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6efb9a cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efb9d sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6efba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6efba1 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 6efba5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6efba6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6efba7 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6efbab push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6efbac inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6efbad mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6efbb1 call 0x6efa30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20143)) { c->esp -= 4; ST32(c->esp, 0x6efbb6u); f_6efa30(c); RC_CHECKRET(0x6efbb6u, 0x6efa30u, 0x6efbb6u); } else rc_native(c, 0x6efa30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6efbb1u); }
  /* 6efbb6 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6efbb8 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6efbbb mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6efbbe mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6efbc2 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 6efbc6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6efbc7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6efbc8 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6efbcc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6efbcd mov dword ptr [esp + 0x38], edi */ ST32((uint32_t)(esp + 0x38u), edi);
  /* 6efbd1 mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6efbd5 mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 6efbd9 call 0x6ef9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20142)) { c->esp -= 4; ST32(c->esp, 0x6efbdeu); f_6ef9a0(c); RC_CHECKRET(0x6efbdeu, 0x6ef9a0u, 0x6efbdeu); } else rc_native(c, 0x6ef9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6efbd9u); }
  /* 6efbde fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6efbe2 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6efbe4 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efbe7 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6efbeb fsub dword ptr [esi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6efbee fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6efbf2 fsub dword ptr [esi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6efbf5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6efbf6 fld st(0) */ s3 = (s2);
  /* 6efbf8 fmul st(1) */ s3 = s3 * s2;
  /* 6efbfa fld st(2) */ s4 = (s1);
  /* 6efbfc fmul st(3) */ s4 = s4 * s1;
  /* 6efbfe faddp st(1) */ s3 = s3 + s4; ;
  /* 6efc00 fld st(3) */ s4 = (s0);
  /* 6efc02 fmul st(4) */ s4 = s4 * s0;
  /* 6efc04 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efc06 fcomp dword ptr [0x87f024] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87f024u))); ;
  /* 6efc0c fstp st(0) */ s2 = s2; ;
  /* 6efc0e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6efc10 fstp st(0) */ s1 = s1; ;
  /* 6efc12 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efc15 fstp st(0) */ s0 = s0; ;
  /* 6efc17 jne 0x6efc72 */ if (!zf) { goto L_6efc72; }
  /* 6efc19 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6efc1d mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6efc21 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 6efc25 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 6efc29 mov ecx, eax */ ecx = eax;
  /* 6efc2b mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 6efc2d mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 6efc30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6efc31 mov dword ptr [ecx + 8], ebp */ ST32((uint32_t)(ecx + 0x8u), ebp);
  /* 6efc34 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6efc35 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6efc36 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efc39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efb80u); RC_RETCHK(ebp, 0x6efb80u); RC_RETCHK(edi, 0x6efb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6efc3a:
  /* 6efc3a cmp dword ptr [0x9384cc], eax */ { uint32_t A = (uint32_t)(0x9384ccu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efc40 mov ecx, 2 */ ecx = 0x2u;
  /* 6efc45 jge 0x6efc4c */ if ((sf==of)) { goto L_6efc4c; }
  /* 6efc47 mov ecx, 1 */ ecx = 0x1u;
L_6efc4c:
  /* 6efc4c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efc4e mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6efc52 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6efc53 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6efc57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6efc58 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6efc59 jne 0x6efc62 */ if (!zf) { goto L_6efc62; }
  /* 6efc5b call 0x6ef9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20142)) { c->esp -= 4; ST32(c->esp, 0x6efc60u); f_6ef9a0(c); RC_CHECKRET(0x6efc60u, 0x6ef9a0u, 0x6efc60u); } else rc_native(c, 0x6ef9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6efc5bu); }
  /* 6efc60 jmp 0x6efc67 */ goto L_6efc67;
L_6efc62:
  /* 6efc62 call 0x6efac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20144)) { c->esp -= 4; ST32(c->esp, 0x6efc67u); f_6efac0(c); RC_CHECKRET(0x6efc67u, 0x6efac0u, 0x6efc67u); } else rc_native(c, 0x6efac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6efc62u); }
L_6efc67:
  /* 6efc67 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6efc69 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6efc6c mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6efc6f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6efc72:
  /* 6efc72 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6efc76 mov ecx, eax */ ecx = eax;
  /* 6efc78 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 6efc7a mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 6efc7d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6efc7e mov dword ptr [ecx + 8], ebp */ ST32((uint32_t)(ecx + 0x8u), ebp);
  /* 6efc81 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6efc82 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6efc83 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efc86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efb80u); RC_RETCHK(ebp, 0x6efb80u); RC_RETCHK(edi, 0x6efb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6efc90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20147);
  /* 6efc90 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6efc94 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6efc97 fcomp dword ptr [0x96dd98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd98u))); ;
  /* 6efc9d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6efc9f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efca2 jnp 0x6efcb4 */ if (!pf) { goto L_6efcb4; }
  /* 6efca4 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6efca7 fcomp dword ptr [0x96dd74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd74u))); ;
  /* 6efcad fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6efcaf test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efcb2 jne 0x6efcb7 */ if (!zf) { goto L_6efcb7; }
L_6efcb4:
  /* 6efcb4 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6efcb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6efc90u); RC_RETCHK(ebx, 0x6efc90u); RC_RETCHK(ebp, 0x6efc90u); RC_RETCHK(esi, 0x6efc90u); RC_RETCHK(edi, 0x6efc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6efcb7:
  /* 6efcb7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6efcb9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6efc90u); RC_RETCHK(ebx, 0x6efc90u); RC_RETCHK(ebp, 0x6efc90u); RC_RETCHK(esi, 0x6efc90u); RC_RETCHK(edi, 0x6efc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6efcc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20148);
  /* 6efcc0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6efcc3 fld dword ptr [0x8a736c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x8a736cu)));
  /* 6efcc9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6efcca push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6efccb mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 6efccf mov eax, ebp */ eax = ebp;
  /* 6efcd1 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6efcd3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6efcd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6efcd7 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 6efcda push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6efcdb mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6efcdd mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 6efce1 mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 6efce4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6efce7 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6efceb mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6efcef mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6efcf1 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6efcf4 fld dword ptr [eax*4 + 0x96dd74] */ s1 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x96dd74u)));
  /* 6efcfb mov eax, dword ptr [0x9384a4] */ eax = LD32((uint32_t)(0x9384a4u));
  /* 6efd00 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6efd04 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 6efd08 fld dword ptr [0x9384a4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384a4u)));
  /* 6efd0e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efd12 fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efd15 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6efd19 fsub dword ptr [ebp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebp + 0x8u));
  /* 6efd1c fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2);
  /* 6efd20 fld st(1) */ s3 = (s1);
  /* 6efd22 fmul st(2) */ s3 = s3 * s1;
  /* 6efd24 fld st(1) */ s4 = (s2);
  /* 6efd26 fmul st(2) */ s4 = s4 * s2;
  /* 6efd28 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efd2a fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efd2e fstp st(0) */ s2 = s2; ;
  /* 6efd30 fstp st(0) */ s1 = s1; ;
  /* 6efd32 fld dword ptr [0x8a736c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x8a736cu)));
  /* 6efd38 fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 6efd3c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efd3e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efd41 jne 0x6efd51 */ if (!zf) { goto L_6efd51; }
  /* 6efd43 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efd47 fstp st(0) */ s0 = s0; ;
  /* 6efd49 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efd4d mov edx, edi */ edx = edi;
  /* 6efd4f mov esi, ebx */ esi = ebx;
L_6efd51:
  /* 6efd51 fld dword ptr [0x9384a8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384a8u)));
  /* 6efd57 mov eax, dword ptr [0x9384a8] */ eax = LD32((uint32_t)(0x9384a8u));
  /* 6efd5c fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efd5f mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efd63 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efd67 fld st(1) */ s3 = (s1);
  /* 6efd69 fmul st(2) */ s3 = s3 * s1;
  /* 6efd6b fld st(1) */ s4 = (s2);
  /* 6efd6d fmul st(2) */ s4 = s4 * s2;
  /* 6efd6f faddp st(1) */ s3 = s3 + s4; ;
  /* 6efd71 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efd75 fstp st(0) */ s2 = s2; ;
  /* 6efd77 fstp st(0) */ s1 = s1; ;
  /* 6efd79 fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efd7d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efd7f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efd82 jne 0x6efd92 */ if (!zf) { goto L_6efd92; }
  /* 6efd84 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efd88 fstp st(0) */ s0 = s0; ;
  /* 6efd8a fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efd8e mov edx, edi */ edx = edi;
  /* 6efd90 mov esi, ebx */ esi = ebx;
L_6efd92:
  /* 6efd92 fld dword ptr [0x9384ac] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384acu)));
  /* 6efd98 mov eax, dword ptr [0x9384ac] */ eax = LD32((uint32_t)(0x9384acu));
  /* 6efd9d fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efda0 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efda4 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efda8 fld st(1) */ s3 = (s1);
  /* 6efdaa fmul st(2) */ s3 = s3 * s1;
  /* 6efdac fld st(1) */ s4 = (s2);
  /* 6efdae fmul st(2) */ s4 = s4 * s2;
  /* 6efdb0 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efdb2 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efdb6 fstp st(0) */ s2 = s2; ;
  /* 6efdb8 fstp st(0) */ s1 = s1; ;
  /* 6efdba fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efdbe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efdc0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efdc3 jne 0x6efdd3 */ if (!zf) { goto L_6efdd3; }
  /* 6efdc5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efdc9 fstp st(0) */ s0 = s0; ;
  /* 6efdcb fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efdcf mov edx, edi */ edx = edi;
  /* 6efdd1 mov esi, ebx */ esi = ebx;
L_6efdd3:
  /* 6efdd3 fld dword ptr [0x9384b0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384b0u)));
  /* 6efdd9 mov eax, dword ptr [0x9384b0] */ eax = LD32((uint32_t)(0x9384b0u));
  /* 6efdde fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efde1 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efde5 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efde9 fld st(1) */ s3 = (s1);
  /* 6efdeb fmul st(2) */ s3 = s3 * s1;
  /* 6efded fld st(1) */ s4 = (s2);
  /* 6efdef fmul st(2) */ s4 = s4 * s2;
  /* 6efdf1 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efdf3 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efdf7 fstp st(0) */ s2 = s2; ;
  /* 6efdf9 fstp st(0) */ s1 = s1; ;
  /* 6efdfb fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efdff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efe01 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efe04 jne 0x6efe14 */ if (!zf) { goto L_6efe14; }
  /* 6efe06 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efe0a fstp st(0) */ s0 = s0; ;
  /* 6efe0c fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efe10 mov edx, edi */ edx = edi;
  /* 6efe12 mov esi, ebx */ esi = ebx;
L_6efe14:
  /* 6efe14 fld dword ptr [0x9384b4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384b4u)));
  /* 6efe1a mov eax, dword ptr [0x9384b4] */ eax = LD32((uint32_t)(0x9384b4u));
  /* 6efe1f fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efe22 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efe26 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efe2a fld st(1) */ s3 = (s1);
  /* 6efe2c fmul st(2) */ s3 = s3 * s1;
  /* 6efe2e fld st(1) */ s4 = (s2);
  /* 6efe30 fmul st(2) */ s4 = s4 * s2;
  /* 6efe32 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efe34 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efe38 fstp st(0) */ s2 = s2; ;
  /* 6efe3a fstp st(0) */ s1 = s1; ;
  /* 6efe3c fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efe40 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efe42 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efe45 jne 0x6efe55 */ if (!zf) { goto L_6efe55; }
  /* 6efe47 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efe4b fstp st(0) */ s0 = s0; ;
  /* 6efe4d fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efe51 mov edx, edi */ edx = edi;
  /* 6efe53 mov esi, ebx */ esi = ebx;
L_6efe55:
  /* 6efe55 fld dword ptr [0x9384b8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384b8u)));
  /* 6efe5b mov eax, dword ptr [0x9384b8] */ eax = LD32((uint32_t)(0x9384b8u));
  /* 6efe60 fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efe63 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efe67 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efe6b fld st(1) */ s3 = (s1);
  /* 6efe6d fmul st(2) */ s3 = s3 * s1;
  /* 6efe6f fld st(1) */ s4 = (s2);
  /* 6efe71 fmul st(2) */ s4 = s4 * s2;
  /* 6efe73 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efe75 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efe79 fstp st(0) */ s2 = s2; ;
  /* 6efe7b fstp st(0) */ s1 = s1; ;
  /* 6efe7d fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efe81 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efe83 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efe86 jne 0x6efe96 */ if (!zf) { goto L_6efe96; }
  /* 6efe88 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efe8c fstp st(0) */ s0 = s0; ;
  /* 6efe8e fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efe92 mov edx, edi */ edx = edi;
  /* 6efe94 mov esi, ebx */ esi = ebx;
L_6efe96:
  /* 6efe96 fld dword ptr [0x9384bc] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384bcu)));
  /* 6efe9c mov eax, dword ptr [0x9384bc] */ eax = LD32((uint32_t)(0x9384bcu));
  /* 6efea1 fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efea4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efea8 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efeac fld st(1) */ s3 = (s1);
  /* 6efeae fmul st(2) */ s3 = s3 * s1;
  /* 6efeb0 fld st(1) */ s4 = (s2);
  /* 6efeb2 fmul st(2) */ s4 = s4 * s2;
  /* 6efeb4 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efeb6 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efeba fstp st(0) */ s2 = s2; ;
  /* 6efebc fstp st(0) */ s1 = s1; ;
  /* 6efebe fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efec2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6efec4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6efec7 jne 0x6efed7 */ if (!zf) { goto L_6efed7; }
  /* 6efec9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6efecd fstp st(0) */ s0 = s0; ;
  /* 6efecf fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6efed3 mov edx, edi */ edx = edi;
  /* 6efed5 mov esi, ebx */ esi = ebx;
L_6efed7:
  /* 6efed7 fld dword ptr [0x9384c0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384c0u)));
  /* 6efedd mov eax, dword ptr [0x9384c0] */ eax = LD32((uint32_t)(0x9384c0u));
  /* 6efee2 fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6efee5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6efee9 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6efeed fld st(1) */ s3 = (s1);
  /* 6efeef fmul st(2) */ s3 = s3 * s1;
  /* 6efef1 fld st(1) */ s4 = (s2);
  /* 6efef3 fmul st(2) */ s4 = s4 * s2;
  /* 6efef5 faddp st(1) */ s3 = s3 + s4; ;
  /* 6efef7 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6efefb fstp st(0) */ s2 = s2; ;
  /* 6efefd fstp st(0) */ s1 = s1; ;
  /* 6efeff fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6eff03 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6eff05 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eff08 jne 0x6eff18 */ if (!zf) { goto L_6eff18; }
  /* 6eff0a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eff0e fstp st(0) */ s0 = s0; ;
  /* 6eff10 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6eff14 mov edx, edi */ edx = edi;
  /* 6eff16 mov esi, ebx */ esi = ebx;
L_6eff18:
  /* 6eff18 fld dword ptr [0x9384c4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384c4u)));
  /* 6eff1e mov eax, dword ptr [0x9384c4] */ eax = LD32((uint32_t)(0x9384c4u));
  /* 6eff23 fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6eff26 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6eff2a fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6eff2e fld st(1) */ s3 = (s1);
  /* 6eff30 fmul st(2) */ s3 = s3 * s1;
  /* 6eff32 fld st(1) */ s4 = (s2);
  /* 6eff34 fmul st(2) */ s4 = s4 * s2;
  /* 6eff36 faddp st(1) */ s3 = s3 + s4; ;
  /* 6eff38 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6eff3c fstp st(0) */ s2 = s2; ;
  /* 6eff3e fstp st(0) */ s1 = s1; ;
  /* 6eff40 fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6eff44 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6eff46 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eff49 jne 0x6eff59 */ if (!zf) { goto L_6eff59; }
  /* 6eff4b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eff4f fstp st(0) */ s0 = s0; ;
  /* 6eff51 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6eff55 mov edx, edi */ edx = edi;
  /* 6eff57 mov esi, ebx */ esi = ebx;
L_6eff59:
  /* 6eff59 fld dword ptr [0x9384c8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384c8u)));
  /* 6eff5f mov eax, dword ptr [0x9384c8] */ eax = LD32((uint32_t)(0x9384c8u));
  /* 6eff64 fsub dword ptr [ebp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp));
  /* 6eff67 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6eff6b fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6eff6f fld st(1) */ s3 = (s1);
  /* 6eff71 fmul st(2) */ s3 = s3 * s1;
  /* 6eff73 fld st(1) */ s4 = (s2);
  /* 6eff75 fmul st(2) */ s4 = s4 * s2;
  /* 6eff77 faddp st(1) */ s3 = s3 + s4; ;
  /* 6eff79 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 6eff7b fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 6eff7d fcompp  */ FCMP(s3, s2); ; ;
  /* 6eff7f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6eff81 fstp st(1) */ s0 = s1; ;
  /* 6eff83 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eff86 fstp st(0) */ s0 = s0; ;
  /* 6eff88 jne 0x6eff92 */ if (!zf) { goto L_6eff92; }
  /* 6eff8a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eff8e mov edx, edi */ edx = edi;
  /* 6eff90 mov esi, ebx */ esi = ebx;
L_6eff92:
  /* 6eff92 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6eff96 mov edi, eax */ edi = eax;
  /* 6eff98 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6eff9a mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6eff9d mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 6effa0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6effa1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6effa2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6effa3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6effa4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6effa7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efcc0u); RC_RETCHK(ebp, 0x6efcc0u); RC_RETCHK(esi, 0x6efcc0u); RC_RETCHK(edi, 0x6efcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6effb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20149);
  /* 6effb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6effb4 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6effb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6effbb jl 0x6effc2 */ if ((sf!=of)) { goto L_6effc2; }
  /* 6effbd cmp ecx, 0x11 */ { uint32_t a = ecx, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6effc0 jge 0x6effe9 */ if ((sf==of)) { goto L_6effe9; }
L_6effc2:
  /* 6effc2 mov dl, byte ptr [esp + 0xc] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 6effc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6effc7 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6effc9 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6effcc mov esi, eax */ esi = eax;
  /* 6effce shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 6effd1 add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6effd3 mov byte ptr [eax + esi + 0x96dea8], dl */ ST8((uint32_t)(eax + esi + 0x96dea8u), (edx & 0xffu));
  /* 6effda mov esi, ecx */ esi = ecx;
  /* 6effdc shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 6effdf add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6effe1 mov byte ptr [ecx + esi + 0x96dea8], dl */ ST8((uint32_t)(ecx + esi + 0x96dea8u), (edx & 0xffu));
  /* 6effe8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6effe9:
  /* 6effe9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6effb0u); RC_RETCHK(ebp, 0x6effb0u); RC_RETCHK(edi, 0x6effb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6efff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20150);
  /* 6efff0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6efff4 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6efff7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6efffb jne 0x6f0005 */ if (!zf) { goto L_6f0005; }
  /* 6efffd cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0000 jne 0x6f0012 */ if (!zf) { goto L_6f0012; }
  /* 6f0002 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f0004 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efff0u); RC_RETCHK(ebp, 0x6efff0u); RC_RETCHK(esi, 0x6efff0u); RC_RETCHK(edi, 0x6efff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6f0005:
  /* 6f0005 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0008 jl 0x6f0012 */ if ((sf!=of)) { goto L_6f0012; }
  /* 6f000a cmp ecx, 0x11 */ { uint32_t a = ecx, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f000d jl 0x6f0012 */ if ((sf!=of)) { goto L_6f0012; }
  /* 6f000f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f0011 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efff0u); RC_RETCHK(ebp, 0x6efff0u); RC_RETCHK(esi, 0x6efff0u); RC_RETCHK(edi, 0x6efff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6f0012:
  /* 6f0012 mov edx, eax */ edx = eax;
  /* 6f0014 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f0017 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f0019 mov cl, byte ptr [eax + edx + 0x96dea8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + edx + 0x96dea8u))) & 0xffu) << 0);
  /* 6f0020 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0022 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6f0025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6efff0u); RC_RETCHK(ebp, 0x6efff0u); RC_RETCHK(esi, 0x6efff0u); RC_RETCHK(edi, 0x6efff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6effff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20151);
  /* 6effff push dword ptr [ebp + 0x10] */ { uint32_t v = LD32((uint32_t)(ebp + 0x10u)); esp -= 4; ST32(esp, v); }
  /* 6f0002 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f0004 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6effffu); RC_RETCHK(edx, 0x6effffu); RC_RETCHK(ebx, 0x6effffu); RC_RETCHK(ebp, 0x6effffu); RC_RETCHK(esi, 0x6effffu); RC_RETCHK(edi, 0x6effffu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20152);
  /* 6f0030 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f0031 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f0032 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0033 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0034 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f0036 mov ebx, 3 */ ebx = 0x3u;
  /* 6f003b mov ebp, 1 */ ebp = 0x1u;
L_6f0040:
  /* 6f0040 mov edi, ecx */ edi = ecx;
  /* 6f0042 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 6f0045 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0047 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f0049 lea esp, [esp] */ esp = (uint32_t)(esp);
L_6f0050:
  /* 6f0050 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0052 jne 0x6f0063 */ if (!zf) { goto L_6f0063; }
  /* 6f0054 lea edx, [edi + eax] */ edx = (uint32_t)(edi + eax);
  /* 6f0057 mov dword ptr [edx*4 + 0x96d488], ecx */ ST32((uint32_t)(edx*4 + 0x96d488u), ecx);
  /* 6f005e jmp 0x6f00ef */ goto L_6f00ef;
L_6f0063:
  /* 6f0063 cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0066 lea esi, [edi + eax] */ esi = (uint32_t)(edi + eax);
  /* 6f0069 mov dword ptr [esi*4 + 0x96d488], 0xffffffff */ ST32((uint32_t)(esi*4 + 0x96d488u), 0xffffffffu);
  /* 6f0074 jne 0x6f007c */ if (!zf) { goto L_6f007c; }
  /* 6f0076 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0078 jne 0x6f0086 */ if (!zf) { goto L_6f0086; }
  /* 6f007a jmp 0x6f0096 */ goto L_6f0096;
L_6f007c:
  /* 6f007c cmp ecx, 0x11 */ { uint32_t a = ecx, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f007f jl 0x6f0086 */ if ((sf!=of)) { goto L_6f0086; }
  /* 6f0081 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0084 jge 0x6f00af */ if ((sf==of)) { goto L_6f00af; }
L_6f0086:
  /* 6f0086 mov dl, byte ptr [edi + eax + 0x96dea8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + eax + 0x96dea8u))) & 0xffu) << 0);
  /* 6f008d test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f008f setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6f0092 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0094 je 0x6f00af */ if (zf) { goto L_6f00af; }
L_6f0096:
  /* 6f0096 mov edx, eax */ edx = eax;
  /* 6f0098 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f009b add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f009d add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f009f mov dword ptr [esi*4 + 0x96d488], eax */ ST32((uint32_t)(esi*4 + 0x96d488u), eax);
  /* 6f00a6 mov dword ptr [edx*4 + 0x96d488], ecx */ ST32((uint32_t)(edx*4 + 0x96d488u), ecx);
  /* 6f00ad jmp 0x6f00ef */ goto L_6f00ef;
L_6f00af:
  /* 6f00af lea edx, [ecx - 5] */ edx = (uint32_t)(ecx + 0xfffffffbu);
  /* 6f00b2 cmp edx, 0xb */ { uint32_t a = edx, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f00b5 ja 0x6f00ef */ if (!(cf|zf)) { goto L_6f00ef; }
  /* 6f00b7 movzx edx, byte ptr [edx + 0x6f01a4] */ edx = (LD8((uint32_t)(edx + 0x6f01a4u)) & 0xffffffffu);
  /* 6f00be jmp dword ptr [edx*4 + 0x6f0194] */ { uint32_t t = LD32((uint32_t)(edx*4 + 0x6f0194u)); switch (t) { case 0x6f00c5u: goto L_6f00c5; case 0x6f00ceu: goto L_6f00ce; case 0x6f00dbu: goto L_6f00db; case 0x6f00e4u: goto L_6f00e4; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6f00beu); return; }
L_6f00c5:
  /* 6f00c5 mov dword ptr [esi*4 + 0x96d488], ebx */ ST32((uint32_t)(esi*4 + 0x96d488u), ebx);
  /* 6f00cc jmp 0x6f00ef */ goto L_6f00ef;
L_6f00ce:
  /* 6f00ce mov dword ptr [esi*4 + 0x96d488], 4 */ ST32((uint32_t)(esi*4 + 0x96d488u), 0x4u);
  /* 6f00d9 jmp 0x6f00ef */ goto L_6f00ef;
L_6f00db:
  /* 6f00db mov dword ptr [esi*4 + 0x96d488], ebp */ ST32((uint32_t)(esi*4 + 0x96d488u), ebp);
  /* 6f00e2 jmp 0x6f00ef */ goto L_6f00ef;
L_6f00e4:
  /* 6f00e4 mov dword ptr [esi*4 + 0x96d488], 2 */ ST32((uint32_t)(esi*4 + 0x96d488u), 0x2u);
L_6f00ef:
  /* 6f00ef inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f00f0 cmp eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f00f3 jb 0x6f0050 */ if (cf) { BARRIER; goto L_6f0050; }
  /* 6f00f9 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f00fa cmp ecx, 0x11 */ { uint32_t a = ecx, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f00fd jb 0x6f0040 */ if (cf) { BARRIER; goto L_6f0040; }
  /* 6f0103 mov edi, 4 */ edi = 0x4u;
  /* 6f0108 mov eax, 2 */ eax = 0x2u;
  /* 6f010d mov dword ptr [0x96d49c], ebx */ ST32((uint32_t)(0x96d49cu), ebx);
  /* 6f0113 mov dword ptr [0x96d4a0], ebx */ ST32((uint32_t)(0x96d4a0u), ebx);
  /* 6f0119 mov dword ptr [0x96d4b8], ebx */ ST32((uint32_t)(0x96d4b8u), ebx);
  /* 6f011f mov dword ptr [0x96d4a8], edi */ ST32((uint32_t)(0x96d4a8u), edi);
  /* 6f0125 mov dword ptr [0x96d4ac], edi */ ST32((uint32_t)(0x96d4acu), edi);
  /* 6f012b mov dword ptr [0x96d4b0], ebp */ ST32((uint32_t)(0x96d4b0u), ebp);
  /* 6f0131 mov dword ptr [0x96d4b4], ebp */ ST32((uint32_t)(0x96d4b4u), ebp);
  /* 6f0137 mov dword ptr [0x96d4a4], eax */ ST32((uint32_t)(0x96d4a4u), eax);
  /* 6f013c mov dword ptr [0x96d4bc], eax */ ST32((uint32_t)(0x96d4bcu), eax);
  /* 6f0141 mov dword ptr [0x96d4c0], edi */ ST32((uint32_t)(0x96d4c0u), edi);
  /* 6f0147 mov dword ptr [0x96d4c4], ebp */ ST32((uint32_t)(0x96d4c4u), ebp);
  /* 6f014d mov dword ptr [0x96d4c8], ebx */ ST32((uint32_t)(0x96d4c8u), ebx);
  /* 6f0153 mov ecx, 0x96d488 */ ecx = 0x96d488u;
  /* 6f0158 mov esi, 0x11 */ esi = 0x11u;
  /* 6f015d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6f0160:
  /* 6f0160 mov eax, ecx */ eax = ecx;
  /* 6f0162 mov edx, 0x11 */ edx = 0x11u;
L_6f0167:
  /* 6f0167 cmp dword ptr [eax], -1 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f016a jne 0x6f0182 */ if (!zf) { goto L_6f0182; }
  /* 6f016c cmp ecx, 0x96d488 */ { uint32_t a = ecx, b = 0x96d488u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0172 jle 0x6f0182 */ if ((zf|(sf!=of))) { goto L_6f0182; }
  /* 6f0174 cmp ecx, 0x96d598 */ { uint32_t a = ecx, b = 0x96d598u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f017a jg 0x6f0182 */ if (!(zf|(sf!=of))) { goto L_6f0182; }
  /* 6f017c mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
L_6f0182:
  /* 6f0182 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0184 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f0185 jne 0x6f0167 */ if (!zf) { BARRIER; goto L_6f0167; }
  /* 6f0187 add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f018a dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6f018b jne 0x6f0160 */ if (!zf) { BARRIER; goto L_6f0160; }
  /* 6f018d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f018e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f018f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f0190 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f0191 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0030u); RC_RETCHK(ebp, 0x6f0030u); RC_RETCHK(esi, 0x6f0030u); RC_RETCHK(edi, 0x6f0030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20153);
  /* 6f0280 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f0284 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f0286 fcomp dword ptr [0x96de74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de74u))); ;
  /* 6f028c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f028e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0291 jp 0x6f029a */ if (pf) { goto L_6f029a; }
  /* 6f0293 mov eax, dword ptr [0x96de74] */ eax = LD32((uint32_t)(0x96de74u));
  /* 6f0298 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_6f029a:
  /* 6f029a fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f029d fcomp dword ptr [0x96de84] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de84u))); ;
  /* 6f02a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f02a5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f02a8 jne 0x6f02b3 */ if (!zf) { goto L_6f02b3; }
  /* 6f02aa mov edx, dword ptr [0x96de84] */ edx = LD32((uint32_t)(0x96de84u));
  /* 6f02b0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6f02b3:
  /* 6f02b3 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f02b5 fcomp dword ptr [0x96de8c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de8cu))); ;
  /* 6f02bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f02bd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f02c0 jne 0x6f02c9 */ if (!zf) { goto L_6f02c9; }
  /* 6f02c2 mov eax, dword ptr [0x96de8c] */ eax = LD32((uint32_t)(0x96de8cu));
  /* 6f02c7 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_6f02c9:
  /* 6f02c9 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f02cc fcomp dword ptr [0x96de9c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de9cu))); ;
  /* 6f02d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f02d4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f02d7 jp 0x6f02e2 */ if (pf) { goto L_6f02e2; }
  /* 6f02d9 mov edx, dword ptr [0x96de9c] */ edx = LD32((uint32_t)(0x96de9cu));
  /* 6f02df mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6f02e2:
  /* 6f02e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0280u); RC_RETCHK(ebp, 0x6f0280u); RC_RETCHK(esi, 0x6f0280u); RC_RETCHK(edi, 0x6f0280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f02f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20154);
  /* 6f02f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f02f4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f02f8 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f02fa jne 0x6f02ff */ if (!zf) { goto L_6f02ff; }
L_6f02fc:
  /* 6f02fc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f02fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f02f0u); RC_RETCHK(ebx, 0x6f02f0u); RC_RETCHK(ebp, 0x6f02f0u); RC_RETCHK(esi, 0x6f02f0u); RC_RETCHK(edi, 0x6f02f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6f02ff:
  /* 6f02ff cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0302 je 0x6f02fc */ if (zf) { BARRIER; goto L_6f02fc; }
  /* 6f0304 cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0307 je 0x6f02fc */ if (zf) { BARRIER; goto L_6f02fc; }
  /* 6f0309 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f030b jne 0x6f0310 */ if (!zf) { goto L_6f0310; }
  /* 6f030d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f030f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f02f0u); RC_RETCHK(ebx, 0x6f02f0u); RC_RETCHK(ebp, 0x6f02f0u); RC_RETCHK(esi, 0x6f02f0u); RC_RETCHK(edi, 0x6f02f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6f0310:
  /* 6f0310 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0312 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6f0315 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f02f0u); RC_RETCHK(ebx, 0x6f02f0u); RC_RETCHK(ebp, 0x6f02f0u); RC_RETCHK(esi, 0x6f02f0u); RC_RETCHK(edi, 0x6f02f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6f0320(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20155);
  /* 6f0320 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0321 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f0327u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f0321u); }
  /* 6f0327 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6f032a fild dword ptr [esp] */ s0 = ((f80)(int32_t)LD32((uint32_t)(esp)));
  /* 6f032d fmul dword ptr [0x87e690] */ s0 = s0 * (f80)LDF32((uint32_t)(0x87e690u));
  /* 6f0333 fcom qword ptr [0x8a7378] */ FCMP(s0, (f80)LDF64((uint32_t)(0x8a7378u)));
  /* 6f0339 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f033b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f033e jp 0x6f0350 */ if (pf) { goto L_6f0350; }
  /* 6f0340 mov ecx, dword ptr [0x96dd10] */ ecx = LD32((uint32_t)(0x96dd10u));
  /* 6f0346 fstp st(0) */ s0 = s0; ;
  /* 6f0348 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f034c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f034e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f034f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f0350:
  /* 6f0350 fcomp qword ptr [0x8a7370] */ FCMP(s0, (f80)LDF64((uint32_t)(0x8a7370u))); ;
  /* 6f0356 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f0358 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f035b jp 0x6f036b */ if (pf) { goto L_6f036b; }
  /* 6f035d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f0361 mov edx, dword ptr [0x96ee18] */ edx = LD32((uint32_t)(0x96ee18u));
  /* 6f0367 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f0369 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f036a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f036b:
  /* 6f036b mov ecx, dword ptr [0x96dd3c] */ ecx = LD32((uint32_t)(0x96dd3cu));
  /* 6f0371 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f0375 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0377 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f0378 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0380(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20156);
  /* 6f0380 fld dword ptr [0x96dabc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96dabcu)));
  /* 6f0386 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f038c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f038e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0391 jne 0x6f0399 */ if (!zf) { goto L_6f0399; }
  /* 6f0393 mov eax, 1 */ eax = 0x1u;
  /* 6f0398 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0380u); RC_RETCHK(edx, 0x6f0380u); RC_RETCHK(ebx, 0x6f0380u); RC_RETCHK(ebp, 0x6f0380u); RC_RETCHK(esi, 0x6f0380u); RC_RETCHK(edi, 0x6f0380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0399:
  /* 6f0399 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f039b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0380u); RC_RETCHK(edx, 0x6f0380u); RC_RETCHK(ebx, 0x6f0380u); RC_RETCHK(ebp, 0x6f0380u); RC_RETCHK(esi, 0x6f0380u); RC_RETCHK(edi, 0x6f0380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f03a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20157);
  /* 6f03a0 mov al, byte ptr [0x96db21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db21u))) & 0xffu) << 0);
  /* 6f03a5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f03a7 je 0x6f03d5 */ if (zf) { goto L_6f03d5; }
  /* 6f03a9 mov al, byte ptr [0x938978] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x938978u))) & 0xffu) << 0);
  /* 6f03ae mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f03b2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f03b4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f03b8 je 0x6f03c4 */ if (zf) { goto L_6f03c4; }
  /* 6f03ba cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f03bd je 0x6f03da */ if (zf) { goto L_6f03da; }
  /* 6f03bf cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f03c2 je 0x6f03da */ if (zf) { goto L_6f03da; }
L_6f03c4:
  /* 6f03c4 mov edx, eax */ edx = eax;
  /* 6f03c6 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f03c9 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f03cb add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f03cd mov eax, dword ptr [edx*4 + 0x96d488] */ eax = LD32((uint32_t)(edx*4 + 0x96d488u));
  /* 6f03d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f03a0u); RC_RETCHK(ebp, 0x6f03a0u); RC_RETCHK(esi, 0x6f03a0u); RC_RETCHK(edi, 0x6f03a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6f03d5:
  /* 6f03d5 mov eax, dword ptr [0x96dac0] */ eax = LD32((uint32_t)(0x96dac0u));
  goto L_6f03da;
L_6f03da:
  /* 6f03da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f03a0u); RC_RETCHK(ebp, 0x6f03a0u); RC_RETCHK(esi, 0x6f03a0u); RC_RETCHK(edi, 0x6f03a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f03e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20158);
  /* 6f03e0 mov al, byte ptr [0x96db21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db21u))) & 0xffu) << 0);
  /* 6f03e5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f03e7 je 0x6f0418 */ if (zf) { goto L_6f0418; }
  /* 6f03e9 mov al, byte ptr [0x938978] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x938978u))) & 0xffu) << 0);
  /* 6f03ee mov ecx, dword ptr [0x96dab8] */ ecx = LD32((uint32_t)(0x96dab8u));
  /* 6f03f4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f03f6 mov eax, dword ptr [0x96dac0] */ eax = LD32((uint32_t)(0x96dac0u));
  /* 6f03fb je 0x6f0407 */ if (zf) { goto L_6f0407; }
  /* 6f03fd cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0400 je 0x6f041d */ if (zf) { goto L_6f041d; }
  /* 6f0402 cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0405 je 0x6f041d */ if (zf) { goto L_6f041d; }
L_6f0407:
  /* 6f0407 mov edx, eax */ edx = eax;
  /* 6f0409 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f040c add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f040e add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f0410 mov eax, dword ptr [edx*4 + 0x96d488] */ eax = LD32((uint32_t)(edx*4 + 0x96d488u));
  /* 6f0417 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f03e0u); RC_RETCHK(ebp, 0x6f03e0u); RC_RETCHK(esi, 0x6f03e0u); RC_RETCHK(edi, 0x6f03e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6f0418:
  /* 6f0418 mov eax, dword ptr [0x96dac0] */ eax = LD32((uint32_t)(0x96dac0u));
L_6f041d:
  /* 6f041d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f03e0u); RC_RETCHK(ebp, 0x6f03e0u); RC_RETCHK(esi, 0x6f03e0u); RC_RETCHK(edi, 0x6f03e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f0420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20159);
  /* 6f0420 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0423 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0424 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6f0428 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f042a je 0x6f04b8 */ if (zf) { goto L_6f04b8; }
  /* 6f0430 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 6f0436 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0438 je 0x6f04b8 */ if (zf) { goto L_6f04b8; }
  /* 6f043a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f043c call dword ptr [eax + 0x3c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f043fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f043cu); }
  /* 6f043f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0441 je 0x6f044a */ if (zf) { goto L_6f044a; }
  /* 6f0443 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f0445 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0446 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0449 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f044a:
  /* 6f044a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f044d shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f0450 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0453 je 0x6f045e */ if (zf) { goto L_6f045e; }
  /* 6f0455 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0457 mov ecx, esi */ ecx = esi;
  /* 6f0459 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f045eu); f_4db590(c); RC_CHECKRET(0x6f045eu, 0x4db590u, 0x6f045eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0459u); }
L_6f045e:
  /* 6f045e mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6f0461 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f0464 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f0466 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f0469 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f046c mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f0470 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0475 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0477 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f047b mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f047f je 0x6f048d */ if (zf) { goto L_6f048d; }
  /* 6f0481 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f0485 fcomp dword ptr [0x87eb90] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb90u))); ;
  /* 6f048b jmp 0x6f04a0 */ goto L_6f04a0;
L_6f048d:
  /* 6f048d mov al, byte ptr [0x96db21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db21u))) & 0xffu) << 0);
  /* 6f0492 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0494 je 0x6f04b8 */ if (zf) { goto L_6f04b8; }
  /* 6f0496 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f049a fcomp dword ptr [0x87efb8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87efb8u))); ;
L_6f04a0:
  /* 6f04a0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f04a2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f04a5 jne 0x6f04b1 */ if (!zf) { goto L_6f04b1; }
  /* 6f04a7 mov eax, 1 */ eax = 0x1u;
  /* 6f04ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f04ad add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f04b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f04b1:
  /* 6f04b1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f04b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f04b4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f04b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f04b8:
  /* 6f04b8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f04ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f04bb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f04be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f04c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20160);
  /* 6f04c0 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f04c5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f04c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f04c0u); RC_RETCHK(edx, 0x6f04c0u); RC_RETCHK(ebx, 0x6f04c0u); RC_RETCHK(ebp, 0x6f04c0u); RC_RETCHK(esi, 0x6f04c0u); RC_RETCHK(edi, 0x6f04c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f04d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20161);
  /* 6f04d0 mov eax, 0x8a7368 */ eax = 0x8a7368u;
  /* 6f04d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f04d0u); RC_RETCHK(edx, 0x6f04d0u); RC_RETCHK(ebx, 0x6f04d0u); RC_RETCHK(ebp, 0x6f04d0u); RC_RETCHK(esi, 0x6f04d0u); RC_RETCHK(edi, 0x6f04d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f04e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20162);
  /* 6f04e0 mov ecx, dword ptr [0x96dab8] */ ecx = LD32((uint32_t)(0x96dab8u));
  /* 6f04e6 mov edx, dword ptr [0x96dac0] */ edx = LD32((uint32_t)(0x96dac0u));
  /* 6f04ec xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f04ee cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f04f0 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6f04f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f04e0u); RC_RETCHK(ebp, 0x6f04e0u); RC_RETCHK(esi, 0x6f04e0u); RC_RETCHK(edi, 0x6f04e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f0500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20163);
  /* 6f0500 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0505 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0507 je 0x6f052a */ if (zf) { goto L_6f052a; }
  /* 6f0509 mov eax, dword ptr [0x9384cc] */ eax = LD32((uint32_t)(0x9384ccu));
  /* 6f050e cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0511 je 0x6f0518 */ if (zf) { goto L_6f0518; }
  /* 6f0513 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0516 jne 0x6f052a */ if (!zf) { goto L_6f052a; }
L_6f0518:
  /* 6f0518 mov eax, dword ptr [0x9384d0] */ eax = LD32((uint32_t)(0x9384d0u));
  /* 6f051d cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0520 je 0x6f0527 */ if (zf) { goto L_6f0527; }
  /* 6f0522 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0525 jne 0x6f052a */ if (!zf) { goto L_6f052a; }
L_6f0527:
  /* 6f0527 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f0529 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0500u); RC_RETCHK(edx, 0x6f0500u); RC_RETCHK(ebx, 0x6f0500u); RC_RETCHK(ebp, 0x6f0500u); RC_RETCHK(esi, 0x6f0500u); RC_RETCHK(edi, 0x6f0500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f052a:
  /* 6f052a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f052c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0500u); RC_RETCHK(edx, 0x6f0500u); RC_RETCHK(ebx, 0x6f0500u); RC_RETCHK(ebp, 0x6f0500u); RC_RETCHK(esi, 0x6f0500u); RC_RETCHK(edi, 0x6f0500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20164);
  /* 6f0530 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0535 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0537 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f053b je 0x6f056e */ if (zf) { goto L_6f056e; }
  /* 6f053d fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f0540 fcomp dword ptr [0x96dd98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd98u))); ;
  /* 6f0546 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f0548 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f054b jp 0x6f0555 */ if (pf) { goto L_6f0555; }
  /* 6f054d mov eax, dword ptr [0x96dd98] */ eax = LD32((uint32_t)(0x96dd98u));
  /* 6f0552 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_6f0555:
  /* 6f0555 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f0558 fcomp dword ptr [0x96dd74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd74u))); ;
  /* 6f055e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f0560 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0563 jne 0x6f056e */ if (!zf) { goto L_6f056e; }
  /* 6f0565 mov edx, dword ptr [0x96dd74] */ edx = LD32((uint32_t)(0x96dd74u));
  /* 6f056b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6f056e:
  /* 6f056e mov al, byte ptr [0x96db21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db21u))) & 0xffu) << 0);
  /* 6f0573 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0575 je 0x6f0580 */ if (zf) { goto L_6f0580; }
  /* 6f0577 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6f057b jmp 0x6f0280 */ BARRIER; goto L_6f0280;
L_6f0580:
  /* 6f0580 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0530u); RC_RETCHK(ebp, 0x6f0530u); RC_RETCHK(esi, 0x6f0530u); RC_RETCHK(edi, 0x6f0530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6f0280:
  /* 6f0280 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f0284 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f0286 fcomp dword ptr [0x96de74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de74u))); ;
  /* 6f028c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f028e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0291 jp 0x6f029a */ if (pf) { goto L_6f029a; }
  /* 6f0293 mov eax, dword ptr [0x96de74] */ eax = LD32((uint32_t)(0x96de74u));
  /* 6f0298 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_6f029a:
  /* 6f029a fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f029d fcomp dword ptr [0x96de84] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de84u))); ;
  /* 6f02a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f02a5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f02a8 jne 0x6f02b3 */ if (!zf) { goto L_6f02b3; }
  /* 6f02aa mov edx, dword ptr [0x96de84] */ edx = LD32((uint32_t)(0x96de84u));
  /* 6f02b0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6f02b3:
  /* 6f02b3 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f02b5 fcomp dword ptr [0x96de8c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de8cu))); ;
  /* 6f02bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f02bd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f02c0 jne 0x6f02c9 */ if (!zf) { goto L_6f02c9; }
  /* 6f02c2 mov eax, dword ptr [0x96de8c] */ eax = LD32((uint32_t)(0x96de8cu));
  /* 6f02c7 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_6f02c9:
  /* 6f02c9 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f02cc fcomp dword ptr [0x96de9c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96de9cu))); ;
  /* 6f02d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f02d4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f02d7 jp 0x6f02e2 */ if (pf) { goto L_6f02e2; }
  /* 6f02d9 mov edx, dword ptr [0x96de9c] */ edx = LD32((uint32_t)(0x96de9cu));
  /* 6f02df mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_6f02e2:
  /* 6f02e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0530u); RC_RETCHK(ebp, 0x6f0530u); RC_RETCHK(esi, 0x6f0530u); RC_RETCHK(edi, 0x6f0530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f0590(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20165);
  /* 6f0590 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0595 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0597 je 0x6f05c0 */ if (zf) { goto L_6f05c0; }
  /* 6f0599 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f059d fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f05a0 fcomp dword ptr [0x96dd98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd98u))); ;
  /* 6f05a6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f05a8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f05ab jp 0x6f05b0 */ if (pf) { goto L_6f05b0; }
L_6f05ad:
  /* 6f05ad xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f05af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f0590u); RC_RETCHK(ebx, 0x6f0590u); RC_RETCHK(ebp, 0x6f0590u); RC_RETCHK(esi, 0x6f0590u); RC_RETCHK(edi, 0x6f0590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6f05b0:
  /* 6f05b0 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f05b3 fcomp dword ptr [0x96dd74] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96dd74u))); ;
  /* 6f05b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f05bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f05be je 0x6f05ad */ if (zf) { BARRIER; goto L_6f05ad; }
L_6f05c0:
  /* 6f05c0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f05c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f0590u); RC_RETCHK(ebx, 0x6f0590u); RC_RETCHK(ebp, 0x6f0590u); RC_RETCHK(esi, 0x6f0590u); RC_RETCHK(edi, 0x6f0590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6f05d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20166);
  /* 6f05d0 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f05d5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f05d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f05d8 je 0x6f05f0 */ if (zf) { goto L_6f05f0; }
  /* 6f05da mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6f05de mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f05e2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f05e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f05e4 call 0x6efb80 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(20146)) { c->esp -= 4; ST32(c->esp, 0x6f05e9u); f_6efb80(c); RC_CHECKRET(0x6f05e9u, 0x6efb80u, 0x6f05e9u); } else rc_native(c, 0x6efb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6f05e9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f05ec mov eax, esi */ eax = esi;
  /* 6f05ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f05ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f05d0u); RC_RETCHK(ebp, 0x6f05d0u); RC_RETCHK(esi, 0x6f05d0u); RC_RETCHK(edi, 0x6f05d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f05f0:
  /* 6f05f0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f05f4 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6f05f6 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f05fa mov edx, eax */ edx = eax;
  /* 6f05fc mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6f05fe mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6f0601 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6f0604 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f0607 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6f060a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f060b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f05d0u); RC_RETCHK(ebp, 0x6f05d0u); RC_RETCHK(esi, 0x6f05d0u); RC_RETCHK(edi, 0x6f05d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20167);
  /* 6f0610 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0615 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0617 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0618 je 0x6f0635 */ if (zf) { goto L_6f0635; }
  /* 6f061a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f061e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f0622 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f0626 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f0627 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0628 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0629 call 0x6efa30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20143)) { c->esp -= 4; ST32(c->esp, 0x6f062eu); f_6efa30(c); RC_CHECKRET(0x6f062eu, 0x6efa30u, 0x6f062eu); } else rc_native(c, 0x6efa30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f062e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0631 mov eax, esi */ eax = esi;
  /* 6f0633 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0634 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0610u); RC_RETCHK(ebp, 0x6f0610u); RC_RETCHK(esi, 0x6f0610u); RC_RETCHK(edi, 0x6f0610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6f0635:
  /* 6f0635 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f0639 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 6f063b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f063f mov ecx, eax */ ecx = eax;
  /* 6f0641 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 6f0643 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 6f0646 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 6f0649 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f064c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f064f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0650 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0610u); RC_RETCHK(ebp, 0x6f0610u); RC_RETCHK(esi, 0x6f0610u); RC_RETCHK(edi, 0x6f0610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6f0660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20168);
  /* 6f0660 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0665 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0667 je 0x6f0681 */ if (zf) { goto L_6f0681; }
  /* 6f0669 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f066d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6f066f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0671 je 0x6f067b */ if (zf) { goto L_6f067b; }
  /* 6f0673 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0676 je 0x6f067b */ if (zf) { goto L_6f067b; }
  /* 6f0678 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f067a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0660u); RC_RETCHK(edx, 0x6f0660u); RC_RETCHK(ebx, 0x6f0660u); RC_RETCHK(ebp, 0x6f0660u); RC_RETCHK(esi, 0x6f0660u); RC_RETCHK(edi, 0x6f0660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f067b:
  /* 6f067b mov eax, 1 */ eax = 0x1u;
  /* 6f0680 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0660u); RC_RETCHK(edx, 0x6f0660u); RC_RETCHK(ebx, 0x6f0660u); RC_RETCHK(ebp, 0x6f0660u); RC_RETCHK(esi, 0x6f0660u); RC_RETCHK(edi, 0x6f0660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0681:
  /* 6f0681 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f0683 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0660u); RC_RETCHK(edx, 0x6f0660u); RC_RETCHK(ebx, 0x6f0660u); RC_RETCHK(ebp, 0x6f0660u); RC_RETCHK(esi, 0x6f0660u); RC_RETCHK(edi, 0x6f0660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0690(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20169);
  /* 6f0690 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f0694 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f0698 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f069c fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6f06a0 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f06a4 fsub dword ptr [esp + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f06a8 fld st(0) */ s3 = (s2);
  /* 6f06aa fmul st(1) */ s3 = s3 * s2;
  /* 6f06ac fld st(2) */ s4 = (s1);
  /* 6f06ae fmul st(3) */ s4 = s4 * s1;
  /* 6f06b0 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f06b2 fld st(3) */ s4 = (s0);
  /* 6f06b4 fmul st(4) */ s4 = s4 * s0;
  /* 6f06b6 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f06b8 fld dword ptr [esp + 0x1c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f06bc fmul dword ptr [esp + 0x1c] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f06c0 fcompp  */ FCMP(s4, s3); ; ;
  /* 6f06c2 fstp st(0) */ s2 = s2; ;
  /* 6f06c4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f06c6 fstp st(0) */ s1 = s1; ;
  /* 6f06c8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f06cb fstp st(0) */ s0 = s0; ;
  /* 6f06cd jne 0x6f06d2 */ if (!zf) { goto L_6f06d2; }
  /* 6f06cf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f06d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0690u); RC_RETCHK(edx, 0x6f0690u); RC_RETCHK(ebx, 0x6f0690u); RC_RETCHK(ebp, 0x6f0690u); RC_RETCHK(esi, 0x6f0690u); RC_RETCHK(edi, 0x6f0690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f06d2:
  /* 6f06d2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f06d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0690u); RC_RETCHK(edx, 0x6f0690u); RC_RETCHK(ebx, 0x6f0690u); RC_RETCHK(ebp, 0x6f0690u); RC_RETCHK(esi, 0x6f0690u); RC_RETCHK(edi, 0x6f0690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f06e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20170);
  /* 6f06e0 mov ecx, dword ptr [0x9384d4] */ ecx = LD32((uint32_t)(0x9384d4u));
  /* 6f06e6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f06e8 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f06ea jle 0x6f06fe */ if ((zf|(sf!=of))) { goto L_6f06fe; }
  /* 6f06ec mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
L_6f06f0:
  /* 6f06f0 cmp edx, dword ptr [eax*8 + 0x96db50] */ { uint32_t a = edx, b = LD32((uint32_t)(eax*8 + 0x96db50u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f06f7 je 0x6f0702 */ if (zf) { goto L_6f0702; }
  /* 6f06f9 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f06fa cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f06fc jl 0x6f06f0 */ if ((sf!=of)) { BARRIER; goto L_6f06f0; }
L_6f06fe:
  /* 6f06fe or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0701 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f06e0u); RC_RETCHK(ebp, 0x6f06e0u); RC_RETCHK(esi, 0x6f06e0u); RC_RETCHK(edi, 0x6f06e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6f0702:
  /* 6f0702 mov eax, dword ptr [eax*8 + 0x96db54] */ eax = LD32((uint32_t)(eax*8 + 0x96db54u));
  /* 6f0709 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f06e0u); RC_RETCHK(ebp, 0x6f06e0u); RC_RETCHK(esi, 0x6f06e0u); RC_RETCHK(edi, 0x6f06e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f0710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20171);
  /* 6f0710 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0713 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f0714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0715 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0716 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6f071a call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6f071fu); f_601580(c); RC_CHECKRET(0x6f071fu, 0x601580u, 0x6f071fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f071f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0721 je 0x6f0840 */ if (zf) { goto L_6f0840; }
  /* 6f0727 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f072b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f072d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f072e mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f0734 mov eax, esp */ eax = esp;
  /* 6f0736 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0738 mov ecx, edi */ ecx = edi;
  /* 6f073a mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f073e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f0743u); f_6a3390(c); RC_CHECKRET(0x6f0743u, 0x6a3390u, 0x6f0743u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f0743 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f0745 mov ecx, eax */ ecx = eax;
  /* 6f0747 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f074cu); f_689ba0(c); RC_CHECKRET(0x6f074cu, 0x689ba0u, 0x6f074cu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f074c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f074e lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f0752 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0753 mov ecx, eax */ ecx = eax;
  /* 6f0755 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f0757u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f0757 mov ecx, dword ptr [0x9384d4] */ ecx = LD32((uint32_t)(0x9384d4u));
  /* 6f075d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f075f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0761 jle 0x6f0840 */ if ((zf|(sf!=of))) { goto L_6f0840; }
  /* 6f0767 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f076b jmp 0x6f0770 */ goto L_6f0770;
L_6f0770:
  /* 6f0770 cmp edx, dword ptr [eax*8 + 0x96db50] */ { uint32_t a = edx, b = LD32((uint32_t)(eax*8 + 0x96db50u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0777 je 0x6f0785 */ if (zf) { goto L_6f0785; }
  /* 6f0779 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f077a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f077c jl 0x6f0770 */ if ((sf!=of)) { BARRIER; goto L_6f0770; }
  /* 6f077e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f077f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0780 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f0781 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0784 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0710u); RC_RETCHK(esi, 0x6f0710u); RC_RETCHK(edi, 0x6f0710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f0785:
  /* 6f0785 mov esi, dword ptr [eax*8 + 0x96db54] */ esi = LD32((uint32_t)(eax*8 + 0x96db54u));
  /* 6f078c cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f078f je 0x6f0840 */ if (zf) { goto L_6f0840; }
  /* 6f0795 mov eax, dword ptr [0x9384d8] */ eax = LD32((uint32_t)(0x9384d8u));
  /* 6f079a xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6f079c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f079e jle 0x6f0840 */ if ((zf|(sf!=of))) { goto L_6f0840; }
L_6f07a4:
  /* 6f07a4 cmp edx, dword ptr [ebx*8 + 0x96eb5c] */ { uint32_t a = edx, b = LD32((uint32_t)(ebx*8 + 0x96eb5cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f07ab jne 0x6f07eb */ if (!zf) { goto L_6f07eb; }
  /* 6f07ad mov edx, dword ptr [0x96cd18] */ edx = LD32((uint32_t)(0x96cd18u));
  /* 6f07b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f07b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f07b6 mov eax, esp */ eax = esp;
  /* 6f07b8 mov ecx, edi */ ecx = edi;
  /* 6f07ba mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f07be mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f07c0 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f07c5u); f_6a3390(c); RC_CHECKRET(0x6f07c5u, 0x6a3390u, 0x6f07c5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f07c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f07c6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f07ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f07cb mov ecx, eax */ ecx = eax;
  /* 6f07cd call 0x6c5630 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18639)) { c->esp -= 4; ST32(c->esp, 0x6f07d2u); fi_6c5630(c); RC_CHECKRET(0x6f07d2u, 0x6c5630u, 0x6f07d2u); } else rc_native(c, 0x6c5630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f07d2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f07d6 call 0x601b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13415)) { c->esp -= 4; ST32(c->esp, 0x6f07dbu); f_601b40(c); RC_CHECKRET(0x6f07dbu, 0x601b40u, 0x6f07dbu); } else rc_native(c, 0x601b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f07db mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f07dd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f07df mov ecx, eax */ ecx = eax;
  /* 6f07e1 call dword ptr [edx + 0x2c8] */ { uint32_t t = LD32((uint32_t)(edx + 0x2c8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f07e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f07e7 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
L_6f07eb:
  /* 6f07eb cmp edx, dword ptr [ebx*8 + 0x96eb60] */ { uint32_t a = edx, b = LD32((uint32_t)(ebx*8 + 0x96eb60u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f07f2 jne 0x6f0832 */ if (!zf) { goto L_6f0832; }
  /* 6f07f4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f07f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f07f7 mov ecx, dword ptr [0x96cd18] */ ecx = LD32((uint32_t)(0x96cd18u));
  /* 6f07fd mov eax, esp */ eax = esp;
  /* 6f07ff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0801 mov ecx, edi */ ecx = edi;
  /* 6f0803 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f0807 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f080cu); f_6a3390(c); RC_CHECKRET(0x6f080cu, 0x6a3390u, 0x6f080cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f080c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f080d lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6f0811 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f0812 mov ecx, eax */ ecx = eax;
  /* 6f0814 call 0x6c5630 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18639)) { c->esp -= 4; ST32(c->esp, 0x6f0819u); fi_6c5630(c); RC_CHECKRET(0x6f0819u, 0x6c5630u, 0x6f0819u); } else rc_native(c, 0x6c5630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f0819 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f081d call 0x601b40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13415)) { c->esp -= 4; ST32(c->esp, 0x6f0822u); f_601b40(c); RC_CHECKRET(0x6f0822u, 0x601b40u, 0x6f0822u); } else rc_native(c, 0x601b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f0822 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f0824 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0826 mov ecx, eax */ ecx = eax;
  /* 6f0828 call dword ptr [edx + 0x2c4] */ { uint32_t t = LD32((uint32_t)(edx + 0x2c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f082eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f082e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
L_6f0832:
  /* 6f0832 mov eax, dword ptr [0x9384d8] */ eax = LD32((uint32_t)(0x9384d8u));
  /* 6f0837 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6f0838 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f083a jl 0x6f07a4 */ if ((sf!=of)) { BARRIER; goto L_6f07a4; }
L_6f0840:
  /* 6f0840 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f0841 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0842 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f0843 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0846 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f0710u); RC_RETCHK(esi, 0x6f0710u); RC_RETCHK(edi, 0x6f0710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20172);
  /* 6f0850 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f0852 mov byte ptr [0x96db20], al */ ST8((uint32_t)(0x96db20u), (eax & 0xffu));
  /* 6f0857 mov byte ptr [0x96db21], al */ ST8((uint32_t)(0x96db21u), (eax & 0xffu));
  /* 6f085c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0850u); RC_RETCHK(edx, 0x6f0850u); RC_RETCHK(ebx, 0x6f0850u); RC_RETCHK(ebp, 0x6f0850u); RC_RETCHK(esi, 0x6f0850u); RC_RETCHK(edi, 0x6f0850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20173);
  /* 6f0860 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0861 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f0867 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0869 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f086a mov eax, esp */ eax = esp;
  /* 6f086c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f086e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f0871 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f0875 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f087au); f_6a3390(c); RC_CHECKRET(0x6f087au, 0x6a3390u, 0x6f087au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f087a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f087c lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 6f087f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0880 mov ecx, eax */ ecx = eax;
  /* 6f0882 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f0885u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f0885 mov ecx, eax */ ecx = eax;
  /* 6f0887 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f088cu); f_6016c0(c); RC_CHECKRET(0x6f088cu, 0x6016c0u, 0x6f088cu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f088c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f088e jne 0x6f089c */ if (!zf) { goto L_6f089c; }
  /* 6f0890 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6f0896 mov eax, dword ptr [edx + 0x230] */ eax = LD32((uint32_t)(edx + 0x230u));
L_6f089c:
  /* 6f089c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f089d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f08a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20174);
  /* 6f08a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f08a1 mov eax, dword ptr [0x93897c] */ eax = LD32((uint32_t)(0x93897cu));
  /* 6f08a6 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 6f08a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f08aa mov eax, esp */ eax = esp;
  /* 6f08ac mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 6f08b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f08b1 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 6f08b7 mov ecx, dword ptr [0x95ab0c] */ ecx = LD32((uint32_t)(0x95ab0cu));
  /* 6f08bd mov eax, esp */ eax = esp;
  /* 6f08bf mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f08c3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f08c5 call 0x4ee9f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6754)) { c->esp -= 4; ST32(c->esp, 0x6f08cau); f_4ee9f0(c); RC_CHECKRET(0x6f08cau, 0x4ee9f0u, 0x6f08cau); } else rc_native(c, 0x4ee9f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6f08ca add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f08cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f08a0u); RC_RETCHK(ebp, 0x6f08a0u); RC_RETCHK(edi, 0x6f08a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f08d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20175);
  /* 6f08d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f08d4 mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 6f08d7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f08d0u); RC_RETCHK(edx, 0x6f08d0u); RC_RETCHK(ebx, 0x6f08d0u); RC_RETCHK(ebp, 0x6f08d0u); RC_RETCHK(esi, 0x6f08d0u); RC_RETCHK(edi, 0x6f08d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f08e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20176);
  /* 6f08e0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 6f08e3 and eax, 0xffffffcb */ { uint32_t a = eax, b = 0xffffffcbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f08e6 or eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f08e9 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6f08ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f08e0u); RC_RETCHK(edx, 0x6f08e0u); RC_RETCHK(ebx, 0x6f08e0u); RC_RETCHK(ebp, 0x6f08e0u); RC_RETCHK(esi, 0x6f08e0u); RC_RETCHK(edi, 0x6f08e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f08f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20177);
  /* 6f08f0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 6f08f3 and eax, 0xffffffd3 */ { uint32_t a = eax, b = 0xffffffd3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f08f6 or eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f08f9 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6f08fc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f08f0u); RC_RETCHK(edx, 0x6f08f0u); RC_RETCHK(ebx, 0x6f08f0u); RC_RETCHK(ebp, 0x6f08f0u); RC_RETCHK(esi, 0x6f08f0u); RC_RETCHK(edi, 0x6f08f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20178);
  /* 6f0900 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 6f0903 and eax, 0xffffffe3 */ { uint32_t a = eax, b = 0xffffffe3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0906 or eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0909 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6f090c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f0900u); RC_RETCHK(edx, 0x6f0900u); RC_RETCHK(ebx, 0x6f0900u); RC_RETCHK(ebp, 0x6f0900u); RC_RETCHK(esi, 0x6f0900u); RC_RETCHK(edi, 0x6f0900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20179);
  /* 6f0910 and dword ptr [ecx + 0x1c], 0xffffffc3 */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = 0xffffffc3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6f0914 mov dword ptr [ecx + 0x70], 0xbf800000 */ ST32((uint32_t)(ecx + 0x70u), 0xbf800000u);
  /* 6f091b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f0910u); RC_RETCHK(ecx, 0x6f0910u); RC_RETCHK(edx, 0x6f0910u); RC_RETCHK(ebx, 0x6f0910u); RC_RETCHK(ebp, 0x6f0910u); RC_RETCHK(esi, 0x6f0910u); RC_RETCHK(edi, 0x6f0910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0920(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20180);
  /* 6f0920 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f0924 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f0926 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0929 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 6f092c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f092d call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f0930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f092du); }
  /* 6f0930 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f0934 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6f0938 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f093c fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f0940 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f0942 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f0945 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6f0948 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f094a fld dword ptr [0x938980] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938980u)));
  /* 6f0950 fmul dword ptr [0x938980] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938980u));
  /* 6f0956 fld st(1) */ s2 = (s0);
  /* 6f0958 fcompp  */ FCMP(s2, s1); ; ;
  /* 6f095a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f095c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f095f jne 0x6f0985 */ if (!zf) { goto L_6f0985; }
  /* 6f0961 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6f0963 fdivr dword ptr [0x938980] */ s0 = (rc_ff)LDF32((uint32_t)(0x938980u)) / s0;
  /* 6f0969 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f096c fmul st(1) */ s1 = s1 * s0;
  /* 6f096e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6f0971 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f0975 fmul st(1) */ s1 = s1 * s0;
  /* 6f0977 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6f097b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f097f fmul st(1) */ s1 = s1 * s0;
  /* 6f0981 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_6f0985:
  /* 6f0985 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f0989 fstp st(0) */ s0 = s0; ;
  /* 6f098b mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6f098e mov ecx, eax */ ecx = eax;
  /* 6f0990 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f0992 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6f0996 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f0999 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f099d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f09a0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f09a3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f0920u); RC_RETCHK(ebp, 0x6f0920u); RC_RETCHK(esi, 0x6f0920u); RC_RETCHK(edi, 0x6f0920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f09b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20181);
  /* 6f09b0 fld dword ptr [ecx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 6f09b3 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6f09b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f09bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f09be je 0x6f09d0 */ if (zf) { goto L_6f09d0; }
  /* 6f09c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f09c4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f09c6 cmp edx, dword ptr [ecx + 0x3c] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x3cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f09c9 jne 0x6f09d0 */ if (!zf) { goto L_6f09d0; }
  /* 6f09cb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f09cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f09b0u); RC_RETCHK(ebx, 0x6f09b0u); RC_RETCHK(ebp, 0x6f09b0u); RC_RETCHK(esi, 0x6f09b0u); RC_RETCHK(edi, 0x6f09b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6f09d0:
  /* 6f09d0 mov eax, 1 */ eax = 0x1u;
  /* 6f09d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f09b0u); RC_RETCHK(ebx, 0x6f09b0u); RC_RETCHK(ebp, 0x6f09b0u); RC_RETCHK(esi, 0x6f09b0u); RC_RETCHK(edi, 0x6f09b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f09e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20182);
  /* 6f09e0 fld dword ptr [ecx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 6f09e3 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6f09e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f09eb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f09ee mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f09f2 je 0x6f09fb */ if (zf) { goto L_6f09fb; }
  /* 6f09f4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f09f6 cmp edx, dword ptr [ecx + 0x3c] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x3cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f09f9 je 0x6f0a10 */ if (zf) { goto L_6f0a10; }
L_6f09fb:
  /* 6f09fb mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6f09fd mov dl, byte ptr [esp + 0x10] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 6f0a01 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 6f0a04 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0a06 cmp dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0a08 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 6f0a0b je 0x6f0a10 */ if (zf) { goto L_6f0a10; }
  /* 6f0a0d mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
L_6f0a10:
  /* 6f0a10 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x6f09e0u); RC_RETCHK(ebx, 0x6f09e0u); RC_RETCHK(ebp, 0x6f09e0u); RC_RETCHK(esi, 0x6f09e0u); RC_RETCHK(edi, 0x6f09e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f0a20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20183);
  /* 6f0a20 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0a23 mov eax, dword ptr [0x96db30] */ eax = LD32((uint32_t)(0x96db30u));
  /* 6f0a28 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f0a29 mov ebx, dword ptr [0x96db38] */ ebx = LD32((uint32_t)(0x96db38u));
  /* 6f0a2f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f0a30 mov ebp, dword ptr [0x96db34] */ ebp = LD32((uint32_t)(0x96db34u));
  /* 6f0a36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0a37 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0a38 mov edi, ecx */ edi = ecx;
  /* 6f0a3a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f0a3e call 0x6f0860 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20173)) { c->esp -= 4; ST32(c->esp, 0x6f0a43u); f_6f0860(c); RC_CHECKRET(0x6f0a43u, 0x6f0860u, 0x6f0a43u); } else rc_native(c, 0x6f0860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0a3eu); }
  /* 6f0a43 mov esi, eax */ esi = eax;
  /* 6f0a45 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0a47 je 0x6f0b00 */ if (zf) { goto L_6f0b00; }
  /* 6f0a4d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f0a50 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f0a53 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0a56 je 0x6f0a61 */ if (zf) { goto L_6f0a61; }
  /* 6f0a58 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0a5a mov ecx, esi */ ecx = esi;
  /* 6f0a5c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f0a61u); f_4db590(c); RC_CHECKRET(0x6f0a61u, 0x4db590u, 0x6f0a61u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0a5cu); }
L_6f0a61:
  /* 6f0a61 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6f0a64 mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 6f0a67 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f0a6a mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f0a6c mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f0a6f mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f0a72 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6f0a76 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f0a79 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f0a7c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0a7e mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6f0a82 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 6f0a86 je 0x6f0a91 */ if (zf) { goto L_6f0a91; }
  /* 6f0a88 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0a8a mov ecx, esi */ ecx = esi;
  /* 6f0a8c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f0a91u); f_4db590(c); RC_CHECKRET(0x6f0a91u, 0x4db590u, 0x6f0a91u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0a8cu); }
L_6f0a91:
  /* 6f0a91 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6f0a94 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f0a97 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f0a99 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6f0a9c mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f0a9f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6f0aa3 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f0aa7 fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6f0aab mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6f0aaf mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6f0ab3 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 6f0ab7 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6f0abb fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f0abf mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f0ac3 fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6f0ac7 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 6f0acb mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6f0acf fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f0ad3 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f0ad7 fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6f0adb mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6f0ae3 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 6f0ae7 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6f0aeb mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6f0aef lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f0af3 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f0af8u); f_4016c0(c); RC_CHECKRET(0x6f0af8u, 0x4016c0u, 0x6f0af8u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f0af3u); }
  /* 6f0af8 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 6f0afc mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
L_6f0b00:
  /* 6f0b00 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6f0b04 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f0b08 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f0b09 mov edx, eax */ edx = eax;
  /* 6f0b0b mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6f0b0d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0b0e mov dword ptr [edx + 4], ebp */ ST32((uint32_t)(edx + 0x4u), ebp);
  /* 6f0b11 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f0b12 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 6f0b15 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f0b16 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0b19 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f0a20u); RC_RETCHK(ebp, 0x6f0a20u); RC_RETCHK(esi, 0x6f0a20u); RC_RETCHK(edi, 0x6f0a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0b20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20184);
  /* 6f0b20 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0b23 lea eax, [ecx + 0x4c] */ eax = (uint32_t)(ecx + 0x4cu);
  /* 6f0b26 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f0b28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0b29 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 6f0b2c mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f0b2f mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f0b33 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f0b36 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f0b39 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f0b3c test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0b3f mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f0b43 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f0b47 je 0x6f0b52 */ if (zf) { goto L_6f0b52; }
  /* 6f0b49 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0b4b mov ecx, esi */ ecx = esi;
  /* 6f0b4d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f0b52u); f_4db590(c); RC_CHECKRET(0x6f0b52u, 0x4db590u, 0x6f0b52u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0b4du); }
L_6f0b52:
  /* 6f0b52 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6f0b55 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f0b58 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f0b5a mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f0b5d mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f0b60 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f0b64 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f0b68 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f0b6c mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f0b70 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f0b74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0b75 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f0b79 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f0b7d fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f0b81 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6f0b84 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f0b88 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f0b8c mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f0b90 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f0b94 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6f0b98 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f0b9c mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 6f0ba4 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f0ba8 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6f0bac mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6f0bb0 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f0bb4 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6f0bb8 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f0bbb fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6f0bbe faddp st(1) */ s0 = s0 + s1; ;
  /* 6f0bc0 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 6f0bc6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f0bc8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0bcb jne 0x6f0bf3 */ if (!zf) { goto L_6f0bf3; }
  /* 6f0bcd fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6f0bcf fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 6f0bd5 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f0bd8 fmul st(1) */ s1 = s1 * s0;
  /* 6f0bda fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6f0bdd fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6f0be3 fmul st(1) */ s1 = s1 * s0;
  /* 6f0be5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6f0be9 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f0bed fmul st(1) */ s1 = s1 * s0;
  /* 6f0bef fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_6f0bf3:
  /* 6f0bf3 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6f0bf7 fstp st(0) */ s0 = s0; ;
  /* 6f0bf9 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6f0bfc mov ecx, eax */ ecx = eax;
  /* 6f0bfe mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f0c00 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6f0c04 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f0c07 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f0c0b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f0c0e add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0c11 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20185);
  /* 6f0c20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0c21 call 0x6f0860 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20173)) { c->esp -= 4; ST32(c->esp, 0x6f0c26u); f_6f0860(c); RC_CHECKRET(0x6f0c26u, 0x6f0860u, 0x6f0c26u); } else rc_native(c, 0x6f0860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f0c26 mov esi, eax */ esi = eax;
  /* 6f0c28 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0c2a je 0x6f0c51 */ if (zf) { goto L_6f0c51; }
  /* 6f0c2c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f0c2e mov ecx, esi */ ecx = esi;
  /* 6f0c30 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f0c36u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f0c36 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0c38 je 0x6f0c51 */ if (zf) { goto L_6f0c51; }
  /* 6f0c3a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f0c3c mov ecx, esi */ ecx = esi;
  /* 6f0c3e call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f0c44u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f0c44 test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0c4b je 0x6f0c51 */ if (zf) { goto L_6f0c51; }
  /* 6f0c4d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f0c4f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0c50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f0c51:
  /* 6f0c51 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f0c53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0c54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f0c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20186);
  /* 6f0c60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0c61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0c62 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f0c66 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0c67 mov esi, ecx */ esi = ecx;
  /* 6f0c69 call 0x467440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6f0c6eu); f_467440(c); RC_CHECKRET(0x6f0c6eu, 0x467440u, 0x6f0c6eu); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f0c6e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0c70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0c71 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f0c77 mov eax, esp */ eax = esp;
  /* 6f0c79 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0c7b mov ecx, edi */ ecx = edi;
  /* 6f0c7d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f0c81 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f0c86u); f_6a3390(c); RC_CHECKRET(0x6f0c86u, 0x6a3390u, 0x6f0c86u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f0c86 mov dword ptr [esi + 0x328], eax */ ST32((uint32_t)(esi + 0x328u), eax);
  /* 6f0c8c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0c8e mov dword ptr [esi + 0x330], eax */ ST32((uint32_t)(esi + 0x330u), eax);
  /* 6f0c94 mov dword ptr [esi + 0x338], eax */ ST32((uint32_t)(esi + 0x338u), eax);
  /* 6f0c9a mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 6f0c9f mov eax, 0x41200000 */ eax = 0x41200000u;
  /* 6f0ca4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f0ca5 mov dword ptr [esi + 0x32c], 0xffffffff */ ST32((uint32_t)(esi + 0x32cu), 0xffffffffu);
  /* 6f0caf mov dword ptr [esi + 0x334], 0xbf800000 */ ST32((uint32_t)(esi + 0x334u), 0xbf800000u);
  /* 6f0cb9 mov dword ptr [esi + 0x33c], ecx */ ST32((uint32_t)(esi + 0x33cu), ecx);
  /* 6f0cbf mov dword ptr [esi + 0x344], eax */ ST32((uint32_t)(esi + 0x344u), eax);
  /* 6f0cc5 mov dword ptr [esi + 0x340], eax */ ST32((uint32_t)(esi + 0x340u), eax);
  /* 6f0ccb mov dword ptr [esi + 0x348], ecx */ ST32((uint32_t)(esi + 0x348u), ecx);
  /* 6f0cd1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0cd2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f0c60u); RC_RETCHK(edi, 0x6f0c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0ce0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20187);
  /* 6f0ce0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f0ce4 cmp dword ptr [0x96dd48], eax */ { uint32_t A = (uint32_t)(0x96dd48u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0cea mov dword ptr [0x96dc4c], eax */ ST32((uint32_t)(0x96dc4cu), eax);
  /* 6f0cef je 0x6f0cf9 */ if (zf) { goto L_6f0cf9; }
  /* 6f0cf1 cmp dword ptr [0x96dd24], eax */ { uint32_t A = (uint32_t)(0x96dd24u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0cf7 jne 0x6f0d02 */ if (!zf) { goto L_6f0d02; }
L_6f0cf9:
  /* 6f0cf9 fld dword ptr [0x88f178] */ s0 = ((rc_ff)LDF32((uint32_t)(0x88f178u)));
  /* 6f0cff ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0ce0u); RC_RETCHK(edx, 0x6f0ce0u); RC_RETCHK(ebx, 0x6f0ce0u); RC_RETCHK(ebp, 0x6f0ce0u); RC_RETCHK(esi, 0x6f0ce0u); RC_RETCHK(edi, 0x6f0ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0d02:
  /* 6f0d02 cmp dword ptr [0x96dd40], eax */ { uint32_t A = (uint32_t)(0x96dd40u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d08 je 0x6f0d22 */ if (zf) { goto L_6f0d22; }
  /* 6f0d0a cmp dword ptr [0x96ddd4], eax */ { uint32_t A = (uint32_t)(0x96ddd4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d10 je 0x6f0d22 */ if (zf) { goto L_6f0d22; }
  /* 6f0d12 cmp dword ptr [0x96dd44], eax */ { uint32_t A = (uint32_t)(0x96dd44u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d18 je 0x6f0d22 */ if (zf) { goto L_6f0d22; }
  /* 6f0d1a cmp dword ptr [0x96dd38], eax */ { uint32_t A = (uint32_t)(0x96dd38u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d20 jne 0x6f0d2b */ if (!zf) { goto L_6f0d2b; }
L_6f0d22:
  /* 6f0d22 fld dword ptr [0x870d44] */ s0 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 6f0d28 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0ce0u); RC_RETCHK(edx, 0x6f0ce0u); RC_RETCHK(ebx, 0x6f0ce0u); RC_RETCHK(ebp, 0x6f0ce0u); RC_RETCHK(esi, 0x6f0ce0u); RC_RETCHK(edi, 0x6f0ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0d2b:
  /* 6f0d2b cmp dword ptr [0x96eb50], eax */ { uint32_t A = (uint32_t)(0x96eb50u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d31 jne 0x6f0d3c */ if (!zf) { goto L_6f0d3c; }
  /* 6f0d33 fld dword ptr [0x871e34] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871e34u)));
  /* 6f0d39 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0ce0u); RC_RETCHK(edx, 0x6f0ce0u); RC_RETCHK(ebx, 0x6f0ce0u); RC_RETCHK(ebp, 0x6f0ce0u); RC_RETCHK(esi, 0x6f0ce0u); RC_RETCHK(edi, 0x6f0ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0d3c:
  /* 6f0d3c cmp dword ptr [0x96dd18], eax */ { uint32_t A = (uint32_t)(0x96dd18u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d42 jne 0x6f0d4d */ if (!zf) { goto L_6f0d4d; }
  /* 6f0d44 fld dword ptr [0x87e72c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e72cu)));
  /* 6f0d4a ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0ce0u); RC_RETCHK(edx, 0x6f0ce0u); RC_RETCHK(ebx, 0x6f0ce0u); RC_RETCHK(ebp, 0x6f0ce0u); RC_RETCHK(esi, 0x6f0ce0u); RC_RETCHK(edi, 0x6f0ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0d4d:
  /* 6f0d4d fld dword ptr [0x87f0a4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87f0a4u)));
  /* 6f0d53 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0ce0u); RC_RETCHK(edx, 0x6f0ce0u); RC_RETCHK(ebx, 0x6f0ce0u); RC_RETCHK(ebp, 0x6f0ce0u); RC_RETCHK(esi, 0x6f0ce0u); RC_RETCHK(edi, 0x6f0ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20188);
  /* 6f0d60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0d61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0d62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0d63 mov esi, ecx */ esi = ecx;
  /* 6f0d65 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f0d69 mov eax, esp */ eax = esp;
  /* 6f0d6b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0d6d mov ecx, esi */ ecx = esi;
  /* 6f0d6f mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f0d73 call 0x4451b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2097)) { c->esp -= 4; ST32(c->esp, 0x6f0d78u); f_4451b0(c); RC_CHECKRET(0x6f0d78u, 0x4451b0u, 0x6f0d78u); } else rc_native(c, 0x4451b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f0d78 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0d7b jne 0x6f0d83 */ if (!zf) { goto L_6f0d83; }
  /* 6f0d7d mov eax, dword ptr [esi + 0x32c] */ eax = LD32((uint32_t)(esi + 0x32cu));
L_6f0d83:
  /* 6f0d83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0d84 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f0d85 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f0d60u); RC_RETCHK(ebp, 0x6f0d60u); RC_RETCHK(esi, 0x6f0d60u); RC_RETCHK(edi, 0x6f0d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f0d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20189);
  /* 6f0d90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f0d94 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f0d98 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0d9a ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edx, 0x6f0d90u); RC_RETCHK(ebx, 0x6f0d90u); RC_RETCHK(ebp, 0x6f0d90u); RC_RETCHK(esi, 0x6f0d90u); RC_RETCHK(edi, 0x6f0d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6f0da0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20190);
  /* 6f0da0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0da1 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f0da7u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f0da1u); }
  /* 6f0da7 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6f0daa fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 6f0dad fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f0db3 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6f0db9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f0dbb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0dbe mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f0dc2 jp 0x6f0dd0 */ if (pf) { goto L_6f0dd0; }
  /* 6f0dc4 mov ecx, dword ptr [0x96dd30] */ ecx = LD32((uint32_t)(0x96dd30u));
  /* 6f0dca mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0dcc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f0dcd ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f0dd0:
  /* 6f0dd0 mov edx, dword ptr [0x96ddf0] */ edx = LD32((uint32_t)(0x96ddf0u));
  /* 6f0dd6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f0dd8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f0dd9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0de0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20191);
  /* 6f0de0 fld dword ptr [ecx + 0x338] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x338u)));
  /* 6f0de6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f0dec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f0dee test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0df1 je 0x6f0e1e */ if (zf) { goto L_6f0e1e; }
  /* 6f0df3 mov eax, dword ptr [0x938984] */ eax = LD32((uint32_t)(0x938984u));
  /* 6f0df8 mov dword ptr [ecx + 0x338], eax */ ST32((uint32_t)(ecx + 0x338u), eax);
  /* 6f0dfe mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6f0e04 mov eax, dword ptr [ecx + 0x230] */ eax = LD32((uint32_t)(ecx + 0x230u));
  /* 6f0e0a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0e0c je 0x6f0e1e */ if (zf) { goto L_6f0e1e; }
  /* 6f0e0e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6f0e12 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f0e14 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f0e15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f0e16 call 0x4ead00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6702)) { c->esp -= 4; ST32(c->esp, 0x6f0e1bu); f_4ead00(c); RC_CHECKRET(0x6f0e1bu, 0x4ead00u, 0x6f0e1bu); } else rc_native(c, 0x4ead00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f0e16u); }
  /* 6f0e1b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6f0e1e:
  /* 6f0e1e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f0de0u); RC_RETCHK(edi, 0x6f0de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f0e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20192);
  /* 6f0e30 mov dword ptr [ecx + 0x330], 0 */ ST32((uint32_t)(ecx + 0x330u), 0x0u);
  /* 6f0e3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f0e30u); RC_RETCHK(ecx, 0x6f0e30u); RC_RETCHK(edx, 0x6f0e30u); RC_RETCHK(ebx, 0x6f0e30u); RC_RETCHK(ebp, 0x6f0e30u); RC_RETCHK(esi, 0x6f0e30u); RC_RETCHK(edi, 0x6f0e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0e40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20193);
  /* 6f0e40 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f0e45 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0e47 jne 0x6f0e81 */ if (!zf) { goto L_6f0e81; }
  /* 6f0e49 fld dword ptr [ecx + 0x33c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x33cu)));
  /* 6f0e4f fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f0e53 fst dword ptr [ecx + 0x33c] */ STF32((uint32_t)(ecx + 0x33cu), s0);
  /* 6f0e59 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f0e5f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f0e61 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0e64 jp 0x6f0e81 */ if (pf) { goto L_6f0e81; }
  /* 6f0e66 mov eax, dword ptr [ecx + 0x344] */ eax = LD32((uint32_t)(ecx + 0x344u));
  /* 6f0e6c mov dword ptr [ecx + 0x340], eax */ ST32((uint32_t)(ecx + 0x340u), eax);
  /* 6f0e72 mov dword ptr [ecx + 0x33c], 0x3f800000 */ ST32((uint32_t)(ecx + 0x33cu), 0x3f800000u);
  /* 6f0e7c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f0e7e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0e40u); RC_RETCHK(edx, 0x6f0e40u); RC_RETCHK(ebx, 0x6f0e40u); RC_RETCHK(ebp, 0x6f0e40u); RC_RETCHK(esi, 0x6f0e40u); RC_RETCHK(edi, 0x6f0e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f0e81:
  /* 6f0e81 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f0e83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f0e40u); RC_RETCHK(edx, 0x6f0e40u); RC_RETCHK(ebx, 0x6f0e40u); RC_RETCHK(ebp, 0x6f0e40u); RC_RETCHK(esi, 0x6f0e40u); RC_RETCHK(edi, 0x6f0e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f0e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20194);
  /* 6f0e90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f0e94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0e95 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f0e99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f0e9a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0e9b call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f0ea0u); f_6bd600(c); RC_CHECKRET(0x6f0ea0u, 0x6bd600u, 0x6f0ea0u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f0ea0 mov eax, esi */ eax = esi;
  /* 6f0ea2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f0ea3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f0e90u); RC_RETCHK(ebp, 0x6f0e90u); RC_RETCHK(esi, 0x6f0e90u); RC_RETCHK(edi, 0x6f0e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f0eb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20195);
  /* 6f0eb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f0eb2 push 0x8414cf */ { uint32_t v = 0x8414cfu; esp -= 4; ST32(esp, v); }
  /* 6f0eb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f0ebd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f0ebe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f0ec5 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0ec8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f0ec9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0eca push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0ecc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0ecd mov esi, ecx */ esi = ecx;
  /* 6f0ecf mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f0ed5 mov eax, esp */ eax = esp;
  /* 6f0ed7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f0edb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f0edd or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f0ee0 mov ecx, esi */ ecx = esi;
  /* 6f0ee2 mov dword ptr [esp + 0x40], edi */ ST32((uint32_t)(esp + 0x40u), edi);
  /* 6f0ee6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f0eebu); fi_6bd4c0(c); RC_CHECKRET(0x6f0eebu, 0x6bd4c0u, 0x6f0eebu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f0ee6u); }
  /* 6f0eeb mov ecx, eax */ ecx = eax;
  /* 6f0eed call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f0ef2u); f_6a3390(c); RC_CHECKRET(0x6f0ef2u, 0x6a3390u, 0x6f0ef2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0eedu); }
  /* 6f0ef2 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f0ef8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0efa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0efb mov eax, esp */ eax = esp;
  /* 6f0efd mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f0f01 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f0f03 mov ecx, esi */ ecx = esi;
  /* 6f0f05 mov dword ptr [esp + 0x40], edi */ ST32((uint32_t)(esp + 0x40u), edi);
  /* 6f0f09 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f0f0eu); fi_6bd4c0(c); RC_CHECKRET(0x6f0f0eu, 0x6bd4c0u, 0x6f0f0eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f0f09u); }
  /* 6f0f0e mov ecx, eax */ ecx = eax;
  /* 6f0f10 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f0f15u); f_6a3390(c); RC_CHECKRET(0x6f0f15u, 0x6a3390u, 0x6f0f15u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0f10u); }
  /* 6f0f15 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f0f1b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0f1d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0f1e mov ecx, esp */ ecx = esp;
  /* 6f0f20 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f0f22 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6f0f25 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f0f29 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f0f2eu); f_6a3390(c); RC_CHECKRET(0x6f0f2eu, 0x6a3390u, 0x6f0f2eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0f29u); }
  /* 6f0f2e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f0f30 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f0f34 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f0f35 mov ecx, eax */ ecx = eax;
  /* 6f0f37 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f0f3au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f0f37u); }
  /* 6f0f3a mov ecx, eax */ ecx = eax;
  /* 6f0f3c call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f0f41u); f_6016c0(c); RC_CHECKRET(0x6f0f41u, 0x6016c0u, 0x6f0f41u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f0f3cu); }
  /* 6f0f41 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0f43 je 0x6f0f49 */ if (zf) { goto L_6f0f49; }
  /* 6f0f45 mov edi, eax */ edi = eax;
  /* 6f0f47 jmp 0x6f0f55 */ goto L_6f0f55;
L_6f0f49:
  /* 6f0f49 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6f0f4f mov edi, dword ptr [edx + 0x230] */ edi = LD32((uint32_t)(edx + 0x230u));
L_6f0f55:
  /* 6f0f55 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f0f57 je 0x6f105d */ if (zf) { goto L_6f105d; }
  /* 6f0f5d mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6f0f60 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f0f61 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6f0f65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f0f66 call 0x6f0920 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20180)) { c->esp -= 4; ST32(c->esp, 0x6f0f6bu); f_6f0920(c); RC_CHECKRET(0x6f0f6bu, 0x6f0920u, 0x6f0f6bu); } else rc_native(c, 0x6f0920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f0f66u); }
  /* 6f0f6b fld dword ptr [0x938988] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938988u)));
  /* 6f0f71 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f0f75 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f0f78 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f0f7b test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f0f7e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f0f82 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f0f86 fmul dword ptr [0x938988] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938988u));
  /* 6f0f8c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f0f90 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f0f94 fmul dword ptr [0x938988] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938988u));
  /* 6f0f9a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f0f9e je 0x6f0fa9 */ if (zf) { goto L_6f0fa9; }
  /* 6f0fa0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f0fa2 mov ecx, edi */ ecx = edi;
  /* 6f0fa4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f0fa9u); f_4db590(c); RC_CHECKRET(0x6f0fa9u, 0x4db590u, 0x6f0fa9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0fa4u); }
L_6f0fa9:
  /* 6f0fa9 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f0fac fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f0fb0 fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6f0fb3 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f0fb6 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f0fba lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6f0fbe fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f0fc1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f0fc2 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f0fc6 fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6f0fc8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 6f0fcc fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 6f0fd0 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6f0fd4 call 0x6f0530 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20164)) { c->esp -= 4; ST32(c->esp, 0x6f0fd9u); f_6f0530(c); RC_CHECKRET(0x6f0fd9u, 0x6f0530u, 0x6f0fd9u); } else rc_native(c, 0x6f0530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f0fd4u); }
  /* 6f0fd9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f0fdc mov ecx, esi */ ecx = esi;
  /* 6f0fde call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f0fe3u); f_6bd4f0(c); RC_CHECKRET(0x6f0fe3u, 0x6bd4f0u, 0x6f0fe3u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f0fdeu); }
  /* 6f0fe3 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f0fe7 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f0fe9 mov ecx, esi */ ecx = esi;
  /* 6f0feb fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f0fef fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f0ff3 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f0ff6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f0ffa fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f0ffe fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f1001 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6f1005 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1006 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f100a call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f100fu); fi_6bd4c0(c); RC_CHECKRET(0x6f100fu, 0x6bd4c0u, 0x6f100fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f100au); }
  /* 6f100f mov ecx, eax */ ecx = eax;
  /* 6f1011 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f1016u); f_6b4840(c); RC_CHECKRET(0x6f1016u, 0x6b4840u, 0x6f1016u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f1011u); }
  /* 6f1016 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f101a fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f101e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f1022 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f1026 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 6f102a fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f102e mov dword ptr [esi + 0x3c], ecx */ ST32((uint32_t)(esi + 0x3cu), ecx);
  /* 6f1031 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1032 mov ecx, esi */ ecx = esi;
  /* 6f1034 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f1036 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f103a fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f103e faddp st(1) */ s0 = s0 + s1; ;
  /* 6f1040 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6f1042 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 6f1045 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f104au); fi_6bd5a0(c); RC_CHECKRET(0x6f104au, 0x6bd5a0u, 0x6f104au); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1045u); }
  /* 6f104a mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f104e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1055 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1056 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1057 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f105a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f0eb0u); RC_RETCHK(edi, 0x6f0eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f105d:
  /* 6f105d mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f1061 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1062 mov eax, 2 */ eax = 0x2u;
  /* 6f1067 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f106e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f106f add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1072 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f0eb0u); RC_RETCHK(edi, 0x6f0eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20196);
  /* 6f1080 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1081 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f1087 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1088 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f108c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f108f mov eax, esp */ eax = esp;
  /* 6f1091 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1093 mov ecx, esi */ ecx = esi;
  /* 6f1095 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f1099 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f10a0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f10a5u); f_6d6e20(c); RC_CHECKRET(0x6f10a5u, 0x6d6e20u, 0x6f10a5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f10a5 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 6f10ab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f10ae mov eax, esp */ eax = esp;
  /* 6f10b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f10b2 mov ecx, esi */ ecx = esi;
  /* 6f10b4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f10b8 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 6f10bf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f10c4u); f_6d6e20(c); RC_CHECKRET(0x6f10c4u, 0x6d6e20u, 0x6f10c4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f10c4 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f10ca sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f10cd mov eax, esp */ eax = esp;
  /* 6f10cf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f10d1 mov ecx, esi */ ecx = esi;
  /* 6f10d3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f10d7 mov dword ptr [eax + 4], 0xe4 */ ST32((uint32_t)(eax + 0x4u), 0xe4u);
  /* 6f10de call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f10e3u); f_6d6e20(c); RC_CHECKRET(0x6f10e3u, 0x6d6e20u, 0x6f10e3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f10e3 mov ecx, dword ptr [0x96e72c] */ ecx = LD32((uint32_t)(0x96e72cu));
  /* 6f10e9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f10ec mov eax, esp */ eax = esp;
  /* 6f10ee mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f10f0 mov ecx, esi */ ecx = esi;
  /* 6f10f2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f10f6 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 6f10fd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f1102u); f_6d6e20(c); RC_CHECKRET(0x6f1102u, 0x6d6e20u, 0x6f1102u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1102 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f1108 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f110b mov eax, esp */ eax = esp;
  /* 6f110d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f110f mov ecx, esi */ ecx = esi;
  /* 6f1111 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f1115 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6f111c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f1121u); f_6d6e20(c); RC_CHECKRET(0x6f1121u, 0x6d6e20u, 0x6f1121u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1121 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6f1127 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f112a mov eax, esp */ eax = esp;
  /* 6f112c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f112e mov ecx, esi */ ecx = esi;
  /* 6f1130 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f1134 mov dword ptr [eax + 4], 0x31 */ ST32((uint32_t)(eax + 0x4u), 0x31u);
  /* 6f113b call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f1140u); f_6d6e20(c); RC_CHECKRET(0x6f1140u, 0x6d6e20u, 0x6f1140u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1140 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 6f1146 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1149 mov eax, esp */ eax = esp;
  /* 6f114b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f114d mov ecx, esi */ ecx = esi;
  /* 6f114f mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f1153 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 6f115a call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f115fu); f_6d6e20(c); RC_CHECKRET(0x6f115fu, 0x6d6e20u, 0x6f115fu); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f115f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1160 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f1161 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f1080u); RC_RETCHK(ebp, 0x6f1080u); RC_RETCHK(esi, 0x6f1080u); RC_RETCHK(edi, 0x6f1080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20197);
  /* 6f1170 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6f1180(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20198);
  /* 6f1180 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1183 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 6f1186 mov ecx, dword ptr [0x96dab8] */ ecx = LD32((uint32_t)(0x96dab8u));
  /* 6f118c mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6f118f cmp ecx, dword ptr [0x96dac0] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96dac0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f1195 je 0x6f11e0 */ if (zf) { goto L_6f11e0; }
  /* 6f1197 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f119c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f119e je 0x6f11d7 */ if (zf) { goto L_6f11d7; }
  /* 6f11a0 mov eax, dword ptr [0x9384cc] */ eax = LD32((uint32_t)(0x9384ccu));
  /* 6f11a5 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f11a8 je 0x6f11af */ if (zf) { goto L_6f11af; }
  /* 6f11aa cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f11ad jne 0x6f11d7 */ if (!zf) { goto L_6f11d7; }
L_6f11af:
  /* 6f11af mov eax, dword ptr [0x9384d0] */ eax = LD32((uint32_t)(0x9384d0u));
  /* 6f11b4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f11b7 je 0x6f11be */ if (zf) { goto L_6f11be; }
  /* 6f11b9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f11bc jne 0x6f11d7 */ if (!zf) { goto L_6f11d7; }
L_6f11be:
  /* 6f11be fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f11c1 fcomp dword ptr [0x871d34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871d34u))); ;
  /* 6f11c7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f11c9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f11cc jp 0x6f11d7 */ if (pf) { goto L_6f11d7; }
  /* 6f11ce mov eax, 7 */ eax = 0x7u;
  /* 6f11d3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f11d6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f11d7:
  /* 6f11d7 mov eax, 0x2e */ eax = 0x2eu;
  /* 6f11dc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f11df ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f11e0:
  /* 6f11e0 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f11e6u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f11e0u); }
  /* 6f11e6 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f11ea fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 6f11ee fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f11f4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6f11f8 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f11fb fcomp dword ptr [0x871bdc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871bdcu))); ;
  /* 6f1201 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f1203 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1206 jp 0x6f12af */ if (pf) { goto L_6f12af; }
  /* 6f120c fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f120f fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6f1215 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f1217 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f121a jne 0x6f123f */ if (!zf) { goto L_6f123f; }
  /* 6f121c fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f1220 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6f1226 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f1228 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f122b jp 0x6f1236 */ if (pf) { goto L_6f1236; }
  /* 6f122d mov eax, 0x10 */ eax = 0x10u;
  /* 6f1232 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1235 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f1236:
  /* 6f1236 mov eax, 0x12 */ eax = 0x12u;
  /* 6f123b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f123e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f123f:
  /* 6f123f fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f1242 fcomp dword ptr [0x87e708] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e708u))); ;
  /* 6f1248 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f124a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f124d jne 0x6f1258 */ if (!zf) { goto L_6f1258; }
  /* 6f124f mov eax, 0x11 */ eax = 0x11u;
  /* 6f1254 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1257 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f1258:
  /* 6f1258 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f125c fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 6f1262 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f1264 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1267 jp 0x6f1272 */ if (pf) { goto L_6f1272; }
  /* 6f1269 mov eax, 0x13 */ eax = 0x13u;
  /* 6f126e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1271 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f1272:
  /* 6f1272 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f1276 fcomp dword ptr [0x87ea34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea34u))); ;
  /* 6f127c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f127e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1281 jp 0x6f128c */ if (pf) { goto L_6f128c; }
  /* 6f1283 mov eax, 0x15 */ eax = 0x15u;
  /* 6f1288 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f128b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f128c:
  /* 6f128c fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f1290 fcomp dword ptr [0x8a5b58] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5b58u))); ;
  /* 6f1296 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f1298 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f129b jp 0x6f12a6 */ if (pf) { goto L_6f12a6; }
  /* 6f129d mov eax, 0x17 */ eax = 0x17u;
  /* 6f12a2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f12a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f12a6:
  /* 6f12a6 mov eax, 0x18 */ eax = 0x18u;
  /* 6f12ab add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f12ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f12af:
  /* 6f12af mov eax, 0x14 */ eax = 0x14u;
  /* 6f12b4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f12b7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f12c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20199);
  /* 6f12c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f12c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f12c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f12c6 call 0x6f1080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20196)) { c->esp -= 4; ST32(c->esp, 0x6f12cbu); f_6f1080(c); RC_CHECKRET(0x6f12cbu, 0x6f1080u, 0x6f12cbu); } else rc_native(c, 0x6f1080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f12cb mov ecx, dword ptr [0x96e72c] */ ecx = LD32((uint32_t)(0x96e72cu));
  /* 6f12d1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f12d4 mov eax, esp */ eax = esp;
  /* 6f12d6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f12d8 mov ecx, esi */ ecx = esi;
  /* 6f12da mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f12de mov dword ptr [eax + 4], 0xe0 */ ST32((uint32_t)(eax + 0x4u), 0xe0u);
  /* 6f12e5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f12eau); f_6d6e20(c); RC_CHECKRET(0x6f12eau, 0x6d6e20u, 0x6f12eau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f12ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f12eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f12c0u); RC_RETCHK(ebp, 0x6f12c0u); RC_RETCHK(esi, 0x6f12c0u); RC_RETCHK(edi, 0x6f12c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f12f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20200);
  /* 6f12f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f12f2 push 0x8414e1 */ { uint32_t v = 0x8414e1u; esp -= 4; ST32(esp, v); }
  /* 6f12f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f12fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f12fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1305 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1308 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1309 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f130a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f130c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f130d mov esi, ecx */ esi = ecx;
  /* 6f130f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f1315 mov eax, esp */ eax = esp;
  /* 6f1317 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f131b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f131d mov ecx, esi */ ecx = esi;
  /* 6f131f mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6f1327 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f132cu); fi_6bd4c0(c); RC_CHECKRET(0x6f132cu, 0x6bd4c0u, 0x6f132cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f132c mov ecx, eax */ ecx = eax;
  /* 6f132e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1333u); f_6a3390(c); RC_CHECKRET(0x6f1333u, 0x6a3390u, 0x6f1333u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1333 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1335 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f1339 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f133a mov ecx, eax */ ecx = eax;
  /* 6f133c call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f133fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f133f mov ecx, eax */ ecx = eax;
  /* 6f1341 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f1346u); f_6016c0(c); RC_CHECKRET(0x6f1346u, 0x6016c0u, 0x6f1346u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1346 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6f134a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f134c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f134e mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f1352 mov ecx, esi */ ecx = esi;
  /* 6f1354 je 0x6f135a */ if (zf) { goto L_6f135a; }
  /* 6f1356 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1358 jmp 0x6f135c */ goto L_6f135c;
L_6f135a:
  /* 6f135a push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_6f135c:
  /* 6f135c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f135d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f135e call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1361u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1361 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f1365 mov eax, edi */ eax = edi;
  /* 6f1367 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1368 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f136f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1370 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1373 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f12f0u); RC_RETCHK(edi, 0x6f12f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20201);
  /* 6f1380 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1381 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f1385 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1386 call 0x6f1080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20196)) { c->esp -= 4; ST32(c->esp, 0x6f138bu); f_6f1080(c); RC_CHECKRET(0x6f138bu, 0x6f1080u, 0x6f138bu); } else rc_native(c, 0x6f1080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f138b mov ecx, dword ptr [0x96e72c] */ ecx = LD32((uint32_t)(0x96e72cu));
  /* 6f1391 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1394 mov eax, esp */ eax = esp;
  /* 6f1396 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1398 mov ecx, esi */ ecx = esi;
  /* 6f139a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f139e mov dword ptr [eax + 4], 0xe0 */ ST32((uint32_t)(eax + 0x4u), 0xe0u);
  /* 6f13a5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f13aau); f_6d6e20(c); RC_CHECKRET(0x6f13aau, 0x6d6e20u, 0x6f13aau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f13aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f13ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f1380u); RC_RETCHK(ebp, 0x6f1380u); RC_RETCHK(esi, 0x6f1380u); RC_RETCHK(edi, 0x6f1380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f13b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20202);
  /* 6f13b0 jmp 0x6bd5a0 */ SYNC_OUT; rc_tail(c, 0x6bd5a0u); return;
}

void f_6f13c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20203);
  /* 6f13c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f13c4 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f13c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f13c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f13c9 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6f13cd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f13ce call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f13d3u); f_6bd600(c); RC_CHECKRET(0x6f13d3u, 0x6bd600u, 0x6f13d3u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f13d3 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6f13d7 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6f13db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f13dc mov ecx, esi */ ecx = esi;
  /* 6f13de call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6f13e3u); fi_401980(c); RC_CHECKRET(0x6f13e3u, 0x401980u, 0x6f13e3u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f13e3 mov eax, esi */ eax = esi;
  /* 6f13e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f13e6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f13e9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f13c0u); RC_RETCHK(ebp, 0x6f13c0u); RC_RETCHK(esi, 0x6f13c0u); RC_RETCHK(edi, 0x6f13c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f13f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20204);
  /* 6f13f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f13f1 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6f13f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f13f8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f13fc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f13ff mov eax, esp */ eax = esp;
  /* 6f1401 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1403 mov ecx, esi */ ecx = esi;
  /* 6f1405 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f1409 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 6f1410 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f1415u); f_6d6e20(c); RC_CHECKRET(0x6f1415u, 0x6d6e20u, 0x6f1415u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1415 mov ecx, dword ptr [0x96c038] */ ecx = LD32((uint32_t)(0x96c038u));
  /* 6f141b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f141e mov eax, esp */ eax = esp;
  /* 6f1420 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1422 mov ecx, esi */ ecx = esi;
  /* 6f1424 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f1428 mov dword ptr [eax + 4], 0x198 */ ST32((uint32_t)(eax + 0x4u), 0x198u);
  /* 6f142f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f1434u); f_6d6e20(c); RC_CHECKRET(0x6f1434u, 0x6d6e20u, 0x6f1434u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1434 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1435 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f1436 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f13f0u); RC_RETCHK(ebp, 0x6f13f0u); RC_RETCHK(esi, 0x6f13f0u); RC_RETCHK(edi, 0x6f13f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20205);
  /* 6f1440 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f1444 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f1448 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1449 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f144d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f144e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f1452 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1453 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6f1457 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1458 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1459 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f145a call 0x477420 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3522)) { c->esp -= 4; ST32(c->esp, 0x6f145fu); f_477420(c); RC_CHECKRET(0x6f145fu, 0x477420u, 0x6f145fu); } else rc_native(c, 0x477420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f145f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1461 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1462 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f1468 mov eax, esp */ eax = esp;
  /* 6f146a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f146c mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6f146f mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f1473 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1478u); f_6a3390(c); RC_CHECKRET(0x6f1478u, 0x6a3390u, 0x6f1478u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1478 or dword ptr [eax + 0x1c], 1 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6f147c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f147d ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f1440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1480(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20206);
  /* 6f1480 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f1481 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6f1485 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f1486 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1487 mov esi, ecx */ esi = ecx;
  /* 6f1489 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f148a mov ecx, ebx */ ecx = ebx;
  /* 6f148c call 0x687f80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f1491u); fi_687f80(c); RC_CHECKRET(0x6f1491u, 0x687f80u, 0x6f1491u); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f148cu); }
  /* 6f1491 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1493 mov ecx, eax */ ecx = eax;
  /* 6f1495 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f149bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1495u); }
  /* 6f149b mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6f14a1 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 6f14a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f14a7 push 0x938998 */ { uint32_t v = 0x938998u; esp -= 4; ST32(esp, v); }
  /* 6f14ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f14ad mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 6f14b0 mov ecx, dword ptr [0x96ed04] */ ecx = LD32((uint32_t)(0x96ed04u));
  /* 6f14b6 mov eax, esp */ eax = esp;
  /* 6f14b8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f14ba mov ecx, edi */ ecx = edi;
  /* 6f14bc mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f14c0 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f14c5u); f_6cdf10(c); RC_CHECKRET(0x6f14c5u, 0x6cdf10u, 0x6f14c5u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f14c0u); s0 = ST(0); FPOP(); }
  /* 6f14c5 fstp dword ptr [esi + 0x60] */ STF32((uint32_t)(esi + 0x60u), s0); ;
  /* 6f14c8 mov edx, dword ptr [0x96eba0] */ edx = LD32((uint32_t)(0x96eba0u));
  /* 6f14ce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f14d0 push 0x938994 */ { uint32_t v = 0x938994u; esp -= 4; ST32(esp, v); }
  /* 6f14d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f14d6 mov eax, esp */ eax = esp;
  /* 6f14d8 mov ecx, edi */ ecx = edi;
  /* 6f14da mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f14de mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f14e0 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f14e5u); f_6cdf10(c); RC_CHECKRET(0x6f14e5u, 0x6cdf10u, 0x6f14e5u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f14e0u); s0 = ST(0); FPOP(); }
  /* 6f14e5 fstp dword ptr [esi + 0x64] */ STF32((uint32_t)(esi + 0x64u), s0); ;
  /* 6f14e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f14ea push 0x938990 */ { uint32_t v = 0x938990u; esp -= 4; ST32(esp, v); }
  /* 6f14ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f14f0 mov ecx, dword ptr [0x96ecd0] */ ecx = LD32((uint32_t)(0x96ecd0u));
  /* 6f14f6 mov eax, esp */ eax = esp;
  /* 6f14f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f14fa mov ecx, edi */ ecx = edi;
  /* 6f14fc mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f1500 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f1505u); f_6cdf10(c); RC_CHECKRET(0x6f1505u, 0x6cdf10u, 0x6f1505u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f1500u); s0 = ST(0); FPOP(); }
  /* 6f1505 fstp dword ptr [esi + 0x68] */ STF32((uint32_t)(esi + 0x68u), s0); ;
  /* 6f1508 mov edx, dword ptr [0x96eb9c] */ edx = LD32((uint32_t)(0x96eb9cu));
  /* 6f150e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1510 push 0x93898c */ { uint32_t v = 0x93898cu; esp -= 4; ST32(esp, v); }
  /* 6f1515 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1516 mov eax, esp */ eax = esp;
  /* 6f1518 mov ecx, edi */ ecx = edi;
  /* 6f151a mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f151e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f1520 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f1525u); f_6cdf10(c); RC_CHECKRET(0x6f1525u, 0x6cdf10u, 0x6f1525u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f1520u); s0 = ST(0); FPOP(); }
  /* 6f1525 fstp dword ptr [esi + 0x6c] */ STF32((uint32_t)(esi + 0x6cu), s0); ;
  /* 6f1528 mov ecx, ebx */ ecx = ebx;
  /* 6f152a call 0x687f80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f152fu); fi_687f80(c); RC_CHECKRET(0x6f152fu, 0x687f80u, 0x6f152fu); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f152au); }
  /* 6f152f mov ebp, eax */ ebp = eax;
  /* 6f1531 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 6f1534 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f1537 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1539 je 0x6f1544 */ if (zf) { goto L_6f1544; }
  /* 6f153b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f153d mov ecx, ebp */ ecx = ebp;
  /* 6f153f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f1544u); f_4db590(c); RC_CHECKRET(0x6f1544u, 0x4db590u, 0x6f1544u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f153fu); }
L_6f1544:
  /* 6f1544 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 6f1547 mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 6f154a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f154c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f154d mov dword ptr [esi + 0x70], edx */ ST32((uint32_t)(esi + 0x70u), edx);
  /* 6f1550 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f1556 mov eax, esp */ eax = esp;
  /* 6f1558 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f155a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 6f155d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f1561 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1566u); f_6a3390(c); RC_CHECKRET(0x6f1566u, 0x6a3390u, 0x6f1566u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1561u); }
  /* 6f1566 mov edx, dword ptr [esi + 0x64] */ edx = LD32((uint32_t)(esi + 0x64u));
  /* 6f1569 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f156d mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 6f1570 mov dword ptr [eax + 0x20], edx */ ST32((uint32_t)(eax + 0x20u), edx);
  /* 6f1573 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f1577 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f157b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f157c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f157d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f157e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f157f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f1580 mov ecx, esi */ ecx = esi;
  /* 6f1582 call 0x6b1c90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6f1587u); f_6b1c90(c); RC_CHECKRET(0x6f1587u, 0x6b1c90u, 0x6f1587u); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f1582u); }
  /* 6f1587 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1588 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1589 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f158a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f158b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f1480u); RC_RETCHK(ebp, 0x6f1480u); RC_RETCHK(esi, 0x6f1480u); RC_RETCHK(edi, 0x6f1480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20207);
  /* 6f1590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f1594 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1595 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1596 mov esi, ecx */ esi = ecx;
  /* 6f1598 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6f159du); f_6a8ec0(c); RC_CHECKRET(0x6f159du, 0x6a8ec0u, 0x6f159du); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f159d mov ecx, esi */ ecx = esi;
  /* 6f159f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f15a4u); fi_6bd4b0(c); RC_CHECKRET(0x6f15a4u, 0x6bd4b0u, 0x6f15a4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f15a4 mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 6f15a7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f15a9 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f15ad mov ecx, eax */ ecx = eax;
  /* 6f15af call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f15b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f15b5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f15b9 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6f15bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f15c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f1590u); RC_RETCHK(edi, 0x6f1590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f15d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20208);
  /* 6f15d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f15d2 push 0x8414f3 */ { uint32_t v = 0x8414f3u; esp -= 4; ST32(esp, v); }
  /* 6f15d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f15dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f15de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f15e5 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f15e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f15e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f15ea push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f15ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f15ed mov esi, ecx */ esi = ecx;
  /* 6f15ef mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f15f5 mov eax, esp */ eax = esp;
  /* 6f15f7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f15fb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f15fd mov ecx, esi */ ecx = esi;
  /* 6f15ff mov dword ptr [esp + 0x58], 0xffffffff */ ST32((uint32_t)(esp + 0x58u), 0xffffffffu);
  /* 6f1607 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f160cu); fi_6bd4c0(c); RC_CHECKRET(0x6f160cu, 0x6bd4c0u, 0x6f160cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1607u); }
  /* 6f160c mov ecx, eax */ ecx = eax;
  /* 6f160e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1613u); f_6a3390(c); RC_CHECKRET(0x6f1613u, 0x6a3390u, 0x6f1613u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f160eu); }
  /* 6f1613 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1615 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f1619 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f161a mov ecx, eax */ ecx = eax;
  /* 6f161c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f161fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f161cu); }
  /* 6f161f mov ecx, eax */ ecx = eax;
  /* 6f1621 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f1626u); f_6016c0(c); RC_CHECKRET(0x6f1626u, 0x6016c0u, 0x6f1626u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f1621u); }
  /* 6f1626 mov edi, eax */ edi = eax;
  /* 6f1628 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f162a je 0x6f173d */ if (zf) { goto L_6f173d; }
  /* 6f1630 mov ecx, esi */ ecx = esi;
  /* 6f1632 call 0x68c710 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17092)) { c->esp -= 4; ST32(c->esp, 0x6f1637u); fi_68c710(c); RC_CHECKRET(0x6f1637u, 0x68c710u, 0x6f1637u); } else rc_native(c, 0x68c710u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1632u); }
  /* 6f1637 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f163a jne 0x6f173d */ if (!zf) { goto L_6f173d; }
  /* 6f1640 mov ecx, esi */ ecx = esi;
  /* 6f1642 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f1647u); fi_6bd4b0(c); RC_CHECKRET(0x6f1647u, 0x6bd4b0u, 0x6f1647u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1642u); }
  /* 6f1647 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1649 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6f164d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f164e mov ecx, eax */ ecx = eax;
  /* 6f1650 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1653u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1650u); }
  /* 6f1653 mov ecx, esi */ ecx = esi;
  /* 6f1655 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f165au); f_6bd4f0(c); RC_CHECKRET(0x6f165au, 0x6bd4f0u, 0x6f165au); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1655u); }
  /* 6f165a fld dword ptr [esi + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x68u)));
  /* 6f165d fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6f1661 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1663 fmul st(1) */ s1 = s1 * s0;
  /* 6f1665 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f1669 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6f166d mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6f1670 fmul st(2) */ s2 = s2 * s0;
  /* 6f1672 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f1676 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6f1679 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f167c fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 6f1680 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f1684 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6f1688 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f168b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f168d fmul st(2) */ s2 = s2 * s0;
  /* 6f168f fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s2); ;
  /* 6f1693 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f1697 fadd st(1) */ s2 = s2 + s1;
  /* 6f1699 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 6f169d fstp st(0) */ s1 = s1; ;
  /* 6f169f fstp st(0) */ s0 = s0; ;
  /* 6f16a1 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f16a5 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f16a9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f16ad fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f16b1 fadd dword ptr [esp + 0x44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6f16b5 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f16b9 je 0x6f16c4 */ if (zf) { goto L_6f16c4; }
  /* 6f16bb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f16bd mov ecx, edi */ ecx = edi;
  /* 6f16bf call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f16c4u); f_4db590(c); RC_CHECKRET(0x6f16c4u, 0x4db590u, 0x6f16c4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f16bfu); }
L_6f16c4:
  /* 6f16c4 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f16c7 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f16ca mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f16cc mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6f16d0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6f16d3 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6f16d7 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f16da mov edx, eax */ edx = eax;
  /* 6f16dc mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6f16e0 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6f16e4 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f16e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f16e9 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6f16ed mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6f16f1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f16f2 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6f16f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f16f7 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6f16fcu); f_5c3240(c); RC_CHECKRET(0x6f16fcu, 0x5c3240u, 0x6f16fcu); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6f16f7u); s0 = ST(0); FPOP(); }
  /* 6f16fc fld dword ptr [esi + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x6cu)));
  /* 6f16ff fld st(0) */ s2 = (s1);
  /* 6f1701 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1704 fmul st(1) */ s2 = s2 * s1;
  /* 6f1706 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6f1708 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 6f170a fcompp  */ FCMP(s2, s1); ; ;
  /* 6f170c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f170e fstp st(0) */ s0 = s0; ;
  /* 6f1710 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1713 jp 0x6f173d */ if (pf) { goto L_6f173d; }
  /* 6f1715 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 6f1719 mov edi, dword ptr [esp + 0x58] */ edi = LD32((uint32_t)(esp + 0x58u));
  /* 6f171d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f171f push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 6f1721 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1722 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1723 mov ecx, esi */ ecx = esi;
  /* 6f1725 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1728u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1725u); }
  /* 6f1728 mov eax, edi */ eax = edi;
  /* 6f172a mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6f172e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1735 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1736 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1737 add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f173a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f15d0u); RC_RETCHK(edi, 0x6f15d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f173d:
  /* 6f173d mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 6f1741 mov edi, dword ptr [esp + 0x58] */ edi = LD32((uint32_t)(esp + 0x58u));
  /* 6f1745 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1746 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1747 mov ecx, esi */ ecx = esi;
  /* 6f1749 call 0x6a9010 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6f174eu); f_6a9010(c); RC_CHECKRET(0x6f174eu, 0x6a9010u, 0x6f174eu); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f1749u); }
  /* 6f174e mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6f1752 mov eax, edi */ eax = edi;
  /* 6f1754 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1755 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f175c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f175d add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1760 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f15d0u); RC_RETCHK(edi, 0x6f15d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20209);
  /* 6f1770 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1771 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f1775 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1776 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6f177bu); f_68c6a0(c); RC_CHECKRET(0x6f177bu, 0x68c6a0u, 0x6f177bu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f177b mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6f1781 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1784 mov eax, esp */ eax = esp;
  /* 6f1786 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1788 mov ecx, esi */ ecx = esi;
  /* 6f178a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f178e mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6f1795 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f179au); f_6d6e20(c); RC_CHECKRET(0x6f179au, 0x6d6e20u, 0x6f179au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f179a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f17a0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f17a3 mov eax, esp */ eax = esp;
  /* 6f17a5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f17a7 mov ecx, esi */ ecx = esi;
  /* 6f17a9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f17ad mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f17b4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f17b9u); f_6d6e20(c); RC_CHECKRET(0x6f17b9u, 0x6d6e20u, 0x6f17b9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f17b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f17ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f1770u); RC_RETCHK(ebp, 0x6f1770u); RC_RETCHK(esi, 0x6f1770u); RC_RETCHK(edi, 0x6f1770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f17c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20210);
  /* 6f17c0 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 6f17c3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f17c5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f17c6 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f17c9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f17c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f17c0u); RC_RETCHK(ebp, 0x6f17c0u); RC_RETCHK(esi, 0x6f17c0u); RC_RETCHK(edi, 0x6f17c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f17d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20211);
  /* 6f17d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f17d6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f17da push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f17dc push 0x841505 */ { uint32_t v = 0x841505u; esp -= 4; ST32(esp, v); }
  /* 6f17e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f17e2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f17e6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f17ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f17ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f17ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f17f0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f17f4 mov esi, ecx */ esi = ecx;
  /* 6f17f6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f17fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f17fb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f17ff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1800 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1801 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1802 mov ecx, esi */ ecx = esi;
  /* 6f1804 call 0x6a95e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(17926)) { c->esp -= 4; ST32(c->esp, 0x6f1809u); f_6a95e0(c); RC_CHECKRET(0x6f1809u, 0x6a95e0u, 0x6f1809u); } else rc_native(c, 0x6a95e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f1809 mov ecx, esi */ ecx = esi;
  /* 6f180b call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f1810u); fi_6bd4b0(c); RC_CHECKRET(0x6f1810u, 0x6bd4b0u, 0x6f1810u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1810 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1812 mov ecx, eax */ ecx = eax;
  /* 6f1814 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f181au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f181a mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6f1820 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1822 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1823 mov dword ptr [esi + 0x138], eax */ ST32((uint32_t)(esi + 0x138u), eax);
  /* 6f1829 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f182f mov eax, esp */ eax = esp;
  /* 6f1831 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f1835 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1837 mov ecx, esi */ ecx = esi;
  /* 6f1839 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f1841 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1846u); fi_6bd4c0(c); RC_CHECKRET(0x6f1846u, 0x6bd4c0u, 0x6f1846u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1846 mov ecx, eax */ ecx = eax;
  /* 6f1848 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f184du); f_6a3390(c); RC_CHECKRET(0x6f184du, 0x6a3390u, 0x6f184du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f184d mov ecx, esi */ ecx = esi;
  /* 6f184f mov edi, eax */ edi = eax;
  /* 6f1851 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f1856u); fi_6bd4b0(c); RC_CHECKRET(0x6f1856u, 0x6bd4b0u, 0x6f1856u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1856 mov edx, dword ptr [edi + 0x20] */ edx = LD32((uint32_t)(edi + 0x20u));
  /* 6f1859 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6f185d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f185f mov ecx, eax */ ecx = eax;
  /* 6f1861 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1867u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1867 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f186b mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6f1871 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f1875 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1876 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f187d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f187e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1881 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f17d0u); RC_RETCHK(edi, 0x6f17d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20212);
  /* 6f1890 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f1894 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1895 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1896 mov esi, ecx */ esi = ecx;
  /* 6f1898 call 0x472430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3453)) { c->esp -= 4; ST32(c->esp, 0x6f189du); f_472430(c); RC_CHECKRET(0x6f189du, 0x472430u, 0x6f189du); } else rc_native(c, 0x472430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f189d mov ecx, esi */ ecx = esi;
  /* 6f189f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f18a4u); fi_6bd4b0(c); RC_CHECKRET(0x6f18a4u, 0x6bd4b0u, 0x6f18a4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f18a4 mov ecx, dword ptr [esi + 0x138] */ ecx = LD32((uint32_t)(esi + 0x138u));
  /* 6f18aa mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f18ac mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f18b0 mov ecx, eax */ ecx = eax;
  /* 6f18b2 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f18b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f18b8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f18bc mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6f18c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f18c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f1890u); RC_RETCHK(ebp, 0x6f1890u); RC_RETCHK(esi, 0x6f1890u); RC_RETCHK(edi, 0x6f1890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f18d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20213);
  /* 6f18d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f18d2 push 0x841527 */ { uint32_t v = 0x841527u; esp -= 4; ST32(esp, v); }
  /* 6f18d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f18dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f18de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f18e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f18e6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f18ea push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f18eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f18ec push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f18ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f18ee mov esi, ecx */ esi = ecx;
  /* 6f18f0 call 0x457450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3014)) { c->esp -= 4; ST32(c->esp, 0x6f18f5u); f_457450(c); RC_CHECKRET(0x6f18f5u, 0x457450u, 0x6f18f5u); } else rc_native(c, 0x457450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f18f5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f18f7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f18f8 mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6f18fe mov edi, eax */ edi = eax;
  /* 6f1900 mov eax, esp */ eax = esp;
  /* 6f1902 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f1906 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1908 mov ecx, esi */ ecx = esi;
  /* 6f190a mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6f1912 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1917u); fi_6bd4c0(c); RC_CHECKRET(0x6f1917u, 0x6bd4c0u, 0x6f1917u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1917 mov ecx, eax */ ecx = eax;
  /* 6f1919 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f191eu); f_6a3390(c); RC_CHECKRET(0x6f191eu, 0x6a3390u, 0x6f191eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f191e lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6f1922 mov ebp, eax */ ebp = eax;
  /* 6f1924 call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6f1929u); fi_493bb0(c); RC_CHECKRET(0x6f1929u, 0x493bb0u, 0x6f1929u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1929 add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6f192c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f192d push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 6f192f lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6f1933 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6f193b call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x6f1940u); f_499690(c); RC_CHECKRET(0x6f1940u, 0x499690u, 0x6f1940u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1940 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6f1946 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1948 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1949 mov eax, esp */ eax = esp;
  /* 6f194b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f194f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f1951 mov ecx, esi */ ecx = esi;
  /* 6f1953 mov byte ptr [esp + 0x20], 1 */ ST8((uint32_t)(esp + 0x20u), 0x1u);
  /* 6f1958 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f195du); fi_6bd4c0(c); RC_CHECKRET(0x6f195du, 0x6bd4c0u, 0x6f195du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f195d mov ecx, eax */ ecx = eax;
  /* 6f195f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1964u); f_6a3390(c); RC_CHECKRET(0x6f1964u, 0x6a3390u, 0x6f1964u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1964 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1966 mov ecx, eax */ ecx = eax;
  /* 6f1968 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f196du); f_689ba0(c); RC_CHECKRET(0x6f196du, 0x689ba0u, 0x6f196du); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f196d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f196f lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6f1973 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1974 mov ecx, eax */ ecx = eax;
  /* 6f1976 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1979u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1979 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6f197d mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f1985 call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6f198au); f_49fe60(c); RC_CHECKRET(0x6f198au, 0x49fe60u, 0x6f198au); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 6f198a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f198e mov eax, edi */ eax = edi;
  /* 6f1990 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1991 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1992 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1999 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f199a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f199d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6f18d0u); RC_RETCHK(esi, 0x6f18d0u); RC_RETCHK(edi, 0x6f18d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f19a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20214);
  /* 6f19a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f19a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f19a2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f19a6 mov esi, ecx */ esi = ecx;
  /* 6f19a8 mov ecx, edi */ ecx = edi;
  /* 6f19aa call 0x687f80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f19afu); fi_687f80(c); RC_CHECKRET(0x6f19afu, 0x687f80u, 0x6f19afu); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f19af mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f19b1 mov ecx, eax */ ecx = eax;
  /* 6f19b3 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f19b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f19b9 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6f19bf mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f19c3 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6f19c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f19c8 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f19cc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f19cd mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 6f19d0 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f19d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f19d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f19d6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f19d7 mov ecx, esi */ ecx = esi;
  /* 6f19d9 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6f19deu); f_6b1c90(c); RC_CHECKRET(0x6f19deu, 0x6b1c90u, 0x6f19deu); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f19de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f19df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f19e0 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f19a0u); RC_RETCHK(ebp, 0x6f19a0u); RC_RETCHK(esi, 0x6f19a0u); RC_RETCHK(edi, 0x6f19a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f19f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20215);
  /* 6f19f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f19f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f19f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f19f6 mov esi, ecx */ esi = ecx;
  /* 6f19f8 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6f19fdu); f_6a8ec0(c); RC_CHECKRET(0x6f19fdu, 0x6a8ec0u, 0x6f19fdu); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f19fd mov ecx, esi */ ecx = esi;
  /* 6f19ff call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f1a04u); fi_6bd4b0(c); RC_CHECKRET(0x6f1a04u, 0x6bd4b0u, 0x6f1a04u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1a04 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 6f1a07 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1a09 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f1a0d mov ecx, eax */ ecx = eax;
  /* 6f1a0f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1a15u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1a15 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f1a19 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6f1a1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1a20 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f19f0u); RC_RETCHK(edi, 0x6f19f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20216);
  /* 6f1a30 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f1a36 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f1a38 push 0x841539 */ { uint32_t v = 0x841539u; esp -= 4; ST32(esp, v); }
  /* 6f1a3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1a3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1a45 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1a48 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1a49 mov esi, ecx */ esi = ecx;
  /* 6f1a4b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f1a4d lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f1a51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1a52 mov ecx, esi */ ecx = esi;
  /* 6f1a54 call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1a57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1a57 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1a59 je 0x6f1a99 */ if (zf) { goto L_6f1a99; }
  /* 6f1a5b mov edx, dword ptr [0x96c0e0] */ edx = LD32((uint32_t)(0x96c0e0u));
  /* 6f1a61 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1a63 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1a64 mov eax, esp */ eax = esp;
  /* 6f1a66 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f1a6a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f1a6c mov ecx, esi */ ecx = esi;
  /* 6f1a6e mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f1a76 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1a7bu); fi_6bd4c0(c); RC_CHECKRET(0x6f1a7bu, 0x6bd4c0u, 0x6f1a7bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1a7b mov ecx, eax */ ecx = eax;
  /* 6f1a7d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1a82u); f_6a3390(c); RC_CHECKRET(0x6f1a82u, 0x6a3390u, 0x6f1a82u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1a82 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f1a86 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f1a89 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1a8b mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f1a8f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f1a92 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f1a96 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_6f1a99:
  /* 6f1a99 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6f1a9d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1a9e mov ecx, esi */ ecx = esi;
  /* 6f1aa0 call 0x6b1fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18053)) { c->esp -= 4; ST32(c->esp, 0x6f1aa5u); f_6b1fe0(c); RC_CHECKRET(0x6f1aa5u, 0x6b1fe0u, 0x6f1aa5u); } else rc_native(c, 0x6b1fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1aa5 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f1aa9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1ab0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1ab1 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1ab4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f1a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20217);
  /* 6f1ac0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1ac1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f1ac5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1ac6 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6f1acbu); f_68c6a0(c); RC_CHECKRET(0x6f1acbu, 0x68c6a0u, 0x6f1acbu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1acb mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6f1ad1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1ad4 mov eax, esp */ eax = esp;
  /* 6f1ad6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1ad8 mov ecx, esi */ ecx = esi;
  /* 6f1ada mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f1ade mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6f1ae5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f1aeau); f_6d6e20(c); RC_CHECKRET(0x6f1aeau, 0x6d6e20u, 0x6f1aeau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1aea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1aeb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f1ac0u); RC_RETCHK(ebp, 0x6f1ac0u); RC_RETCHK(esi, 0x6f1ac0u); RC_RETCHK(edi, 0x6f1ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20218);
  /* 6f1af0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f1af2 push 0x84154b */ { uint32_t v = 0x84154bu; esp -= 4; ST32(esp, v); }
  /* 6f1af7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f1afd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1afe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1b05 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1b08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1b09 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1b0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1b0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1b0d mov esi, ecx */ esi = ecx;
  /* 6f1b0f mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f1b15 mov eax, esp */ eax = esp;
  /* 6f1b17 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f1b1b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1b1d mov ecx, esi */ ecx = esi;
  /* 6f1b1f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f1b27 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1b2cu); fi_6bd4c0(c); RC_CHECKRET(0x6f1b2cu, 0x6bd4c0u, 0x6f1b2cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1b2c mov ecx, eax */ ecx = eax;
  /* 6f1b2e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1b33u); f_6a3390(c); RC_CHECKRET(0x6f1b33u, 0x6a3390u, 0x6f1b33u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1b33 mov edx, dword ptr [esi + 0x68] */ edx = LD32((uint32_t)(esi + 0x68u));
  /* 6f1b36 mov edi, eax */ edi = eax;
  /* 6f1b38 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1b3a mov ecx, edi */ ecx = edi;
  /* 6f1b3c mov dword ptr [esp + 0xc], 0x1b */ ST32((uint32_t)(esp + 0xcu), 0x1bu);
  /* 6f1b44 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f1b48 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f1b4du); f_689ba0(c); RC_CHECKRET(0x6f1b4du, 0x689ba0u, 0x6f1b4du); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f1b4d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1b4f lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f1b53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1b54 mov ecx, eax */ ecx = eax;
  /* 6f1b56 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1b59u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1b59 mov edx, dword ptr [esi + 0x6c] */ edx = LD32((uint32_t)(esi + 0x6cu));
  /* 6f1b5c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1b5e mov ecx, edi */ ecx = edi;
  /* 6f1b60 mov dword ptr [esp + 0xc], 0x1c */ ST32((uint32_t)(esp + 0xcu), 0x1cu);
  /* 6f1b68 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f1b6c call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f1b71u); f_689ba0(c); RC_CHECKRET(0x6f1b71u, 0x689ba0u, 0x6f1b71u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f1b71 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1b73 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f1b77 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1b78 mov ecx, eax */ ecx = eax;
  /* 6f1b7a call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1b7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1b7d mov edx, dword ptr [esi + 0x70] */ edx = LD32((uint32_t)(esi + 0x70u));
  /* 6f1b80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1b82 mov ecx, edi */ ecx = edi;
  /* 6f1b84 mov dword ptr [esp + 0x14], 0x1d */ ST32((uint32_t)(esp + 0x14u), 0x1du);
  /* 6f1b8c mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6f1b90 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f1b95u); f_689ba0(c); RC_CHECKRET(0x6f1b95u, 0x689ba0u, 0x6f1b95u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f1b95 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1b97 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f1b9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1b9c mov ecx, eax */ ecx = eax;
  /* 6f1b9e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1ba1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f1ba1 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f1ba5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1ba6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1bad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1bae add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1bb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f1af0u); RC_RETCHK(edi, 0x6f1af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20219);
  /* 6f1bc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f1bc2 push 0x84155d */ { uint32_t v = 0x84155du; esp -= 4; ST32(esp, v); }
  /* 6f1bc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f1bcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1bce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1bd5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1bd8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1bd9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1bdb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1bdc mov esi, ecx */ esi = ecx;
  /* 6f1bde mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f1be4 mov eax, esp */ eax = esp;
  /* 6f1be6 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f1bea mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1bec mov ecx, esi */ ecx = esi;
  /* 6f1bee mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f1bf6 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1bfbu); fi_6bd4c0(c); RC_CHECKRET(0x6f1bfbu, 0x6bd4c0u, 0x6f1bfbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f1bfb mov ecx, eax */ ecx = eax;
  /* 6f1bfd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1c02u); f_6a3390(c); RC_CHECKRET(0x6f1c02u, 0x6a3390u, 0x6f1c02u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f1c02 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6f1c06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1c07 mov ecx, eax */ ecx = eax;
  /* 6f1c09 call 0x6f0a20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20183)) { c->esp -= 4; ST32(c->esp, 0x6f1c0eu); f_6f0a20(c); RC_CHECKRET(0x6f1c0eu, 0x6f0a20u, 0x6f1c0eu); } else rc_native(c, 0x6f0a20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f1c0e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f1c10 add esi, 0x68 */ { uint32_t a = esi, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6f1c13 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 6f1c15 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f1c18 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f1c1c mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 6f1c1f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f1c22 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 6f1c25 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1c2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1c2d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1c30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f1bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1c40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20220);
  /* 6f1c40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f1c42 push 0x84156f */ { uint32_t v = 0x84156fu; esp -= 4; ST32(esp, v); }
  /* 6f1c47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f1c4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1c4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1c55 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1c58 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1c59 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1c5a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1c5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1c5d mov esi, ecx */ esi = ecx;
  /* 6f1c5f mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f1c65 mov eax, esp */ eax = esp;
  /* 6f1c67 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f1c6b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1c6d mov ecx, esi */ ecx = esi;
  /* 6f1c6f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f1c77 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1c7cu); fi_6bd4c0(c); RC_CHECKRET(0x6f1c7cu, 0x6bd4c0u, 0x6f1c7cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1c77u); }
  /* 6f1c7c mov ecx, eax */ ecx = eax;
  /* 6f1c7e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1c83u); f_6a3390(c); RC_CHECKRET(0x6f1c83u, 0x6a3390u, 0x6f1c83u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1c7eu); }
  /* 6f1c83 fld dword ptr [esi + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x68u)));
  /* 6f1c86 mov edi, eax */ edi = eax;
  /* 6f1c88 fchs  */ s0 = -s0;
  /* 6f1c8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1c8c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f1c90 mov ecx, edi */ ecx = edi;
  /* 6f1c92 mov dword ptr [esp + 0xc], 0x1b */ ST32((uint32_t)(esp + 0xcu), 0x1bu);
  /* 6f1c9a call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f1c9fu); f_689ba0(c); RC_CHECKRET(0x6f1c9fu, 0x689ba0u, 0x6f1c9fu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1c9au); }
  /* 6f1c9f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1ca1 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f1ca5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1ca6 mov ecx, eax */ ecx = eax;
  /* 6f1ca8 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1cabu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1ca8u); }
  /* 6f1cab fld dword ptr [esi + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x6cu)));
  /* 6f1cae fchs  */ s0 = -s0;
  /* 6f1cb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1cb2 mov ecx, edi */ ecx = edi;
  /* 6f1cb4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f1cb8 mov dword ptr [esp + 0xc], 0x1c */ ST32((uint32_t)(esp + 0xcu), 0x1cu);
  /* 6f1cc0 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f1cc5u); f_689ba0(c); RC_CHECKRET(0x6f1cc5u, 0x689ba0u, 0x6f1cc5u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1cc0u); }
  /* 6f1cc5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1cc7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f1ccb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1ccc mov ecx, eax */ ecx = eax;
  /* 6f1cce call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1cd1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1cceu); }
  /* 6f1cd1 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 6f1cd4 fchs  */ s0 = -s0;
  /* 6f1cd6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1cd8 mov ecx, edi */ ecx = edi;
  /* 6f1cda fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f1cde mov dword ptr [esp + 0x14], 0x1d */ ST32((uint32_t)(esp + 0x14u), 0x1du);
  /* 6f1ce6 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f1cebu); f_689ba0(c); RC_CHECKRET(0x6f1cebu, 0x689ba0u, 0x6f1cebu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1ce6u); }
  /* 6f1ceb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1ced lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f1cf1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1cf2 mov ecx, eax */ ecx = eax;
  /* 6f1cf4 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1cf7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1cf4u); }
  /* 6f1cf7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f1cfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1cfc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1d03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1d04 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1d07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f1c40u); RC_RETCHK(edi, 0x6f1c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1d10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20221);
  /* 6f1d10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f1d12 push 0x841589 */ { uint32_t v = 0x841589u; esp -= 4; ST32(esp, v); }
  /* 6f1d17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f1d1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1d1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1d25 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1d28 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6f1d2c mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6f1d30 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f1d31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1d32 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1d33 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1d34 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 6f1d38 mov esi, ecx */ esi = ecx;
  /* 6f1d3a mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6f1d3e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1d3f mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6f1d43 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1d44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1d45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1d46 mov ecx, esi */ ecx = esi;
  /* 6f1d48 call 0x477420 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3522)) { c->esp -= 4; ST32(c->esp, 0x6f1d4du); f_477420(c); RC_CHECKRET(0x6f1d4du, 0x477420u, 0x6f1d4du); } else rc_native(c, 0x477420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f1d48u); }
  /* 6f1d4d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1d4f lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6f1d53 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1d54 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1d55 mov ecx, dword ptr [0x96edd0] */ ecx = LD32((uint32_t)(0x96edd0u));
  /* 6f1d5b mov eax, esp */ eax = esp;
  /* 6f1d5d mov dword ptr [esp + 0x50], 0x3f800000 */ ST32((uint32_t)(esp + 0x50u), 0x3f800000u);
  /* 6f1d65 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1d67 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f1d6a mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6f1d6e call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f1d73u); f_6cdf10(c); RC_CHECKRET(0x6f1d73u, 0x6cdf10u, 0x6f1d73u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f1d6eu); s0 = ST(0); FPOP(); }
  /* 6f1d73 fstp dword ptr [esi + 0x138] */ STF32((uint32_t)(esi + 0x138u), s0); ;
  /* 6f1d79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1d7b lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6f1d7f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1d80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1d81 mov ecx, dword ptr [0x96ed00] */ ecx = LD32((uint32_t)(0x96ed00u));
  /* 6f1d87 mov eax, esp */ eax = esp;
  /* 6f1d89 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 6f1d91 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1d93 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f1d96 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6f1d9a call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6f1d9fu); f_6cdf50(c); RC_CHECKRET(0x6f1d9fu, 0x6cdf50u, 0x6f1d9fu); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f1d9au); }
  /* 6f1d9f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1da1 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6f1da5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f1da6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1da7 mov ecx, dword ptr [0x96dd1c] */ ecx = LD32((uint32_t)(0x96dd1cu));
  /* 6f1dad mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 6f1db1 mov eax, esp */ eax = esp;
  /* 6f1db3 mov dword ptr [esp + 0x50], 1 */ ST32((uint32_t)(esp + 0x50u), 0x1u);
  /* 6f1dbb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1dbd mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f1dc0 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6f1dc4 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6f1dc9u); f_6cdf50(c); RC_CHECKRET(0x6f1dc9u, 0x6cdf50u, 0x6f1dc9u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f1dc4u); }
  /* 6f1dc9 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f1dcf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1dd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1dd2 mov ebx, eax */ ebx = eax;
  /* 6f1dd4 mov eax, esp */ eax = esp;
  /* 6f1dd6 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6f1dda mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f1ddc mov ecx, esi */ ecx = esi;
  /* 6f1dde mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 6f1de6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1debu); fi_6bd4c0(c); RC_CHECKRET(0x6f1debu, 0x6bd4c0u, 0x6f1debu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1de6u); }
  /* 6f1deb mov ecx, eax */ ecx = eax;
  /* 6f1ded call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1df2u); f_6a3390(c); RC_CHECKRET(0x6f1df2u, 0x6a3390u, 0x6f1df2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1dedu); }
  /* 6f1df2 add eax, 0x4c */ { uint32_t a = eax, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f1df5 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f1df7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1df9 lea edi, [esi + 0x13c] */ edi = (uint32_t)(esi + 0x13cu);
  /* 6f1dff mov ecx, edi */ ecx = edi;
  /* 6f1e01 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f1e03 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f1e06 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f1e09 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f1e0c mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6f1e0f je 0x6f1e7d */ if (zf) { goto L_6f1e7d; }
  /* 6f1e11 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1e13 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1e14 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f1e1a mov eax, esp */ eax = esp;
  /* 6f1e1c mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6f1e20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1e22 mov ecx, esi */ ecx = esi;
  /* 6f1e24 mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 6f1e2c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1e31u); fi_6bd4c0(c); RC_CHECKRET(0x6f1e31u, 0x6bd4c0u, 0x6f1e31u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1e2cu); }
  /* 6f1e31 mov ecx, eax */ ecx = eax;
  /* 6f1e33 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f1e38u); f_6a3390(c); RC_CHECKRET(0x6f1e38u, 0x6a3390u, 0x6f1e38u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1e33u); }
  /* 6f1e38 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1e3a lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6f1e3e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1e3f mov ecx, eax */ ecx = eax;
  /* 6f1e41 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1e44u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1e41u); }
  /* 6f1e44 mov ecx, eax */ ecx = eax;
  /* 6f1e46 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f1e4bu); f_6016c0(c); RC_CHECKRET(0x6f1e4bu, 0x6016c0u, 0x6f1e4bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f1e46u); }
  /* 6f1e4b mov ebx, eax */ ebx = eax;
  /* 6f1e4d test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f1e4f je 0x6f1e7d */ if (zf) { goto L_6f1e7d; }
  /* 6f1e51 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f1e54 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f1e57 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1e5a je 0x6f1e65 */ if (zf) { goto L_6f1e65; }
  /* 6f1e5c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1e5e mov ecx, ebx */ ecx = ebx;
  /* 6f1e60 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f1e65u); f_4db590(c); RC_CHECKRET(0x6f1e65u, 0x4db590u, 0x6f1e65u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1e60u); }
L_6f1e65:
  /* 6f1e65 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6f1e68 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f1e6b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f1e6d mov ecx, edi */ ecx = edi;
  /* 6f1e6f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f1e71 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f1e74 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f1e77 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f1e7a mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_6f1e7d:
  /* 6f1e7d mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6f1e81 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f1e83 je 0x6f1ee3 */ if (zf) { goto L_6f1ee3; }
  /* 6f1e85 mov ecx, esi */ ecx = esi;
  /* 6f1e87 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f1e8cu); f_6bd4f0(c); RC_CHECKRET(0x6f1e8cu, 0x6bd4f0u, 0x6f1e8cu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1e87u); }
  /* 6f1e8c fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6f1e8e fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6f1e90 mov ecx, esi */ ecx = esi;
  /* 6f1e92 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f1e96 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f1e99 fsub dword ptr [edi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f1e9c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f1ea0 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f1ea3 fsub dword ptr [edi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6f1ea6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f1eaa call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f1eafu); f_6bd4f0(c); RC_CHECKRET(0x6f1eafu, 0x6bd4f0u, 0x6f1eafu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1eaau); }
  /* 6f1eaf fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f1eb3 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6f1eb5 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f1eb9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f1ebd fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f1ec1 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f1ec4 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f1ec8 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f1ecc fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f1ed0 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f1ed3 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6f1ed5 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6f1ed8 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f1edc mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f1ee0 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_6f1ee3:
  /* 6f1ee3 push 0x40a00000 */ { uint32_t v = 0x40a00000u; esp -= 4; ST32(esp, v); }
  /* 6f1ee8 mov ecx, esi */ ecx = esi;
  /* 6f1eea call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1eefu); fi_6bd4c0(c); RC_CHECKRET(0x6f1eefu, 0x6bd4c0u, 0x6f1eefu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1eeau); }
  /* 6f1eef mov ecx, eax */ ecx = eax;
  /* 6f1ef1 call 0x68fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17346)) { c->esp -= 4; ST32(c->esp, 0x6f1ef6u); f_68fc50(c); RC_CHECKRET(0x6f1ef6u, 0x68fc50u, 0x6f1ef6u); } else rc_native(c, 0x68fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f1ef1u); }
  /* 6f1ef6 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f1efa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1efb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1efc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f1f03 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f1f04 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1f07 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f1d10u); RC_RETCHK(esi, 0x6f1d10u); RC_RETCHK(edi, 0x6f1d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1f10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20222);
  /* 6f1f10 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1f13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1f14 mov esi, ecx */ esi = ecx;
  /* 6f1f16 fld dword ptr [esi + 0x138] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x138u)));
  /* 6f1f1c lea eax, [esi + 0x13c] */ eax = (uint32_t)(esi + 0x13cu);
  /* 6f1f22 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f1f26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1f27 fstp dword ptr [esi + 0x138] */ STF32((uint32_t)(esi + 0x138u), s0); ;
  /* 6f1f2d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1f32u); fi_6bd4c0(c); RC_CHECKRET(0x6f1f32u, 0x6bd4c0u, 0x6f1f32u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1f2du); }
  /* 6f1f32 mov ecx, eax */ ecx = eax;
  /* 6f1f34 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f1f39u); f_6b4840(c); RC_CHECKRET(0x6f1f39u, 0x6b4840u, 0x6f1f39u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f1f34u); }
  /* 6f1f39 fld dword ptr [esi + 0x138] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x138u)));
  /* 6f1f3f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f1f45 mov ecx, esi */ ecx = esi;
  /* 6f1f47 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f1f49 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f1f4c jp 0x6f1f7a */ if (pf) { goto L_6f1f7a; }
  /* 6f1f4e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1f4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f1f51 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1f56u); fi_6bd4c0(c); RC_CHECKRET(0x6f1f56u, 0x6bd4c0u, 0x6f1f56u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1f51u); }
  /* 6f1f56 mov ecx, eax */ ecx = eax;
  /* 6f1f58 call 0x68fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17346)) { c->esp -= 4; ST32(c->esp, 0x6f1f5du); f_68fc50(c); RC_CHECKRET(0x6f1f5du, 0x68fc50u, 0x6f1f5du); } else rc_native(c, 0x68fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f1f58u); }
  /* 6f1f5d mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f1f61 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f1f65 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f1f67 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1f69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1f6b mov ecx, esi */ ecx = esi;
  /* 6f1f6d call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1f70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1f6du); }
  /* 6f1f70 mov eax, edi */ eax = edi;
  /* 6f1f72 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f1f73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1f74 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1f77 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f1f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f1f7a:
  /* 6f1f7a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f1f7c lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6f1f80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1f81 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f1f84u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f1f81u); }
  /* 6f1f84 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6f1f88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1f89 mov ecx, esi */ ecx = esi;
  /* 6f1f8b call 0x401980 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6f1f90u); fi_401980(c); RC_CHECKRET(0x6f1f90u, 0x401980u, 0x6f1f90u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f1f8bu); }
  /* 6f1f90 mov eax, esi */ eax = esi;
  /* 6f1f92 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f1f93 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1f96 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f1f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f1fa0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20223);
  /* 6f1fa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f1fa2 push 0x84159b */ { uint32_t v = 0x84159bu; esp -= 4; ST32(esp, v); }
  /* 6f1fa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f1fad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f1fae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f1fb5 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f1fb8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f1fb9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f1fba mov esi, ecx */ esi = ecx;
  /* 6f1fbc mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6f1fc2 lea ebx, [esi + 0x68] */ ebx = (uint32_t)(esi + 0x68u);
  /* 6f1fc5 mov eax, ebx */ eax = ebx;
  /* 6f1fc7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f1fc9 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6f1fcf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f1fd2 mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f1fd8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f1fd9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f1fdb mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f1fde mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f1fe4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f1fe5 mov eax, esp */ eax = esp;
  /* 6f1fe7 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f1feb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f1fed mov ecx, esi */ ecx = esi;
  /* 6f1fef mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 6f1ff7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f1ffcu); fi_6bd4c0(c); RC_CHECKRET(0x6f1ffcu, 0x6bd4c0u, 0x6f1ffcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f1ff7u); }
  /* 6f1ffc mov ecx, eax */ ecx = eax;
  /* 6f1ffe call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2003u); f_6a3390(c); RC_CHECKRET(0x6f2003u, 0x6a3390u, 0x6f2003u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f1ffeu); }
  /* 6f2003 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f2005 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f2009 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f200a mov ecx, eax */ ecx = eax;
  /* 6f200c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f200fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f200cu); }
  /* 6f200f mov ecx, eax */ ecx = eax;
  /* 6f2011 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f2016u); f_6016c0(c); RC_CHECKRET(0x6f2016u, 0x6016c0u, 0x6f2016u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f2011u); }
  /* 6f2016 mov edi, eax */ edi = eax;
  /* 6f2018 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f201a je 0x6f20cd */ if (zf) { goto L_6f20cd; }
  /* 6f2020 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f2023 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f2026 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2029 je 0x6f2034 */ if (zf) { goto L_6f2034; }
  /* 6f202b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f202d mov ecx, edi */ ecx = edi;
  /* 6f202f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f2034u); f_4db590(c); RC_CHECKRET(0x6f2034u, 0x4db590u, 0x6f2034u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f202fu); }
L_6f2034:
  /* 6f2034 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f2037 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f203a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f203c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f203f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f2042 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f2046 mov ecx, esi */ ecx = esi;
  /* 6f2048 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6f204c mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6f2050 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f2055u); fi_6bd4b0(c); RC_CHECKRET(0x6f2055u, 0x6bd4b0u, 0x6f2055u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2050u); }
  /* 6f2055 mov edi, eax */ edi = eax;
  /* 6f2057 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f205a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f205d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2060 je 0x6f206b */ if (zf) { goto L_6f206b; }
  /* 6f2062 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2064 mov ecx, edi */ ecx = edi;
  /* 6f2066 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f206bu); f_4db590(c); RC_CHECKRET(0x6f206bu, 0x4db590u, 0x6f206bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2066u); }
L_6f206b:
  /* 6f206b mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f206e add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f2071 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f2073 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f2076 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f2079 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f207d fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f2081 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f2085 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6f2089 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6f208d mov eax, ebx */ eax = ebx;
  /* 6f208f fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f2093 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f2097 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f209b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f209d fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f20a1 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f20a5 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f20a9 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f20ad mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f20b0 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f20b4 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6f20b8 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f20bc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f20bf mov ecx, ebx */ ecx = ebx;
  /* 6f20c1 mov dword ptr [esi + 0x6c], 0 */ ST32((uint32_t)(esi + 0x6cu), 0x0u);
  /* 6f20c8 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f20cdu); f_4016c0(c); RC_CHECKRET(0x6f20cdu, 0x4016c0u, 0x6f20cdu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f20c8u); }
L_6f20cd:
  /* 6f20cd mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6f20d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f20d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f20d3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f20da pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f20db add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f20de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f1fa0u); RC_RETCHK(esi, 0x6f1fa0u); RC_RETCHK(edi, 0x6f1fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f20e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20224);
  /* 6f20e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f20e2 push 0x8415ad */ { uint32_t v = 0x8415adu; esp -= 4; ST32(esp, v); }
  /* 6f20e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f20ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f20ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f20f5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f20f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f20f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f20fa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f20fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f20fd mov esi, ecx */ esi = ecx;
  /* 6f20ff mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f2105 mov eax, esp */ eax = esp;
  /* 6f2107 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f210b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f210d mov ecx, esi */ ecx = esi;
  /* 6f210f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f2117 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f211cu); fi_6bd4c0(c); RC_CHECKRET(0x6f211cu, 0x6bd4c0u, 0x6f211cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2117u); }
  /* 6f211c mov ecx, eax */ ecx = eax;
  /* 6f211e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2123u); f_6a3390(c); RC_CHECKRET(0x6f2123u, 0x6a3390u, 0x6f2123u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f211eu); }
  /* 6f2123 fld dword ptr [esi + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x68u)));
  /* 6f2126 mov edi, eax */ edi = eax;
  /* 6f2128 fchs  */ s0 = -s0;
  /* 6f212a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f212c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f2130 mov ecx, edi */ ecx = edi;
  /* 6f2132 mov dword ptr [esp + 0xc], 0x1b */ ST32((uint32_t)(esp + 0xcu), 0x1bu);
  /* 6f213a call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f213fu); f_689ba0(c); RC_CHECKRET(0x6f213fu, 0x689ba0u, 0x6f213fu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f213au); }
  /* 6f213f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f2141 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f2145 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2146 mov ecx, eax */ ecx = eax;
  /* 6f2148 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f214bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f2148u); }
  /* 6f214b fld dword ptr [esi + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x6cu)));
  /* 6f214e fchs  */ s0 = -s0;
  /* 6f2150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f2152 mov ecx, edi */ ecx = edi;
  /* 6f2154 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f2158 mov dword ptr [esp + 0xc], 0x1c */ ST32((uint32_t)(esp + 0xcu), 0x1cu);
  /* 6f2160 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f2165u); f_689ba0(c); RC_CHECKRET(0x6f2165u, 0x689ba0u, 0x6f2165u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2160u); }
  /* 6f2165 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f2167 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f216b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f216c mov ecx, eax */ ecx = eax;
  /* 6f216e call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f2171u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f216eu); }
  /* 6f2171 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 6f2174 fchs  */ s0 = -s0;
  /* 6f2176 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f2178 mov ecx, edi */ ecx = edi;
  /* 6f217a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f217e mov dword ptr [esp + 0x14], 0x1d */ ST32((uint32_t)(esp + 0x14u), 0x1du);
  /* 6f2186 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f218bu); f_689ba0(c); RC_CHECKRET(0x6f218bu, 0x689ba0u, 0x6f218bu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2186u); }
  /* 6f218b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f218d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f2191 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2192 mov ecx, eax */ ecx = eax;
  /* 6f2194 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f2197u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f2194u); }
  /* 6f2197 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f219b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f219c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f21a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f21a4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f21a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f20e0u); RC_RETCHK(edi, 0x6f20e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f21b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20225);
  /* 6f21b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f21b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f21b2 mov esi, ecx */ esi = ecx;
  /* 6f21b4 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f21b9u); fi_6bd4b0(c); RC_CHECKRET(0x6f21b9u, 0x6bd4b0u, 0x6f21b9u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f21b9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f21bb mov ecx, eax */ ecx = eax;
  /* 6f21bd call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f21c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f21c3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f21c7 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f21cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f21cc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f21cd mov ecx, esi */ ecx = esi;
  /* 6f21cf call 0x6a9010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6f21d4u); f_6a9010(c); RC_CHECKRET(0x6f21d4u, 0x6a9010u, 0x6f21d4u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f21d4 mov eax, edi */ eax = edi;
  /* 6f21d6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f21d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f21d8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f21b0u); RC_RETCHK(ebp, 0x6f21b0u); RC_RETCHK(esi, 0x6f21b0u); RC_RETCHK(edi, 0x6f21b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f21e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20226);
  /* 6f21e0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f21e3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f21e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f21e5 mov esi, ecx */ esi = ecx;
  /* 6f21e7 mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6f21ed lea ebx, [esi + 0x68] */ ebx = (uint32_t)(esi + 0x68u);
  /* 6f21f0 mov eax, ebx */ eax = ebx;
  /* 6f21f2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f21f4 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6f21fa mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f21fd mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f2203 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f2205 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f2208 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6f220c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f220d mov ecx, esi */ ecx = esi;
  /* 6f220f call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f2212u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f220fu); }
  /* 6f2212 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2214 je 0x6f229b */ if (zf) { goto L_6f229b; }
  /* 6f221a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f221b mov ecx, esi */ ecx = esi;
  /* 6f221d call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f2222u); fi_6bd4b0(c); RC_CHECKRET(0x6f2222u, 0x6bd4b0u, 0x6f2222u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f221du); }
  /* 6f2222 mov edi, eax */ edi = eax;
  /* 6f2224 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f2227 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f222a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f222d je 0x6f2238 */ if (zf) { goto L_6f2238; }
  /* 6f222f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2231 mov ecx, edi */ ecx = edi;
  /* 6f2233 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f2238u); f_4db590(c); RC_CHECKRET(0x6f2238u, 0x4db590u, 0x6f2238u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2233u); }
L_6f2238:
  /* 6f2238 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f223b add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f223e mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f2240 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f2243 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f2246 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f224a fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f224e fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f2252 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f2256 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f225a mov eax, ebx */ eax = ebx;
  /* 6f225c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f2260 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f2264 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f2268 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f226a fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6f226e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f2272 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f2276 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f227a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f227d fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6f2281 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f2285 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f2289 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f228c mov ecx, ebx */ ecx = ebx;
  /* 6f228e mov dword ptr [esi + 0x6c], 0 */ ST32((uint32_t)(esi + 0x6cu), 0x0u);
  /* 6f2295 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f229au); f_4016c0(c); RC_CHECKRET(0x6f229au, 0x4016c0u, 0x6f229au); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2295u); }
  /* 6f229a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6f229b:
  /* 6f229b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f229c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f229d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f22a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f21e0u); RC_RETCHK(esi, 0x6f21e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f22b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20227);
  /* 6f22b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f22b2 push 0x8415bf */ { uint32_t v = 0x8415bfu; esp -= 4; ST32(esp, v); }
  /* 6f22b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f22bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f22be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f22c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f22c6 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f22cc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f22cd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f22cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f22d0 mov eax, esp */ eax = esp;
  /* 6f22d2 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f22d6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f22d8 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f22e0 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f22e5u); fi_6bd4c0(c); RC_CHECKRET(0x6f22e5u, 0x6bd4c0u, 0x6f22e5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f22e5 mov ecx, eax */ ecx = eax;
  /* 6f22e7 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f22ecu); f_6a3390(c); RC_CHECKRET(0x6f22ecu, 0x6a3390u, 0x6f22ecu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f22ec add eax, 0x4c */ { uint32_t a = eax, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f22ef mov ecx, eax */ ecx = eax;
  /* 6f22f1 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6f22f3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f22f7 mov edx, eax */ edx = eax;
  /* 6f22f9 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6f22fb mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6f22fe mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6f2301 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f2304 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2305 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6f2308 call 0x6f0530 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20164)) { c->esp -= 4; ST32(c->esp, 0x6f230du); f_6f0530(c); RC_CHECKRET(0x6f230du, 0x6f0530u, 0x6f230du); } else rc_native(c, 0x6f0530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f230d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f2311 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2314 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f2316 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f231d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f231e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2321 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f22b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20228);
  /* 6f2330 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f2334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2335 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f2339 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f233a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f233b call 0x6a9010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6f2340u); f_6a9010(c); RC_CHECKRET(0x6f2340u, 0x6a9010u, 0x6f2340u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2340 mov eax, esi */ eax = esi;
  /* 6f2342 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2343 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f2330u); RC_RETCHK(ebp, 0x6f2330u); RC_RETCHK(esi, 0x6f2330u); RC_RETCHK(edi, 0x6f2330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20229);
  /* 6f2350 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f2352 push 0x8415d1 */ { uint32_t v = 0x8415d1u; esp -= 4; ST32(esp, v); }
  /* 6f2357 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f235d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f235e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f2365 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2368 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f236e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2370 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2371 mov eax, esp */ eax = esp;
  /* 6f2373 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f2377 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f2379 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6f2381 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2386u); fi_6bd4c0(c); RC_CHECKRET(0x6f2386u, 0x6bd4c0u, 0x6f2386u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f2386 mov ecx, eax */ ecx = eax;
  /* 6f2388 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f238du); f_6a3390(c); RC_CHECKRET(0x6f238du, 0x6a3390u, 0x6f238du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f238d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6f2391 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2392 mov ecx, eax */ ecx = eax;
  /* 6f2394 call 0x6f0b20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(20184)) { c->esp -= 4; ST32(c->esp, 0x6f2399u); f_6f0b20(c); RC_CHECKRET(0x6f2399u, 0x6f0b20u, 0x6f2399u); } else rc_native(c, 0x6f0b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f2399 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f239d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f23a4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f23a7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f23b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20230);
  /* 6f23b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f23b2 push 0x8415e3 */ { uint32_t v = 0x8415e3u; esp -= 4; ST32(esp, v); }
  /* 6f23b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f23bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f23be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f23c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f23c6 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f23cc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f23cd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f23cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f23d0 mov eax, esp */ eax = esp;
  /* 6f23d2 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f23d6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f23d8 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f23e0 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f23e5u); fi_6bd4c0(c); RC_CHECKRET(0x6f23e5u, 0x6bd4c0u, 0x6f23e5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f23e5 mov ecx, eax */ ecx = eax;
  /* 6f23e7 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f23ecu); f_6a3390(c); RC_CHECKRET(0x6f23ecu, 0x6a3390u, 0x6f23ecu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f23ec add eax, 0x4c */ { uint32_t a = eax, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f23ef mov ecx, eax */ ecx = eax;
  /* 6f23f1 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6f23f3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f23f7 mov edx, eax */ edx = eax;
  /* 6f23f9 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6f23fb mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6f23fe mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6f2401 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f2404 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2405 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6f2408 call 0x6f0530 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20164)) { c->esp -= 4; ST32(c->esp, 0x6f240du); f_6f0530(c); RC_CHECKRET(0x6f240du, 0x6f0530u, 0x6f240du); } else rc_native(c, 0x6f0530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f240d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f2411 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2414 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f2416 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f241d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f241e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2421 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f23b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20231);
  /* 6f2430 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f2434 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2435 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f2439 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f243a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f243b call 0x6a9010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6f2440u); f_6a9010(c); RC_CHECKRET(0x6f2440u, 0x6a9010u, 0x6f2440u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2440 mov eax, esi */ eax = esi;
  /* 6f2442 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2443 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f2430u); RC_RETCHK(ebp, 0x6f2430u); RC_RETCHK(esi, 0x6f2430u); RC_RETCHK(edi, 0x6f2430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20232);
  /* 6f2450 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f2454 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2457 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2458 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2459 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6f245d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f245e call 0x6f2330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20228)) { c->esp -= 4; ST32(c->esp, 0x6f2463u); f_6f2330(c); RC_CHECKRET(0x6f2463u, 0x6f2330u, 0x6f2463u); } else rc_native(c, 0x6f2330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2463 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6f2467 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6f246b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f246c mov ecx, esi */ ecx = esi;
  /* 6f246e call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6f2473u); fi_401980(c); RC_CHECKRET(0x6f2473u, 0x401980u, 0x6f2473u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2473 mov eax, esi */ eax = esi;
  /* 6f2475 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2476 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2479 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f2450u); RC_RETCHK(ebp, 0x6f2450u); RC_RETCHK(esi, 0x6f2450u); RC_RETCHK(edi, 0x6f2450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2480(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20233);
  /* 6f2480 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2486 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f248a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f248c push 0x8415fd */ { uint32_t v = 0x8415fdu; esp -= 4; ST32(esp, v); }
  /* 6f2491 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2492 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f2496 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f249d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f249e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f249f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f24a3 mov esi, ecx */ esi = ecx;
  /* 6f24a5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f24a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f24aa mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f24ae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f24af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f24b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f24b1 mov ecx, esi */ ecx = esi;
  /* 6f24b3 call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f24b8u); f_6ce1d0(c); RC_CHECKRET(0x6f24b8u, 0x6ce1d0u, 0x6f24b8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f24b3u); }
  /* 6f24b8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f24ba lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6f24be push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f24bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f24c0 mov ecx, dword ptr [0x96e73c] */ ecx = LD32((uint32_t)(0x96e73cu));
  /* 6f24c6 mov eax, esp */ eax = esp;
  /* 6f24c8 mov dword ptr [esp + 0x30], 0x41000000 */ ST32((uint32_t)(esp + 0x30u), 0x41000000u);
  /* 6f24d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f24d2 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f24d5 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6f24d9 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f24deu); f_6cdf10(c); RC_CHECKRET(0x6f24deu, 0x6cdf10u, 0x6f24deu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f24d9u); s0 = ST(0); FPOP(); }
  /* 6f24de fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 6f24e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f24e3 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6f24e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f24e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f24e9 mov ecx, dword ptr [0x96dd4c] */ ecx = LD32((uint32_t)(0x96dd4cu));
  /* 6f24ef mov eax, esp */ eax = esp;
  /* 6f24f1 mov dword ptr [esp + 0x30], 0x41a00000 */ ST32((uint32_t)(esp + 0x30u), 0x41a00000u);
  /* 6f24f9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f24fb mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f24fe mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6f2502 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2507u); f_6cdf10(c); RC_CHECKRET(0x6f2507u, 0x6cdf10u, 0x6f2507u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f2502u); s0 = ST(0); FPOP(); }
  /* 6f2507 fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
  /* 6f250a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f250c lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6f2510 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f2511 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2512 mov ecx, dword ptr [0x96dd2c] */ ecx = LD32((uint32_t)(0x96dd2cu));
  /* 6f2518 mov eax, esp */ eax = esp;
  /* 6f251a mov dword ptr [esp + 0x30], 0x42200000 */ ST32((uint32_t)(esp + 0x30u), 0x42200000u);
  /* 6f2522 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2524 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2527 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6f252b call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2530u); f_6cdf10(c); RC_CHECKRET(0x6f2530u, 0x6cdf10u, 0x6f2530u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f252bu); s0 = ST(0); FPOP(); }
  /* 6f2530 fstp dword ptr [esi + 0x40] */ STF32((uint32_t)(esi + 0x40u), s0); ;
  /* 6f2533 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f2535 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6f2539 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f253a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f253b mov ecx, dword ptr [0x96dd20] */ ecx = LD32((uint32_t)(0x96dd20u));
  /* 6f2541 mov eax, esp */ eax = esp;
  /* 6f2543 mov dword ptr [esp + 0x30], 0x41700000 */ ST32((uint32_t)(esp + 0x30u), 0x41700000u);
  /* 6f254b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f254d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2550 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6f2554 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2559u); f_6cdf10(c); RC_CHECKRET(0x6f2559u, 0x6cdf10u, 0x6f2559u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f2554u); s0 = ST(0); FPOP(); }
  /* 6f2559 fstp dword ptr [esi + 0x44] */ STF32((uint32_t)(esi + 0x44u), s0); ;
  /* 6f255c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f255e lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 6f2562 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f2563 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2564 mov ecx, dword ptr [0x96dd14] */ ecx = LD32((uint32_t)(0x96dd14u));
  /* 6f256a mov eax, esp */ eax = esp;
  /* 6f256c mov dword ptr [esp + 0x2c], 0x40400000 */ ST32((uint32_t)(esp + 0x2cu), 0x40400000u);
  /* 6f2574 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2576 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2579 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f257d call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2582u); f_6cdf10(c); RC_CHECKRET(0x6f2582u, 0x6cdf10u, 0x6f2582u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f257du); s0 = ST(0); FPOP(); }
  /* 6f2582 fstp dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0); ;
  /* 6f2585 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2587 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2588 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f258e mov eax, esp */ eax = esp;
  /* 6f2590 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f2594 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f2596 mov ecx, esi */ ecx = esi;
  /* 6f2598 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f25a0 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f25a5u); fi_6bd4c0(c); RC_CHECKRET(0x6f25a5u, 0x6bd4c0u, 0x6f25a5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f25a0u); }
  /* 6f25a5 mov ecx, eax */ ecx = eax;
  /* 6f25a7 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f25acu); f_6a3390(c); RC_CHECKRET(0x6f25acu, 0x6a3390u, 0x6f25acu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f25a7u); }
  /* 6f25ac push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f25ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f25af mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6f25b2 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f25b8 mov eax, esp */ eax = esp;
  /* 6f25ba mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f25be mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f25c0 mov ecx, esi */ ecx = esi;
  /* 6f25c2 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f25ca call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f25cfu); fi_6bd4c0(c); RC_CHECKRET(0x6f25cfu, 0x6bd4c0u, 0x6f25cfu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f25cau); }
  /* 6f25cf mov ecx, eax */ ecx = eax;
  /* 6f25d1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f25d6u); f_6a3390(c); RC_CHECKRET(0x6f25d6u, 0x6a3390u, 0x6f25d6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f25d1u); }
  /* 6f25d6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f25da mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6f25dd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f25e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f25e5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f25e8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f2480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f25f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20234);
  /* 6f25f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f25f1 mov eax, dword ptr [0x96dab8] */ eax = LD32((uint32_t)(0x96dab8u));
  /* 6f25f6 cmp eax, dword ptr [0x96dac0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96dac0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f25fc je 0x6f2607 */ if (zf) { goto L_6f2607; }
  /* 6f25fe mov eax, 0x2d */ eax = 0x2du;
  /* 6f2603 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f2604 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f2607:
  /* 6f2607 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f260du); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f2607u); }
  /* 6f260d mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6f2610 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 6f2613 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f2619 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6f261c fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f2620 fcomp dword ptr [0x871bdc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871bdcu))); ;
  /* 6f2626 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2628 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f262b jp 0x6f26d2 */ if (pf) { goto L_6f26d2; }
  /* 6f2631 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f2635 fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6f263b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f263d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2640 jne 0x6f2664 */ if (!zf) { goto L_6f2664; }
  /* 6f2642 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f2645 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6f264b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f264d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2650 jp 0x6f265b */ if (pf) { goto L_6f265b; }
  /* 6f2652 mov eax, 0x10 */ eax = 0x10u;
  /* 6f2657 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f2658 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f265b:
  /* 6f265b mov eax, 0x12 */ eax = 0x12u;
  /* 6f2660 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f2661 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f2664:
  /* 6f2664 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f2668 fcomp dword ptr [0x87e708] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e708u))); ;
  /* 6f266e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2670 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2673 jne 0x6f267e */ if (!zf) { goto L_6f267e; }
  /* 6f2675 mov eax, 0x11 */ eax = 0x11u;
  /* 6f267a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f267b ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f267e:
  /* 6f267e fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f2681 fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 6f2687 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2689 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f268c jp 0x6f2697 */ if (pf) { goto L_6f2697; }
  /* 6f268e mov eax, 0x13 */ eax = 0x13u;
  /* 6f2693 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f2694 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f2697:
  /* 6f2697 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f269a fcomp dword ptr [0x87ea34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea34u))); ;
  /* 6f26a0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f26a2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f26a5 jp 0x6f26b0 */ if (pf) { goto L_6f26b0; }
  /* 6f26a7 mov eax, 0x15 */ eax = 0x15u;
  /* 6f26ac pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f26ad ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f26b0:
  /* 6f26b0 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6f26b3 fcomp dword ptr [0x8a5b58] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5b58u))); ;
  /* 6f26b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f26bb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f26be jp 0x6f26c9 */ if (pf) { goto L_6f26c9; }
  /* 6f26c0 mov eax, 0x17 */ eax = 0x17u;
  /* 6f26c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f26c6 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f26c9:
  /* 6f26c9 mov eax, 0x18 */ eax = 0x18u;
  /* 6f26ce pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f26cf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f26d2:
  /* 6f26d2 mov eax, 0x14 */ eax = 0x14u;
  /* 6f26d7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f26d8 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f26e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20235);
  /* 6f26e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f26e2 push 0x84160f */ { uint32_t v = 0x84160fu; esp -= 4; ST32(esp, v); }
  /* 6f26e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f26ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f26ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f26f5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f26f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f26f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f26fa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f26fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f26fd mov esi, ecx */ esi = ecx;
  /* 6f26ff mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f2705 mov eax, esp */ eax = esp;
  /* 6f2707 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f270b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f270d mov ecx, esi */ ecx = esi;
  /* 6f270f mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f2717 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f271cu); fi_6bd4c0(c); RC_CHECKRET(0x6f271cu, 0x6bd4c0u, 0x6f271cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2717u); }
  /* 6f271c mov ecx, eax */ ecx = eax;
  /* 6f271e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2723u); f_6a3390(c); RC_CHECKRET(0x6f2723u, 0x6a3390u, 0x6f2723u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f271eu); }
  /* 6f2723 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f2725 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6f2729 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f272a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f272b mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f272f mov edi, eax */ edi = eax;
  /* 6f2731 mov eax, esp */ eax = esp;
  /* 6f2733 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 6f273b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f273d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2740 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f2744 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2749u); f_6cdf10(c); RC_CHECKRET(0x6f2749u, 0x6cdf10u, 0x6f2749u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f2744u); s0 = ST(0); FPOP(); }
  /* 6f2749 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6f274d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f274f lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6f2753 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f2754 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2755 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6f2759 mov eax, esp */ eax = esp;
  /* 6f275b mov dword ptr [esp + 0x18], 0x40800000 */ ST32((uint32_t)(esp + 0x18u), 0x40800000u);
  /* 6f2763 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2765 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2768 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f276c call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2771u); f_6cdf10(c); RC_CHECKRET(0x6f2771u, 0x6cdf10u, 0x6f2771u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f276cu); s0 = ST(0); FPOP(); }
  /* 6f2771 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f2775 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f277bu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f2775u); }
  /* 6f277b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f277f mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6f2783 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 6f2787 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f278d fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f2791 fsub dword ptr [esp + 0x24] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f2795 fmulp st(1) */ s0 = s0 * s1; ;
  /* 6f2797 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f279b fstp dword ptr [edi + 0x70] */ STF32((uint32_t)(edi + 0x70u), s0); ;
  /* 6f279e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f279f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f27a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f27a7 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f27aa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f26e0u); RC_RETCHK(edi, 0x6f26e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f27b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20236);
  /* 6f27b0 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 6f27b3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f27b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f27b8 mov esi, dword ptr [eax + 0x1c] */ esi = LD32((uint32_t)(eax + 0x1cu));
  /* 6f27bb or esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6f27be push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f27c0 mov dword ptr [eax + 0x1c], esi */ ST32((uint32_t)(eax + 0x1cu), esi);
  /* 6f27c3 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f27c7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f27c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f27ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f27cb call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f27ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f27ce mov eax, esi */ eax = esi;
  /* 6f27d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f27d1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f27b0u); RC_RETCHK(ebp, 0x6f27b0u); RC_RETCHK(esi, 0x6f27b0u); RC_RETCHK(edi, 0x6f27b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f27e0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20237);
  /* 6f27e0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f27e3 fld dword ptr [esp + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f27e7 fsub dword ptr [esp + 0x10] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 6f27eb fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6f27ee fld dword ptr [esp + 0x20] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f27f2 fsub dword ptr [esp + 0x14] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 6f27f6 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6f27fa fld dword ptr [esp + 0x24] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f27fe fsub dword ptr [esp + 0x18] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 6f2802 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6f2806 fld dword ptr [esp + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f280a fsub dword ptr [esp + 0x10] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 6f280e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f2812 fld dword ptr [esp + 0x2c] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f2816 fsub dword ptr [esp + 0x14] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x14u));
  /* 6f281a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f281e fld dword ptr [esp + 0x30] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x30u)));
  /* 6f2822 fsub dword ptr [esp + 0x18] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 6f2826 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0);
  /* 6f282a fmul dword ptr [esp + 0x24] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x24u));
  /* 6f282e fld dword ptr [esp + 0x20] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f2832 fmul dword ptr [esp + 0x20] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x20u));
  /* 6f2836 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2838 fld dword ptr [esp + 0x1c] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f283c fmul dword ptr [esp + 0x1c] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f2840 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2842 fld dword ptr [esp + 0x34] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x34u)));
  /* 6f2846 fmul dword ptr [esp + 0x34] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x34u));
  /* 6f284a fcompp  */ FCMP(s1, s0); ; ;
  /* 6f284c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f284e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2851 je 0x6f288c */ if (zf) { goto L_6f288c; }
  /* 6f2853 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 6f2856 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f285bu); f_4016c0(c); RC_CHECKRET(0x6f285bu, 0x4016c0u, 0x6f285bu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2856u); }
  /* 6f285b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6f285f call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f2864u); f_4016c0(c); RC_CHECKRET(0x6f2864u, 0x4016c0u, 0x6f2864u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f285fu); }
  /* 6f2864 fld dword ptr [esp + 0x24] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f2868 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 6f286c fld dword ptr [esp + 0x20] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f2870 fmul dword ptr [esp + 4] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x4u));
  /* 6f2874 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2876 fld dword ptr [esp + 0x1c] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f287a fmul dword ptr [esp] */ s1 = s1 * (f80)LDF32((uint32_t)(esp));
  /* 6f287d faddp st(1) */ s0 = s0 + s1; ;
  /* 6f287f fcomp qword ptr [0x8a7380] */ FCMP(s0, (f80)LDF64((uint32_t)(0x8a7380u))); ;
  /* 6f2885 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2887 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f288a jp 0x6f2894 */ if (pf) { goto L_6f2894; }
L_6f288c:
  /* 6f288c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f288e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2891 ret 0x28 */ c->target = LD32(esp); esp += 44; RC_RETCHK(edx, 0x6f27e0u); RC_RETCHK(ebx, 0x6f27e0u); RC_RETCHK(ebp, 0x6f27e0u); RC_RETCHK(esi, 0x6f27e0u); RC_RETCHK(edi, 0x6f27e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6f2894:
  /* 6f2894 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f2896 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2899 ret 0x28 */ c->target = LD32(esp); esp += 44; RC_RETCHK(edx, 0x6f27e0u); RC_RETCHK(ebx, 0x6f27e0u); RC_RETCHK(ebp, 0x6f27e0u); RC_RETCHK(esi, 0x6f27e0u); RC_RETCHK(edi, 0x6f27e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6f28a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20238);
  /* 6f28a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f28a2 push 0x841621 */ { uint32_t v = 0x841621u; esp -= 4; ST32(esp, v); }
  /* 6f28a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f28ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f28ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f28b5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f28b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f28b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f28ba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f28bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f28bd mov esi, ecx */ esi = ecx;
  /* 6f28bf mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f28c5 mov eax, esp */ eax = esp;
  /* 6f28c7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f28cb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f28cd mov ecx, esi */ ecx = esi;
  /* 6f28cf mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f28d7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f28dcu); fi_6bd4c0(c); RC_CHECKRET(0x6f28dcu, 0x6bd4c0u, 0x6f28dcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f28d7u); }
  /* 6f28dc mov ecx, eax */ ecx = eax;
  /* 6f28de call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f28e3u); f_6a3390(c); RC_CHECKRET(0x6f28e3u, 0x6a3390u, 0x6f28e3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f28deu); }
  /* 6f28e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f28e5 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6f28e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f28ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f28eb mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f28ef mov edi, eax */ edi = eax;
  /* 6f28f1 mov eax, esp */ eax = esp;
  /* 6f28f3 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 6f28fb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f28fd mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2900 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f2904 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2909u); f_6cdf10(c); RC_CHECKRET(0x6f2909u, 0x6cdf10u, 0x6f2909u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f2904u); s0 = ST(0); FPOP(); }
  /* 6f2909 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6f290d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f290f lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6f2913 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f2914 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2915 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6f2919 mov eax, esp */ eax = esp;
  /* 6f291b mov dword ptr [esp + 0x18], 0x40800000 */ ST32((uint32_t)(esp + 0x18u), 0x40800000u);
  /* 6f2923 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2925 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2928 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f292c call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f2931u); f_6cdf10(c); RC_CHECKRET(0x6f2931u, 0x6cdf10u, 0x6f2931u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f292cu); s0 = ST(0); FPOP(); }
  /* 6f2931 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f2935 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f293bu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f2935u); }
  /* 6f293b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f293f mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6f2943 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 6f2947 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f294d fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f2951 fsub dword ptr [esp + 0x24] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f2955 fmulp st(1) */ s0 = s0 * s1; ;
  /* 6f2957 fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f295b fstp dword ptr [edi + 0x70] */ STF32((uint32_t)(edi + 0x70u), s0); ;
  /* 6f295e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f295f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2966 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2967 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f296a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f28a0u); RC_RETCHK(edi, 0x6f28a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20239);
  /* 6f2970 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2976 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f297a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f297c push 0x84163b */ { uint32_t v = 0x84163bu; esp -= 4; ST32(esp, v); }
  /* 6f2981 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2982 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f2986 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f298d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f298e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f298f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f2993 mov esi, ecx */ esi = ecx;
  /* 6f2995 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f2999 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f299a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f299e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f299f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f29a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f29a1 mov ecx, esi */ ecx = esi;
  /* 6f29a3 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f29a8u); f_6ce1d0(c); RC_CHECKRET(0x6f29a8u, 0x6ce1d0u, 0x6f29a8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f29a8 mov edx, dword ptr [0x96dd5c] */ edx = LD32((uint32_t)(0x96dd5cu));
  /* 6f29ae push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f29b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f29b1 mov eax, esp */ eax = esp;
  /* 6f29b3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f29b7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f29b9 mov ecx, esi */ ecx = esi;
  /* 6f29bb mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f29c3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f29c8u); fi_6bd4c0(c); RC_CHECKRET(0x6f29c8u, 0x6bd4c0u, 0x6f29c8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f29c8 mov ecx, eax */ ecx = eax;
  /* 6f29ca call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f29cfu); f_6a3390(c); RC_CHECKRET(0x6f29cfu, 0x6a3390u, 0x6f29cfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f29cf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f29d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f29d2 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6f29d5 mov ecx, dword ptr [0x96e72c] */ ecx = LD32((uint32_t)(0x96e72cu));
  /* 6f29db mov eax, esp */ eax = esp;
  /* 6f29dd mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f29e1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f29e3 mov ecx, esi */ ecx = esi;
  /* 6f29e5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f29ed call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f29f2u); fi_6bd4c0(c); RC_CHECKRET(0x6f29f2u, 0x6bd4c0u, 0x6f29f2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f29f2 mov ecx, eax */ ecx = eax;
  /* 6f29f4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f29f9u); f_6a3390(c); RC_CHECKRET(0x6f29f9u, 0x6a3390u, 0x6f29f9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f29f9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f29fd mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6f2a00 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2a07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2a08 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2a0b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f2970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

