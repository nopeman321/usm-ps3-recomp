#include "recomp.h"
#include "leaves.h"

void f_6e5c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19580);
  goto L_6e5c80;
L_447360:
  /* 447360 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
L_6e5c80:
  /* 6e5c80 jmp 0x447360 */ BARRIER; goto L_447360;
}

void f_6e5c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19581);
  goto L_6e5c90;
L_447370:
  /* 447370 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
L_6e5c90:
  /* 6e5c90 jmp 0x447370 */ BARRIER; goto L_447370;
}

void f_6e5ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19582);
  /* 6e5ca0 mov eax, 0x78 */ eax = 0x78u;
  /* 6e5ca5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5ca0u); RC_RETCHK(edx, 0x6e5ca0u); RC_RETCHK(ebx, 0x6e5ca0u); RC_RETCHK(ebp, 0x6e5ca0u); RC_RETCHK(esi, 0x6e5ca0u); RC_RETCHK(edi, 0x6e5ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19583);
  /* 6e5cb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5cb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5cb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5cb6 mov esi, ecx */ esi = ecx;
  /* 6e5cb8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e5cbdu); fi_6bd970(c); RC_CHECKRET(0x6e5cbdu, 0x6bd970u, 0x6e5cbdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5cbd mov dword ptr [esi], 0x874e70 */ ST32((uint32_t)(esi), 0x874e70u);
  /* 6e5cc3 mov eax, esi */ eax = esi;
  /* 6e5cc5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5cc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5cb0u); RC_RETCHK(ebx, 0x6e5cb0u); RC_RETCHK(ebp, 0x6e5cb0u); RC_RETCHK(esi, 0x6e5cb0u); RC_RETCHK(edi, 0x6e5cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e5cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19584);
  /* 6e5cd0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e5ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19585);
  /* 6e5ce0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e5cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19586);
  /* 6e5cf0 mov eax, 0x7c */ eax = 0x7cu;
  /* 6e5cf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5cf0u); RC_RETCHK(edx, 0x6e5cf0u); RC_RETCHK(ebx, 0x6e5cf0u); RC_RETCHK(ebp, 0x6e5cf0u); RC_RETCHK(esi, 0x6e5cf0u); RC_RETCHK(edi, 0x6e5cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19587);
  /* 6e5d00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5d04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5d05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5d06 mov esi, ecx */ esi = ecx;
  /* 6e5d08 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e5d0du); fi_6bd970(c); RC_CHECKRET(0x6e5d0du, 0x6bd970u, 0x6e5d0du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5d0d mov dword ptr [esi], 0x874eb0 */ ST32((uint32_t)(esi), 0x874eb0u);
  /* 6e5d13 mov eax, esi */ eax = esi;
  /* 6e5d15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5d16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5d00u); RC_RETCHK(ebx, 0x6e5d00u); RC_RETCHK(ebp, 0x6e5d00u); RC_RETCHK(esi, 0x6e5d00u); RC_RETCHK(edi, 0x6e5d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e5d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19588);
  /* 6e5d20 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e5d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19589);
  /* 6e5d30 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e5d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19590);
  /* 6e5d40 mov eax, 0x77 */ eax = 0x77u;
  /* 6e5d45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5d40u); RC_RETCHK(edx, 0x6e5d40u); RC_RETCHK(ebx, 0x6e5d40u); RC_RETCHK(ebp, 0x6e5d40u); RC_RETCHK(esi, 0x6e5d40u); RC_RETCHK(edi, 0x6e5d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19591);
  /* 6e5d50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5d54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5d55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5d56 mov esi, ecx */ esi = ecx;
  /* 6e5d58 call 0x447340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2215)) { c->esp -= 4; ST32(c->esp, 0x6e5d5du); f_447340(c); RC_CHECKRET(0x6e5d5du, 0x447340u, 0x6e5d5du); } else rc_native(c, 0x447340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5d5d mov dword ptr [esi], 0x874ef0 */ ST32((uint32_t)(esi), 0x874ef0u);
  /* 6e5d63 mov eax, esi */ eax = esi;
  /* 6e5d65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5d66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5d50u); RC_RETCHK(ebx, 0x6e5d50u); RC_RETCHK(ebp, 0x6e5d50u); RC_RETCHK(esi, 0x6e5d50u); RC_RETCHK(edi, 0x6e5d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e5d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19592);
  goto L_6e5d70;
L_447360:
  /* 447360 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
L_6e5d70:
  /* 6e5d70 jmp 0x447360 */ BARRIER; goto L_447360;
}

void f_6e5d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19593);
  goto L_6e5d80;
L_447370:
  /* 447370 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
L_6e5d80:
  /* 6e5d80 jmp 0x447370 */ BARRIER; goto L_447370;
}

void f_6e5d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19594);
  /* 6e5d90 mov eax, 0x76 */ eax = 0x76u;
  /* 6e5d95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5d90u); RC_RETCHK(edx, 0x6e5d90u); RC_RETCHK(ebx, 0x6e5d90u); RC_RETCHK(ebp, 0x6e5d90u); RC_RETCHK(esi, 0x6e5d90u); RC_RETCHK(edi, 0x6e5d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19595);
  /* 6e5da0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5da4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5da5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5da6 mov esi, ecx */ esi = ecx;
  /* 6e5da8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e5dadu); fi_6bd970(c); RC_CHECKRET(0x6e5dadu, 0x6bd970u, 0x6e5dadu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5dad mov dword ptr [esi], 0x874f38 */ ST32((uint32_t)(esi), 0x874f38u);
  /* 6e5db3 mov eax, esi */ eax = esi;
  /* 6e5db5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5db6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5da0u); RC_RETCHK(ebx, 0x6e5da0u); RC_RETCHK(ebp, 0x6e5da0u); RC_RETCHK(esi, 0x6e5da0u); RC_RETCHK(edi, 0x6e5da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e5dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19596);
  /* 6e5dc0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e5dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19597);
  /* 6e5dd0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e5de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19598);
  /* 6e5de0 mov eax, 0x71 */ eax = 0x71u;
  /* 6e5de5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5de0u); RC_RETCHK(edx, 0x6e5de0u); RC_RETCHK(ebx, 0x6e5de0u); RC_RETCHK(ebp, 0x6e5de0u); RC_RETCHK(esi, 0x6e5de0u); RC_RETCHK(edi, 0x6e5de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19599);
  /* 6e5df0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5df4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5df5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5df6 mov esi, ecx */ esi = ecx;
  /* 6e5df8 call 0x6de450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19194)) { c->esp -= 4; ST32(c->esp, 0x6e5dfdu); f_6de450(c); RC_CHECKRET(0x6e5dfdu, 0x6de450u, 0x6e5dfdu); } else rc_native(c, 0x6de450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5dfd mov dword ptr [esi], 0x874f78 */ ST32((uint32_t)(esi), 0x874f78u);
  /* 6e5e03 mov eax, esi */ eax = esi;
  /* 6e5e05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5e06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5df0u); RC_RETCHK(ebx, 0x6e5df0u); RC_RETCHK(ebp, 0x6e5df0u); RC_RETCHK(esi, 0x6e5df0u); RC_RETCHK(edi, 0x6e5df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e5e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19600);
  /* 6e5e10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5e11 mov esi, ecx */ esi = ecx;
  /* 6e5e13 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6e5e16 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6e5e1bu); fi_50db60(c); RC_CHECKRET(0x6e5e1bu, 0x50db60u, 0x6e5e1bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6e5e1b mov ecx, esi */ ecx = esi;
  /* 6e5e1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5e1e jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e5e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19601);
  /* 6e5e30 mov eax, 0x6d */ eax = 0x6du;
  /* 6e5e35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5e30u); RC_RETCHK(edx, 0x6e5e30u); RC_RETCHK(ebx, 0x6e5e30u); RC_RETCHK(ebp, 0x6e5e30u); RC_RETCHK(esi, 0x6e5e30u); RC_RETCHK(edi, 0x6e5e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19602);
  /* 6e5e40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5e44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5e45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5e46 mov esi, ecx */ esi = ecx;
  /* 6e5e48 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e5e4du); f_6882f0(c); RC_CHECKRET(0x6e5e4du, 0x6882f0u, 0x6e5e4du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5e4d mov dword ptr [esi], 0x879a48 */ ST32((uint32_t)(esi), 0x879a48u);
  /* 6e5e53 mov eax, esi */ eax = esi;
  /* 6e5e55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5e56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5e40u); RC_RETCHK(ebx, 0x6e5e40u); RC_RETCHK(ebp, 0x6e5e40u); RC_RETCHK(esi, 0x6e5e40u); RC_RETCHK(edi, 0x6e5e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e5e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19603);
  /* 6e5e60 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e5e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19604);
  goto L_6e5e70;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e5e70u); RC_RETCHK(ebx, 0x6e5e70u); RC_RETCHK(ebp, 0x6e5e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e5e70:
  /* 6e5e70 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e5e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19605);
  /* 6e5e80 mov eax, 0x74 */ eax = 0x74u;
  /* 6e5e85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5e80u); RC_RETCHK(edx, 0x6e5e80u); RC_RETCHK(ebx, 0x6e5e80u); RC_RETCHK(ebp, 0x6e5e80u); RC_RETCHK(esi, 0x6e5e80u); RC_RETCHK(edi, 0x6e5e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19606);
  /* 6e5e90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5e94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5e95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5e96 mov esi, ecx */ esi = ecx;
  /* 6e5e98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e5e9du); fi_6bd970(c); RC_CHECKRET(0x6e5e9du, 0x6bd970u, 0x6e5e9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5e9d mov dword ptr [esi], 0x874fb8 */ ST32((uint32_t)(esi), 0x874fb8u);
  /* 6e5ea3 mov eax, esi */ eax = esi;
  /* 6e5ea5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5ea6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5e90u); RC_RETCHK(ebx, 0x6e5e90u); RC_RETCHK(ebp, 0x6e5e90u); RC_RETCHK(esi, 0x6e5e90u); RC_RETCHK(edi, 0x6e5e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e5eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19607);
  /* 6e5eb0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e5ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19608);
  /* 6e5ec0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e5ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19609);
  /* 6e5ed0 mov eax, 0x70 */ eax = 0x70u;
  /* 6e5ed5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5ed0u); RC_RETCHK(edx, 0x6e5ed0u); RC_RETCHK(ebx, 0x6e5ed0u); RC_RETCHK(ebp, 0x6e5ed0u); RC_RETCHK(esi, 0x6e5ed0u); RC_RETCHK(edi, 0x6e5ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19610);
  /* 6e5ee0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5ee4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5ee5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5ee6 mov esi, ecx */ esi = ecx;
  /* 6e5ee8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e5eedu); fi_6bd970(c); RC_CHECKRET(0x6e5eedu, 0x6bd970u, 0x6e5eedu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5eed mov dword ptr [esi], 0x874ff8 */ ST32((uint32_t)(esi), 0x874ff8u);
  /* 6e5ef3 mov eax, esi */ eax = esi;
  /* 6e5ef5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5ef6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5ee0u); RC_RETCHK(ebx, 0x6e5ee0u); RC_RETCHK(ebp, 0x6e5ee0u); RC_RETCHK(esi, 0x6e5ee0u); RC_RETCHK(edi, 0x6e5ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e5f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19611);
  /* 6e5f00 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e5f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19612);
  /* 6e5f10 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e5f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19613);
  /* 6e5f20 mov eax, 0x7e */ eax = 0x7eu;
  /* 6e5f25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5f20u); RC_RETCHK(edx, 0x6e5f20u); RC_RETCHK(ebx, 0x6e5f20u); RC_RETCHK(ebp, 0x6e5f20u); RC_RETCHK(esi, 0x6e5f20u); RC_RETCHK(edi, 0x6e5f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19614);
  /* 6e5f30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5f34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5f35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5f36 mov esi, ecx */ esi = ecx;
  /* 6e5f38 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e5f3du); f_6882f0(c); RC_CHECKRET(0x6e5f3du, 0x6882f0u, 0x6e5f3du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5f3d mov dword ptr [esi], 0x879a90 */ ST32((uint32_t)(esi), 0x879a90u);
  /* 6e5f43 mov eax, esi */ eax = esi;
  /* 6e5f45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5f46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5f30u); RC_RETCHK(ebx, 0x6e5f30u); RC_RETCHK(ebp, 0x6e5f30u); RC_RETCHK(esi, 0x6e5f30u); RC_RETCHK(edi, 0x6e5f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e5f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19615);
  /* 6e5f50 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e5f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19616);
  goto L_6e5f60;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e5f60u); RC_RETCHK(ebx, 0x6e5f60u); RC_RETCHK(ebp, 0x6e5f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e5f60:
  /* 6e5f60 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e5f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19617);
  /* 6e5f70 mov eax, 0x7d */ eax = 0x7du;
  /* 6e5f75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5f70u); RC_RETCHK(edx, 0x6e5f70u); RC_RETCHK(ebx, 0x6e5f70u); RC_RETCHK(ebp, 0x6e5f70u); RC_RETCHK(esi, 0x6e5f70u); RC_RETCHK(edi, 0x6e5f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19618);
  /* 6e5f80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5f84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5f85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5f86 mov esi, ecx */ esi = ecx;
  /* 6e5f88 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e5f8du); f_6882f0(c); RC_CHECKRET(0x6e5f8du, 0x6882f0u, 0x6e5f8du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5f8d mov dword ptr [esi], 0x879ae0 */ ST32((uint32_t)(esi), 0x879ae0u);
  /* 6e5f93 mov eax, esi */ eax = esi;
  /* 6e5f95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5f96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5f80u); RC_RETCHK(ebx, 0x6e5f80u); RC_RETCHK(ebp, 0x6e5f80u); RC_RETCHK(esi, 0x6e5f80u); RC_RETCHK(edi, 0x6e5f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e5fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19619);
  /* 6e5fa0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e5fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19620);
  goto L_6e5fb0;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e5fb0u); RC_RETCHK(ebx, 0x6e5fb0u); RC_RETCHK(ebp, 0x6e5fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e5fb0:
  /* 6e5fb0 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e5fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19621);
  /* 6e5fc0 mov eax, 0x7f */ eax = 0x7fu;
  /* 6e5fc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5fc0u); RC_RETCHK(edx, 0x6e5fc0u); RC_RETCHK(ebx, 0x6e5fc0u); RC_RETCHK(ebp, 0x6e5fc0u); RC_RETCHK(esi, 0x6e5fc0u); RC_RETCHK(edi, 0x6e5fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19622);
  /* 6e5fd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5fd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5fd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5fd6 mov esi, ecx */ esi = ecx;
  /* 6e5fd8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e5fddu); f_6882f0(c); RC_CHECKRET(0x6e5fddu, 0x6882f0u, 0x6e5fddu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5fdd mov dword ptr [esi], 0x879b30 */ ST32((uint32_t)(esi), 0x879b30u);
  /* 6e5fe3 mov eax, esi */ eax = esi;
  /* 6e5fe5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5fe6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5fd0u); RC_RETCHK(ebx, 0x6e5fd0u); RC_RETCHK(ebp, 0x6e5fd0u); RC_RETCHK(esi, 0x6e5fd0u); RC_RETCHK(edi, 0x6e5fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e5ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19623);
  /* 6e5ff0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e6000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19624);
  goto L_6e6000;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e6000u); RC_RETCHK(ebx, 0x6e6000u); RC_RETCHK(ebp, 0x6e6000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e6000:
  /* 6e6000 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e6010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19625);
  /* 6e6010 mov eax, 0x79 */ eax = 0x79u;
  /* 6e6015 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6010u); RC_RETCHK(edx, 0x6e6010u); RC_RETCHK(ebx, 0x6e6010u); RC_RETCHK(ebp, 0x6e6010u); RC_RETCHK(esi, 0x6e6010u); RC_RETCHK(edi, 0x6e6010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19626);
  goto L_6e6020;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6e6020:
  /* 6e6020 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6e6030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19627);
  goto L_6e6030;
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
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6e6030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6e6030:
  /* 6e6030 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6e6040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19628);
  /* 6e6040 mov eax, 0x68 */ eax = 0x68u;
  /* 6e6045 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6040u); RC_RETCHK(edx, 0x6e6040u); RC_RETCHK(ebx, 0x6e6040u); RC_RETCHK(ebp, 0x6e6040u); RC_RETCHK(esi, 0x6e6040u); RC_RETCHK(edi, 0x6e6040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19629);
  /* 6e6050 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6055 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6056 mov esi, ecx */ esi = ecx;
  /* 6e6058 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e605du); f_6882f0(c); RC_CHECKRET(0x6e605du, 0x6882f0u, 0x6e605du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e605d mov dword ptr [esi], 0x879b78 */ ST32((uint32_t)(esi), 0x879b78u);
  /* 6e6063 mov eax, esi */ eax = esi;
  /* 6e6065 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6066 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e6050u); RC_RETCHK(ebx, 0x6e6050u); RC_RETCHK(ebp, 0x6e6050u); RC_RETCHK(esi, 0x6e6050u); RC_RETCHK(edi, 0x6e6050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e6070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19630);
  /* 6e6070 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e6080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19631);
  goto L_6e6080;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e6080u); RC_RETCHK(ebx, 0x6e6080u); RC_RETCHK(ebp, 0x6e6080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e6080:
  /* 6e6080 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e6090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19632);
  /* 6e6090 mov eax, 0x7a */ eax = 0x7au;
  /* 6e6095 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6090u); RC_RETCHK(edx, 0x6e6090u); RC_RETCHK(ebx, 0x6e6090u); RC_RETCHK(ebp, 0x6e6090u); RC_RETCHK(esi, 0x6e6090u); RC_RETCHK(edi, 0x6e6090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e60a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19633);
  /* 6e60a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e60a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e60a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e60a6 mov esi, ecx */ esi = ecx;
  /* 6e60a8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e60adu); f_6882f0(c); RC_CHECKRET(0x6e60adu, 0x6882f0u, 0x6e60adu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e60ad mov dword ptr [esi], 0x879bc0 */ ST32((uint32_t)(esi), 0x879bc0u);
  /* 6e60b3 mov eax, esi */ eax = esi;
  /* 6e60b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e60b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e60a0u); RC_RETCHK(ebx, 0x6e60a0u); RC_RETCHK(ebp, 0x6e60a0u); RC_RETCHK(esi, 0x6e60a0u); RC_RETCHK(edi, 0x6e60a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e60c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19634);
  /* 6e60c0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e60d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19635);
  goto L_6e60d0;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e60d0u); RC_RETCHK(ebx, 0x6e60d0u); RC_RETCHK(ebp, 0x6e60d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e60d0:
  /* 6e60d0 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e60e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19636);
  /* 6e60e0 mov eax, 0x6f */ eax = 0x6fu;
  /* 6e60e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e60e0u); RC_RETCHK(edx, 0x6e60e0u); RC_RETCHK(ebx, 0x6e60e0u); RC_RETCHK(ebp, 0x6e60e0u); RC_RETCHK(esi, 0x6e60e0u); RC_RETCHK(edi, 0x6e60e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e60f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19637);
  /* 6e60f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e60f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e60f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e60f6 mov esi, ecx */ esi = ecx;
  /* 6e60f8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e60fdu); fi_6bd970(c); RC_CHECKRET(0x6e60fdu, 0x6bd970u, 0x6e60fdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e60fd mov dword ptr [esi], 0x875038 */ ST32((uint32_t)(esi), 0x875038u);
  /* 6e6103 mov eax, esi */ eax = esi;
  /* 6e6105 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6106 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e60f0u); RC_RETCHK(ebx, 0x6e60f0u); RC_RETCHK(ebp, 0x6e60f0u); RC_RETCHK(esi, 0x6e60f0u); RC_RETCHK(edi, 0x6e60f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e6110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19638);
  /* 6e6110 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e6120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19639);
  /* 6e6120 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e6130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19640);
  /* 6e6130 mov eax, 0x6e */ eax = 0x6eu;
  /* 6e6135 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6130u); RC_RETCHK(edx, 0x6e6130u); RC_RETCHK(ebx, 0x6e6130u); RC_RETCHK(ebp, 0x6e6130u); RC_RETCHK(esi, 0x6e6130u); RC_RETCHK(edi, 0x6e6130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19641);
  /* 6e6140 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6144 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6145 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6146 mov esi, ecx */ esi = ecx;
  /* 6e6148 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e614du); f_6882f0(c); RC_CHECKRET(0x6e614du, 0x6882f0u, 0x6e614du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e614d mov dword ptr [esi], 0x879c08 */ ST32((uint32_t)(esi), 0x879c08u);
  /* 6e6153 mov eax, esi */ eax = esi;
  /* 6e6155 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6156 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e6140u); RC_RETCHK(ebx, 0x6e6140u); RC_RETCHK(ebp, 0x6e6140u); RC_RETCHK(esi, 0x6e6140u); RC_RETCHK(edi, 0x6e6140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e614d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19642);
  /* 6e614d mov dword ptr [esi], 0x879c08 */ ST32((uint32_t)(esi), 0x879c08u);
  /* 6e6153 mov eax, esi */ eax = esi;
  /* 6e6155 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6156 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e614du); RC_RETCHK(edx, 0x6e614du); RC_RETCHK(ebx, 0x6e614du); RC_RETCHK(ebp, 0x6e614du); RC_RETCHK(edi, 0x6e614du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_6e6160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19643);
  /* 6e6160 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e6170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19644);
  goto L_6e6170;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e6170u); RC_RETCHK(ebx, 0x6e6170u); RC_RETCHK(ebp, 0x6e6170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e6170:
  /* 6e6170 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e6174(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19645);
  /* 6e6174 dec esp */ { uint32_t a = esp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6176 int3  */ SYNC_OUT; rc_trap(c, 0x6e6176u, "int3"); return;
}

void f_6e6180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19646);
  /* 6e6180 mov eax, 0x6b */ eax = 0x6bu;
  /* 6e6185 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6180u); RC_RETCHK(edx, 0x6e6180u); RC_RETCHK(ebx, 0x6e6180u); RC_RETCHK(ebp, 0x6e6180u); RC_RETCHK(esi, 0x6e6180u); RC_RETCHK(edi, 0x6e6180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19647);
  /* 6e6190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6194 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6195 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6196 mov esi, ecx */ esi = ecx;
  /* 6e6198 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e619du); fi_6bd970(c); RC_CHECKRET(0x6e619du, 0x6bd970u, 0x6e619du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e619d mov dword ptr [esi], 0x875078 */ ST32((uint32_t)(esi), 0x875078u);
  /* 6e61a3 mov eax, esi */ eax = esi;
  /* 6e61a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e61a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e6190u); RC_RETCHK(ebx, 0x6e6190u); RC_RETCHK(ebp, 0x6e6190u); RC_RETCHK(esi, 0x6e6190u); RC_RETCHK(edi, 0x6e6190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e61b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19648);
  /* 6e61b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e61c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19649);
  /* 6e61c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e61d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19650);
  /* 6e61d0 mov eax, 0x6a */ eax = 0x6au;
  /* 6e61d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e61d0u); RC_RETCHK(edx, 0x6e61d0u); RC_RETCHK(ebx, 0x6e61d0u); RC_RETCHK(ebp, 0x6e61d0u); RC_RETCHK(esi, 0x6e61d0u); RC_RETCHK(edi, 0x6e61d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e61e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19651);
  /* 6e61e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e61e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e61e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e61e6 mov esi, ecx */ esi = ecx;
  /* 6e61e8 call 0x6888b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16799)) { c->esp -= 4; ST32(c->esp, 0x6e61edu); f_6888b0(c); RC_CHECKRET(0x6e61edu, 0x6888b0u, 0x6e61edu); } else rc_native(c, 0x6888b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e61ed mov dword ptr [esi], 0x8751c8 */ ST32((uint32_t)(esi), 0x8751c8u);
  /* 6e61f3 mov eax, esi */ eax = esi;
  /* 6e61f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e61f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e61e0u); RC_RETCHK(ebx, 0x6e61e0u); RC_RETCHK(ebp, 0x6e61e0u); RC_RETCHK(esi, 0x6e61e0u); RC_RETCHK(edi, 0x6e61e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e6200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19652);
  goto L_6e6200;
L_6888d0:
  /* 6888d0 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6e6200u); RC_RETCHK(ecx, 0x6e6200u); RC_RETCHK(edx, 0x6e6200u); RC_RETCHK(ebx, 0x6e6200u); RC_RETCHK(ebp, 0x6e6200u); RC_RETCHK(esi, 0x6e6200u); RC_RETCHK(edi, 0x6e6200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e6200:
  /* 6e6200 jmp 0x6888d0 */ BARRIER; goto L_6888d0;
}

void f_6e6210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19653);
  goto L_6e6210;
L_6888e0:
  /* 6888e0 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6e6210u); RC_RETCHK(ecx, 0x6e6210u); RC_RETCHK(edx, 0x6e6210u); RC_RETCHK(ebx, 0x6e6210u); RC_RETCHK(ebp, 0x6e6210u); RC_RETCHK(esi, 0x6e6210u); RC_RETCHK(edi, 0x6e6210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e6210:
  /* 6e6210 jmp 0x6888e0 */ BARRIER; goto L_6888e0;
}

void f_6e6220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19654);
  /* 6e6220 mov eax, 0x6c */ eax = 0x6cu;
  /* 6e6225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6220u); RC_RETCHK(edx, 0x6e6220u); RC_RETCHK(ebx, 0x6e6220u); RC_RETCHK(ebp, 0x6e6220u); RC_RETCHK(esi, 0x6e6220u); RC_RETCHK(edi, 0x6e6220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19655);
  /* 6e6230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6231 mov esi, ecx */ esi = ecx;
  /* 6e6233 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 6e6239 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6e623eu); fi_50db60(c); RC_CHECKRET(0x6e623eu, 0x50db60u, 0x6e623eu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6e623e mov ecx, esi */ ecx = esi;
  /* 6e6240 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6241 jmp 0x68fe60 */ SYNC_OUT; rc_tail(c, 0x68fe60u); return;
}

void f_6e6250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19656);
  /* 6e6250 mov eax, 0x72 */ eax = 0x72u;
  /* 6e6255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6250u); RC_RETCHK(edx, 0x6e6250u); RC_RETCHK(ebx, 0x6e6250u); RC_RETCHK(ebp, 0x6e6250u); RC_RETCHK(esi, 0x6e6250u); RC_RETCHK(edi, 0x6e6250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6260(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19657);
  /* 6e6260 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e6263 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e6266 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6269 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e626b je 0x6e6276 */ if (zf) { goto L_6e6276; }
  /* 6e626d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e626f mov ecx, esi */ ecx = esi;
  /* 6e6271 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e6276u); f_4db590(c); RC_CHECKRET(0x6e6276u, 0x4db590u, 0x6e6276u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6271u); }
L_6e6276:
  /* 6e6276 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e6279 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 6e627c add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e627f fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e6281 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e6285 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6e6289 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6e628d fld st(0) */ s1 = (s0);
  /* 6e628f fmul st(1) */ s1 = s1 * s0;
  /* 6e6291 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e6295 fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6e6299 faddp st(1) */ s1 = s1 + s2; ;
  /* 6e629b fsqrt  */ s1 = rc_fsqrt(s1);
  /* 6e629d fst dword ptr [esp] */ STF32((uint32_t)(esp), s1);
  /* 6e62a0 fcomp dword ptr [0x87e6f0] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 6e62a6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e62a8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e62ab jp 0x6e62dc */ if (pf) { goto L_6e62dc; }
  /* 6e62ad mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e62b0 fstp st(0) */ s0 = s0; ;
  /* 6e62b2 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e62b5 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e62b8 je 0x6e62c3 */ if (zf) { goto L_6e62c3; }
  /* 6e62ba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e62bc mov ecx, esi */ ecx = esi;
  /* 6e62be call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e62c3u); f_4db590(c); RC_CHECKRET(0x6e62c3u, 0x4db590u, 0x6e62c3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e62beu); }
L_6e62c3:
  /* 6e62c3 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e62c6 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 6e62c9 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e62cc fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e62ce fchs  */ s1 = -s1;
  /* 6e62d0 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6e62d4 fchs  */ s0 = -s0;
  /* 6e62d6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e62da jmp 0x6e62f9 */ goto L_6e62f9;
L_6e62dc:
  /* 6e62dc fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6e62e2 fdiv dword ptr [esp] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp));
  /* 6e62e5 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e62e9 fmul st(1) */ s2 = s2 * s1;
  /* 6e62eb fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 6e62ef fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e62f1 fmul st(1) */ s1 = s1 * s0;
  /* 6e62f3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6e62f7 fstp st(0) */ s0 = s0; ;
L_6e62f9:
  /* 6e62f9 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e62fd lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e6301 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 6e6304 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e6306 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e630a mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6e630d fchs  */ s1 = -s1;
  /* 6e630f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6e6313 fld st(1) */ s2 = (s0);
  /* 6e6315 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 6e6319 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e631b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e631d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6320 jp 0x6e632d */ if (pf) { goto L_6e632d; }
  /* 6e6322 fstp st(0) */ s0 = s0; ;
  /* 6e6324 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6e6327 fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e632b jmp 0x6e633f */ goto L_6e633f;
L_6e632d:
  /* 6e632d fcomp dword ptr [esp + 0x28] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 6e6331 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6333 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6336 jne 0x6e6343 */ if (!zf) { goto L_6e6343; }
  /* 6e6338 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6e633b fadd dword ptr [esp + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
L_6e633f:
  /* 6e633f fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
L_6e6343:
  /* 6e6343 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e6347 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 6e634e fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e6352 mov eax, edi */ eax = edi;
  /* 6e6354 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e6358 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e635c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e635e fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e6362 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 6e6364 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6e6368 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 6e636b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e636e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19658);
  /* 6e6370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6374 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e6378 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6379 mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 6e637c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e637d mov ecx, esi */ ecx = esi;
  /* 6e637f call 0x4dbb50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(6514)) { c->esp -= 4; ST32(c->esp, 0x6e6384u); f_4dbb50(c); RC_CHECKRET(0x6e6384u, 0x4dbb50u, 0x6e6384u); } else rc_native(c, 0x4dbb50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 6e6384 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e6386 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6388 mov ecx, esi */ ecx = esi;
  /* 6e638a call dword ptr [edx + 0x1f8] */ { uint32_t t = LD32((uint32_t)(edx + 0x1f8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6390 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6391 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6e6370u); RC_RETCHK(esi, 0x6e6370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e63a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19659);
  /* 6e63a0 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 6e63a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6e63a0u); RC_RETCHK(ecx, 0x6e63a0u); RC_RETCHK(edx, 0x6e63a0u); RC_RETCHK(ebx, 0x6e63a0u); RC_RETCHK(ebp, 0x6e63a0u); RC_RETCHK(esi, 0x6e63a0u); RC_RETCHK(edi, 0x6e63a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e63b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19660);
  /* 6e63b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6e63b0u); RC_RETCHK(ecx, 0x6e63b0u); RC_RETCHK(edx, 0x6e63b0u); RC_RETCHK(ebx, 0x6e63b0u); RC_RETCHK(ebp, 0x6e63b0u); RC_RETCHK(esi, 0x6e63b0u); RC_RETCHK(edi, 0x6e63b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e63c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19661);
  /* 6e63c0 mov ecx, dword ptr [ecx + 0x44] */ ecx = LD32((uint32_t)(ecx + 0x44u));
  /* 6e63c3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e63c7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e63c9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e63c0u); RC_RETCHK(ebx, 0x6e63c0u); RC_RETCHK(ebp, 0x6e63c0u); RC_RETCHK(esi, 0x6e63c0u); RC_RETCHK(edi, 0x6e63c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e63d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19662);
  /* 6e63d0 mov ecx, dword ptr [ecx + 0x48] */ ecx = LD32((uint32_t)(ecx + 0x48u));
  /* 6e63d3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e63d7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e63d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e63d0u); RC_RETCHK(ebx, 0x6e63d0u); RC_RETCHK(ebp, 0x6e63d0u); RC_RETCHK(esi, 0x6e63d0u); RC_RETCHK(edi, 0x6e63d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e63e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19663);
  /* 6e63e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e63e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e63e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e63e3 mov esi, ecx */ esi = ecx;
  /* 6e63e5 mov ecx, dword ptr [0x96e688] */ ecx = LD32((uint32_t)(0x96e688u));
  /* 6e63eb mov eax, esp */ eax = esp;
  /* 6e63ed mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e63ef mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e63f2 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e63f5 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e63f9 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x6e63feu); f_6cdc60(c); RC_CHECKRET(0x6e63feu, 0x6cdc60u, 0x6e63feu); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6e63f9u); s0 = ST(0); FPOP(); }
  /* 6e63fe fstp dword ptr [esi + 0x8c] */ STF32((uint32_t)(esi + 0x8cu), s0); ;
  /* 6e6404 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6405 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e6406 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e63e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19664);
  /* 6e6410 mov eax, dword ptr [0x9388e0] */ eax = LD32((uint32_t)(0x9388e0u));
  /* 6e6415 mov dword ptr [ecx + 0x90], eax */ ST32((uint32_t)(ecx + 0x90u), eax);
  /* 6e641b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6410u); RC_RETCHK(edx, 0x6e6410u); RC_RETCHK(ebx, 0x6e6410u); RC_RETCHK(ebp, 0x6e6410u); RC_RETCHK(esi, 0x6e6410u); RC_RETCHK(edi, 0x6e6410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19665);
  /* 6e6420 mov eax, dword ptr [0x9388e4] */ eax = LD32((uint32_t)(0x9388e4u));
  /* 6e6425 mov dword ptr [ecx + 0x98], eax */ ST32((uint32_t)(ecx + 0x98u), eax);
  /* 6e642b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e6420u); RC_RETCHK(edx, 0x6e6420u); RC_RETCHK(ebx, 0x6e6420u); RC_RETCHK(ebp, 0x6e6420u); RC_RETCHK(esi, 0x6e6420u); RC_RETCHK(edi, 0x6e6420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6430(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19666);
  /* 6e6430 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e6434 fmul dword ptr [ecx + 0xa0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0xa0u));
  /* 6e643a fadd dword ptr [ecx + 0x9c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x9cu));
  /* 6e6440 fcom dword ptr [0x9388ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9388ecu)));
  /* 6e6446 fst dword ptr [ecx + 0x9c] */ STF32((uint32_t)(ecx + 0x9cu), s0);
  /* 6e644c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e644e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6451 jne 0x6e6466 */ if (!zf) { goto L_6e6466; }
  /* 6e6453 fstp st(0) */ s0 = s0; ;
  /* 6e6455 fld dword ptr [0x9388e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9388e8u)));
  /* 6e645b fchs  */ s0 = -s0;
  /* 6e645d fstp dword ptr [ecx + 0xa0] */ STF32((uint32_t)(ecx + 0xa0u), s0); ;
  /* 6e6463 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e6430u); RC_RETCHK(edx, 0x6e6430u); RC_RETCHK(ebx, 0x6e6430u); RC_RETCHK(ebp, 0x6e6430u); RC_RETCHK(esi, 0x6e6430u); RC_RETCHK(edi, 0x6e6430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e6466:
  /* 6e6466 fld dword ptr [0x9388ec] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9388ecu)));
  /* 6e646c fchs  */ s1 = -s1;
  /* 6e646e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e6470 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e6472 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6474 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6477 jp 0x6e6484 */ if (pf) { goto L_6e6484; }
  /* 6e6479 mov eax, dword ptr [0x9388e8] */ eax = LD32((uint32_t)(0x9388e8u));
  /* 6e647e mov dword ptr [ecx + 0xa0], eax */ ST32((uint32_t)(ecx + 0xa0u), eax);
L_6e6484:
  /* 6e6484 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e6430u); RC_RETCHK(edx, 0x6e6430u); RC_RETCHK(ebx, 0x6e6430u); RC_RETCHK(ebp, 0x6e6430u); RC_RETCHK(esi, 0x6e6430u); RC_RETCHK(edi, 0x6e6430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e6490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19667);
  /* 6e6490 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6e6494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6495 mov dword ptr [ecx + 0x64], 0 */ ST32((uint32_t)(ecx + 0x64u), 0x0u);
  /* 6e649c mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 6e649e lea eax, [ecx + 0x68] */ eax = (uint32_t)(ecx + 0x68u);
  /* 6e64a1 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 6e64a3 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 6e64a6 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 6e64a9 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e64ac mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6e64af mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6e64b3 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6e64b7 mov dword ptr [ecx + 0x74], eax */ ST32((uint32_t)(ecx + 0x74u), eax);
  /* 6e64ba mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e64be mov dword ptr [ecx + 0x78], edx */ ST32((uint32_t)(ecx + 0x78u), edx);
  /* 6e64c1 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6e64c5 mov dword ptr [ecx + 0x7c], eax */ ST32((uint32_t)(ecx + 0x7cu), eax);
  /* 6e64c8 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e64cc mov dword ptr [ecx + 0x80], edx */ ST32((uint32_t)(ecx + 0x80u), edx);
  /* 6e64d2 mov dword ptr [ecx + 0x84], eax */ ST32((uint32_t)(ecx + 0x84u), eax);
  /* 6e64d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e64d9 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ecx, 0x6e6490u); RC_RETCHK(ebx, 0x6e6490u); RC_RETCHK(ebp, 0x6e6490u); RC_RETCHK(esi, 0x6e6490u); RC_RETCHK(edi, 0x6e6490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_6e64e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19668);
  /* 6e64e0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e64e3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e64e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e64e5 mov esi, ecx */ esi = ecx;
  /* 6e64e7 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 6e64ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e64eb lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e64ef mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6e64f3 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6e64f8u); f_601580(c); RC_CHECKRET(0x6e64f8u, 0x601580u, 0x6e64f8u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e64f3u); }
  /* 6e64f8 mov ecx, dword ptr [esi + 0x48] */ ecx = LD32((uint32_t)(esi + 0x48u));
  /* 6e64fb mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e64ff lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e6503 mov edi, eax */ edi = eax;
  /* 6e6505 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6e650au); f_601580(c); RC_CHECKRET(0x6e650au, 0x601580u, 0x6e650au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e6505u); }
  /* 6e650a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e650c mov ebx, eax */ ebx = eax;
  /* 6e650e je 0x6e65a3 */ if (zf) { goto L_6e65a3; }
  /* 6e6514 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6516 je 0x6e65a3 */ if (zf) { goto L_6e65a3; }
  /* 6e651c mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e651f shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e6522 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6525 je 0x6e6530 */ if (zf) { goto L_6e6530; }
  /* 6e6527 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6529 mov ecx, ebx */ ecx = ebx;
  /* 6e652b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e6530u); f_4db590(c); RC_CHECKRET(0x6e6530u, 0x4db590u, 0x6e6530u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e652bu); }
L_6e6530:
  /* 6e6530 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6e6533 mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 6e6536 mov edx, dword ptr [eax + 0x30] */ edx = LD32((uint32_t)(eax + 0x30u));
  /* 6e6539 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e653c mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e653f shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e6542 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6544 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e6548 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e654c je 0x6e6557 */ if (zf) { goto L_6e6557; }
  /* 6e654e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6550 mov ecx, edi */ ecx = edi;
  /* 6e6552 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e6557u); f_4db590(c); RC_CHECKRET(0x6e6557u, 0x4db590u, 0x6e6557u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6552u); }
L_6e6557:
  /* 6e6557 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e655a fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6e655d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6560 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e6563 fsub dword ptr [esp + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e6567 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6e656b fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6e656f fld st(0) */ s1 = (s0);
  /* 6e6571 fmulp st(1) */ s0 = s0 * s1; ;
  /* 6e6573 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e6577 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6e657b faddp st(1) */ s0 = s0 + s1; ;
  /* 6e657d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e6581 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e6587 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e6589 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e658c jne 0x6e65ae */ if (!zf) { goto L_6e65ae; }
  /* 6e658e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e6592 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6e6596 fld st(1) */ s2 = (s0);
  /* 6e6598 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e659a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e659c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e659f jp 0x6e65ae */ if (pf) { goto L_6e65ae; }
  /* 6e65a1 fstp st(0) */ s0 = s0; ;
L_6e65a3:
  /* 6e65a3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e65a5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e65a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e65a7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e65a8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e65ab ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6e64e0u); RC_RETCHK(esi, 0x6e64e0u); RC_RETCHK(edi, 0x6e64e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e65ae:
  /* 6e65ae fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e65b2 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e65b8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e65ba test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e65bd jne 0x6e65dd */ if (!zf) { goto L_6e65dd; }
  /* 6e65bf fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e65c3 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e65c7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e65c9 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e65cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e65cd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e65d0 jne 0x6e65df */ if (!zf) { goto L_6e65df; }
  /* 6e65d2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e65d4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e65d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e65d6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e65d7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e65da ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6e64e0u); RC_RETCHK(esi, 0x6e64e0u); RC_RETCHK(edi, 0x6e64e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e65dd:
  /* 6e65dd fstp st(0) */ s0 = s0; ;
L_6e65df:
  /* 6e65df push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e65e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e65e2 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 6e65e8 mov eax, esp */ eax = esp;
  /* 6e65ea mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e65ec mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e65ef mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e65f3 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e65f8u); f_6a3390(c); RC_CHECKRET(0x6e65f8u, 0x6a3390u, 0x6e65f8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e65f3u); }
  /* 6e65f8 mov edx, dword ptr [0x96e4f4] */ edx = LD32((uint32_t)(0x96e4f4u));
  /* 6e65fe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6600 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6601 mov edi, eax */ edi = eax;
  /* 6e6603 mov eax, esp */ eax = esp;
  /* 6e6605 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e6607 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e660a mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e660e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6613u); f_6a3390(c); RC_CHECKRET(0x6e6613u, 0x6a3390u, 0x6e6613u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e660eu); }
  /* 6e6613 mov ecx, eax */ ecx = eax;
  /* 6e6615 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e661a fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6e6620 fsub dword ptr [edi + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x20u));
  /* 6e6623 fcomp dword ptr [esp + 0x28] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 6e6627 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6629 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e662c jp 0x6e6632 */ if (pf) { goto L_6e6632; }
  /* 6e662e mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e6630 jmp 0x6e6634 */ goto L_6e6634;
L_6e6632:
  /* 6e6632 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_6e6634:
  /* 6e6634 fld dword ptr [ecx + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x40u)));
  /* 6e6637 fcomp dword ptr [esp + 0x2c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x2cu))); ;
  /* 6e663b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e663d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6640 jp 0x6e6646 */ if (pf) { goto L_6e6646; }
  /* 6e6642 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e6644 jmp 0x6e6648 */ goto L_6e6648;
L_6e6646:
  /* 6e6646 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_6e6648:
  /* 6e6648 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e664a jne 0x6e665e */ if (!zf) { goto L_6e665e; }
  /* 6e664c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e664e jne 0x6e665e */ if (!zf) { goto L_6e665e; }
  /* 6e6650 mov eax, 1 */ eax = 0x1u;
  /* 6e6655 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6656 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6657 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6658 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e665b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6e64e0u); RC_RETCHK(esi, 0x6e64e0u); RC_RETCHK(edi, 0x6e64e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e665e:
  /* 6e665e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e665f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6660 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6662 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6663 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6666 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6e64e0u); RC_RETCHK(esi, 0x6e64e0u); RC_RETCHK(edi, 0x6e64e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 1 leaves 0 */ s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19669);
  /* 6e6570 rcr dh, 0xc9 */ { uint32_t a = ((edx >> 8) & 0xffu), k = (0xc9u & 31) % 9; if (k) { uint64_t v = ((uint64_t)cf << 8) | a, r; of = ((a >> 7) & 1) ^ cf; r = ((v >> k) | (v << (9 - k))) & 0x1ffull; cf = (r >> 8) & 1; edx = (edx & 0xffff00ffu) | (((uint32_t)(((uint32_t)r & 0xffu)) & 0xffu) << 8); } }
  /* 6e6573 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e6577 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6e657b faddp st(1) */ s0 = s0 + s1; ;
  /* 6e657d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e6581 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e6587 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e6589 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e658c jne 0x6e65ae */ if (!zf) { goto L_6e65ae; }
  /* 6e658e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e6592 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6e6596 fld st(1) */ s2 = (s0);
  /* 6e6598 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e659a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e659c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e659f jp 0x6e65ae */ if (pf) { goto L_6e65ae; }
  /* 6e65a1 fstp st(0) */ s0 = s0; ;
  /* 6e65a3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e65a5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e65a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e65a7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e65a8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e65ab ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e65ae:
  /* 6e65ae fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e65b2 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e65b8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e65ba test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e65bd jne 0x6e65dd */ if (!zf) { goto L_6e65dd; }
  /* 6e65bf fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e65c3 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e65c7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e65c9 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e65cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e65cd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e65d0 jne 0x6e65df */ if (!zf) { goto L_6e65df; }
  /* 6e65d2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e65d4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e65d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e65d6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e65d7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e65da ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e65dd:
  /* 6e65dd fstp st(0) */ s0 = s0; ;
  goto L_6e65df;
L_6e65df:
  /* 6e65df push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e65e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e65e2 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 6e65e8 mov eax, esp */ eax = esp;
  /* 6e65ea mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e65ec mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e65ef mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e65f3 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e65f8u); f_6a3390(c); RC_CHECKRET(0x6e65f8u, 0x6a3390u, 0x6e65f8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e65f3u); }
  /* 6e65f8 mov edx, dword ptr [0x96e4f4] */ edx = LD32((uint32_t)(0x96e4f4u));
  /* 6e65fe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6600 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6601 mov edi, eax */ edi = eax;
  /* 6e6603 mov eax, esp */ eax = esp;
  /* 6e6605 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e6607 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e660a mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e660e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6613u); f_6a3390(c); RC_CHECKRET(0x6e6613u, 0x6a3390u, 0x6e6613u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e660eu); }
  /* 6e6613 mov ecx, eax */ ecx = eax;
  /* 6e6615 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e661a fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6e6620 fsub dword ptr [edi + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x20u));
  /* 6e6623 fcomp dword ptr [esp + 0x28] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 6e6627 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6629 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e662c jp 0x6e6632 */ if (pf) { goto L_6e6632; }
  /* 6e662e mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e6630 jmp 0x6e6634 */ goto L_6e6634;
L_6e6632:
  /* 6e6632 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_6e6634;
L_6e6634:
  /* 6e6634 fld dword ptr [ecx + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x40u)));
  /* 6e6637 fcomp dword ptr [esp + 0x2c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x2cu))); ;
  /* 6e663b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e663d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6640 jp 0x6e6646 */ if (pf) { goto L_6e6646; }
  /* 6e6642 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e6644 jmp 0x6e6648 */ goto L_6e6648;
L_6e6646:
  /* 6e6646 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_6e6648;
L_6e6648:
  /* 6e6648 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e664a jne 0x6e665e */ if (!zf) { goto L_6e665e; }
  /* 6e664c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e664e jne 0x6e665e */ if (!zf) { goto L_6e665e; }
  /* 6e6650 mov eax, 1 */ eax = 0x1u;
  /* 6e6655 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6656 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6657 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6658 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e665b ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e665e:
  /* 6e665e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e665f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6660 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6662 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6663 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6666 ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19670);
  /* 6e6670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6674 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6675 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6676 mov esi, ecx */ esi = ecx;
  /* 6e6678 call 0x467440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6e667du); f_467440(c); RC_CHECKRET(0x6e667du, 0x467440u, 0x6e667du); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e667d mov dword ptr [esi + 0x328], 0x3f800000 */ ST32((uint32_t)(esi + 0x328u), 0x3f800000u);
  /* 6e6687 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6688 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e6670u); RC_RETCHK(ebp, 0x6e6670u); RC_RETCHK(esi, 0x6e6670u); RC_RETCHK(edi, 0x6e6670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6690(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19671);
  /* 6e6690 fld dword ptr [ecx + 0x328] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x328u)));
  /* 6e6696 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e669c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e669e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e66a1 jne 0x6e66d0 */ if (!zf) { goto L_6e66d0; }
  /* 6e66a3 fld dword ptr [ecx + 0x328] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x328u)));
  /* 6e66a9 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6e66ad fst dword ptr [ecx + 0x328] */ STF32((uint32_t)(ecx + 0x328u), s0);
  /* 6e66b3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e66b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e66bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e66be jp 0x6e66d0 */ if (pf) { goto L_6e66d0; }
  /* 6e66c0 mov eax, dword ptr [0x9388f0] */ eax = LD32((uint32_t)(0x9388f0u));
  /* 6e66c5 mov dword ptr [ecx + 0x328], eax */ ST32((uint32_t)(ecx + 0x328u), eax);
  /* 6e66cb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e66cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e6690u); RC_RETCHK(edx, 0x6e6690u); RC_RETCHK(ebx, 0x6e6690u); RC_RETCHK(ebp, 0x6e6690u); RC_RETCHK(esi, 0x6e6690u); RC_RETCHK(edi, 0x6e6690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e66d0:
  /* 6e66d0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e66d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e6690u); RC_RETCHK(edx, 0x6e6690u); RC_RETCHK(ebx, 0x6e6690u); RC_RETCHK(ebp, 0x6e6690u); RC_RETCHK(esi, 0x6e6690u); RC_RETCHK(edi, 0x6e6690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e66e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19672);
  /* 6e66e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e66e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e66e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e66e3 mov esi, ecx */ esi = ecx;
  /* 6e66e5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e66e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e66e8 mov dword ptr [esi + 0x32c], 0xffffffff */ ST32((uint32_t)(esi + 0x32cu), 0xffffffffu);
  /* 6e66f2 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e66f8 mov eax, esp */ eax = esp;
  /* 6e66fa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e66fc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e66ff mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e6703 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6708u); f_6a3390(c); RC_CHECKRET(0x6e6708u, 0x6a3390u, 0x6e6708u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e6708 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e670a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e670e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e670f mov ecx, eax */ ecx = eax;
  /* 6e6711 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6714u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6714 mov ecx, eax */ ecx = eax;
  /* 6e6716 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e671bu); f_6016c0(c); RC_CHECKRET(0x6e671bu, 0x6016c0u, 0x6e671bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e671b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e671d je 0x6e6787 */ if (zf) { goto L_6e6787; }
  /* 6e671f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e6721 mov ecx, eax */ ecx = eax;
  /* 6e6723 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6726u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6726 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6728 je 0x6e6787 */ if (zf) { goto L_6e6787; }
  /* 6e672a mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 6e6730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e6732 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6733 mov ecx, esp */ ecx = esp;
  /* 6e6735 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e6737 mov ecx, eax */ ecx = eax;
  /* 6e6739 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e673d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6742u); f_6a3390(c); RC_CHECKRET(0x6e6742u, 0x6a3390u, 0x6e6742u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e6742 mov edi, eax */ edi = eax;
  /* 6e6744 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6746 je 0x6e6787 */ if (zf) { goto L_6e6787; }
  /* 6e6748 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e674a mov ecx, edi */ ecx = edi;
  /* 6e674c call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6752u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6752 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6754 je 0x6e6787 */ if (zf) { goto L_6e6787; }
  /* 6e6756 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e6758 mov ecx, edi */ ecx = edi;
  /* 6e675a call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6760 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6763 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 6e6766 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6769 jne 0x6e6775 */ if (!zf) { goto L_6e6775; }
  /* 6e676b mov dword ptr [esi + 0x32c], eax */ ST32((uint32_t)(esi + 0x32cu), eax);
  /* 6e6771 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6772 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6773 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e6774 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e66e0u); RC_RETCHK(edi, 0x6e66e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6775:
  /* 6e6775 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e6777 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e677a setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6e677d dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e677e and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e6781 mov dword ptr [esi + 0x32c], ecx */ ST32((uint32_t)(esi + 0x32cu), ecx);
L_6e6787:
  /* 6e6787 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6788 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6789 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e678a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e66e0u); RC_RETCHK(edi, 0x6e66e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6773(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19673);
  /* 6e6773 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e6774 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6e6773u); RC_RETCHK(edx, 0x6e6773u); RC_RETCHK(ebx, 0x6e6773u); RC_RETCHK(ebp, 0x6e6773u); RC_RETCHK(esi, 0x6e6773u); RC_RETCHK(edi, 0x6e6773u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e6790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19674);
  /* 6e6790 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6791 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e6795 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6797 je 0x6e67f8 */ if (zf) { goto L_6e67f8; }
  /* 6e6799 mov cl, byte ptr [0x96ee60] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ee60u))) & 0xffu) << 0);
  /* 6e679f mov eax, 1 */ eax = 0x1u;
  /* 6e67a4 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e67a6 jne 0x6e67cc */ if (!zf) { goto L_6e67cc; }
  /* 6e67a8 or dword ptr [0x96ee60], eax */ { uint32_t A = (uint32_t)(0x96ee60u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6e67ae mov dword ptr [0x96ee54], 0 */ ST32((uint32_t)(0x96ee54u), 0x0u);
  /* 6e67b8 mov dword ptr [0x96ee58], 0xc0000000 */ ST32((uint32_t)(0x96ee58u), 0xc0000000u);
  /* 6e67c2 mov dword ptr [0x96ee5c], 0x40800000 */ ST32((uint32_t)(0x96ee5cu), 0x40800000u);
L_6e67cc:
  /* 6e67cc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e67cf shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e67d2 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e67d4 je 0x6e67de */ if (zf) { goto L_6e67de; }
  /* 6e67d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e67d7 mov ecx, esi */ ecx = esi;
  /* 6e67d9 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e67deu); f_4db590(c); RC_CHECKRET(0x6e67deu, 0x4db590u, 0x6e67deu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e67de:
  /* 6e67de mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6e67e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e67e5 push 0x96ee54 */ { uint32_t v = 0x96ee54u; esp -= 4; ST32(esp, v); }
  /* 6e67ea push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e67eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e67ec call 0x4ad580 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4910)) { c->esp -= 4; ST32(c->esp, 0x6e67f1u); f_4ad580(c); RC_CHECKRET(0x6e67f1u, 0x4ad580u, 0x6e67f1u); } else rc_native(c, 0x4ad580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e67f1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e67f4 mov eax, esi */ eax = esi;
  /* 6e67f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e67f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e67f8:
  /* 6e67f8 mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6e67fe mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e6802 mov ecx, eax */ ecx = eax;
  /* 6e6804 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e6806 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6e680c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e680f mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6e6815 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6e6818 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6819 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19675);
  /* 6e6820 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6821 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 6e6824 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6825 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6e6829 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6e682d call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6e6832u); f_601580(c); RC_CHECKRET(0x6e6832u, 0x601580u, 0x6e6832u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6832 mov esi, eax */ esi = eax;
  /* 6e6834 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6836 je 0x6e6852 */ if (zf) { goto L_6e6852; }
  /* 6e6838 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e683b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e683e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6841 je 0x6e684c */ if (zf) { goto L_6e684c; }
  /* 6e6843 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6845 mov ecx, esi */ ecx = esi;
  /* 6e6847 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e684cu); f_4db590(c); RC_CHECKRET(0x6e684cu, 0x4db590u, 0x6e684cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e684c:
  /* 6e684c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e684f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6850 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e6851 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6852:
  /* 6e6852 test byte ptr [0x96eea8], 1 */ { uint32_t A = (uint32_t)(0x96eea8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6859 jne 0x6e6906 */ if (!zf) { goto L_6e6906; }
  /* 6e685f or dword ptr [0x96eea8], 1 */ { uint32_t A = (uint32_t)(0x96eea8u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6e6866 mov dword ptr [0x96ee68], 0x3f800000 */ ST32((uint32_t)(0x96ee68u), 0x3f800000u);
  /* 6e6870 mov dword ptr [0x96ee6c], 0 */ ST32((uint32_t)(0x96ee6cu), 0x0u);
  /* 6e687a mov dword ptr [0x96ee70], 0 */ ST32((uint32_t)(0x96ee70u), 0x0u);
  /* 6e6884 mov dword ptr [0x96ee74], 0 */ ST32((uint32_t)(0x96ee74u), 0x0u);
  /* 6e688e mov dword ptr [0x96ee78], 0 */ ST32((uint32_t)(0x96ee78u), 0x0u);
  /* 6e6898 mov dword ptr [0x96ee7c], 0x3f800000 */ ST32((uint32_t)(0x96ee7cu), 0x3f800000u);
  /* 6e68a2 mov dword ptr [0x96ee80], 0 */ ST32((uint32_t)(0x96ee80u), 0x0u);
  /* 6e68ac mov dword ptr [0x96ee84], 0 */ ST32((uint32_t)(0x96ee84u), 0x0u);
  /* 6e68b6 mov dword ptr [0x96ee88], 0 */ ST32((uint32_t)(0x96ee88u), 0x0u);
  /* 6e68c0 mov dword ptr [0x96ee8c], 0 */ ST32((uint32_t)(0x96ee8cu), 0x0u);
  /* 6e68ca mov dword ptr [0x96ee90], 0x3f800000 */ ST32((uint32_t)(0x96ee90u), 0x3f800000u);
  /* 6e68d4 mov dword ptr [0x96ee94], 0 */ ST32((uint32_t)(0x96ee94u), 0x0u);
  /* 6e68de mov dword ptr [0x96ee98], 0 */ ST32((uint32_t)(0x96ee98u), 0x0u);
  /* 6e68e8 mov dword ptr [0x96ee9c], 0 */ ST32((uint32_t)(0x96ee9cu), 0x0u);
  /* 6e68f2 mov dword ptr [0x96eea0], 0 */ ST32((uint32_t)(0x96eea0u), 0x0u);
  /* 6e68fc mov dword ptr [0x96eea4], 0x3f800000 */ ST32((uint32_t)(0x96eea4u), 0x3f800000u);
L_6e6906:
  /* 6e6906 mov eax, 0x96ee68 */ eax = 0x96ee68u;
  /* 6e690b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e690c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e690d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19676);
  /* 6e6910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6911 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e6915 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6e691au); f_601580(c); RC_CHECKRET(0x6e691au, 0x601580u, 0x6e691au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e691a mov esi, eax */ esi = eax;
  /* 6e691c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e691e je 0x6e697f */ if (zf) { goto L_6e697f; }
  /* 6e6920 mov cl, byte ptr [0x96eeb8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96eeb8u))) & 0xffu) << 0);
  /* 6e6926 mov eax, 1 */ eax = 0x1u;
  /* 6e692b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e692d jne 0x6e6953 */ if (!zf) { goto L_6e6953; }
  /* 6e692f or dword ptr [0x96eeb8], eax */ { uint32_t A = (uint32_t)(0x96eeb8u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6e6935 mov dword ptr [0x96eeac], 0 */ ST32((uint32_t)(0x96eeacu), 0x0u);
  /* 6e693f mov dword ptr [0x96eeb0], 0 */ ST32((uint32_t)(0x96eeb0u), 0x0u);
  /* 6e6949 mov dword ptr [0x96eeb4], 0x40400000 */ ST32((uint32_t)(0x96eeb4u), 0x40400000u);
L_6e6953:
  /* 6e6953 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e6956 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e6959 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e695b je 0x6e6965 */ if (zf) { goto L_6e6965; }
  /* 6e695d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e695e mov ecx, esi */ ecx = esi;
  /* 6e6960 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e6965u); f_4db590(c); RC_CHECKRET(0x6e6965u, 0x4db590u, 0x6e6965u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e6965:
  /* 6e6965 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6e6968 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e696c push 0x96eeac */ { uint32_t v = 0x96eeacu; esp -= 4; ST32(esp, v); }
  /* 6e6971 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e6972 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6973 call 0x4ad580 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4910)) { c->esp -= 4; ST32(c->esp, 0x6e6978u); f_4ad580(c); RC_CHECKRET(0x6e6978u, 0x4ad580u, 0x6e6978u); } else rc_native(c, 0x4ad580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e6978 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e697b mov eax, esi */ eax = esi;
  /* 6e697d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e697e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e697f:
  /* 6e697f mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6e6985 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e6989 mov ecx, eax */ ecx = eax;
  /* 6e698b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e698d mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6e6993 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e6996 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6e699c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6e699f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e69a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6973(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19677);
  /* 6e6973 call 0x4ad580 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4910)) { c->esp -= 4; ST32(c->esp, 0x6e6978u); f_4ad580(c); RC_CHECKRET(0x6e6978u, 0x4ad580u, 0x6e6978u); } else rc_native(c, 0x4ad580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e6978 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e697b mov eax, esi */ eax = esi;
  /* 6e697d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e697e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6e6973u); RC_RETCHK(ebx, 0x6e6973u); RC_RETCHK(ebp, 0x6e6973u); RC_RETCHK(edi, 0x6e6973u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e69b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19678);
  /* 6e69b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e69b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e69b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e69b6 mov esi, ecx */ esi = ecx;
  /* 6e69b8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6e69bdu); fi_6bd3e0(c); RC_CHECKRET(0x6e69bdu, 0x6bd3e0u, 0x6e69bdu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e69bd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e69bf mov ecx, esi */ ecx = esi;
  /* 6e69c1 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e69c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e69c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e69c5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e69b0u); RC_RETCHK(ebp, 0x6e69b0u); RC_RETCHK(esi, 0x6e69b0u); RC_RETCHK(edi, 0x6e69b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e69d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19679);
  /* 6e69d0 mov dword ptr [ecx + 0x20], 0 */ ST32((uint32_t)(ecx + 0x20u), 0x0u);
  /* 6e69d7 mov dword ptr [ecx + 0x1c], 1 */ ST32((uint32_t)(ecx + 0x1cu), 0x1u);
  /* 6e69de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6e69d0u); RC_RETCHK(ecx, 0x6e69d0u); RC_RETCHK(edx, 0x6e69d0u); RC_RETCHK(ebx, 0x6e69d0u); RC_RETCHK(ebp, 0x6e69d0u); RC_RETCHK(esi, 0x6e69d0u); RC_RETCHK(edi, 0x6e69d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e69e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19680);
  /* 6e69e0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e69e3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e69e4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e69e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e69e6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e69e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e69e9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e69eb mov esi, ecx */ esi = ecx;
  /* 6e69ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e69ef lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e69f3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e69f8u); f_547a00(c); RC_CHECKRET(0x6e69f8u, 0x547a00u, 0x6e69f8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e69f8 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 6e69fc mov ecx, esi */ ecx = esi;
  /* 6e69fe mov ebx, 3 */ ebx = 0x3u;
  /* 6e6a03 mov dword ptr [esp + 0x1c], 0x4b */ ST32((uint32_t)(esp + 0x1cu), 0x4bu);
  /* 6e6a0b mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6e6a13 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6a18u); fi_6bd4c0(c); RC_CHECKRET(0x6e6a18u, 0x6bd4c0u, 0x6e6a18u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e6a18 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e6a1e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6a20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6a21 mov ecx, esp */ ecx = esp;
  /* 6e6a23 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e6a25 mov ecx, eax */ ecx = eax;
  /* 6e6a27 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e6a2b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6a30u); f_6a3390(c); RC_CHECKRET(0x6e6a30u, 0x6a3390u, 0x6e6a30u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e6a30 mov edi, eax */ edi = eax;
  /* 6e6a32 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e6a34 mov ecx, edi */ ecx = edi;
  /* 6e6a36 call dword ptr [eax + 0x70] */ { uint32_t t = LD32((uint32_t)(eax + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6a39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6a39 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6a3b je 0x6e6a65 */ if (zf) { goto L_6e6a65; }
  /* 6e6a3d mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 6e6a41 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e6a43 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6a45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6a46 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e6a4a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6a4b mov ecx, esi */ ecx = esi;
  /* 6e6a4d call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6a50 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6e6a53 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6e6a55 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6e6a58 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6e6a5b mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e6a5f mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e6a63 jmp 0x6e6a99 */ goto L_6e6a99;
L_6e6a65:
  /* 6e6a65 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e6a67 mov ecx, edi */ ecx = edi;
  /* 6e6a69 call dword ptr [edx + 0x90] */ { uint32_t t = LD32((uint32_t)(edx + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6a6fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6a6f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6a71 jne 0x6e6a99 */ if (!zf) { goto L_6e6a99; }
  /* 6e6a73 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6e6a77 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e6a79 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e6a7b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6a7c lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6e6a80 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e6a81 mov ecx, esi */ ecx = esi;
  /* 6e6a83 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6a86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e6a86 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6e6a89 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6e6a8c mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6e6a8e mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6e6a91 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6e6a95 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  goto L_6e6a99;
L_6e6a99:
  /* 6e6a99 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6e6a9d mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e6aa1 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e6aa5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6aa6 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 6e6aa8 mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 6e6aab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6aac pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e6aad mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6e6ab0 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6e6ab3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6ab4 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6ab7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e69e0u); RC_RETCHK(ebp, 0x6e69e0u); RC_RETCHK(esi, 0x6e69e0u); RC_RETCHK(edi, 0x6e69e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19681);
  /* 6e6ac0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6ac1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e6ac5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6ac6 call 0x448620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2250)) { c->esp -= 4; ST32(c->esp, 0x6e6acbu); f_448620(c); RC_CHECKRET(0x6e6acbu, 0x448620u, 0x6e6acbu); } else rc_native(c, 0x448620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6acb mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e6ad1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6ad4 mov eax, esp */ eax = esp;
  /* 6e6ad6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6ad8 mov ecx, esi */ ecx = esi;
  /* 6e6ada mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e6ade mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e6ae5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e6aeau); f_6d6e20(c); RC_CHECKRET(0x6e6aeau, 0x6d6e20u, 0x6e6aeau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6aea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6aeb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e6ac0u); RC_RETCHK(ebp, 0x6e6ac0u); RC_RETCHK(esi, 0x6e6ac0u); RC_RETCHK(edi, 0x6e6ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19682);
  /* 6e6af0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6af4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6af5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6af6 mov esi, ecx */ esi = ecx;
  /* 6e6af8 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e6afdu); fi_6bd4a0(c); RC_CHECKRET(0x6e6afdu, 0x6bd4a0u, 0x6e6afdu); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e6afd mov ecx, esi */ ecx = esi;
  /* 6e6aff call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6b04u); fi_6bd4c0(c); RC_CHECKRET(0x6e6b04u, 0x6bd4c0u, 0x6e6b04u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e6b04 mov ecx, eax */ ecx = eax;
  /* 6e6b06 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e6b0bu); f_6a3590(c); RC_CHECKRET(0x6e6b0bu, 0x6a3590u, 0x6e6b0bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e6b0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6b0c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e6af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19683);
  /* 6e6b10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6b11 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e6b17 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6b18 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e6b1c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6b1f mov eax, esp */ eax = esp;
  /* 6e6b21 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6b23 mov ecx, esi */ ecx = esi;
  /* 6e6b25 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e6b29 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e6b30 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e6b35u); f_6d6e20(c); RC_CHECKRET(0x6e6b35u, 0x6d6e20u, 0x6e6b35u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6b35 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e6b3b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6b3e mov eax, esp */ eax = esp;
  /* 6e6b40 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6b42 mov ecx, esi */ ecx = esi;
  /* 6e6b44 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6b48 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e6b4f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e6b54u); f_6d6e20(c); RC_CHECKRET(0x6e6b54u, 0x6d6e20u, 0x6e6b54u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6b54 mov ecx, dword ptr [0x96de10] */ ecx = LD32((uint32_t)(0x96de10u));
  /* 6e6b5a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6b5d mov eax, esp */ eax = esp;
  /* 6e6b5f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6b61 mov ecx, esi */ ecx = esi;
  /* 6e6b63 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6b67 mov dword ptr [eax + 4], 0x66 */ ST32((uint32_t)(eax + 0x4u), 0x66u);
  /* 6e6b6e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e6b73u); f_6d6e20(c); RC_CHECKRET(0x6e6b73u, 0x6d6e20u, 0x6e6b73u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6b73 mov ecx, dword ptr [0x96e530] */ ecx = LD32((uint32_t)(0x96e530u));
  /* 6e6b79 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6b7c mov eax, esp */ eax = esp;
  /* 6e6b7e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6b80 mov ecx, esi */ ecx = esi;
  /* 6e6b82 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6b86 mov dword ptr [eax + 4], 0x2f */ ST32((uint32_t)(eax + 0x4u), 0x2fu);
  /* 6e6b8d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e6b92u); f_6d6e20(c); RC_CHECKRET(0x6e6b92u, 0x6d6e20u, 0x6e6b92u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6b92 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6b93 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e6b94 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e6b10u); RC_RETCHK(ebp, 0x6e6b10u); RC_RETCHK(esi, 0x6e6b10u); RC_RETCHK(edi, 0x6e6b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6ba0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19684);
  /* 6e6ba0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e6ba2 push 0x840f8f */ { uint32_t v = 0x840f8fu; esp -= 4; ST32(esp, v); }
  /* 6e6ba7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e6bad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6bae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e6bb5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6bb8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e6bb9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6bba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e6bbb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6bbd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6bbe mov esi, ecx */ esi = ecx;
  /* 6e6bc0 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e6bc6 mov eax, esp */ eax = esp;
  /* 6e6bc8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6bcc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6bce or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e6bd1 mov ecx, esi */ ecx = esi;
  /* 6e6bd3 mov dword ptr [esp + 0x2c], edi */ ST32((uint32_t)(esp + 0x2cu), edi);
  /* 6e6bd7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6bdcu); fi_6bd4c0(c); RC_CHECKRET(0x6e6bdcu, 0x6bd4c0u, 0x6e6bdcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e6bd7u); }
  /* 6e6bdc mov ecx, eax */ ecx = eax;
  /* 6e6bde call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6be3u); f_6a3390(c); RC_CHECKRET(0x6e6be3u, 0x6a3390u, 0x6e6be3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6bdeu); }
  /* 6e6be3 fld dword ptr [eax + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3cu)));
  /* 6e6be6 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6e6bec fsubr dword ptr [edx + 0x160] */ s0 = (rc_ff)LDF32((uint32_t)(edx + 0x160u)) - s0;
  /* 6e6bf2 fcomp dword ptr [0x9388f8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9388f8u))); ;
  /* 6e6bf8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6bfa test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6bfd jne 0x6e6d5d */ if (!zf) { goto L_6e6d5d; }
  /* 6e6c03 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6c05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6c06 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6e6c0c mov eax, esp */ eax = esp;
  /* 6e6c0e mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6c12 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6c14 mov ecx, esi */ ecx = esi;
  /* 6e6c16 mov dword ptr [esp + 0x2c], edi */ ST32((uint32_t)(esp + 0x2cu), edi);
  /* 6e6c1a call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6c1fu); fi_6bd4c0(c); RC_CHECKRET(0x6e6c1fu, 0x6bd4c0u, 0x6e6c1fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e6c1au); }
  /* 6e6c1f mov ecx, eax */ ecx = eax;
  /* 6e6c21 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6c26u); f_6a3390(c); RC_CHECKRET(0x6e6c26u, 0x6a3390u, 0x6e6c26u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6c21u); }
  /* 6e6c26 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e6c28 mov ecx, eax */ ecx = eax;
  /* 6e6c2a call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6c2du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e6c2au); }
  /* 6e6c2d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6c2f je 0x6e6c45 */ if (zf) { goto L_6e6c45; }
  /* 6e6c31 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e6c33 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e6c37 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6c3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6c3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6c40 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6c41 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6c44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e6ba0u); RC_RETCHK(esi, 0x6e6ba0u); RC_RETCHK(edi, 0x6e6ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6c45:
  /* 6e6c45 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6c47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6c48 mov ecx, dword ptr [0x96db48] */ ecx = LD32((uint32_t)(0x96db48u));
  /* 6e6c4e mov eax, esp */ eax = esp;
  /* 6e6c50 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6c54 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6c56 mov ecx, esi */ ecx = esi;
  /* 6e6c58 mov dword ptr [esp + 0x2c], edi */ ST32((uint32_t)(esp + 0x2cu), edi);
  /* 6e6c5c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6c61u); fi_6bd4c0(c); RC_CHECKRET(0x6e6c61u, 0x6bd4c0u, 0x6e6c61u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e6c5cu); }
  /* 6e6c61 mov ecx, eax */ ecx = eax;
  /* 6e6c63 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6c68u); f_6a3390(c); RC_CHECKRET(0x6e6c68u, 0x6a3390u, 0x6e6c68u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6c63u); }
  /* 6e6c68 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e6c6e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6c70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6c71 mov ebx, eax */ ebx = eax;
  /* 6e6c73 mov eax, esp */ eax = esp;
  /* 6e6c75 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e6c79 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e6c7b mov ecx, esi */ ecx = esi;
  /* 6e6c7d mov dword ptr [esp + 0x2c], edi */ ST32((uint32_t)(esp + 0x2cu), edi);
  /* 6e6c81 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6c86u); fi_6bd4c0(c); RC_CHECKRET(0x6e6c86u, 0x6bd4c0u, 0x6e6c86u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e6c81u); }
  /* 6e6c86 mov ecx, eax */ ecx = eax;
  /* 6e6c88 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6c8du); f_6a3390(c); RC_CHECKRET(0x6e6c8du, 0x6a3390u, 0x6e6c8du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6c88u); }
  /* 6e6c8d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e6c8f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e6c93 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6c94 mov ecx, eax */ ecx = eax;
  /* 6e6c96 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6c99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e6c96u); }
  /* 6e6c99 mov ecx, eax */ ecx = eax;
  /* 6e6c9b call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e6ca0u); f_6016c0(c); RC_CHECKRET(0x6e6ca0u, 0x6016c0u, 0x6e6ca0u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e6c9bu); }
  /* 6e6ca0 mov edi, eax */ edi = eax;
  /* 6e6ca2 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6ca4 je 0x6e6d5d */ if (zf) { goto L_6e6d5d; }
  /* 6e6caa cmp dword ptr [ebx + 0x32c], 1 */ { uint32_t A = (uint32_t)(ebx + 0x32cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6cb1 jne 0x6e6d5d */ if (!zf) { goto L_6e6d5d; }
  /* 6e6cb7 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e6cba shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e6cbd test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6cc0 je 0x6e6ccb */ if (zf) { goto L_6e6ccb; }
  /* 6e6cc2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6cc4 mov ecx, edi */ ecx = edi;
  /* 6e6cc6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e6ccbu); f_4db590(c); RC_CHECKRET(0x6e6ccbu, 0x4db590u, 0x6e6ccbu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6cc6u); }
L_6e6ccb:
  /* 6e6ccb mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e6cce mov ecx, esi */ ecx = esi;
  /* 6e6cd0 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e6cd5u); f_6bd4f0(c); RC_CHECKRET(0x6e6cd5u, 0x6bd4f0u, 0x6e6cd5u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6cd0u); }
  /* 6e6cd5 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e6cd7 fsub dword ptr [edi + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x30u));
  /* 6e6cda fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e6cde fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e6ce1 fsub dword ptr [edi + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x34u));
  /* 6e6ce4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6e6ce8 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e6ceb fsub dword ptr [edi + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x38u));
  /* 6e6cee fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 6e6cf2 fmul dword ptr [edi + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x28u));
  /* 6e6cf5 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e6cf9 fmul dword ptr [edi + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x24u));
  /* 6e6cfc faddp st(1) */ s0 = s0 + s1; ;
  /* 6e6cfe fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e6d02 fmul dword ptr [edi + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x20u));
  /* 6e6d05 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e6d07 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e6d0d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6d0f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6d12 jne 0x6e6d5d */ if (!zf) { goto L_6e6d5d; }
  /* 6e6d14 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e6d18 call 0x401670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x6e6d1du); f_401670(c); RC_CHECKRET(0x6e6d1du, 0x401670u, 0x6e6d1du); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x6e6d18u); s0 = ST(0); FPOP(); }
  /* 6e6d1d fld dword ptr [0x9388f4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9388f4u)));
  /* 6e6d23 fmul dword ptr [0x9388f4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9388f4u));
  /* 6e6d29 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e6d2b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6d2d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6d30 jne 0x6e6d49 */ if (!zf) { goto L_6e6d49; }
  /* 6e6d32 mov eax, 1 */ eax = 0x1u;
  /* 6e6d37 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e6d3b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6d42 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6d43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6d44 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6d45 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6d48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e6ba0u); RC_RETCHK(esi, 0x6e6ba0u); RC_RETCHK(edi, 0x6e6ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6d49:
  /* 6e6d49 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6d4b mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e6d4f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6d56 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6d57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6d58 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6d59 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6d5c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e6ba0u); RC_RETCHK(esi, 0x6e6ba0u); RC_RETCHK(edi, 0x6e6ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6d5d:
  /* 6e6d5d mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e6d61 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6d62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6d63 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e6d65 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6d6c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e6d6d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6d70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e6ba0u); RC_RETCHK(esi, 0x6e6ba0u); RC_RETCHK(edi, 0x6e6ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19685);
  /* 6e6d80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e6d82 push 0x840fa1 */ { uint32_t v = 0x840fa1u; esp -= 4; ST32(esp, v); }
  /* 6e6d87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e6d8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6d8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e6d95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6d96 mov edx, dword ptr [0x96e4f4] */ edx = LD32((uint32_t)(0x96e4f4u));
  /* 6e6d9c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6d9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6d9f mov eax, esp */ eax = esp;
  /* 6e6da1 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e6da5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e6da7 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e6daf call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6db4u); fi_6bd4c0(c); RC_CHECKRET(0x6e6db4u, 0x6bd4c0u, 0x6e6db4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e6db4 mov ecx, eax */ ecx = eax;
  /* 6e6db6 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6dbbu); f_6a3390(c); RC_CHECKRET(0x6e6dbbu, 0x6a3390u, 0x6e6dbbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e6dbb mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 6e6dbe xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e6dc0 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6dc2 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6e6dc5 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 6e6dc7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e6dcb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6dd2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6dd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6de0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19686);
  /* 6e6de0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e6de6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e6dea test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6dec push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e6dee push 0x840fb3 */ { uint32_t v = 0x840fb3u; esp -= 4; ST32(esp, v); }
  /* 6e6df3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6df4 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e6dfb je 0x6e6e69 */ if (zf) { goto L_6e6e69; }
  /* 6e6dfd mov edx, dword ptr [0x9587ac] */ edx = LD32((uint32_t)(0x9587acu));
  /* 6e6e03 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6e06 mov eax, esp */ eax = esp;
  /* 6e6e08 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e6e0c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e6e0e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e6e10 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 6e6e18 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6e1bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e6e18u); }
  /* 6e6e1b mov ecx, eax */ ecx = eax;
  /* 6e6e1d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6e22u); f_6a3390(c); RC_CHECKRET(0x6e6e22u, 0x6a3390u, 0x6e6e22u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6e1du); }
  /* 6e6e22 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6e24 je 0x6e6e69 */ if (zf) { goto L_6e6e69; }
  /* 6e6e26 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6e6e2c fld dword ptr [ecx + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x160u)));
  /* 6e6e32 fsub dword ptr [eax + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 6e6e35 fcomp dword ptr [0x9388fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9388fcu))); ;
  /* 6e6e3b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6e3d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6e40 jp 0x6e6e57 */ if (pf) { goto L_6e6e57; }
  /* 6e6e42 mov eax, 1 */ eax = 0x1u;
  /* 6e6e47 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 6e6e4a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6e51 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6e54 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e6de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6e57:
  /* 6e6e57 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6e59 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 6e6e5c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6e63 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6e66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e6de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6e69:
  /* 6e6e69 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 6e6e6c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e6e6e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6e75 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6e78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e6de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6e80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19687);
  /* 6e6e80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e6e82 push 0x840fc5 */ { uint32_t v = 0x840fc5u; esp -= 4; ST32(esp, v); }
  /* 6e6e87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e6e8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6e8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e6e95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6e96 mov edx, dword ptr [0x96e6a4] */ edx = LD32((uint32_t)(0x96e6a4u));
  /* 6e6e9c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6e9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6e9f mov eax, esp */ eax = esp;
  /* 6e6ea1 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e6ea5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e6ea7 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e6eaf call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6eb4u); fi_6bd4c0(c); RC_CHECKRET(0x6e6eb4u, 0x6bd4c0u, 0x6e6eb4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e6eafu); }
  /* 6e6eb4 mov ecx, eax */ ecx = eax;
  /* 6e6eb6 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6ebbu); f_6a3390(c); RC_CHECKRET(0x6e6ebbu, 0x6a3390u, 0x6e6ebbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6eb6u); }
  /* 6e6ebb mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6e6ec1 fld dword ptr [ecx + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x160u)));
  /* 6e6ec7 fsub dword ptr [eax + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x3cu));
  /* 6e6eca fcomp dword ptr [0x938900] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938900u))); ;
  /* 6e6ed0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6ed2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6ed5 jp 0x6e6eeb */ if (pf) { goto L_6e6eeb; }
  /* 6e6ed7 mov eax, 1 */ eax = 0x1u;
  /* 6e6edc mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e6ee0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6ee7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6eea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e6eeb:
  /* 6e6eeb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e6eef xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e6ef1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6ef8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6efb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e6e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6f00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19688);
  /* 6e6f00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e6f02 push 0x840fd7 */ { uint32_t v = 0x840fd7u; esp -= 4; ST32(esp, v); }
  /* 6e6f07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e6f0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6f0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e6f15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6f16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6f17 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e6f18 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6f1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e6f1b mov esi, ecx */ esi = ecx;
  /* 6e6f1d mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e6f23 mov eax, esp */ eax = esp;
  /* 6e6f25 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e6f29 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6f2b mov ecx, esi */ ecx = esi;
  /* 6e6f2d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e6f35 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6f3au); fi_6bd4c0(c); RC_CHECKRET(0x6e6f3au, 0x6bd4c0u, 0x6e6f3au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e6f35u); }
  /* 6e6f3a mov ecx, eax */ ecx = eax;
  /* 6e6f3c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e6f41u); f_6a3390(c); RC_CHECKRET(0x6e6f41u, 0x6a3390u, 0x6e6f41u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6f3cu); }
  /* 6e6f41 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e6f45 fadd dword ptr [esi + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 6e6f48 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e6f4c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e6f4e fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 6e6f51 je 0x6e6f9a */ if (zf) { goto L_6e6f9a; }
  /* 6e6f53 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e6f55 mov ecx, eax */ ecx = eax;
  /* 6e6f57 call dword ptr [edx + 0x68] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e6f5au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e6f57u); }
  /* 6e6f5a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6f5c je 0x6e6f9a */ if (zf) { goto L_6e6f9a; }
  /* 6e6f5e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e6f61 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e6f64 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6f66 je 0x6e6f71 */ if (zf) { goto L_6e6f71; }
  /* 6e6f68 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e6f6a mov ecx, edi */ ecx = edi;
  /* 6e6f6c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e6f71u); f_4db590(c); RC_CHECKRET(0x6e6f71u, 0x4db590u, 0x6e6f71u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6f6cu); }
L_6e6f71:
  /* 6e6f71 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e6f74 mov ecx, esi */ ecx = esi;
  /* 6e6f76 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e6f79 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e6f7eu); f_6bd4f0(c); RC_CHECKRET(0x6e6f7eu, 0x6bd4f0u, 0x6e6f7eu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6f79u); }
  /* 6e6f7e fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e6f81 fsub dword ptr [edi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6e6f84 fabs  */ s0 = fabs((double)(s0));
  /* 6e6f86 fcomp dword ptr [0x938904] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938904u))); ;
  /* 6e6f8c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6f8e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6f91 jp 0x6e6f9a */ if (pf) { goto L_6e6f9a; }
  /* 6e6f93 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
L_6e6f9a:
  /* 6e6f9a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e6f9e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6f9f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6fa6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6fa7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6faa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e6f00u); RC_RETCHK(edi, 0x6e6f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6f74(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19689);
  /* 6e6f74 mov ecx, esi */ ecx = esi;
  /* 6e6f76 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e6f79 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e6f7eu); f_6bd4f0(c); RC_CHECKRET(0x6e6f7eu, 0x6bd4f0u, 0x6e6f7eu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e6f79u); }
  /* 6e6f7e fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e6f81 fsub dword ptr [edi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6e6f84 fabs  */ s0 = fabs((double)(s0));
  /* 6e6f86 fcomp dword ptr [0x938904] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938904u))); ;
  /* 6e6f8c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e6f8e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e6f91 jp 0x6e6f9a */ if (pf) { goto L_6e6f9a; }
  /* 6e6f93 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
L_6e6f9a:
  /* 6e6f9a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e6f9e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e6f9f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e6fa6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6fa7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6faa ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19690);
  /* 6e6fb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e6fb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6fb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e6fb6 mov esi, ecx */ esi = ecx;
  /* 6e6fb8 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e6fbdu); fi_6bd4a0(c); RC_CHECKRET(0x6e6fbdu, 0x6bd4a0u, 0x6e6fbdu); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e6fbd mov ecx, esi */ ecx = esi;
  /* 6e6fbf call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e6fc4u); fi_6bd4c0(c); RC_CHECKRET(0x6e6fc4u, 0x6bd4c0u, 0x6e6fc4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e6fc4 mov ecx, eax */ ecx = eax;
  /* 6e6fc6 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e6fcbu); f_6a3590(c); RC_CHECKRET(0x6e6fcbu, 0x6a3590u, 0x6e6fcbu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e6fcb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e6fcc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e6fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e6fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19691);
  /* 6e6fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6fd1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e6fd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e6fd6 call 0x448620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2250)) { c->esp -= 4; ST32(c->esp, 0x6e6fdbu); f_448620(c); RC_CHECKRET(0x6e6fdbu, 0x448620u, 0x6e6fdbu); } else rc_native(c, 0x448620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6fdb mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e6fe1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e6fe4 mov eax, esp */ eax = esp;
  /* 6e6fe6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e6fe8 mov ecx, esi */ ecx = esi;
  /* 6e6fea mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e6fee mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e6ff5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e6ffau); f_6d6e20(c); RC_CHECKRET(0x6e6ffau, 0x6d6e20u, 0x6e6ffau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e6ffa mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7000 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7003 mov eax, esp */ eax = esp;
  /* 6e7005 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7007 mov ecx, esi */ ecx = esi;
  /* 6e7009 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e700d mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e7014 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7019u); f_6d6e20(c); RC_CHECKRET(0x6e7019u, 0x6d6e20u, 0x6e7019u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7019 mov ecx, dword ptr [0x96de10] */ ecx = LD32((uint32_t)(0x96de10u));
  /* 6e701f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7022 mov eax, esp */ eax = esp;
  /* 6e7024 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7026 mov ecx, esi */ ecx = esi;
  /* 6e7028 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e702c mov dword ptr [eax + 4], 0x66 */ ST32((uint32_t)(eax + 0x4u), 0x66u);
  /* 6e7033 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7038u); f_6d6e20(c); RC_CHECKRET(0x6e7038u, 0x6d6e20u, 0x6e7038u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7038 mov ecx, dword ptr [0x96e530] */ ecx = LD32((uint32_t)(0x96e530u));
  /* 6e703e sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7041 mov eax, esp */ eax = esp;
  /* 6e7043 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7045 mov ecx, esi */ ecx = esi;
  /* 6e7047 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e704b mov dword ptr [eax + 4], 0x2f */ ST32((uint32_t)(eax + 0x4u), 0x2fu);
  /* 6e7052 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7057u); f_6d6e20(c); RC_CHECKRET(0x6e7057u, 0x6d6e20u, 0x6e7057u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7057 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7058 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e6fd0u); RC_RETCHK(ebp, 0x6e6fd0u); RC_RETCHK(esi, 0x6e6fd0u); RC_RETCHK(edi, 0x6e6fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7060(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19692);
  /* 6e7060 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7062 push 0x840fe9 */ { uint32_t v = 0x840fe9u; esp -= 4; ST32(esp, v); }
  /* 6e7067 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e706d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e706e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7075 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7078 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7079 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e707a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e707c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e707d mov edi, ecx */ edi = ecx;
  /* 6e707f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7085 mov eax, esp */ eax = esp;
  /* 6e7087 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e708b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e708d mov ecx, edi */ ecx = edi;
  /* 6e708f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6e7097 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e709cu); fi_6bd4c0(c); RC_CHECKRET(0x6e709cu, 0x6bd4c0u, 0x6e709cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7097u); }
  /* 6e709c mov ecx, eax */ ecx = eax;
  /* 6e709e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e70a3u); f_6a3390(c); RC_CHECKRET(0x6e70a3u, 0x6a3390u, 0x6e70a3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e709eu); }
  /* 6e70a3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e70a5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e70a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e70aa mov ecx, eax */ ecx = eax;
  /* 6e70ac call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e70afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e70acu); }
  /* 6e70af mov ecx, eax */ ecx = eax;
  /* 6e70b1 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e70b6u); f_6016c0(c); RC_CHECKRET(0x6e70b6u, 0x6016c0u, 0x6e70b6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e70b1u); }
  /* 6e70b6 mov esi, eax */ esi = eax;
  /* 6e70b8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e70ba je 0x6e7138 */ if (zf) { goto L_6e7138; }
  /* 6e70bc mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6e70bf shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e70c2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e70c5 je 0x6e70d0 */ if (zf) { goto L_6e70d0; }
  /* 6e70c7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e70c9 mov ecx, esi */ ecx = esi;
  /* 6e70cb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e70d0u); f_4db590(c); RC_CHECKRET(0x6e70d0u, 0x4db590u, 0x6e70d0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e70cbu); }
L_6e70d0:
  /* 6e70d0 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e70d3 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e70d6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e70d8 add edi, 0x8c */ { uint32_t a = edi, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e70de mov ecx, edi */ ecx = edi;
  /* 6e70e0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e70e2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e70e5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e70e8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e70eb mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6e70ee mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e70f0 mov ecx, esi */ ecx = esi;
  /* 6e70f2 call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e70f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e70f2u); }
  /* 6e70f8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e70fa je 0x6e7138 */ if (zf) { goto L_6e7138; }
  /* 6e70fc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e70fe lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e7102 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7103 mov ecx, esi */ ecx = esi;
  /* 6e7105 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e710bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7105u); }
  /* 6e710b mov ecx, eax */ ecx = eax;
  /* 6e710d call 0x4ca0d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x6e7112u); f_4ca0d0(c); RC_CHECKRET(0x6e7112u, 0x4ca0d0u, 0x6e7112u); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e710du); }
  /* 6e7112 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e7116 fmul dword ptr [0x87e6f0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 6e711c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6e711f fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e7123 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 6e7126 fmul dword ptr [0x87e6f0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 6e712c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e712e fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 6e7130 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 6e7132 fadd dword ptr [edi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6e7135 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
L_6e7138:
  /* 6e7138 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e713c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e713d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7144 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7145 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7148 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7060u); RC_RETCHK(edi, 0x6e7060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7073(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19693);
  /* 6e7073 add byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6e7075 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7078 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7079 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e707a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e707c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e707d mov edi, ecx */ edi = ecx;
  /* 6e707f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7085 mov eax, esp */ eax = esp;
  /* 6e7087 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e708b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e708d mov ecx, edi */ ecx = edi;
  /* 6e708f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6e7097 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e709cu); fi_6bd4c0(c); RC_CHECKRET(0x6e709cu, 0x6bd4c0u, 0x6e709cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7097u); }
  /* 6e709c mov ecx, eax */ ecx = eax;
  /* 6e709e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e70a3u); f_6a3390(c); RC_CHECKRET(0x6e70a3u, 0x6a3390u, 0x6e70a3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e709eu); }
  /* 6e70a3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e70a5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e70a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e70aa mov ecx, eax */ ecx = eax;
  /* 6e70ac call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e70afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e70acu); }
  /* 6e70af mov ecx, eax */ ecx = eax;
  /* 6e70b1 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e70b6u); f_6016c0(c); RC_CHECKRET(0x6e70b6u, 0x6016c0u, 0x6e70b6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e70b1u); }
  /* 6e70b6 mov esi, eax */ esi = eax;
  /* 6e70b8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e70ba je 0x6e7138 */ if (zf) { goto L_6e7138; }
  /* 6e70bc mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6e70bf shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e70c2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e70c5 je 0x6e70d0 */ if (zf) { goto L_6e70d0; }
  /* 6e70c7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e70c9 mov ecx, esi */ ecx = esi;
  /* 6e70cb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e70d0u); f_4db590(c); RC_CHECKRET(0x6e70d0u, 0x4db590u, 0x6e70d0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e70cbu); }
L_6e70d0:
  /* 6e70d0 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e70d3 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e70d6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e70d8 add edi, 0x8c */ { uint32_t a = edi, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e70de mov ecx, edi */ ecx = edi;
  /* 6e70e0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e70e2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e70e5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e70e8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e70eb mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6e70ee mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e70f0 mov ecx, esi */ ecx = esi;
  /* 6e70f2 call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e70f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e70f2u); }
  /* 6e70f8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e70fa je 0x6e7138 */ if (zf) { goto L_6e7138; }
  /* 6e70fc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e70fe lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e7102 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7103 mov ecx, esi */ ecx = esi;
  /* 6e7105 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e710bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7105u); }
  /* 6e710b mov ecx, eax */ ecx = eax;
  /* 6e710d call 0x4ca0d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x6e7112u); f_4ca0d0(c); RC_CHECKRET(0x6e7112u, 0x4ca0d0u, 0x6e7112u); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e710du); }
  /* 6e7112 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e7116 fmul dword ptr [0x87e6f0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 6e711c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6e711f fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e7123 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 6e7126 fmul dword ptr [0x87e6f0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 6e712c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e712e fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 6e7130 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 6e7132 fadd dword ptr [edi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6e7135 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
L_6e7138:
  /* 6e7138 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e713c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e713d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7144 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7145 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7148 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7073u); RC_RETCHK(edi, 0x6e7073u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19694);
  /* 6e7150 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7151 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7152 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7153 mov esi, ecx */ esi = ecx;
  /* 6e7155 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e715au); fi_6bd4c0(c); RC_CHECKRET(0x6e715au, 0x6bd4c0u, 0x6e715au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e715a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e715c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e715d mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7163 mov edi, eax */ edi = eax;
  /* 6e7165 mov eax, esp */ eax = esp;
  /* 6e7167 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7169 mov ecx, edi */ ecx = edi;
  /* 6e716b mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e716f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7174u); f_6a3390(c); RC_CHECKRET(0x6e7174u, 0x6a3390u, 0x6e7174u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7174 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e7176 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e717a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e717b mov ecx, eax */ ecx = eax;
  /* 6e717d call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e7180 mov ecx, eax */ ecx = eax;
  /* 6e7182 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e7187u); f_6016c0(c); RC_CHECKRET(0x6e7187u, 0x6016c0u, 0x6e7187u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7187 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7189 je 0x6e719d */ if (zf) { goto L_6e719d; }
  /* 6e718b add esi, 0x8c */ { uint32_t a = esi, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e7191 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7192 mov ecx, edi */ ecx = edi;
  /* 6e7194 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e7199u); f_6b4840(c); RC_CHECKRET(0x6e7199u, 0x6b4840u, 0x6e7199u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6e7199 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e719a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e719b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e719c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7150u); RC_RETCHK(edi, 0x6e7150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e719d:
  /* 6e719d mov ecx, esi */ ecx = esi;
  /* 6e719f call 0x6bd510 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18374)) { c->esp -= 4; ST32(c->esp, 0x6e71a4u); f_6bd510(c); RC_CHECKRET(0x6e71a4u, 0x6bd510u, 0x6e71a4u); } else rc_native(c, 0x6bd510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e71a4 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e71a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e71a8 mov ecx, edi */ ecx = edi;
  /* 6e71aa call 0x6ae930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(18002)) { c->esp -= 4; ST32(c->esp, 0x6e71afu); f_6ae930(c); RC_CHECKRET(0x6e71afu, 0x6ae930u, 0x6e71afu); } else rc_native(c, 0x6ae930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e71af pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e71b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e71b1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e71b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7150u); RC_RETCHK(edi, 0x6e7150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e71c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19695);
  /* 6e71c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e71c2 push 0x840ffb */ { uint32_t v = 0x840ffbu; esp -= 4; ST32(esp, v); }
  /* 6e71c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e71cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e71ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e71d5 sub esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e71d8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e71d9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e71da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e71db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e71dc mov ebx, ecx */ ebx = ecx;
  /* 6e71de call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e71e3u); f_6bd4f0(c); RC_CHECKRET(0x6e71e3u, 0x6bd4f0u, 0x6e71e3u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e71deu); }
  /* 6e71e3 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 6e71e5 mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 6e71e8 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6e71eb mov ecx, ebx */ ecx = ebx;
  /* 6e71ed call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e71f2u); fi_6bd4c0(c); RC_CHECKRET(0x6e71f2u, 0x6bd4c0u, 0x6e71f2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e71edu); }
  /* 6e71f2 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e71f8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e71fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e71fb mov ecx, esp */ ecx = esp;
  /* 6e71fd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e71ff mov ecx, eax */ ecx = eax;
  /* 6e7201 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e7205 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e720au); f_6a3390(c); RC_CHECKRET(0x6e720au, 0x6a3390u, 0x6e720au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7205u); }
  /* 6e720a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e720c lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6e7210 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7211 mov ecx, eax */ ecx = eax;
  /* 6e7213 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7216u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7213u); }
  /* 6e7216 mov ecx, eax */ ecx = eax;
  /* 6e7218 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e721du); f_6016c0(c); RC_CHECKRET(0x6e721du, 0x6016c0u, 0x6e721du); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e7218u); }
  /* 6e721d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e721f je 0x6e7435 */ if (zf) { goto L_6e7435; }
  /* 6e7225 mov ecx, ebx */ ecx = ebx;
  /* 6e7227 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e722cu); fi_6bd4b0(c); RC_CHECKRET(0x6e722cu, 0x6bd4b0u, 0x6e722cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7227u); }
  /* 6e722c mov esi, eax */ esi = eax;
  /* 6e722e mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6e7231 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e7234 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7237 je 0x6e7242 */ if (zf) { goto L_6e7242; }
  /* 6e7239 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e723b mov ecx, esi */ ecx = esi;
  /* 6e723d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e7242u); f_4db590(c); RC_CHECKRET(0x6e7242u, 0x4db590u, 0x6e7242u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e723du); }
L_6e7242:
  /* 6e7242 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e7245 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 6e7248 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e724b fsub dword ptr [ebx + 0x94] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x94u));
  /* 6e7251 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e7253 fsub dword ptr [ebx + 0x8c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x8cu));
  /* 6e7259 fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1);
  /* 6e725d fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e7261 fld st(1) */ s2 = (s0);
  /* 6e7263 fmul st(2) */ s2 = s2 * s0;
  /* 6e7265 faddp st(1) */ s1 = s1 + s2; ;
  /* 6e7267 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 6e7269 fcom dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6e726f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6e7271 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7274 jp 0x6e72a1 */ if (pf) { goto L_6e72a1; }
  /* 6e7276 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e7279 fstp st(0) */ s1 = s1; ;
  /* 6e727b shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e727e fstp st(0) */ s0 = s0; ;
  /* 6e7280 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7282 je 0x6e728d */ if (zf) { goto L_6e728d; }
  /* 6e7284 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7286 mov ecx, esi */ ecx = esi;
  /* 6e7288 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e728du); f_4db590(c); RC_CHECKRET(0x6e728du, 0x4db590u, 0x6e728du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7288u); }
L_6e728d:
  /* 6e728d mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6e7290 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 6e7293 fchs  */ s0 = -s0;
  /* 6e7295 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 6e7298 fchs  */ s1 = -s1;
  /* 6e729a fld dword ptr [esi + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 6e729d fchs  */ s2 = -s2;
  /* 6e729f jmp 0x6e72c5 */ goto L_6e72c5;
L_6e72a1:
  /* 6e72a1 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6e72a7 fdiv st(1) */ s2 = s2 / s1;
  /* 6e72a9 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6e72ad fstp st(0) */ s1 = s1; ;
  /* 6e72af fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e72b3 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e72b7 fmul dword ptr [0x871780] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6e72bd fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e72c1 fmul dword ptr [esp + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
L_6e72c5:
  /* 6e72c5 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 6e72c9 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6e72cd mov esi, 0x9385d0 */ esi = 0x9385d0u;
  /* 6e72d2 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 6e72d6 lea edi, [esp + 0x4c] */ edi = (uint32_t)(esp + 0x4cu);
  /* 6e72da push 0x3fc90fdb */ { uint32_t v = 0x3fc90fdbu; esp -= 4; ST32(esp, v); }
  /* 6e72df fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 6e72e3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e72e5 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e72e8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e72eb mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6e72ef mov ecx, 0x10 */ ecx = 0x10u;
  /* 6e72f4 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 6e72f6 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 6e72fa mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6e72fe mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6e7302 call 0x5bd430 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11695)) { c->esp -= 4; ST32(c->esp, 0x6e7307u); f_5bd430(c); RC_CHECKRET(0x6e7307u, 0x5bd430u, 0x6e7307u); } else rc_native(c, 0x5bd430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e7302u); }
  /* 6e7307 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7309 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e730d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e730e fmul dword ptr [esp + 0x7c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x7cu));
  /* 6e7312 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7318 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e731c mov eax, esp */ eax = esp;
  /* 6e731e fmul dword ptr [esp + 0x6c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x6cu));
  /* 6e7322 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e7326 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7328 fld dword ptr [esp + 0x5c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 6e732c fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e7330 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7332 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6e7336 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 6e733a fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6e733e fld dword ptr [esp + 0x68] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 6e7342 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e7346 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7348 fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6e734c fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e7350 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7352 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6e7356 fld dword ptr [esp + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x74u)));
  /* 6e735a fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6e735e fld dword ptr [esp + 0x64] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 6e7362 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e7366 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7368 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6e736c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e736e fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e7372 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7374 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 6e7378 mov ecx, ebx */ ecx = ebx;
  /* 6e737a mov dword ptr [esp + 0x9c], 0xffffffff */ ST32((uint32_t)(esp + 0x9cu), 0xffffffffu);
  /* 6e7385 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e738au); fi_6bd4c0(c); RC_CHECKRET(0x6e738au, 0x6bd4c0u, 0x6e738au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7385u); }
  /* 6e738a mov ecx, eax */ ecx = eax;
  /* 6e738c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7391u); f_6a3390(c); RC_CHECKRET(0x6e7391u, 0x6a3390u, 0x6e7391u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e738cu); }
  /* 6e7391 fld dword ptr [eax + 0x9c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x9cu)));
  /* 6e7397 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e739d fld dword ptr [0x938908] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938908u)));
  /* 6e73a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e73a5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e73a8 je 0x6e73ac */ if (zf) { goto L_6e73ac; }
  /* 6e73aa fchs  */ s0 = -s0;
L_6e73ac:
  /* 6e73ac fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6e73b0 fmul st(1) */ s1 = s1 * s0;
  /* 6e73b2 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e73b6 fmul st(2) */ s2 = s2 * s0;
  /* 6e73b8 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s2); ;
  /* 6e73bc fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e73c0 fmul st(2) */ s2 = s2 * s0;
  /* 6e73c2 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s2); ;
  /* 6e73c6 fld dword ptr [ebx + 0x78] */ s2 = ((rc_ff)LDF32((uint32_t)(ebx + 0x78u)));
  /* 6e73c9 fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e73cd fmul st(1) */ s3 = s3 * s2;
  /* 6e73cf fld dword ptr [esp + 0x20] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e73d3 fmul st(2) */ s4 = s4 * s2;
  /* 6e73d5 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s4); ;
  /* 6e73d9 fld dword ptr [esp + 0x24] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e73dd fmul st(2) */ s4 = s4 * s2;
  /* 6e73df fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s4); ;
  /* 6e73e3 fadd dword ptr [ebx + 0x8c] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(ebx + 0x8cu));
  /* 6e73e9 fstp st(1) */ s2 = s3; ;
  /* 6e73eb fld dword ptr [esp + 0x2c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e73ef fadd dword ptr [ebx + 0x90] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(ebx + 0x90u));
  /* 6e73f5 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s3); ;
  /* 6e73f9 fld dword ptr [esp + 0x30] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e73fd fadd dword ptr [ebx + 0x94] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(ebx + 0x94u));
  /* 6e7403 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s3); ;
  /* 6e7407 fadd st(1) */ s2 = s2 + s1;
  /* 6e7409 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 6e740d mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e7411 fstp st(0) */ s1 = s1; ;
  /* 6e7413 fstp st(0) */ s0 = s0; ;
  /* 6e7415 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6e7419 fadd dword ptr [esp + 0x44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6e741d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6e7421 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e7425 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6e7429 fadd dword ptr [esp + 0x48] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6e742d fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6e7431 mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
L_6e7435:
  /* 6e7435 mov eax, dword ptr [esp + 0x9c] */ eax = LD32((uint32_t)(esp + 0x9cu));
  /* 6e743c mov ecx, dword ptr [esp + 0x8c] */ ecx = LD32((uint32_t)(esp + 0x8cu));
  /* 6e7443 mov edx, eax */ edx = eax;
  /* 6e7445 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6e7447 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 6e744a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e744b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e744c mov dword ptr [edx + 8], ebp */ ST32((uint32_t)(edx + 0x8u), ebp);
  /* 6e744f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e7450 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7457 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e7458 add esp, 0x88 */ { uint32_t a = esp, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e745e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e71c0u); RC_RETCHK(ebp, 0x6e71c0u); RC_RETCHK(esi, 0x6e71c0u); RC_RETCHK(edi, 0x6e71c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7470(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19696);
  /* 6e7470 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7472 push 0x84100d */ { uint32_t v = 0x84100du; esp -= 4; ST32(esp, v); }
  /* 6e7477 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e747d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e747e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7485 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7488 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7489 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e748a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e748c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e748d mov edi, ecx */ edi = ecx;
  /* 6e748f mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6e7495 mov eax, esp */ eax = esp;
  /* 6e7497 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e749b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e749d mov ecx, edi */ ecx = edi;
  /* 6e749f mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 6e74a7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e74acu); fi_6bd4c0(c); RC_CHECKRET(0x6e74acu, 0x6bd4c0u, 0x6e74acu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e74a7u); }
  /* 6e74ac mov ecx, eax */ ecx = eax;
  /* 6e74ae call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e74b3u); f_6a3390(c); RC_CHECKRET(0x6e74b3u, 0x6a3390u, 0x6e74b3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e74aeu); }
  /* 6e74b3 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 6e74b6 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e74b7 je 0x6e75d8 */ if (zf) { goto L_6e75d8; }
  /* 6e74bd dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e74be jne 0x6e75c5 */ if (!zf) { goto L_6e75c5; }
  /* 6e74c4 mov edx, dword ptr [eax + 0x24] */ edx = LD32((uint32_t)(eax + 0x24u));
  /* 6e74c7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e74cb mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6e74cf call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e74d4u); f_6016c0(c); RC_CHECKRET(0x6e74d4u, 0x6016c0u, 0x6e74d4u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e74cfu); }
  /* 6e74d4 mov esi, eax */ esi = eax;
  /* 6e74d6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e74d8 je 0x6e75c5 */ if (zf) { goto L_6e75c5; }
  /* 6e74de mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e74e0 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6e74e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e74e5 mov ecx, esi */ ecx = esi;
  /* 6e74e7 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e74eau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e74e7u); }
  /* 6e74ea mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e74ec mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6e74ef mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6e74f3 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e74f7 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e74fb mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6e74fe mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6e7502 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e7506 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e750a mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6e750e faddp st(1) */ s0 = s0 + s1; ;
  /* 6e7510 fld dword ptr [0x93890c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93890cu)));
  /* 6e7516 fmul dword ptr [0x93890c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93890cu));
  /* 6e751c fcompp  */ FCMP(s1, s0); ; ;
  /* 6e751e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7520 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7523 jp 0x6e75c5 */ if (pf) { goto L_6e75c5; }
  /* 6e7529 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e752c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e752f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7531 je 0x6e753c */ if (zf) { goto L_6e753c; }
  /* 6e7533 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7535 mov ecx, esi */ ecx = esi;
  /* 6e7537 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e753cu); f_4db590(c); RC_CHECKRET(0x6e753cu, 0x4db590u, 0x6e753cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7537u); }
L_6e753c:
  /* 6e753c mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6e753f mov ecx, edi */ ecx = edi;
  /* 6e7541 add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e7544 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e7549u); f_6bd4f0(c); RC_CHECKRET(0x6e7549u, 0x6bd4f0u, 0x6e7549u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7544u); }
  /* 6e7549 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e754b fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6e754d fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6e7551 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e7555 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e7558 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6e755b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6e755f mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e7563 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e7566 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6e7569 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6e756d mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6e7571 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6e7575 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e7579 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e757d mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6e7581 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e7585 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e7589 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e758d faddp st(1) */ s0 = s0 + s1; ;
  /* 6e758f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e7595 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7597 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e759a jp 0x6e75b2 */ if (pf) { goto L_6e75b2; }
  /* 6e759c mov eax, 1 */ eax = 0x1u;
  /* 6e75a1 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e75a5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e75ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e75ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e75ae add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e75b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7470u); RC_RETCHK(edi, 0x6e7470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e75b2:
  /* 6e75b2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e75b4 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e75b8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e75bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e75c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e75c1 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e75c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7470u); RC_RETCHK(edi, 0x6e7470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e75c5:
  /* 6e75c5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e75c7 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e75cb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e75d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e75d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e75d4 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e75d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7470u); RC_RETCHK(edi, 0x6e7470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e75d8:
  /* 6e75d8 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e75dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e75dd xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e75df mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e75e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e75e7 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e75ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7470u); RC_RETCHK(edi, 0x6e7470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7567(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 1 leaves 0 */ s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19697);
  /* 6e7567 or byte ptr [ecx - 0x76d7dbb4], cl */ { uint32_t A = (uint32_t)(ecx + 0x8928244cu); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6e756e push esp */ { uint32_t v = esp; esp -= 4; ST32(esp, v); }
  /* 6e756f and al, 0x2c */ { uint32_t a = (eax & 0xffu), b = 0x2cu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e7571 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6e7575 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e7579 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e757d mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6e7581 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e7585 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e7589 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e758d faddp st(1) */ s0 = s0 + s1; ;
  /* 6e758f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e7595 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7597 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e759a jp 0x6e75b2 */ if (pf) { goto L_6e75b2; }
  /* 6e759c mov eax, 1 */ eax = 0x1u;
  /* 6e75a1 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e75a5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e75ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e75ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e75ae add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e75b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6e7567u); RC_RETCHK(ebx, 0x6e7567u); RC_RETCHK(ebp, 0x6e7567u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e75b2:
  /* 6e75b2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e75b4 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e75b8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e75bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e75c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e75c1 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e75c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6e7567u); RC_RETCHK(ebx, 0x6e7567u); RC_RETCHK(ebp, 0x6e7567u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e75f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19698);
  /* 6e75f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e75f2 push 0x84101f */ { uint32_t v = 0x84101fu; esp -= 4; ST32(esp, v); }
  /* 6e75f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e75fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e75fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7605 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7606 mov edx, dword ptr [0x96e4f4] */ edx = LD32((uint32_t)(0x96e4f4u));
  /* 6e760c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e760e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e760f mov eax, esp */ eax = esp;
  /* 6e7611 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e7615 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e7617 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e761f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7624u); fi_6bd4c0(c); RC_CHECKRET(0x6e7624u, 0x6bd4c0u, 0x6e7624u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7624 mov ecx, eax */ ecx = eax;
  /* 6e7626 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e762bu); f_6a3390(c); RC_CHECKRET(0x6e762bu, 0x6a3390u, 0x6e762bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e762b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e762d mov ecx, eax */ ecx = eax;
  /* 6e762f call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7632u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e7632 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e7636 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e763d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7640 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e75f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19699);
  /* 6e7650 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7652 push 0x841031 */ { uint32_t v = 0x841031u; esp -= 4; ST32(esp, v); }
  /* 6e7657 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e765d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e765e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7665 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7668 mov edx, dword ptr [0x96e6a4] */ edx = LD32((uint32_t)(0x96e6a4u));
  /* 6e766e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7670 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7671 mov eax, esp */ eax = esp;
  /* 6e7673 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e7677 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e7679 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e7681 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7686u); fi_6bd4c0(c); RC_CHECKRET(0x6e7686u, 0x6bd4c0u, 0x6e7686u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7686 mov ecx, eax */ ecx = eax;
  /* 6e7688 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e768du); f_6a3390(c); RC_CHECKRET(0x6e768du, 0x6a3390u, 0x6e768du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e768d mov ecx, dword ptr [eax + 0x2c] */ ecx = LD32((uint32_t)(eax + 0x2cu));
  /* 6e7690 mov edx, dword ptr [eax + 0x30] */ edx = LD32((uint32_t)(eax + 0x30u));
  /* 6e7693 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 6e7696 mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 6e7699 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 6e769d mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6e76a0 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6e76a4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e76a8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e76a9 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e76ad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e76ae push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6e76b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e76b4 mov ecx, eax */ ecx = eax;
  /* 6e76b6 call 0x6e64e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19668)) { c->esp -= 4; ST32(c->esp, 0x6e76bbu); f_6e64e0(c); RC_CHECKRET(0x6e76bbu, 0x6e64e0u, 0x6e76bbu); } else rc_native(c, 0x6e64e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e76bb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e76bf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e76c6 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e76c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e76d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19700);
  /* 6e76d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e76d2 push 0x841043 */ { uint32_t v = 0x841043u; esp -= 4; ST32(esp, v); }
  /* 6e76d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e76dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e76de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e76e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e76e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e76e7 mov esi, ecx */ esi = ecx;
  /* 6e76e9 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e76eeu); fi_6bd4c0(c); RC_CHECKRET(0x6e76eeu, 0x6bd4c0u, 0x6e76eeu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e76e9u); }
  /* 6e76ee push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e76f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e76f1 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e76f7 mov eax, esp */ eax = esp;
  /* 6e76f9 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e76fd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e76ff mov ecx, esi */ ecx = esi;
  /* 6e7701 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e7709 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e770eu); fi_6bd4c0(c); RC_CHECKRET(0x6e770eu, 0x6bd4c0u, 0x6e770eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7709u); }
  /* 6e770e mov ecx, eax */ ecx = eax;
  /* 6e7710 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7715u); f_6a3390(c); RC_CHECKRET(0x6e7715u, 0x6a3390u, 0x6e7715u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7710u); }
  /* 6e7715 mov ecx, eax */ ecx = eax;
  /* 6e7717 fld dword ptr [ecx + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4cu)));
  /* 6e771a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e7720 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7722 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7725 jp 0x6e7749 */ if (pf) { goto L_6e7749; }
  /* 6e7727 fld dword ptr [ecx + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4cu)));
  /* 6e772a fcomp dword ptr [0x938910] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938910u))); ;
  /* 6e7730 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7732 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7735 jne 0x6e7749 */ if (!zf) { goto L_6e7749; }
  /* 6e7737 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e7739 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e773d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7744 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7745 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7748 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e76d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7749:
  /* 6e7749 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e774d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e774f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7756 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7757 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e775a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e76d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7760(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19701);
  /* 6e7760 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7762 push 0x84105d */ { uint32_t v = 0x84105du; esp -= 4; ST32(esp, v); }
  /* 6e7767 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e776d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e776e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7775 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7776 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7777 mov esi, ecx */ esi = ecx;
  /* 6e7779 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e777eu); fi_6bd4c0(c); RC_CHECKRET(0x6e777eu, 0x6bd4c0u, 0x6e777eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7779u); }
  /* 6e777e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7781 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6e7787 mov eax, esp */ eax = esp;
  /* 6e7789 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e778d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e778f mov ecx, esi */ ecx = esi;
  /* 6e7791 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e7799 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e779eu); fi_6bd4c0(c); RC_CHECKRET(0x6e779eu, 0x6bd4c0u, 0x6e779eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7799u); }
  /* 6e779e mov ecx, eax */ ecx = eax;
  /* 6e77a0 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e77a5u); f_6a3390(c); RC_CHECKRET(0x6e77a5u, 0x6a3390u, 0x6e77a5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e77a0u); }
  /* 6e77a5 cmp dword ptr [eax + 0x20], 1 */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e77a9 je 0x6e7835 */ if (zf) { goto L_6e7835; }
  /* 6e77af mov edx, dword ptr [0x96e6a4] */ edx = LD32((uint32_t)(0x96e6a4u));
  /* 6e77b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e77b7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e77b8 mov eax, esp */ eax = esp;
  /* 6e77ba mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e77be mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e77c0 mov ecx, esi */ ecx = esi;
  /* 6e77c2 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e77ca call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e77cfu); fi_6bd4c0(c); RC_CHECKRET(0x6e77cfu, 0x6bd4c0u, 0x6e77cfu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e77cau); }
  /* 6e77cf mov ecx, eax */ ecx = eax;
  /* 6e77d1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e77d6u); f_6a3390(c); RC_CHECKRET(0x6e77d6u, 0x6a3390u, 0x6e77d6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e77d1u); }
  /* 6e77d6 mov ecx, eax */ ecx = eax;
  /* 6e77d8 fld dword ptr [ecx + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4cu)));
  /* 6e77db fcomp dword ptr [0x938918] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938918u))); ;
  /* 6e77e1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e77e3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e77e6 jp 0x6e7835 */ if (pf) { goto L_6e7835; }
  /* 6e77e8 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 6e77eb fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e77f1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e77f3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e77f6 jne 0x6e7835 */ if (!zf) { goto L_6e7835; }
  /* 6e77f8 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 6e77fb fcom dword ptr [ecx + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 6e77fe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e7800 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7803 jne 0x6e7833 */ if (!zf) { goto L_6e7833; }
  /* 6e7805 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e780a fld dword ptr [eax + 0x160] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6e7810 fsub st(1) */ s1 = s1 - s0;
  /* 6e7812 fcomp dword ptr [0x938914] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x938914u))); ;
  /* 6e7818 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e781a fstp st(0) */ s0 = s0; ;
  /* 6e781c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e781f jp 0x6e7835 */ if (pf) { goto L_6e7835; }
  /* 6e7821 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e7823 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e7827 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e782e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e782f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7832 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7833:
  /* 6e7833 fstp st(0) */ s0 = s0; ;
L_6e7835:
  /* 6e7835 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e7839 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e783b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7842 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7843 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7846 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e776f(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19702);
  /* 6e776f mov dword ptr [0], esp */ ST32((uint32_t)(0x0u), esp);
  /* 6e7775 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7776 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7777 mov esi, ecx */ esi = ecx;
  /* 6e7779 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e777eu); fi_6bd4c0(c); RC_CHECKRET(0x6e777eu, 0x6bd4c0u, 0x6e777eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7779u); }
  /* 6e777e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7781 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6e7787 mov eax, esp */ eax = esp;
  /* 6e7789 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e778d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e778f mov ecx, esi */ ecx = esi;
  /* 6e7791 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e7799 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e779eu); fi_6bd4c0(c); RC_CHECKRET(0x6e779eu, 0x6bd4c0u, 0x6e779eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7799u); }
  /* 6e779e mov ecx, eax */ ecx = eax;
  /* 6e77a0 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e77a5u); f_6a3390(c); RC_CHECKRET(0x6e77a5u, 0x6a3390u, 0x6e77a5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e77a0u); }
  /* 6e77a5 cmp dword ptr [eax + 0x20], 1 */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e77a9 je 0x6e7835 */ if (zf) { goto L_6e7835; }
  /* 6e77af mov edx, dword ptr [0x96e6a4] */ edx = LD32((uint32_t)(0x96e6a4u));
  /* 6e77b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e77b7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e77b8 mov eax, esp */ eax = esp;
  /* 6e77ba mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e77be mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e77c0 mov ecx, esi */ ecx = esi;
  /* 6e77c2 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e77ca call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e77cfu); fi_6bd4c0(c); RC_CHECKRET(0x6e77cfu, 0x6bd4c0u, 0x6e77cfu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e77cau); }
  /* 6e77cf mov ecx, eax */ ecx = eax;
  /* 6e77d1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e77d6u); f_6a3390(c); RC_CHECKRET(0x6e77d6u, 0x6a3390u, 0x6e77d6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e77d1u); }
  /* 6e77d6 mov ecx, eax */ ecx = eax;
  /* 6e77d8 fld dword ptr [ecx + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4cu)));
  /* 6e77db fcomp dword ptr [0x938918] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938918u))); ;
  /* 6e77e1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e77e3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e77e6 jp 0x6e7835 */ if (pf) { goto L_6e7835; }
  /* 6e77e8 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 6e77eb fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e77f1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e77f3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e77f6 jne 0x6e7835 */ if (!zf) { goto L_6e7835; }
  /* 6e77f8 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 6e77fb fcom dword ptr [ecx + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 6e77fe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e7800 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7803 jne 0x6e7833 */ if (!zf) { goto L_6e7833; }
  /* 6e7805 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e780a fld dword ptr [eax + 0x160] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6e7810 fsub st(1) */ s1 = s1 - s0;
  /* 6e7812 fcomp dword ptr [0x938914] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x938914u))); ;
  /* 6e7818 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e781a fstp st(0) */ s0 = s0; ;
  /* 6e781c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e781f jp 0x6e7835 */ if (pf) { goto L_6e7835; }
  /* 6e7821 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e7823 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e7827 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e782e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e782f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7832 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e776fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7833:
  /* 6e7833 fstp st(0) */ s0 = s0; ;
  goto L_6e7835;
L_6e7835:
  /* 6e7835 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e7839 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e783b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7842 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7843 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7846 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e776fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19703);
  /* 6e7850 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7856 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7858 push 0x84106f */ { uint32_t v = 0x84106fu; esp -= 4; ST32(esp, v); }
  /* 6e785d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e785e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e7862 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7869 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e786a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e786b mov esi, ecx */ esi = ecx;
  /* 6e786d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e7872u); fi_6bd4a0(c); RC_CHECKRET(0x6e7872u, 0x6bd4a0u, 0x6e7872u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e7872 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7874 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7875 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e787b mov eax, esp */ eax = esp;
  /* 6e787d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e7881 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7883 mov ecx, esi */ ecx = esi;
  /* 6e7885 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e788d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7892u); fi_6bd4c0(c); RC_CHECKRET(0x6e7892u, 0x6bd4c0u, 0x6e7892u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7892 mov ecx, eax */ ecx = eax;
  /* 6e7894 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7899u); f_6a3390(c); RC_CHECKRET(0x6e7899u, 0x6a3390u, 0x6e7899u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7899 mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6e789c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e789e cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e78a1 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6e78a4 mov ecx, esi */ ecx = esi;
  /* 6e78a6 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e78a7 and edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e78aa mov dword ptr [eax + 0x64], edx */ ST32((uint32_t)(eax + 0x64u), edx);
  /* 6e78ad call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e78b2u); fi_6bd4c0(c); RC_CHECKRET(0x6e78b2u, 0x6bd4c0u, 0x6e78b2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e78b2 mov ecx, eax */ ecx = eax;
  /* 6e78b4 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e78b9u); f_6a3590(c); RC_CHECKRET(0x6e78b9u, 0x6a3590u, 0x6e78b9u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e78b9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e78bd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e78c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e78c5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e78c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e7850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e78d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19704);
  /* 6e78d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e78d1 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e78d7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e78da mov eax, esp */ eax = esp;
  /* 6e78dc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e78de mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e78e2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e78e6 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e78ed call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e78f2u); f_6d6e20(c); RC_CHECKRET(0x6e78f2u, 0x6d6e20u, 0x6e78f2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e78f2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e78f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e78d0u); RC_RETCHK(ebp, 0x6e78d0u); RC_RETCHK(esi, 0x6e78d0u); RC_RETCHK(edi, 0x6e78d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19705);
  /* 6e7900 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 6e7903 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6e7907 fst dword ptr [ecx + 0x30] */ STF32((uint32_t)(ecx + 0x30u), s0);
  /* 6e790a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e7910 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7912 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7915 jp 0x6e7924 */ if (pf) { goto L_6e7924; }
  /* 6e7917 mov eax, dword ptr [0x93891c] */ eax = LD32((uint32_t)(0x93891cu));
  /* 6e791c mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 6e791f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e7921 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e7900u); RC_RETCHK(edx, 0x6e7900u); RC_RETCHK(ebx, 0x6e7900u); RC_RETCHK(ebp, 0x6e7900u); RC_RETCHK(esi, 0x6e7900u); RC_RETCHK(edi, 0x6e7900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e7924:
  /* 6e7924 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e7926 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e7900u); RC_RETCHK(edx, 0x6e7900u); RC_RETCHK(ebx, 0x6e7900u); RC_RETCHK(ebp, 0x6e7900u); RC_RETCHK(esi, 0x6e7900u); RC_RETCHK(edi, 0x6e7900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e7930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19706);
  /* 6e7930 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7936 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7938 push 0x841089 */ { uint32_t v = 0x841089u; esp -= 4; ST32(esp, v); }
  /* 6e793d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e793e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e7942 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7949 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e794a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e794b mov esi, ecx */ esi = ecx;
  /* 6e794d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e7952u); fi_6bd4a0(c); RC_CHECKRET(0x6e7952u, 0x6bd4a0u, 0x6e7952u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e7952 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7954 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7955 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e795b mov eax, esp */ eax = esp;
  /* 6e795d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e7961 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7963 mov ecx, esi */ ecx = esi;
  /* 6e7965 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e796d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7972u); fi_6bd4c0(c); RC_CHECKRET(0x6e7972u, 0x6bd4c0u, 0x6e7972u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7972 mov ecx, eax */ ecx = eax;
  /* 6e7974 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7979u); f_6a3390(c); RC_CHECKRET(0x6e7979u, 0x6a3390u, 0x6e7979u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7979 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6e797f mov ecx, dword ptr [edx + 0x160] */ ecx = LD32((uint32_t)(edx + 0x160u));
  /* 6e7985 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
  /* 6e7988 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 6e798b inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e798c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e798e mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 6e7991 mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6e7997 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7998 mov eax, esp */ eax = esp;
  /* 6e799a mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e799e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e79a0 mov ecx, esi */ ecx = esi;
  /* 6e79a2 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e79aa call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e79afu); fi_6bd4c0(c); RC_CHECKRET(0x6e79afu, 0x6bd4c0u, 0x6e79afu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e79af mov ecx, eax */ ecx = eax;
  /* 6e79b1 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e79b6u); f_6a3390(c); RC_CHECKRET(0x6e79b6u, 0x6a3390u, 0x6e79b6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e79b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e79b7 mov esi, eax */ esi = eax;
  /* 6e79b9 mov eax, esp */ eax = esp;
  /* 6e79bb mov ecx, esi */ ecx = esi;
  /* 6e79bd mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e79c1 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 6e79c4 call 0x6901d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17364)) { c->esp -= 4; ST32(c->esp, 0x6e79c9u); f_6901d0(c); RC_CHECKRET(0x6e79c9u, 0x6901d0u, 0x6e79c9u); } else rc_native(c, 0x6901d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6e79c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e79ca mov eax, esp */ eax = esp;
  /* 6e79cc mov ecx, esi */ ecx = esi;
  /* 6e79ce mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e79d2 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 6e79d5 call 0x690090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17361)) { c->esp -= 4; ST32(c->esp, 0x6e79dau); f_690090(c); RC_CHECKRET(0x6e79dau, 0x690090u, 0x6e79dau); } else rc_native(c, 0x690090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6e79da mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e79de mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e79e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e79e6 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e79e9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e7930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e79f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19707);
  /* 6e79f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e79f1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e79f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e79f8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e79fc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e79ff mov eax, esp */ eax = esp;
  /* 6e7a01 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7a03 mov ecx, esi */ ecx = esi;
  /* 6e7a05 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e7a09 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e7a10 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7a15u); f_6d6e20(c); RC_CHECKRET(0x6e7a15u, 0x6d6e20u, 0x6e7a15u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7a15 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6e7a1b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7a1e mov eax, esp */ eax = esp;
  /* 6e7a20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7a22 mov ecx, esi */ ecx = esi;
  /* 6e7a24 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7a28 mov dword ptr [eax + 4], 0x31 */ ST32((uint32_t)(eax + 0x4u), 0x31u);
  /* 6e7a2f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7a34u); f_6d6e20(c); RC_CHECKRET(0x6e7a34u, 0x6d6e20u, 0x6e7a34u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7a34 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7a3a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7a3d mov eax, esp */ eax = esp;
  /* 6e7a3f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7a41 mov ecx, esi */ ecx = esi;
  /* 6e7a43 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7a47 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e7a4e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7a53u); f_6d6e20(c); RC_CHECKRET(0x6e7a53u, 0x6d6e20u, 0x6e7a53u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7a53 mov ecx, dword ptr [0x96de10] */ ecx = LD32((uint32_t)(0x96de10u));
  /* 6e7a59 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7a5c mov eax, esp */ eax = esp;
  /* 6e7a5e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7a60 mov ecx, esi */ ecx = esi;
  /* 6e7a62 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7a66 mov dword ptr [eax + 4], 0x66 */ ST32((uint32_t)(eax + 0x4u), 0x66u);
  /* 6e7a6d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7a72u); f_6d6e20(c); RC_CHECKRET(0x6e7a72u, 0x6d6e20u, 0x6e7a72u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7a72 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7a73 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7a74 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e79f0u); RC_RETCHK(ebp, 0x6e79f0u); RC_RETCHK(esi, 0x6e79f0u); RC_RETCHK(edi, 0x6e79f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19708);
  /* 6e7a80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7a81 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e7a85 push 0x96e674 */ { uint32_t v = 0x96e674u; esp -= 4; ST32(esp, v); }
  /* 6e7a8a mov ecx, esi */ ecx = esi;
  /* 6e7a8c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x6e7a91u); f_439d60(c); RC_CHECKRET(0x6e7a91u, 0x439d60u, 0x6e7a91u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7a91 mov eax, esi */ eax = esi;
  /* 6e7a93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7a94 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7a80u); RC_RETCHK(ebp, 0x6e7a80u); RC_RETCHK(esi, 0x6e7a80u); RC_RETCHK(edi, 0x6e7a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e7aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19709);
  /* 6e7aa0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7aa6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7aa8 push 0x84109b */ { uint32_t v = 0x84109bu; esp -= 4; ST32(esp, v); }
  /* 6e7aad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7aae mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e7ab2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7ab9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7aba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7abb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7abc mov esi, ecx */ esi = ecx;
  /* 6e7abe call 0x6af230 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18009)) { c->esp -= 4; ST32(c->esp, 0x6e7ac3u); f_6af230(c); RC_CHECKRET(0x6e7ac3u, 0x6af230u, 0x6e7ac3u); } else rc_native(c, 0x6af230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7ac3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7ac4 mov ecx, dword ptr [0x95ac78] */ ecx = LD32((uint32_t)(0x95ac78u));
  /* 6e7aca mov edi, eax */ edi = eax;
  /* 6e7acc mov eax, esp */ eax = esp;
  /* 6e7ace mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e7ad2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7ad4 mov ecx, esi */ ecx = esi;
  /* 6e7ad6 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e7ade call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e7ae3u); fi_6bd4b0(c); RC_CHECKRET(0x6e7ae3u, 0x6bd4b0u, 0x6e7ae3u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7ae3 mov ecx, eax */ ecx = eax;
  /* 6e7ae5 call 0x4f3800 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6824)) { c->esp -= 4; ST32(c->esp, 0x6e7aeau); f_4f3800(c); RC_CHECKRET(0x6e7aeau, 0x4f3800u, 0x6e7aeau); } else rc_native(c, 0x4f3800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7aea test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7aec je 0x6e7af1 */ if (zf) { goto L_6e7af1; }
  /* 6e7aee inc dword ptr [esi + 0x44] */ { uint32_t A = (uint32_t)(esi + 0x44u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6e7af1:
  /* 6e7af1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e7af5 mov eax, edi */ eax = edi;
  /* 6e7af7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7af8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7aff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7b00 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7b03 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e7aa0u); RC_RETCHK(edi, 0x6e7aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19710);
  /* 6e7b10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7b11 mov ecx, dword ptr [0x96de0c] */ ecx = LD32((uint32_t)(0x96de0cu));
  /* 6e7b17 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7b1a mov eax, esp */ eax = esp;
  /* 6e7b1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7b1e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e7b22 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e7b26 mov dword ptr [eax + 4], 0x75 */ ST32((uint32_t)(eax + 0x4u), 0x75u);
  /* 6e7b2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7b32u); f_6d6e20(c); RC_CHECKRET(0x6e7b32u, 0x6d6e20u, 0x6e7b32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7b32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7b33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7b10u); RC_RETCHK(ebp, 0x6e7b10u); RC_RETCHK(esi, 0x6e7b10u); RC_RETCHK(edi, 0x6e7b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19711);
  /* 6e7b40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7b41 mov ecx, dword ptr [0x96de0c] */ ecx = LD32((uint32_t)(0x96de0cu));
  /* 6e7b47 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7b4a mov eax, esp */ eax = esp;
  /* 6e7b4c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7b4e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e7b52 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e7b56 mov dword ptr [eax + 4], 0x75 */ ST32((uint32_t)(eax + 0x4u), 0x75u);
  /* 6e7b5d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7b62u); f_6d6e20(c); RC_CHECKRET(0x6e7b62u, 0x6d6e20u, 0x6e7b62u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7b62 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7b63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7b40u); RC_RETCHK(ebp, 0x6e7b40u); RC_RETCHK(esi, 0x6e7b40u); RC_RETCHK(edi, 0x6e7b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19712);
  /* 6e7b70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7b72 push 0x8410ad */ { uint32_t v = 0x8410adu; esp -= 4; ST32(esp, v); }
  /* 6e7b77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7b7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7b7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7b85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7b86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7b87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7b88 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7b8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7b8b mov esi, ecx */ esi = ecx;
  /* 6e7b8d mov ecx, dword ptr [0x96de0c] */ ecx = LD32((uint32_t)(0x96de0cu));
  /* 6e7b93 mov eax, esp */ eax = esp;
  /* 6e7b95 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e7b99 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7b9b mov ecx, esi */ ecx = esi;
  /* 6e7b9d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e7ba5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7baau); fi_6bd4c0(c); RC_CHECKRET(0x6e7baau, 0x6bd4c0u, 0x6e7baau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7baa mov ecx, eax */ ecx = eax;
  /* 6e7bac call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7bb1u); f_6a3390(c); RC_CHECKRET(0x6e7bb1u, 0x6a3390u, 0x6e7bb1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7bb1 mov eax, dword ptr [eax + 0x2c] */ eax = LD32((uint32_t)(eax + 0x2cu));
  /* 6e7bb4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7bb6 jl 0x6e7c12 */ if ((sf!=of)) { goto L_6e7c12; }
  /* 6e7bb8 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7bbb jle 0x6e7bea */ if ((zf|(sf!=of))) { goto L_6e7bea; }
  /* 6e7bbd cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7bc0 jne 0x6e7c12 */ if (!zf) { goto L_6e7c12; }
  /* 6e7bc2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e7bc6 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e7bca mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e7bcc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7bce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7bcf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7bd0 mov ecx, esi */ ecx = esi;
  /* 6e7bd2 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7bd5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e7bd5 mov eax, edi */ eax = edi;
  /* 6e7bd7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e7bdb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7be2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7be3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7be4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7be7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e7b70u); RC_RETCHK(edi, 0x6e7b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7bea:
  /* 6e7bea mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e7bee mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e7bf2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e7bf4 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e7bf6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7bf7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7bf8 mov ecx, esi */ ecx = esi;
  /* 6e7bfa call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7bfdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e7bfd mov eax, edi */ eax = edi;
  /* 6e7bff mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e7c03 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7c0a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7c0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7c0c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7c0f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e7b70u); RC_RETCHK(edi, 0x6e7b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7c12:
  /* 6e7c12 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e7c16 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e7c1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7c1b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7c1c mov ecx, esi */ ecx = esi;
  /* 6e7c1e call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e7c23u); f_6bd600(c); RC_CHECKRET(0x6e7c23u, 0x6bd600u, 0x6e7c23u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7c23 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e7c27 mov eax, edi */ eax = edi;
  /* 6e7c29 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7c2a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7c31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7c32 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7c35 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e7b70u); RC_RETCHK(edi, 0x6e7b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19713);
  /* 6e7c40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7c41 mov ecx, dword ptr [0x96de0c] */ ecx = LD32((uint32_t)(0x96de0cu));
  /* 6e7c47 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7c48 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e7c4c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7c4f mov eax, esp */ eax = esp;
  /* 6e7c51 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7c53 mov ecx, esi */ ecx = esi;
  /* 6e7c55 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e7c59 mov dword ptr [eax + 4], 0x75 */ ST32((uint32_t)(eax + 0x4u), 0x75u);
  /* 6e7c60 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7c65u); f_6d6e20(c); RC_CHECKRET(0x6e7c65u, 0x6d6e20u, 0x6e7c65u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7c65 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e7c6b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7c6e mov eax, esp */ eax = esp;
  /* 6e7c70 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7c72 mov ecx, esi */ ecx = esi;
  /* 6e7c74 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7c78 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e7c7f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7c84u); f_6d6e20(c); RC_CHECKRET(0x6e7c84u, 0x6d6e20u, 0x6e7c84u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7c84 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7c8a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7c8d mov eax, esp */ eax = esp;
  /* 6e7c8f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7c91 mov ecx, esi */ ecx = esi;
  /* 6e7c93 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7c97 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e7c9e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7ca3u); f_6d6e20(c); RC_CHECKRET(0x6e7ca3u, 0x6d6e20u, 0x6e7ca3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7ca3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7ca4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7ca5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7c40u); RC_RETCHK(ebp, 0x6e7c40u); RC_RETCHK(esi, 0x6e7c40u); RC_RETCHK(edi, 0x6e7c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19714);
  /* 6e7cb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e7cb4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7cb6 je 0x6e7ccc */ if (zf) { goto L_6e7ccc; }
  /* 6e7cb8 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 6e7cbb mov edx, dword ptr [eax + 0x1e4] */ edx = LD32((uint32_t)(eax + 0x1e4u));
  /* 6e7cc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7cc2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e7cc3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7cc4 call 0x64e950 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14964)) { c->esp -= 4; ST32(c->esp, 0x6e7cc9u); f_64e950(c); RC_CHECKRET(0x6e7cc9u, 0x64e950u, 0x6e7cc9u); } else rc_native(c, 0x64e950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7cc9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6e7ccc:
  /* 6e7ccc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7cb0u); RC_RETCHK(ebp, 0x6e7cb0u); RC_RETCHK(esi, 0x6e7cb0u); RC_RETCHK(edi, 0x6e7cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7cd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19715);
  /* 6e7cd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7cd2 push 0x8410bf */ { uint32_t v = 0x8410bfu; esp -= 4; ST32(esp, v); }
  /* 6e7cd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7cdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7cde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7ce5 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7ce8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e7ce9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e7cea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7ceb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7cec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e7cee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e7cf0 mov esi, ecx */ esi = ecx;
  /* 6e7cf2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e7cf4 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e7cf8 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e7cfdu); f_547a00(c); RC_CHECKRET(0x6e7cfdu, 0x547a00u, 0x6e7cfdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7cf8u); }
  /* 6e7cfd mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6e7d01 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7d03 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7d04 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7d0a mov eax, esp */ eax = esp;
  /* 6e7d0c mov edi, 3 */ edi = 0x3u;
  /* 6e7d11 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6e7d16 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 6e7d1e mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e7d22 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7d24 mov ecx, esi */ ecx = esi;
  /* 6e7d26 mov dword ptr [esp + 0x54], 0xffffffff */ ST32((uint32_t)(esp + 0x54u), 0xffffffffu);
  /* 6e7d2e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7d33u); fi_6bd4c0(c); RC_CHECKRET(0x6e7d33u, 0x6bd4c0u, 0x6e7d33u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7d2eu); }
  /* 6e7d33 mov ecx, eax */ ecx = eax;
  /* 6e7d35 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7d3au); f_6a3390(c); RC_CHECKRET(0x6e7d3au, 0x6a3390u, 0x6e7d3au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7d35u); }
  /* 6e7d3a fld dword ptr [eax + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4cu)));
  /* 6e7d3d fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e7d43 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e7d45 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7d48 jp 0x6e7d8a */ if (pf) { goto L_6e7d8a; }
  /* 6e7d4a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e7d4c mov ecx, esi */ ecx = esi;
  /* 6e7d4e call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7d51u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7d4eu); }
  /* 6e7d51 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7d53 jne 0x6e7d5d */ if (!zf) { goto L_6e7d5d; }
  /* 6e7d55 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7d57 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6e7d5b jmp 0x6e7d6e */ goto L_6e7d6e;
L_6e7d5d:
  /* 6e7d5d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e7d5f mov ecx, esi */ ecx = esi;
  /* 6e7d61 call dword ptr [edx + 0x4c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7d64u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7d61u); }
  /* 6e7d64 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e7d66 je 0x6e7d8a */ if (zf) { goto L_6e7d8a; }
  /* 6e7d68 push 0x35 */ { uint32_t v = 0x35u; esp -= 4; ST32(esp, v); }
  /* 6e7d6a lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
L_6e7d6e:
  /* 6e7d6e mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 6e7d72 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e7d74 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7d75 mov ecx, esi */ ecx = esi;
  /* 6e7d77 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e7d78 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7d7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7d78u); }
  /* 6e7d7b mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6e7d7e mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6e7d81 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6e7d83 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6e7d86 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_6e7d8a:
  /* 6e7d8a mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6e7d8e mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e7d92 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6e7d94 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7d95 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 6e7d98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7d99 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6e7d9c mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6e7d9f mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6e7da3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e7da4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7dab pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e7dac add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7daf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e7cd0u); RC_RETCHK(ebp, 0x6e7cd0u); RC_RETCHK(esi, 0x6e7cd0u); RC_RETCHK(edi, 0x6e7cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19716);
  /* 6e7dc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7dc1 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7dc7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7dca mov eax, esp */ eax = esp;
  /* 6e7dcc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7dce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e7dd2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e7dd6 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e7ddd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7de2u); f_6d6e20(c); RC_CHECKRET(0x6e7de2u, 0x6d6e20u, 0x6e7de2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7de2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7de3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7dc0u); RC_RETCHK(ebp, 0x6e7dc0u); RC_RETCHK(esi, 0x6e7dc0u); RC_RETCHK(edi, 0x6e7dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19717);
  goto L_6e7df0;
L_6e7dc0:
  /* 6e7dc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7dc1 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7dc7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7dca mov eax, esp */ eax = esp;
  /* 6e7dcc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7dce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e7dd2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e7dd6 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e7ddd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7de2u); f_6d6e20(c); RC_CHECKRET(0x6e7de2u, 0x6d6e20u, 0x6e7de2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7de2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7de3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7df0u); RC_RETCHK(ebp, 0x6e7df0u); RC_RETCHK(esi, 0x6e7df0u); RC_RETCHK(edi, 0x6e7df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7df0:
  /* 6e7df0 jmp 0x6e7dc0 */ BARRIER; goto L_6e7dc0;
}

void f_6e7e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19718);
  /* 6e7e00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7e02 push 0x8410d1 */ { uint32_t v = 0x8410d1u; esp -= 4; ST32(esp, v); }
  /* 6e7e07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7e0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7e0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7e15 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7e18 mov edx, dword ptr [0x96e6a4] */ edx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7e1e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7e20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7e21 mov eax, esp */ eax = esp;
  /* 6e7e23 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e7e27 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e7e29 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e7e31 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7e36u); fi_6bd4c0(c); RC_CHECKRET(0x6e7e36u, 0x6bd4c0u, 0x6e7e36u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7e36 mov ecx, eax */ ecx = eax;
  /* 6e7e38 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7e3du); f_6a3390(c); RC_CHECKRET(0x6e7e3du, 0x6a3390u, 0x6e7e3du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7e3d mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 6e7e40 mov edx, dword ptr [eax + 0x28] */ edx = LD32((uint32_t)(eax + 0x28u));
  /* 6e7e43 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6e7e48 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7e49 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6e7e4e mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6e7e52 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e7e53 mov ecx, eax */ ecx = eax;
  /* 6e7e55 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e7e59 call 0x6e64e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19668)) { c->esp -= 4; ST32(c->esp, 0x6e7e5eu); f_6e64e0(c); RC_CHECKRET(0x6e7e5eu, 0x6e64e0u, 0x6e7e5eu); } else rc_native(c, 0x6e64e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e7e5e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e7e62 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7e69 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7e6c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e7e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19719);
  /* 6e7e70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7e71 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e7e75 push 0x96e66c */ { uint32_t v = 0x96e66cu; esp -= 4; ST32(esp, v); }
  /* 6e7e7a mov ecx, esi */ ecx = esi;
  /* 6e7e7c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x6e7e81u); f_439d60(c); RC_CHECKRET(0x6e7e81u, 0x439d60u, 0x6e7e81u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7e81 mov eax, esi */ eax = esi;
  /* 6e7e83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7e84 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7e70u); RC_RETCHK(ebp, 0x6e7e70u); RC_RETCHK(esi, 0x6e7e70u); RC_RETCHK(edi, 0x6e7e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e7e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19720);
  /* 6e7e90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7e92 push 0x8410e3 */ { uint32_t v = 0x8410e3u; esp -= 4; ST32(esp, v); }
  /* 6e7e97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7e9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7e9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7ea5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7ea8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7ea9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7eaa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7eac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7ead mov esi, ecx */ esi = ecx;
  /* 6e7eaf mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7eb5 mov eax, esp */ eax = esp;
  /* 6e7eb7 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7ebb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7ebd mov ecx, esi */ ecx = esi;
  /* 6e7ebf mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6e7ec7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7eccu); fi_6bd4c0(c); RC_CHECKRET(0x6e7eccu, 0x6bd4c0u, 0x6e7eccu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e7ecc mov ecx, eax */ ecx = eax;
  /* 6e7ece call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7ed3u); f_6a3390(c); RC_CHECKRET(0x6e7ed3u, 0x6a3390u, 0x6e7ed3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e7ed3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e7ed5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e7ed9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7eda mov ecx, eax */ ecx = eax;
  /* 6e7edc call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7edfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e7edf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e7ee1 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e7ee5 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6e7ee9 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6e7eeeu); f_601580(c); RC_CHECKRET(0x6e7eeeu, 0x601580u, 0x6e7eeeu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7eee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7ef0 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6e7ef4 jne 0x6e7f1a */ if (!zf) { goto L_6e7f1a; }
  /* 6e7ef6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e7efa mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e7efc push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e7efe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7eff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7f00 mov ecx, esi */ ecx = esi;
  /* 6e7f02 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7f05u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e7f05 mov eax, edi */ eax = edi;
  /* 6e7f07 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e7f0b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7f12 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7f13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7f14 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7f17 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e7e90u); RC_RETCHK(edi, 0x6e7e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e7f1a:
  /* 6e7f1a mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6e7f1e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e7f1f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7f20 mov ecx, esi */ ecx = esi;
  /* 6e7f22 call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6e7f27u); f_6ce5d0(c); RC_CHECKRET(0x6e7f27u, 0x6ce5d0u, 0x6e7f27u); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e7f27 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e7f2b mov eax, edi */ eax = edi;
  /* 6e7f2d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e7f2e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e7f35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7f36 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7f39 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e7e90u); RC_RETCHK(edi, 0x6e7e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19721);
  /* 6e7f40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7f41 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7f47 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7f48 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e7f4c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7f4f mov eax, esp */ eax = esp;
  /* 6e7f51 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7f53 mov ecx, esi */ ecx = esi;
  /* 6e7f55 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e7f59 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e7f60 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7f65u); f_6d6e20(c); RC_CHECKRET(0x6e7f65u, 0x6d6e20u, 0x6e7f65u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7f65 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e7f6b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7f6e mov eax, esp */ eax = esp;
  /* 6e7f70 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e7f72 mov ecx, esi */ ecx = esi;
  /* 6e7f74 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e7f78 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e7f7f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e7f84u); f_6d6e20(c); RC_CHECKRET(0x6e7f84u, 0x6d6e20u, 0x6e7f84u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e7f84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e7f85 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e7f86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e7f40u); RC_RETCHK(ebp, 0x6e7f40u); RC_RETCHK(esi, 0x6e7f40u); RC_RETCHK(edi, 0x6e7f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e7f90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19722);
  /* 6e7f90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e7f92 push 0x8410f5 */ { uint32_t v = 0x8410f5u; esp -= 4; ST32(esp, v); }
  /* 6e7f97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e7f9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e7f9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e7fa5 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e7fa8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e7fa9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e7faa mov edi, ecx */ edi = ecx;
  /* 6e7fac call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e7fb1u); fi_6bd4c0(c); RC_CHECKRET(0x6e7fb1u, 0x6bd4c0u, 0x6e7fb1u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e7facu); }
  /* 6e7fb1 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e7fb7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e7fb9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7fba mov ecx, esp */ ecx = esp;
  /* 6e7fbc mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e7fbe mov ecx, eax */ ecx = eax;
  /* 6e7fc0 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e7fc4 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e7fc9u); f_6a3390(c); RC_CHECKRET(0x6e7fc9u, 0x6a3390u, 0x6e7fc9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e7fc4u); }
  /* 6e7fc9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e7fcb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e7fcf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e7fd0 mov ecx, eax */ ecx = eax;
  /* 6e7fd2 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e7fd5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e7fd2u); }
  /* 6e7fd5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e7fd7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e7fdb mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6e7fdf call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6e7fe4u); f_601580(c); RC_CHECKRET(0x6e7fe4u, 0x601580u, 0x6e7fe4u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e7fdfu); }
  /* 6e7fe4 mov esi, eax */ esi = eax;
  /* 6e7fe6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e7fe8 je 0x6e80bf */ if (zf) { goto L_6e80bf; }
  /* 6e7fee fld dword ptr [0x938540] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6e7ff4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e7ff7 fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e7ffb shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e7ffe test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e8000 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6e8004 fld dword ptr [0x93853c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6e800a fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e800e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e8012 fld dword ptr [0x938538] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938538u)));
  /* 6e8018 fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e801c fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6e8020 je 0x6e802b */ if (zf) { goto L_6e802b; }
  /* 6e8022 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8024 mov ecx, esi */ ecx = esi;
  /* 6e8026 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e802bu); f_4db590(c); RC_CHECKRET(0x6e802bu, 0x4db590u, 0x6e802bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8026u); }
L_6e802b:
  /* 6e802b mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e802e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e8032 fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6e8035 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8038 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e803c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e803e fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6e8041 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8042 fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e8046 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e804c fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6e804e mov eax, esp */ eax = esp;
  /* 6e8050 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6e8054 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8056 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 6e805a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 6e805e fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6e8062 mov ecx, edi */ ecx = edi;
  /* 6e8064 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6e806c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8071u); fi_6bd4c0(c); RC_CHECKRET(0x6e8071u, 0x6bd4c0u, 0x6e8071u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e806cu); }
  /* 6e8071 mov ecx, eax */ ecx = eax;
  /* 6e8073 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8078u); f_6a3390(c); RC_CHECKRET(0x6e8078u, 0x6a3390u, 0x6e8078u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8073u); }
  /* 6e8078 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e807c lea edx, [eax + 0x68] */ edx = (uint32_t)(eax + 0x68u);
  /* 6e807f mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6e8081 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e8085 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6e8088 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e808c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6e808f mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6e8093 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6e8097 mov dword ptr [eax + 0x74], edx */ ST32((uint32_t)(eax + 0x74u), edx);
  /* 6e809a mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 6e809e mov dword ptr [eax + 0x78], ecx */ ST32((uint32_t)(eax + 0x78u), ecx);
  /* 6e80a1 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e80a5 mov dword ptr [eax + 0x7c], edx */ ST32((uint32_t)(eax + 0x7cu), edx);
  /* 6e80a8 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 6e80ac mov dword ptr [eax + 0x64], 0 */ ST32((uint32_t)(eax + 0x64u), 0x0u);
  /* 6e80b3 mov dword ptr [eax + 0x80], ecx */ ST32((uint32_t)(eax + 0x80u), ecx);
  /* 6e80b9 mov dword ptr [eax + 0x84], edx */ ST32((uint32_t)(eax + 0x84u), edx);
L_6e80bf:
  /* 6e80bf mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e80c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e80c4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e80cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e80cc add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e80cf ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x6e7f90u); RC_RETCHK(edi, 0x6e7f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e80e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19723);
  /* 6e80e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e80e4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e80e6 je 0x6e80f3 */ if (zf) { goto L_6e80f3; }
  /* 6e80e8 cmp dword ptr [eax + 0x14], 0x68 */ { uint32_t A = (uint32_t)(eax + 0x14u); uint32_t a = LD32(A), b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e80ec jne 0x6e80f3 */ if (!zf) { goto L_6e80f3; }
  /* 6e80ee mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e80f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e80e0u); RC_RETCHK(edx, 0x6e80e0u); RC_RETCHK(ebx, 0x6e80e0u); RC_RETCHK(ebp, 0x6e80e0u); RC_RETCHK(esi, 0x6e80e0u); RC_RETCHK(edi, 0x6e80e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e80f3:
  /* 6e80f3 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6e80f7 jmp 0x448240 */ SYNC_OUT; rc_tail(c, 0x448240u); return;
}

void f_6e8100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19724);
  /* 6e8100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8101 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e8105 push 0x96ebc8 */ { uint32_t v = 0x96ebc8u; esp -= 4; ST32(esp, v); }
  /* 6e810a mov ecx, esi */ ecx = esi;
  /* 6e810c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x6e8111u); f_439d60(c); RC_CHECKRET(0x6e8111u, 0x439d60u, 0x6e8111u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8111 mov eax, esi */ eax = esi;
  /* 6e8113 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8114 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e8100u); RC_RETCHK(ebp, 0x6e8100u); RC_RETCHK(esi, 0x6e8100u); RC_RETCHK(edi, 0x6e8100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e8120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19725);
  /* 6e8120 jmp 0x6af230 */ SYNC_OUT; rc_tail(c, 0x6af230u); return;
}

void f_6e8130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19726);
  /* 6e8130 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8131 mov ecx, dword ptr [0x96ddd0] */ ecx = LD32((uint32_t)(0x96ddd0u));
  /* 6e8137 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8138 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e813c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e813f mov eax, esp */ eax = esp;
  /* 6e8141 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8143 mov ecx, esi */ ecx = esi;
  /* 6e8145 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e8149 mov dword ptr [eax + 4], 0x7b */ ST32((uint32_t)(eax + 0x4u), 0x7bu);
  /* 6e8150 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e8155u); f_6d6e20(c); RC_CHECKRET(0x6e8155u, 0x6d6e20u, 0x6e8155u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8155 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e815b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e815e mov eax, esp */ eax = esp;
  /* 6e8160 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8162 mov ecx, esi */ ecx = esi;
  /* 6e8164 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e8168 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e816f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e8174u); f_6d6e20(c); RC_CHECKRET(0x6e8174u, 0x6d6e20u, 0x6e8174u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8174 mov ecx, dword ptr [0x96e6a4] */ ecx = LD32((uint32_t)(0x96e6a4u));
  /* 6e817a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e817d mov eax, esp */ eax = esp;
  /* 6e817f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8181 mov ecx, esi */ ecx = esi;
  /* 6e8183 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e8187 mov dword ptr [eax + 4], 0x73 */ ST32((uint32_t)(eax + 0x4u), 0x73u);
  /* 6e818e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e8193u); f_6d6e20(c); RC_CHECKRET(0x6e8193u, 0x6d6e20u, 0x6e8193u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8193 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8194 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e8195 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e8130u); RC_RETCHK(ebp, 0x6e8130u); RC_RETCHK(esi, 0x6e8130u); RC_RETCHK(edi, 0x6e8130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e81a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19727);
  /* 6e81a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e81a2 push 0x841107 */ { uint32_t v = 0x841107u; esp -= 4; ST32(esp, v); }
  /* 6e81a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e81ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e81ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e81b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e81b6 mov edx, dword ptr [0x96ddd0] */ edx = LD32((uint32_t)(0x96ddd0u));
  /* 6e81bc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e81be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e81bf mov eax, esp */ eax = esp;
  /* 6e81c1 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e81c5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e81c7 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e81cf call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e81d4u); fi_6bd4c0(c); RC_CHECKRET(0x6e81d4u, 0x6bd4c0u, 0x6e81d4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e81d4 mov ecx, eax */ ecx = eax;
  /* 6e81d6 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e81dbu); f_6a3390(c); RC_CHECKRET(0x6e81dbu, 0x6a3390u, 0x6e81dbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e81db mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e81dd mov ecx, eax */ ecx = eax;
  /* 6e81df call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e81e2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e81e2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e81e6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e81ed add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e81f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e81a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8200(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19728);
  /* 6e8200 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e8206 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8208 push 0x841129 */ { uint32_t v = 0x841129u; esp -= 4; ST32(esp, v); }
  /* 6e820d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e820e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8215 sub esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8218 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8219 mov esi, ecx */ esi = ecx;
  /* 6e821b cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e821f je 0x6e8359 */ if (zf) { goto L_6e8359; }
  /* 6e8225 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8227 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8228 mov ecx, dword ptr [0x96ddd0] */ ecx = LD32((uint32_t)(0x96ddd0u));
  /* 6e822e mov eax, esp */ eax = esp;
  /* 6e8230 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e8234 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8236 mov ecx, esi */ ecx = esi;
  /* 6e8238 mov dword ptr [esp + 0x70], 0xffffffff */ ST32((uint32_t)(esp + 0x70u), 0xffffffffu);
  /* 6e8240 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8245u); fi_6bd4c0(c); RC_CHECKRET(0x6e8245u, 0x6bd4c0u, 0x6e8245u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e8240u); }
  /* 6e8245 mov ecx, eax */ ecx = eax;
  /* 6e8247 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e824cu); f_6a3390(c); RC_CHECKRET(0x6e824cu, 0x6a3390u, 0x6e824cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8247u); }
  /* 6e824c mov ecx, eax */ ecx = eax;
  /* 6e824e call 0x6e6820 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19675)) { c->esp -= 4; ST32(c->esp, 0x6e8253u); f_6e6820(c); RC_CHECKRET(0x6e8253u, 0x6e6820u, 0x6e8253u); } else rc_native(c, 0x6e6820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e824eu); }
  /* 6e8253 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 6e8256 mov edx, dword ptr [0x938538] */ edx = LD32((uint32_t)(0x938538u));
  /* 6e825c fchs  */ s0 = -s0;
  /* 6e825e fld dword ptr [eax + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 6e8261 mov ecx, dword ptr [0x938540] */ ecx = LD32((uint32_t)(0x938540u));
  /* 6e8267 fchs  */ s1 = -s1;
  /* 6e8269 fld dword ptr [eax + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6e826c mov eax, dword ptr [0x93853c] */ eax = LD32((uint32_t)(0x93853cu));
  /* 6e8271 fchs  */ s2 = -s2;
  /* 6e8273 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6e8277 lea edx, [esi + 0x30] */ edx = (uint32_t)(esi + 0x30u);
  /* 6e827a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 6e827e mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6e8282 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e8283 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 6e8287 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6e828b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e828f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6e8293 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8294 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e8298 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8299 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e829d call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x6e82a2u); f_5bd050(c); RC_CHECKRET(0x6e82a2u, 0x5bd050u, 0x6e82a2u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e829du); }
  /* 6e82a2 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6e82a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e82a7 mov ecx, esi */ ecx = esi;
  /* 6e82a9 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e82aeu); fi_6bd4b0(c); RC_CHECKRET(0x6e82aeu, 0x6bd4b0u, 0x6e82aeu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e82a9u); }
  /* 6e82ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e82af call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x6e82b4u); f_4e1100(c); RC_CHECKRET(0x6e82b4u, 0x4e1100u, 0x6e82b4u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6e82afu); }
  /* 6e82b4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e82b7 mov ecx, esi */ ecx = esi;
  /* 6e82b9 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e82beu); fi_6bd4b0(c); RC_CHECKRET(0x6e82beu, 0x6bd4b0u, 0x6e82beu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e82b9u); }
  /* 6e82be mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6e82c4 mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 6e82ca mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e82cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e82ce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e82d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e82d1 mov ecx, eax */ ecx = eax;
  /* 6e82d3 call dword ptr [edx + 0x16c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e82d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e82d3u); }
  /* 6e82d9 mov ecx, esi */ ecx = esi;
  /* 6e82db call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e82e0u); fi_6bd4c0(c); RC_CHECKRET(0x6e82e0u, 0x6bd4c0u, 0x6e82e0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e82dbu); }
  /* 6e82e0 mov ecx, eax */ ecx = eax;
  /* 6e82e2 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e82e7u); f_6a3590(c); RC_CHECKRET(0x6e82e7u, 0x6a3590u, 0x6e82e7u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e82e2u); }
  /* 6e82e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e82e8 mov ecx, dword ptr [0x95aa44] */ ecx = LD32((uint32_t)(0x95aa44u));
  /* 6e82ee mov eax, esp */ eax = esp;
  /* 6e82f0 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e82f4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e82f6 mov ecx, esi */ ecx = esi;
  /* 6e82f8 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 6e8300 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e8305u); fi_6bd4b0(c); RC_CHECKRET(0x6e8305u, 0x6bd4b0u, 0x6e8305u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e8300u); }
  /* 6e8305 mov ecx, eax */ ecx = eax;
  /* 6e8307 call 0x4f3800 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6824)) { c->esp -= 4; ST32(c->esp, 0x6e830cu); f_4f3800(c); RC_CHECKRET(0x6e830cu, 0x4f3800u, 0x6e830cu); } else rc_native(c, 0x4f3800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8307u); }
  /* 6e830c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e830e je 0x6e8359 */ if (zf) { goto L_6e8359; }
  /* 6e8310 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6e8316 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8318 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8319 mov eax, esp */ eax = esp;
  /* 6e831b mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e831f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e8321 mov ecx, esi */ ecx = esi;
  /* 6e8323 mov dword ptr [esp + 0x70], 0xffffffff */ ST32((uint32_t)(esp + 0x70u), 0xffffffffu);
  /* 6e832b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8330u); fi_6bd4c0(c); RC_CHECKRET(0x6e8330u, 0x6bd4c0u, 0x6e8330u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e832bu); }
  /* 6e8330 mov ecx, eax */ ecx = eax;
  /* 6e8332 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8337u); f_6a3390(c); RC_CHECKRET(0x6e8337u, 0x6a3390u, 0x6e8337u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8332u); }
  /* 6e8337 mov edx, dword ptr [0x96e694] */ edx = LD32((uint32_t)(0x96e694u));
  /* 6e833d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e833f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8341 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8343 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8345 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8346 mov ecx, esp */ ecx = esp;
  /* 6e8348 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e834a mov ecx, eax */ ecx = eax;
  /* 6e834c mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e8350 call 0x689d80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6e8355u); f_689d80(c); RC_CHECKRET(0x6e8355u, 0x689d80u, 0x6e8355u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e8350u); }
  /* 6e8355 mov byte ptr [esi + 0x3c], 1 */ ST8((uint32_t)(esi + 0x3cu), 0x1u);
L_6e8359:
  /* 6e8359 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 6e835d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e835e mov ecx, esi */ ecx = esi;
  /* 6e8360 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e8365u); fi_6bd5a0(c); RC_CHECKRET(0x6e8365u, 0x6bd5a0u, 0x6e8365u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e8360u); }
  /* 6e8365 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 6e8369 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8370 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8371 add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8374 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8380(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19729);
  /* 6e8380 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e8386 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8388 push 0x84113b */ { uint32_t v = 0x84113bu; esp -= 4; ST32(esp, v); }
  /* 6e838d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e838e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8395 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8398 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8399 mov esi, ecx */ esi = ecx;
  /* 6e839b cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e839f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e83a0 jne 0x6e83ca */ if (!zf) { goto L_6e83ca; }
  /* 6e83a2 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e83a6 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e83aa mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e83ac push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e83ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e83af push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e83b0 mov ecx, esi */ ecx = esi;
  /* 6e83b2 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e83b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e83b2u); }
  /* 6e83b5 mov eax, edi */ eax = edi;
  /* 6e83b7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e83bb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e83c2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e83c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e83c4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e83c7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8380u); RC_RETCHK(edi, 0x6e8380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e83ca:
  /* 6e83ca fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e83cd fcomp dword ptr [0x938920] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938920u))); ;
  /* 6e83d3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e83d5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e83d8 jne 0x6e8402 */ if (!zf) { goto L_6e8402; }
  /* 6e83da mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e83de mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e83e2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e83e4 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e83e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e83e7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e83e8 mov ecx, esi */ ecx = esi;
  /* 6e83ea call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e83edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e83eau); }
  /* 6e83ed mov eax, edi */ eax = edi;
  /* 6e83ef mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e83f3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e83fa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e83fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e83fc add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e83ff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8380u); RC_RETCHK(edi, 0x6e8380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8402:
  /* 6e8402 mov al, byte ptr [esi + 0x3c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x3cu))) & 0xffu) << 0);
  /* 6e8405 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e8407 je 0x6e8472 */ if (zf) { goto L_6e8472; }
  /* 6e8409 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e840b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e840c mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e8412 mov eax, esp */ eax = esp;
  /* 6e8414 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e8418 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e841a mov ecx, esi */ ecx = esi;
  /* 6e841c mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6e8424 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8429u); fi_6bd4c0(c); RC_CHECKRET(0x6e8429u, 0x6bd4c0u, 0x6e8429u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e8424u); }
  /* 6e8429 mov ecx, eax */ ecx = eax;
  /* 6e842b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8430u); f_6a3390(c); RC_CHECKRET(0x6e8430u, 0x6a3390u, 0x6e8430u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e842bu); }
  /* 6e8430 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8432 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6e8436 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e8437 mov ecx, eax */ ecx = eax;
  /* 6e8439 call 0x48b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6e843eu); f_48b120(c); RC_CHECKRET(0x6e843eu, 0x48b120u, 0x6e843eu); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8439u); }
  /* 6e843e mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e8442 cmp eax, dword ptr [0x96e684] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e684u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8448 je 0x6e8472 */ if (zf) { goto L_6e8472; }
  /* 6e844a mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e844e mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e8452 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e8454 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8456 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8457 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8458 mov ecx, esi */ ecx = esi;
  /* 6e845a call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e845du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e845au); }
  /* 6e845d mov eax, edi */ eax = edi;
  /* 6e845f mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8463 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e846a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e846b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e846c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e846f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8380u); RC_RETCHK(edi, 0x6e8380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8472:
  /* 6e8472 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e8476 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e847a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e847b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e847c mov ecx, esi */ ecx = esi;
  /* 6e847e call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e8483u); f_6bd600(c); RC_CHECKRET(0x6e8483u, 0x6bd600u, 0x6e8483u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e847eu); }
  /* 6e8483 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8487 mov eax, edi */ eax = edi;
  /* 6e8489 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e848a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8491 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8492 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8495 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8380u); RC_RETCHK(edi, 0x6e8380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e84a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19730);
  /* 6e84a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e84a1 mov ecx, dword ptr [0x96ddd0] */ ecx = LD32((uint32_t)(0x96ddd0u));
  /* 6e84a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e84a8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e84ac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e84af mov eax, esp */ eax = esp;
  /* 6e84b1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e84b3 mov ecx, esi */ ecx = esi;
  /* 6e84b5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e84b9 mov dword ptr [eax + 4], 0x7b */ ST32((uint32_t)(eax + 0x4u), 0x7bu);
  /* 6e84c0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e84c5u); f_6d6e20(c); RC_CHECKRET(0x6e84c5u, 0x6d6e20u, 0x6e84c5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e84c5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e84cb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e84ce mov eax, esp */ eax = esp;
  /* 6e84d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e84d2 mov ecx, esi */ ecx = esi;
  /* 6e84d4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e84d8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e84df call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e84e4u); f_6d6e20(c); RC_CHECKRET(0x6e84e4u, 0x6d6e20u, 0x6e84e4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e84e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e84e5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e84e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e84a0u); RC_RETCHK(ebp, 0x6e84a0u); RC_RETCHK(esi, 0x6e84a0u); RC_RETCHK(edi, 0x6e84a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e84f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19731);
  /* 6e84f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e84f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e84f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e84f6 mov esi, ecx */ esi = ecx;
  /* 6e84f8 call 0x69ee80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17718)) { c->esp -= 4; ST32(c->esp, 0x6e84fdu); f_69ee80(c); RC_CHECKRET(0x6e84fdu, 0x69ee80u, 0x6e84fdu); } else rc_native(c, 0x69ee80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e84fd mov ecx, esi */ ecx = esi;
  /* 6e84ff call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8504u); fi_6bd4c0(c); RC_CHECKRET(0x6e8504u, 0x6bd4c0u, 0x6e8504u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e8504 mov edx, dword ptr [0x96dc44] */ edx = LD32((uint32_t)(0x96dc44u));
  /* 6e850a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e850c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e850d mov ecx, esp */ ecx = esp;
  /* 6e850f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e8511 mov ecx, eax */ ecx = eax;
  /* 6e8513 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8517 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e851cu); f_6a3390(c); RC_CHECKRET(0x6e851cu, 0x6a3390u, 0x6e851cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e851c mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 6e851f cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8522 jl 0x6e8540 */ if ((sf!=of)) { goto L_6e8540; }
  /* 6e8524 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8527 jle 0x6e8539 */ if ((zf|(sf!=of))) { goto L_6e8539; }
  /* 6e8529 cmp ecx, 5 */ { uint32_t a = ecx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e852c jne 0x6e8540 */ if (!zf) { goto L_6e8540; }
  /* 6e852e mov dword ptr [eax + 0x1c], 1 */ ST32((uint32_t)(eax + 0x1cu), 0x1u);
  /* 6e8535 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8536 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e84f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8539:
  /* 6e8539 mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  goto L_6e8540;
L_6e8540:
  /* 6e8540 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8541 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e84f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19732);
  /* 6e8550 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8552 push 0x84114d */ { uint32_t v = 0x84114du; esp -= 4; ST32(esp, v); }
  /* 6e8557 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e855d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e855e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8565 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8566 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8567 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8568 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e856a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e856b mov esi, ecx */ esi = ecx;
  /* 6e856d mov ecx, dword ptr [0x96dc44] */ ecx = LD32((uint32_t)(0x96dc44u));
  /* 6e8573 mov eax, esp */ eax = esp;
  /* 6e8575 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8579 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e857b mov ecx, esi */ ecx = esi;
  /* 6e857d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e8585 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e858au); fi_6bd4c0(c); RC_CHECKRET(0x6e858au, 0x6bd4c0u, 0x6e858au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e858a mov ecx, eax */ ecx = eax;
  /* 6e858c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8591u); f_6a3390(c); RC_CHECKRET(0x6e8591u, 0x6a3390u, 0x6e8591u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8591 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e8593 mov edi, eax */ edi = eax;
  /* 6e8595 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 6e8598 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e859a mov ecx, esi */ ecx = esi;
  /* 6e859c je 0x6e864a */ if (zf) { goto L_6e864a; }
  /* 6e85a2 call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e85a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e85a5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e85a7 je 0x6e85d8 */ if (zf) { goto L_6e85d8; }
  /* 6e85a9 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e85ad push 0x32 */ { uint32_t v = 0x32u; esp -= 4; ST32(esp, v); }
  /* 6e85af mov dword ptr [edi + 0x1c], 5 */ ST32((uint32_t)(edi + 0x1cu), 0x5u);
  /* 6e85b6 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e85ba mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e85bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e85bd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e85be mov ecx, esi */ ecx = esi;
  /* 6e85c0 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e85c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e85c3 mov eax, edi */ eax = edi;
  /* 6e85c5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e85c9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e85d0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e85d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e85d2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e85d5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8550u); RC_RETCHK(edi, 0x6e8550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e85d8:
  /* 6e85d8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e85da mov ecx, esi */ ecx = esi;
  /* 6e85dc call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e85dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e85df test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e85e1 je 0x6e8612 */ if (zf) { goto L_6e8612; }
  /* 6e85e3 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e85e7 push 0x35 */ { uint32_t v = 0x35u; esp -= 4; ST32(esp, v); }
  /* 6e85e9 mov dword ptr [edi + 0x1c], 5 */ ST32((uint32_t)(edi + 0x1cu), 0x5u);
  /* 6e85f0 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e85f4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e85f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e85f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e85f8 mov ecx, esi */ ecx = esi;
  /* 6e85fa call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e85fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e85fd mov eax, edi */ eax = edi;
  /* 6e85ff mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e8603 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e860a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e860b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e860c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e860f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8550u); RC_RETCHK(edi, 0x6e8550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8612:
  /* 6e8612 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e8614 mov ecx, esi */ ecx = esi;
  /* 6e8616 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8619u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8619 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e861b je 0x6e8624 */ if (zf) { goto L_6e8624; }
  /* 6e861d mov dword ptr [edi + 0x1c], 5 */ ST32((uint32_t)(edi + 0x1cu), 0x5u);
L_6e8624:
  /* 6e8624 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e8628 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e862c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e862d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e862e mov ecx, esi */ ecx = esi;
  /* 6e8630 call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6e8635u); f_6ce5d0(c); RC_CHECKRET(0x6e8635u, 0x6ce5d0u, 0x6e8635u); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e8635 mov eax, edi */ eax = edi;
  /* 6e8637 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e863b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8642 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8643 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8644 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8647 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8550u); RC_RETCHK(edi, 0x6e8550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e864a:
  /* 6e864a mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e864e mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e8652 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e8654 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8655 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8656 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8659u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8659 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e865d mov eax, edi */ eax = edi;
  /* 6e865f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8660 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8667 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8668 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e866b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e8550u); RC_RETCHK(edi, 0x6e8550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19733);
  /* 6e8670 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8671 mov ecx, dword ptr [0x96dc44] */ ecx = LD32((uint32_t)(0x96dc44u));
  /* 6e8677 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8678 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e867c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e867f mov eax, esp */ eax = esp;
  /* 6e8681 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8683 mov ecx, esi */ ecx = esi;
  /* 6e8685 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e8689 mov dword ptr [eax + 4], 0x67 */ ST32((uint32_t)(eax + 0x4u), 0x67u);
  /* 6e8690 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e8695u); f_6d6e20(c); RC_CHECKRET(0x6e8695u, 0x6d6e20u, 0x6e8695u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8695 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e869b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e869e mov eax, esp */ eax = esp;
  /* 6e86a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e86a2 mov ecx, esi */ ecx = esi;
  /* 6e86a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e86a8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e86af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e86b4u); f_6d6e20(c); RC_CHECKRET(0x6e86b4u, 0x6d6e20u, 0x6e86b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e86b4 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6e86ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e86bd mov eax, esp */ eax = esp;
  /* 6e86bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e86c1 mov ecx, esi */ ecx = esi;
  /* 6e86c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e86c7 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 6e86ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e86d3u); f_6d6e20(c); RC_CHECKRET(0x6e86d3u, 0x6d6e20u, 0x6e86d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e86d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e86d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e86d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e8670u); RC_RETCHK(ebp, 0x6e8670u); RC_RETCHK(esi, 0x6e8670u); RC_RETCHK(edi, 0x6e8670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e86e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19734);
  /* 6e86e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e86e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e86e5 push 0x96e68c */ { uint32_t v = 0x96e68cu; esp -= 4; ST32(esp, v); }
  /* 6e86ea mov ecx, esi */ ecx = esi;
  /* 6e86ec call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x6e86f1u); f_439d60(c); RC_CHECKRET(0x6e86f1u, 0x439d60u, 0x6e86f1u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e86f1 mov eax, esi */ eax = esi;
  /* 6e86f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e86f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e86e0u); RC_RETCHK(ebp, 0x6e86e0u); RC_RETCHK(esi, 0x6e86e0u); RC_RETCHK(edi, 0x6e86e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e8700(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19735);
  /* 6e8700 fld dword ptr [ecx + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x44u)));
  /* 6e8703 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6e8707 fst dword ptr [ecx + 0x44] */ STF32((uint32_t)(ecx + 0x44u), s0);
  /* 6e870a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e8710 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e8712 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e8715 jp 0x6e8724 */ if (pf) { goto L_6e8724; }
  /* 6e8717 mov eax, dword ptr [0x938924] */ eax = LD32((uint32_t)(0x938924u));
  /* 6e871c mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 6e871f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e8721 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e8700u); RC_RETCHK(edx, 0x6e8700u); RC_RETCHK(ebx, 0x6e8700u); RC_RETCHK(ebp, 0x6e8700u); RC_RETCHK(esi, 0x6e8700u); RC_RETCHK(edi, 0x6e8700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e8724:
  /* 6e8724 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e8726 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e8700u); RC_RETCHK(edx, 0x6e8700u); RC_RETCHK(ebx, 0x6e8700u); RC_RETCHK(ebp, 0x6e8700u); RC_RETCHK(esi, 0x6e8700u); RC_RETCHK(edi, 0x6e8700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19736);
  /* 6e8730 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8732 push 0x84115f */ { uint32_t v = 0x84115fu; esp -= 4; ST32(esp, v); }
  /* 6e8737 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e873d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e873e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8745 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8746 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8747 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8748 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e874a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e874b mov esi, ecx */ esi = ecx;
  /* 6e874d mov ecx, dword ptr [0x96dc44] */ ecx = LD32((uint32_t)(0x96dc44u));
  /* 6e8753 mov eax, esp */ eax = esp;
  /* 6e8755 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8759 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e875b mov ecx, esi */ ecx = esi;
  /* 6e875d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e8765 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e876au); fi_6bd4c0(c); RC_CHECKRET(0x6e876au, 0x6bd4c0u, 0x6e876au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e8765u); }
  /* 6e876a mov ecx, eax */ ecx = eax;
  /* 6e876c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8771u); f_6a3390(c); RC_CHECKRET(0x6e8771u, 0x6a3390u, 0x6e8771u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e876cu); }
  /* 6e8771 mov edi, eax */ edi = eax;
  /* 6e8773 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 6e8776 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8779 je 0x6e883a */ if (zf) { goto L_6e883a; }
  /* 6e877f cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8782 jne 0x6e8827 */ if (!zf) { goto L_6e8827; }
  /* 6e8788 mov ecx, esi */ ecx = esi;
  /* 6e878a call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e878fu); f_6bd4f0(c); RC_CHECKRET(0x6e878fu, 0x6bd4f0u, 0x6e878fu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e878au); }
  /* 6e878f fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e8791 fsub dword ptr [esi + 0x64] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x64u));
  /* 6e8794 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e8797 fsub dword ptr [esi + 0x68] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x68u));
  /* 6e879a fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e879d fsub dword ptr [esi + 0x6c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 6e87a0 fld dword ptr [edi + 0x24] */ s3 = ((rc_ff)LDF32((uint32_t)(edi + 0x24u)));
  /* 6e87a3 fsub dword ptr [esi + 0x64] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esi + 0x64u));
  /* 6e87a6 fld dword ptr [edi + 0x28] */ s4 = ((rc_ff)LDF32((uint32_t)(edi + 0x28u)));
  /* 6e87a9 fsub dword ptr [esi + 0x68] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(esi + 0x68u));
  /* 6e87ac fld dword ptr [edi + 0x2c] */ s5 = ((rc_ff)LDF32((uint32_t)(edi + 0x2cu)));
  /* 6e87af fsub dword ptr [esi + 0x6c] */ s5 = s5 - (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 6e87b2 fmul st(3) */ s5 = s5 * s2;
  /* 6e87b4 fxch st(1) */ { f80 t = s5; s5 = s4; s4 = t; }
  /* 6e87b6 fmul st(4) */ s5 = s5 * s1;
  /* 6e87b8 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e87ba fxch st(1) */ { f80 t = s4; s4 = s3; s3 = t; }
  /* 6e87bc fmul st(4) */ s4 = s4 * s0;
  /* 6e87be faddp st(1) */ s3 = s3 + s4; ;
  /* 6e87c0 fcomp dword ptr [0x871780] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e87c6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 6e87c8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e87cb jnp 0x6e880b */ if (!pf) { goto L_6e880b; }
  /* 6e87cd fld st(0) */ s3 = (s2);
  /* 6e87cf fmul st(1) */ s3 = s3 * s2;
  /* 6e87d1 fld st(2) */ s4 = (s1);
  /* 6e87d3 fmul st(3) */ s4 = s4 * s1;
  /* 6e87d5 faddp st(1) */ s3 = s3 + s4; ;
  /* 6e87d7 fld st(3) */ s4 = (s0);
  /* 6e87d9 fmul st(4) */ s4 = s4 * s0;
  /* 6e87db faddp st(1) */ s3 = s3 + s4; ;
  /* 6e87dd fld dword ptr [0x938928] */ s4 = ((rc_ff)LDF32((uint32_t)(0x938928u)));
  /* 6e87e3 fmul dword ptr [0x938928] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x938928u));
  /* 6e87e9 fcompp  */ FCMP(s4, s3); ; ;
  /* 6e87eb fstp st(0) */ s2 = s2; ;
  /* 6e87ed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6e87ef fstp st(0) */ s1 = s1; ;
  /* 6e87f1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e87f4 fstp st(0) */ s0 = s0; ;
  /* 6e87f6 je 0x6e8811 */ if (zf) { goto L_6e8811; }
  /* 6e87f8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e87fa mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e87fe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8805 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8806 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8807 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e880a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e8730u); RC_RETCHK(edi, 0x6e8730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e880b:
  /* 6e880b fstp st(0) */ s2 = s2; ;
  /* 6e880d fstp st(0) */ s1 = s1; ;
  /* 6e880f fstp st(0) */ s0 = s0; ;
L_6e8811:
  /* 6e8811 mov eax, 1 */ eax = 0x1u;
  /* 6e8816 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e881a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8821 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8822 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8823 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8826 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e8730u); RC_RETCHK(edi, 0x6e8730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8827:
  /* 6e8827 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e8829 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e882d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8834 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8835 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8836 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8839 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e8730u); RC_RETCHK(edi, 0x6e8730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e883a:
  /* 6e883a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e883e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e883f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e8841 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8848 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8849 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e884c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e8730u); RC_RETCHK(edi, 0x6e8730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19737);
  /* 6e8850 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e8852 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8850u); RC_RETCHK(edx, 0x6e8850u); RC_RETCHK(ebx, 0x6e8850u); RC_RETCHK(ebp, 0x6e8850u); RC_RETCHK(esi, 0x6e8850u); RC_RETCHK(edi, 0x6e8850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8860(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19738);
  /* 6e8860 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e8866 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8868 push 0x841171 */ { uint32_t v = 0x841171u; esp -= 4; ST32(esp, v); }
  /* 6e886d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e886e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8875 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8878 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8879 mov esi, ecx */ esi = ecx;
  /* 6e887b mov al, byte ptr [esi + 0x54] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x54u))) & 0xffu) << 0);
  /* 6e887e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e8880 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8881 je 0x6e8931 */ if (zf) { goto L_6e8931; }
  /* 6e8887 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e888b fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6e888d fsub dword ptr [esi + 0x58] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x58u));
  /* 6e8890 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6e8894 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6e8897 fsub dword ptr [esi + 0x5c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x5cu));
  /* 6e889a fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6e889d fsub dword ptr [esi + 0x60] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x60u));
  /* 6e88a0 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1);
  /* 6e88a4 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6e88a8 fld st(1) */ s2 = (s0);
  /* 6e88aa fmul st(2) */ s2 = s2 * s0;
  /* 6e88ac faddp st(1) */ s1 = s1 + s2; ;
  /* 6e88ae fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e88b2 fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6e88b6 faddp st(1) */ s1 = s1 + s2; ;
  /* 6e88b8 fld dword ptr [0x93892c] */ s2 = ((rc_ff)LDF32((uint32_t)(0x93892cu)));
  /* 6e88be fmul dword ptr [0x93892c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x93892cu));
  /* 6e88c4 fld st(1) */ s3 = (s1);
  /* 6e88c6 fcompp  */ FCMP(s3, s2); ; ;
  /* 6e88c8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6e88ca test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e88cd lea eax, [esi + 0x64] */ eax = (uint32_t)(esi + 0x64u);
  /* 6e88d0 mov edx, eax */ edx = eax;
  /* 6e88d2 jp 0x6e88dd */ if (pf) { goto L_6e88dd; }
  /* 6e88d4 fstp st(0) */ s1 = s1; ;
  /* 6e88d6 fstp st(0) */ s0 = s0; ;
  /* 6e88d8 jmp 0x6e8980 */ goto L_6e8980;
L_6e88dd:
  /* 6e88dd fsqrt  */ s1 = rc_fsqrt(s1);
  /* 6e88df fdivr dword ptr [0x93892c] */ s1 = (rc_ff)LDF32((uint32_t)(0x93892cu)) / s1;
  /* 6e88e5 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e88e9 fmul st(1) */ s2 = s2 * s1;
  /* 6e88eb fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 6e88ed fmul st(1) */ s2 = s2 * s1;
  /* 6e88ef fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 6e88f3 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e88f7 fmul st(1) */ s2 = s2 * s1;
  /* 6e88f9 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 6e88fd fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e88ff fadd dword ptr [esi + 0x58] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x58u));
  /* 6e8902 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6e8906 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e890a fstp st(0) */ s0 = s0; ;
  /* 6e890c fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e8910 fadd dword ptr [esi + 0x5c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x5cu));
  /* 6e8913 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e8917 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e891b fadd dword ptr [esi + 0x60] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x60u));
  /* 6e891e mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6e8920 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8924 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6e8927 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6e892b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e892f jmp 0x6e898d */ goto L_6e898d;
L_6e8931:
  /* 6e8931 mov edx, dword ptr [0x96dc44] */ edx = LD32((uint32_t)(0x96dc44u));
  /* 6e8937 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8939 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e893a mov eax, esp */ eax = esp;
  /* 6e893c mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8940 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e8942 mov ecx, esi */ ecx = esi;
  /* 6e8944 mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 6e894c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8951u); fi_6bd4c0(c); RC_CHECKRET(0x6e8951u, 0x6bd4c0u, 0x6e8951u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e894cu); }
  /* 6e8951 mov ecx, eax */ ecx = eax;
  /* 6e8953 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8958u); f_6a3390(c); RC_CHECKRET(0x6e8958u, 0x6a3390u, 0x6e8958u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e8953u); }
  /* 6e8958 cmp dword ptr [eax + 0x1c], 4 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e895c jne 0x6e8962 */ if (!zf) { goto L_6e8962; }
  /* 6e895e mov byte ptr [esi + 0x54], 1 */ ST8((uint32_t)(esi + 0x54u), 0x1u);
L_6e8962:
  /* 6e8962 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e8966 mov edx, ecx */ edx = ecx;
  /* 6e8968 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 6e896a lea eax, [esi + 0x58] */ eax = (uint32_t)(esi + 0x58u);
  /* 6e896d mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6e896f mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 6e8972 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 6e8975 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e8978 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6e897b lea eax, [esi + 0x64] */ eax = (uint32_t)(esi + 0x64u);
  /* 6e897e mov edx, eax */ edx = eax;
L_6e8980:
  /* 6e8980 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6e8982 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6e8984 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6e8987 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6e898a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
L_6e898d:
  /* 6e898d mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6e8990 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e8994 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8995 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e899c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e899d add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e89a0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8860u); RC_RETCHK(edi, 0x6e8860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e89b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19739);
  /* 6e89b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e89b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e89b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e89b3 mov edi, ecx */ edi = ecx;
  /* 6e89b5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e89bau); fi_6bd4c0(c); RC_CHECKRET(0x6e89bau, 0x6bd4c0u, 0x6e89bau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e89ba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e89bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e89bd mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e89c3 mov esi, eax */ esi = eax;
  /* 6e89c5 mov eax, esp */ eax = esp;
  /* 6e89c7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e89c9 mov ecx, esi */ ecx = esi;
  /* 6e89cb mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e89cf call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e89d4u); f_6a3390(c); RC_CHECKRET(0x6e89d4u, 0x6a3390u, 0x6e89d4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e89d4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e89d6 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e89da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e89db mov ecx, eax */ ecx = eax;
  /* 6e89dd call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e89e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e89e0 mov ecx, eax */ ecx = eax;
  /* 6e89e2 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e89e7u); f_6016c0(c); RC_CHECKRET(0x6e89e7u, 0x6016c0u, 0x6e89e7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e89e7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e89e9 je 0x6e8a2d */ if (zf) { goto L_6e8a2d; }
  /* 6e89eb mov edx, dword ptr [0x96dc44] */ edx = LD32((uint32_t)(0x96dc44u));
  /* 6e89f1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e89f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e89f4 mov eax, esp */ eax = esp;
  /* 6e89f6 mov ecx, esi */ ecx = esi;
  /* 6e89f8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e89fc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e89fe call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8a03u); f_6a3390(c); RC_CHECKRET(0x6e8a03u, 0x6a3390u, 0x6e8a03u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8a03 cmp dword ptr [eax + 0x1c], 4 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8a07 jne 0x6e8a1b */ if (!zf) { goto L_6e8a1b; }
  /* 6e8a09 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8a0d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e8a0f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8a10 mov ecx, edi */ ecx = edi;
  /* 6e8a12 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8a15u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8a15 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8a16 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8a17 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e8a18 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e89b0u); RC_RETCHK(edi, 0x6e89b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8a1b:
  /* 6e8a1b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e8a1f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e8a21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8a22 mov ecx, edi */ ecx = edi;
  /* 6e8a24 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8a27u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8a27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8a28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8a29 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e8a2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e89b0u); RC_RETCHK(edi, 0x6e89b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8a2d:
  /* 6e8a2d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8a2e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e8a30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8a31 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e8a32 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e89b0u); RC_RETCHK(edi, 0x6e89b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19740);
  /* 6e8a40 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6e8a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19741);
  /* 6e8a50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8a54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8a55 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8a56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8a57 mov edi, ecx */ edi = ecx;
  /* 6e8a59 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e8a5eu); fi_6bd4a0(c); RC_CHECKRET(0x6e8a5eu, 0x6bd4a0u, 0x6e8a5eu); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e8a5e mov ecx, edi */ ecx = edi;
  /* 6e8a60 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8a65u); fi_6bd4c0(c); RC_CHECKRET(0x6e8a65u, 0x6bd4c0u, 0x6e8a65u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e8a65 mov edx, dword ptr [0x96dc44] */ edx = LD32((uint32_t)(0x96dc44u));
  /* 6e8a6b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8a6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8a6e mov ecx, esp */ ecx = esp;
  /* 6e8a70 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e8a72 mov ecx, eax */ ecx = eax;
  /* 6e8a74 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e8a78 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8a7du); f_6a3390(c); RC_CHECKRET(0x6e8a7du, 0x6a3390u, 0x6e8a7du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8a7d mov esi, eax */ esi = eax;
  /* 6e8a7f mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6e8a82 sub eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8a85 je 0x6e8ac2 */ if (zf) { goto L_6e8ac2; }
  /* 6e8a87 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8a88 je 0x6e8a95 */ if (zf) { goto L_6e8a95; }
  /* 6e8a8a dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8a8b jne 0x6e8ac9 */ if (!zf) { goto L_6e8ac9; }
  /* 6e8a8d inc dword ptr [esi + 0x20] */ { uint32_t A = (uint32_t)(esi + 0x20u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6e8a90 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8a91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8a92 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8a50u); RC_RETCHK(edi, 0x6e8a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8a95:
  /* 6e8a95 mov ecx, edi */ ecx = edi;
  /* 6e8a97 call 0x6bd4f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e8a9cu); f_6bd4f0(c); RC_CHECKRET(0x6e8a9cu, 0x6bd4f0u, 0x6e8a9cu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8a9c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e8a9e lea ecx, [esi + 0x24] */ ecx = (uint32_t)(esi + 0x24u);
  /* 6e8aa1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e8aa3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e8aa6 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e8aa9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e8aac mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6e8aaf mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6e8ab2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8ab3 mov dword ptr [esi + 0x1c], 4 */ ST32((uint32_t)(esi + 0x1cu), 0x4u);
  /* 6e8aba mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6e8abd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8abe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8abf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8a50u); RC_RETCHK(edi, 0x6e8a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8ac2:
  /* 6e8ac2 mov dword ptr [esi + 0x1c], 3 */ ST32((uint32_t)(esi + 0x1cu), 0x3u);
  goto L_6e8ac9;
L_6e8ac9:
  /* 6e8ac9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8aca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8acb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8a50u); RC_RETCHK(edi, 0x6e8a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19742);
  /* 6e8ad0 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8ad3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e8ad4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e8ad5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8ad6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8ad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8ad9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8adb mov esi, ecx */ esi = ecx;
  /* 6e8add push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8adf lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e8ae3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e8ae8u); f_547a00(c); RC_CHECKRET(0x6e8ae8u, 0x547a00u, 0x6e8ae8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8ae8 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8aec mov ecx, esi */ ecx = esi;
  /* 6e8aee mov edi, 3 */ edi = 0x3u;
  /* 6e8af3 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6e8af8 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6e8b00 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8b05u); fi_6bd4c0(c); RC_CHECKRET(0x6e8b05u, 0x6bd4c0u, 0x6e8b05u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e8b05 mov edx, dword ptr [0x96dc44] */ edx = LD32((uint32_t)(0x96dc44u));
  /* 6e8b0b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8b0d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8b0e mov ecx, esp */ ecx = esp;
  /* 6e8b10 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e8b12 mov ecx, eax */ ecx = eax;
  /* 6e8b14 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e8b18 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8b1du); f_6a3390(c); RC_CHECKRET(0x6e8b1du, 0x6a3390u, 0x6e8b1du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8b1d mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 6e8b20 add eax, -2 */ { uint32_t a = eax, b = 0xfffffffeu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8b23 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8b25 ja 0x6e8b7c */ if (!(cf|zf)) { goto L_6e8b7c; }
  /* 6e8b27 jmp dword ptr [eax*4 + 0x6e8b9c] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x6e8b9cu)); switch (t) { case 0x6e8b2eu: goto L_6e8b2e; case 0x6e8b36u: goto L_6e8b36; case 0x6e8b5au: goto L_6e8b5a; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6e8b27u); return; }
L_6e8b7c:
  /* 6e8b7c mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 6e8b80 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e8b84 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6e8b86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8b87 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 6e8b8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8b8b mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6e8b8e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e8b8f mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6e8b92 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e8b93 add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8b96 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e8ad0u); RC_RETCHK(ebp, 0x6e8ad0u); RC_RETCHK(esi, 0x6e8ad0u); RC_RETCHK(edi, 0x6e8ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8b2e:
  /* 6e8b2e push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 6e8b30 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6e8b34 jmp 0x6e8b60 */ goto L_6e8b60;
L_6e8b36:
  /* 6e8b36 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 6e8b3a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e8b3c push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 6e8b3e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8b3f lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 6e8b43 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8b44 mov ecx, esi */ ecx = esi;
  /* 6e8b46 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8b49u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8b49 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6e8b4c mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6e8b4e mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6e8b51 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6e8b54 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6e8b58 jmp 0x6e8b7c */ goto L_6e8b7c;
L_6e8b5a:
  /* 6e8b5a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8b5c lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
L_6e8b60:
  /* 6e8b60 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 6e8b64 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e8b66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8b67 mov ecx, esi */ ecx = esi;
  /* 6e8b69 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e8b6a call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8b6du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8b6d mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6e8b70 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6e8b73 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6e8b75 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6e8b78 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  goto L_6e8b7c;
}

void f_6e8bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19743);
  /* 6e8bb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8bb1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e8bb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8bb6 call 0x688cd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16826)) { c->esp -= 4; ST32(c->esp, 0x6e8bbbu); f_688cd0(c); RC_CHECKRET(0x6e8bbbu, 0x688cd0u, 0x6e8bbbu); } else rc_native(c, 0x688cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8bbb mov ecx, dword ptr [0x96db48] */ ecx = LD32((uint32_t)(0x96db48u));
  /* 6e8bc1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8bc4 mov eax, esp */ eax = esp;
  /* 6e8bc6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8bc8 mov ecx, esi */ ecx = esi;
  /* 6e8bca mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8bce mov dword ptr [eax + 4], 0x69 */ ST32((uint32_t)(eax + 0x4u), 0x69u);
  /* 6e8bd5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e8bdau); f_6d6e20(c); RC_CHECKRET(0x6e8bdau, 0x6d6e20u, 0x6e8bdau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8bda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8bdb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e8bb0u); RC_RETCHK(ebp, 0x6e8bb0u); RC_RETCHK(esi, 0x6e8bb0u); RC_RETCHK(edi, 0x6e8bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19744);
  /* 6e8be0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8be1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e8be5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8be6 call 0x688df0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16831)) { c->esp -= 4; ST32(c->esp, 0x6e8bebu); f_688df0(c); RC_CHECKRET(0x6e8bebu, 0x688df0u, 0x6e8bebu); } else rc_native(c, 0x688df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8beb mov ecx, dword ptr [0x96db48] */ ecx = LD32((uint32_t)(0x96db48u));
  /* 6e8bf1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8bf4 mov eax, esp */ eax = esp;
  /* 6e8bf6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8bf8 mov ecx, esi */ ecx = esi;
  /* 6e8bfa mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8bfe mov dword ptr [eax + 4], 0x69 */ ST32((uint32_t)(eax + 0x4u), 0x69u);
  /* 6e8c05 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e8c0au); f_6d6e20(c); RC_CHECKRET(0x6e8c0au, 0x6d6e20u, 0x6e8c0au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e8c0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8c0b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e8be0u); RC_RETCHK(ebp, 0x6e8be0u); RC_RETCHK(esi, 0x6e8be0u); RC_RETCHK(edi, 0x6e8be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19745);
  /* 6e8c10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8c12 push 0x841183 */ { uint32_t v = 0x841183u; esp -= 4; ST32(esp, v); }
  /* 6e8c17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e8c1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8c1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8c25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8c26 mov edx, dword ptr [0x96db48] */ edx = LD32((uint32_t)(0x96db48u));
  /* 6e8c2c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8c2d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8c2e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8c30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8c31 mov eax, esp */ eax = esp;
  /* 6e8c33 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8c37 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e8c39 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e8c3c mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6e8c40 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8c45u); fi_6bd4c0(c); RC_CHECKRET(0x6e8c45u, 0x6bd4c0u, 0x6e8c45u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e8c45 mov ecx, eax */ ecx = eax;
  /* 6e8c47 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8c4cu); f_6a3390(c); RC_CHECKRET(0x6e8c4cu, 0x6a3390u, 0x6e8c4cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8c4c mov esi, eax */ esi = eax;
  /* 6e8c4e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e8c50 mov ecx, esi */ ecx = esi;
  /* 6e8c52 call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8c55u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8c55 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8c57 jl 0x6e8c83 */ if ((sf!=of)) { goto L_6e8c83; }
  /* 6e8c59 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e8c5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8c5c mov ecx, esi */ ecx = esi;
  /* 6e8c5e call dword ptr [edx + 0xcc] */ { uint32_t t = LD32((uint32_t)(edx + 0xccu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e8c64u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e8c64 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 6e8c67 add eax, 0x1c */ { uint32_t a = eax, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e8c6a mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e8c6e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8c70 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e8c74 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8c7b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8c7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8c7d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8c80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8c10u); RC_RETCHK(edi, 0x6e8c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8c83:
  /* 6e8c83 cmp dword ptr [esi + 0x88], edi */ { uint32_t A = (uint32_t)(esi + 0x88u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8c89 je 0x6e8cac */ if (zf) { goto L_6e8cac; }
  /* 6e8c8b mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e8c8f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e8c90 mov ecx, esi */ ecx = esi;
  /* 6e8c92 call 0x48af10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3744)) { c->esp -= 4; ST32(c->esp, 0x6e8c97u); f_48af10(c); RC_CHECKRET(0x6e8c97u, 0x48af10u, 0x6e8c97u); } else rc_native(c, 0x48af10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8c97 mov eax, edi */ eax = edi;
  /* 6e8c99 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e8c9d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8ca4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8ca5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8ca6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8ca9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8c10u); RC_RETCHK(edi, 0x6e8c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8cac:
  /* 6e8cac mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e8cb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8cb2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8cb4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8cb6 mov ecx, esi */ ecx = esi;
  /* 6e8cb8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e8cbdu); f_547a00(c); RC_CHECKRET(0x6e8cbdu, 0x547a00u, 0x6e8cbdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8cbd mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e8cc1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e8cc2 mov eax, esi */ eax = esi;
  /* 6e8cc4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8ccb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8ccc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8ccf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e8c10u); RC_RETCHK(edi, 0x6e8c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19746);
  /* 6e8ce0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e8ce6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e8ce8 push 0x841195 */ { uint32_t v = 0x841195u; esp -= 4; ST32(esp, v); }
  /* 6e8ced push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8cee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e8cf5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8cf8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8cf9 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6e8cfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8cfe mov esi, ecx */ esi = ecx;
  /* 6e8d00 call 0x6e8c10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19745)) { c->esp -= 4; ST32(c->esp, 0x6e8d05u); f_6e8c10(c); RC_CHECKRET(0x6e8d05u, 0x6e8c10u, 0x6e8d05u); } else rc_native(c, 0x6e8c10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6e8d05 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8d07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8d09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8d0b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6e8d0f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e8d14u); f_547a00(c); RC_CHECKRET(0x6e8d14u, 0x547a00u, 0x6e8d14u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8d14 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e8d18 cmp ecx, dword ptr [esp + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8d1c setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6e8d1f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e8d21 je 0x6e8d73 */ if (zf) { goto L_6e8d73; }
  /* 6e8d23 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6e8d29 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e8d2b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8d2c mov eax, esp */ eax = esp;
  /* 6e8d2e mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e8d32 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e8d34 mov ecx, esi */ ecx = esi;
  /* 6e8d36 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6e8d3e call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e8d43u); fi_6bd4c0(c); RC_CHECKRET(0x6e8d43u, 0x6bd4c0u, 0x6e8d43u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e8d43 mov ecx, eax */ ecx = eax;
  /* 6e8d45 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e8d4au); f_6a3390(c); RC_CHECKRET(0x6e8d4au, 0x6a3390u, 0x6e8d4au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8d4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e8d4c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e8d50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e8d51 mov ecx, eax */ ecx = eax;
  /* 6e8d53 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6e8d58u); f_48b120(c); RC_CHECKRET(0x6e8d58u, 0x48b120u, 0x6e8d58u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e8d58 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e8d5a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6e8d5e cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e8d60 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6e8d63 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8d67 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8d6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8d6f add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8d72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e8ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e8d73:
  /* 6e8d73 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e8d77 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e8d79 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e8d80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8d81 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e8d84 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e8ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e8d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19747);
  /* 6e8d90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8d94 mov ecx, dword ptr [0x96e6ac] */ ecx = LD32((uint32_t)(0x96e6acu));
  /* 6e8d9a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e8d9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8d90u); RC_RETCHK(ebx, 0x6e8d90u); RC_RETCHK(ebp, 0x6e8d90u); RC_RETCHK(esi, 0x6e8d90u); RC_RETCHK(edi, 0x6e8d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e8da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19748);
  /* 6e8da0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e8db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19749);
  /* 6e8db0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e8dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19750);
  /* 6e8dc0 mov eax, 0x83 */ eax = 0x83u;
  /* 6e8dc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8dc0u); RC_RETCHK(edx, 0x6e8dc0u); RC_RETCHK(ebx, 0x6e8dc0u); RC_RETCHK(ebp, 0x6e8dc0u); RC_RETCHK(esi, 0x6e8dc0u); RC_RETCHK(edi, 0x6e8dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19751);
  /* 6e8dd0 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6e8de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19752);
  /* 6e8de0 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6e8df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19753);
  /* 6e8df0 mov eax, 0x80 */ eax = 0x80u;
  /* 6e8df5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8df0u); RC_RETCHK(edx, 0x6e8df0u); RC_RETCHK(ebx, 0x6e8df0u); RC_RETCHK(ebp, 0x6e8df0u); RC_RETCHK(esi, 0x6e8df0u); RC_RETCHK(edi, 0x6e8df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19754);
  /* 6e8e00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8e04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8e05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8e06 mov esi, ecx */ esi = ecx;
  /* 6e8e08 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8e0du); fi_6bd970(c); RC_CHECKRET(0x6e8e0du, 0x6bd970u, 0x6e8e0du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8e0d mov dword ptr [esi], 0x875218 */ ST32((uint32_t)(esi), 0x875218u);
  /* 6e8e13 mov eax, esi */ eax = esi;
  /* 6e8e15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8e16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8e00u); RC_RETCHK(ebx, 0x6e8e00u); RC_RETCHK(ebp, 0x6e8e00u); RC_RETCHK(esi, 0x6e8e00u); RC_RETCHK(edi, 0x6e8e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e8e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19755);
  /* 6e8e20 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e8e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19756);
  /* 6e8e30 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e8e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19757);
  /* 6e8e40 mov eax, 0x88 */ eax = 0x88u;
  /* 6e8e45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8e40u); RC_RETCHK(edx, 0x6e8e40u); RC_RETCHK(ebx, 0x6e8e40u); RC_RETCHK(ebp, 0x6e8e40u); RC_RETCHK(esi, 0x6e8e40u); RC_RETCHK(edi, 0x6e8e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19758);
  /* 6e8e50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8e54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8e55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8e56 mov esi, ecx */ esi = ecx;
  /* 6e8e58 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8e5du); fi_6bd970(c); RC_CHECKRET(0x6e8e5du, 0x6bd970u, 0x6e8e5du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8e5d mov dword ptr [esi], 0x875258 */ ST32((uint32_t)(esi), 0x875258u);
  /* 6e8e63 mov eax, esi */ eax = esi;
  /* 6e8e65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8e66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8e50u); RC_RETCHK(ebx, 0x6e8e50u); RC_RETCHK(ebp, 0x6e8e50u); RC_RETCHK(esi, 0x6e8e50u); RC_RETCHK(edi, 0x6e8e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e8e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19759);
  /* 6e8e70 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e8e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19760);
  /* 6e8e80 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e8e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19761);
  /* 6e8e90 mov eax, 0x89 */ eax = 0x89u;
  /* 6e8e95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8e90u); RC_RETCHK(edx, 0x6e8e90u); RC_RETCHK(ebx, 0x6e8e90u); RC_RETCHK(ebp, 0x6e8e90u); RC_RETCHK(esi, 0x6e8e90u); RC_RETCHK(edi, 0x6e8e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19762);
  /* 6e8ea0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8ea4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8ea5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8ea6 mov esi, ecx */ esi = ecx;
  /* 6e8ea8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8eadu); fi_6bd970(c); RC_CHECKRET(0x6e8eadu, 0x6bd970u, 0x6e8eadu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8ead mov dword ptr [esi], 0x875298 */ ST32((uint32_t)(esi), 0x875298u);
  /* 6e8eb3 mov eax, esi */ eax = esi;
  /* 6e8eb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8eb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8ea0u); RC_RETCHK(ebx, 0x6e8ea0u); RC_RETCHK(ebp, 0x6e8ea0u); RC_RETCHK(esi, 0x6e8ea0u); RC_RETCHK(edi, 0x6e8ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e8ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19763);
  /* 6e8ec0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e8ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19764);
  /* 6e8ed0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e8ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19765);
  /* 6e8ee0 mov eax, 0x87 */ eax = 0x87u;
  /* 6e8ee5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8ee0u); RC_RETCHK(edx, 0x6e8ee0u); RC_RETCHK(ebx, 0x6e8ee0u); RC_RETCHK(ebp, 0x6e8ee0u); RC_RETCHK(esi, 0x6e8ee0u); RC_RETCHK(edi, 0x6e8ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19766);
  /* 6e8ef0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8ef4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8ef5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8ef6 mov esi, ecx */ esi = ecx;
  /* 6e8ef8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8efdu); fi_6bd970(c); RC_CHECKRET(0x6e8efdu, 0x6bd970u, 0x6e8efdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8efd mov dword ptr [esi], 0x8752d8 */ ST32((uint32_t)(esi), 0x8752d8u);
  /* 6e8f03 mov eax, esi */ eax = esi;
  /* 6e8f05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8f06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8ef0u); RC_RETCHK(ebx, 0x6e8ef0u); RC_RETCHK(ebp, 0x6e8ef0u); RC_RETCHK(esi, 0x6e8ef0u); RC_RETCHK(edi, 0x6e8ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e8f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19767);
  /* 6e8f10 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e8f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19768);
  /* 6e8f20 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e8f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19769);
  /* 6e8f30 mov eax, 0x8a */ eax = 0x8au;
  /* 6e8f35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8f30u); RC_RETCHK(edx, 0x6e8f30u); RC_RETCHK(ebx, 0x6e8f30u); RC_RETCHK(ebp, 0x6e8f30u); RC_RETCHK(esi, 0x6e8f30u); RC_RETCHK(edi, 0x6e8f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19770);
  /* 6e8f40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8f44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8f45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8f46 mov esi, ecx */ esi = ecx;
  /* 6e8f48 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8f4du); fi_6bd970(c); RC_CHECKRET(0x6e8f4du, 0x6bd970u, 0x6e8f4du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8f4d mov dword ptr [esi], 0x875318 */ ST32((uint32_t)(esi), 0x875318u);
  /* 6e8f53 mov eax, esi */ eax = esi;
  /* 6e8f55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8f56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8f40u); RC_RETCHK(ebx, 0x6e8f40u); RC_RETCHK(ebp, 0x6e8f40u); RC_RETCHK(esi, 0x6e8f40u); RC_RETCHK(edi, 0x6e8f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e8f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19771);
  /* 6e8f60 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e8f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19772);
  /* 6e8f70 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e8f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19773);
  /* 6e8f80 mov eax, 0x8c */ eax = 0x8cu;
  /* 6e8f85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8f80u); RC_RETCHK(edx, 0x6e8f80u); RC_RETCHK(ebx, 0x6e8f80u); RC_RETCHK(ebp, 0x6e8f80u); RC_RETCHK(esi, 0x6e8f80u); RC_RETCHK(edi, 0x6e8f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19774);
  /* 6e8f90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8f94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8f95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8f96 mov esi, ecx */ esi = ecx;
  /* 6e8f98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8f9du); fi_6bd970(c); RC_CHECKRET(0x6e8f9du, 0x6bd970u, 0x6e8f9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8f9d mov dword ptr [esi], 0x875358 */ ST32((uint32_t)(esi), 0x875358u);
  /* 6e8fa3 mov eax, esi */ eax = esi;
  /* 6e8fa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8fa6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8f90u); RC_RETCHK(ebx, 0x6e8f90u); RC_RETCHK(ebp, 0x6e8f90u); RC_RETCHK(esi, 0x6e8f90u); RC_RETCHK(edi, 0x6e8f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e8fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19775);
  /* 6e8fb0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e8fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19776);
  /* 6e8fc0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e8fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19777);
  /* 6e8fd0 mov eax, 0x8f */ eax = 0x8fu;
  /* 6e8fd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e8fd0u); RC_RETCHK(edx, 0x6e8fd0u); RC_RETCHK(ebx, 0x6e8fd0u); RC_RETCHK(ebp, 0x6e8fd0u); RC_RETCHK(esi, 0x6e8fd0u); RC_RETCHK(edi, 0x6e8fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e8fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19778);
  /* 6e8fe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e8fe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e8fe5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e8fe6 mov esi, ecx */ esi = ecx;
  /* 6e8fe8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e8fedu); fi_6bd970(c); RC_CHECKRET(0x6e8fedu, 0x6bd970u, 0x6e8fedu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e8fed mov dword ptr [esi], 0x875398 */ ST32((uint32_t)(esi), 0x875398u);
  /* 6e8ff3 mov eax, esi */ eax = esi;
  /* 6e8ff5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e8ff6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e8fe0u); RC_RETCHK(ebx, 0x6e8fe0u); RC_RETCHK(ebp, 0x6e8fe0u); RC_RETCHK(esi, 0x6e8fe0u); RC_RETCHK(edi, 0x6e8fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e9000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19779);
  /* 6e9000 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e9010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19780);
  /* 6e9010 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e9020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19781);
  /* 6e9020 mov eax, 0x8e */ eax = 0x8eu;
  /* 6e9025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e9020u); RC_RETCHK(edx, 0x6e9020u); RC_RETCHK(ebx, 0x6e9020u); RC_RETCHK(ebp, 0x6e9020u); RC_RETCHK(esi, 0x6e9020u); RC_RETCHK(edi, 0x6e9020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e9030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19782);
  /* 6e9030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9035 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9036 mov esi, ecx */ esi = ecx;
  /* 6e9038 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e903du); fi_6bd970(c); RC_CHECKRET(0x6e903du, 0x6bd970u, 0x6e903du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e903d mov dword ptr [esi], 0x8753d8 */ ST32((uint32_t)(esi), 0x8753d8u);
  /* 6e9043 mov eax, esi */ eax = esi;
  /* 6e9045 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9046 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e9030u); RC_RETCHK(ebx, 0x6e9030u); RC_RETCHK(ebp, 0x6e9030u); RC_RETCHK(esi, 0x6e9030u); RC_RETCHK(edi, 0x6e9030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e9050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19783);
  /* 6e9050 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e9060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19784);
  /* 6e9060 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e9070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19785);
  /* 6e9070 mov eax, 0x82 */ eax = 0x82u;
  /* 6e9075 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e9070u); RC_RETCHK(edx, 0x6e9070u); RC_RETCHK(ebx, 0x6e9070u); RC_RETCHK(ebp, 0x6e9070u); RC_RETCHK(esi, 0x6e9070u); RC_RETCHK(edi, 0x6e9070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e9080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19786);
  /* 6e9080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9084 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9085 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9086 mov esi, ecx */ esi = ecx;
  /* 6e9088 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e908du); fi_6bd970(c); RC_CHECKRET(0x6e908du, 0x6bd970u, 0x6e908du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e908d mov dword ptr [esi], 0x875418 */ ST32((uint32_t)(esi), 0x875418u);
  /* 6e9093 mov eax, esi */ eax = esi;
  /* 6e9095 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9096 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e9080u); RC_RETCHK(ebx, 0x6e9080u); RC_RETCHK(ebp, 0x6e9080u); RC_RETCHK(esi, 0x6e9080u); RC_RETCHK(edi, 0x6e9080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e90a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19787);
  /* 6e90a0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e90b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19788);
  /* 6e90b0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e90c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19789);
  /* 6e90c0 mov eax, 0x86 */ eax = 0x86u;
  /* 6e90c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e90c0u); RC_RETCHK(edx, 0x6e90c0u); RC_RETCHK(ebx, 0x6e90c0u); RC_RETCHK(ebp, 0x6e90c0u); RC_RETCHK(esi, 0x6e90c0u); RC_RETCHK(edi, 0x6e90c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e90d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19790);
  /* 6e90d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e90d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e90d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e90d6 mov esi, ecx */ esi = ecx;
  /* 6e90d8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e90ddu); f_699200(c); RC_CHECKRET(0x6e90ddu, 0x699200u, 0x6e90ddu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e90dd mov dword ptr [esi], 0x87a3d8 */ ST32((uint32_t)(esi), 0x87a3d8u);
  /* 6e90e3 mov eax, esi */ eax = esi;
  /* 6e90e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e90e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e90d0u); RC_RETCHK(ebx, 0x6e90d0u); RC_RETCHK(ebp, 0x6e90d0u); RC_RETCHK(esi, 0x6e90d0u); RC_RETCHK(edi, 0x6e90d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e90f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19791);
  goto L_6e90f0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e90f0:
  /* 6e90f0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6e9100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19792);
  goto L_6e9100;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e9100:
  /* 6e9100 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e9110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19793);
  /* 6e9110 mov eax, 0x85 */ eax = 0x85u;
  /* 6e9115 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e9110u); RC_RETCHK(edx, 0x6e9110u); RC_RETCHK(ebx, 0x6e9110u); RC_RETCHK(ebp, 0x6e9110u); RC_RETCHK(esi, 0x6e9110u); RC_RETCHK(edi, 0x6e9110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e9120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19794);
  /* 6e9120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9126 mov esi, ecx */ esi = ecx;
  /* 6e9128 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e912du); f_699200(c); RC_CHECKRET(0x6e912du, 0x699200u, 0x6e912du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e912d mov dword ptr [esi], 0x87a438 */ ST32((uint32_t)(esi), 0x87a438u);
  /* 6e9133 mov eax, esi */ eax = esi;
  /* 6e9135 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9136 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e9120u); RC_RETCHK(ebx, 0x6e9120u); RC_RETCHK(ebp, 0x6e9120u); RC_RETCHK(esi, 0x6e9120u); RC_RETCHK(edi, 0x6e9120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e9140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19795);
  goto L_6e9140;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e9140:
  /* 6e9140 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6e9150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19796);
  goto L_6e9150;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e9150:
  /* 6e9150 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e9160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19797);
  /* 6e9160 mov eax, 0x84 */ eax = 0x84u;
  /* 6e9165 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e9160u); RC_RETCHK(edx, 0x6e9160u); RC_RETCHK(ebx, 0x6e9160u); RC_RETCHK(ebp, 0x6e9160u); RC_RETCHK(esi, 0x6e9160u); RC_RETCHK(edi, 0x6e9160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e9170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19798);
  /* 6e9170 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9175 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9176 mov esi, ecx */ esi = ecx;
  /* 6e9178 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e917du); f_699200(c); RC_CHECKRET(0x6e917du, 0x699200u, 0x6e917du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e917d mov dword ptr [esi], 0x87a490 */ ST32((uint32_t)(esi), 0x87a490u);
  /* 6e9183 mov eax, esi */ eax = esi;
  /* 6e9185 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9186 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e9170u); RC_RETCHK(ebx, 0x6e9170u); RC_RETCHK(ebp, 0x6e9170u); RC_RETCHK(esi, 0x6e9170u); RC_RETCHK(edi, 0x6e9170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e9190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19799);
  goto L_6e9190;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e9190:
  /* 6e9190 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

