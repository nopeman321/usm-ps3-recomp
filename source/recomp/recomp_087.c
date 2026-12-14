#include "recomp.h"
#include "leaves.h"

void f_6ddca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19140);
  /* 6ddca0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6ddcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19141);
  /* 6ddcb0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6ddcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19142);
  /* 6ddcc0 mov eax, 0x1a9 */ eax = 0x1a9u;
  /* 6ddcc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ddcc0u); RC_RETCHK(edx, 0x6ddcc0u); RC_RETCHK(ebx, 0x6ddcc0u); RC_RETCHK(ebp, 0x6ddcc0u); RC_RETCHK(esi, 0x6ddcc0u); RC_RETCHK(edi, 0x6ddcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ddcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19143);
  /* 6ddcd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ddcd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ddcd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ddcd6 mov esi, ecx */ esi = ecx;
  /* 6ddcd8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6ddcddu); f_6936e0(c); RC_CHECKRET(0x6ddcddu, 0x6936e0u, 0x6ddcddu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ddcdd mov dword ptr [esi], 0x877a18 */ ST32((uint32_t)(esi), 0x877a18u);
  /* 6ddce3 mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
  /* 6ddcea mov eax, esi */ eax = esi;
  /* 6ddcec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ddced ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ddcd0u); RC_RETCHK(ebx, 0x6ddcd0u); RC_RETCHK(ebp, 0x6ddcd0u); RC_RETCHK(esi, 0x6ddcd0u); RC_RETCHK(edi, 0x6ddcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ddcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19144);
  /* 6ddcf0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6ddd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19145);
  /* 6ddd00 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6ddd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19146);
  /* 6ddd10 mov eax, 0x1aa */ eax = 0x1aau;
  /* 6ddd15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ddd10u); RC_RETCHK(edx, 0x6ddd10u); RC_RETCHK(ebx, 0x6ddd10u); RC_RETCHK(ebp, 0x6ddd10u); RC_RETCHK(esi, 0x6ddd10u); RC_RETCHK(edi, 0x6ddd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ddd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19147);
  /* 6ddd20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ddd24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ddd25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ddd26 mov esi, ecx */ esi = ecx;
  /* 6ddd28 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6ddd2du); f_6936e0(c); RC_CHECKRET(0x6ddd2du, 0x6936e0u, 0x6ddd2du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ddd2d mov dword ptr [esi], 0x877a60 */ ST32((uint32_t)(esi), 0x877a60u);
  /* 6ddd33 mov eax, esi */ eax = esi;
  /* 6ddd35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ddd36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ddd20u); RC_RETCHK(ebx, 0x6ddd20u); RC_RETCHK(ebp, 0x6ddd20u); RC_RETCHK(esi, 0x6ddd20u); RC_RETCHK(edi, 0x6ddd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ddd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19148);
  /* 6ddd40 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6ddd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19149);
  /* 6ddd50 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6ddd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19150);
  /* 6ddd60 mov eax, 0x1a7 */ eax = 0x1a7u;
  /* 6ddd65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ddd60u); RC_RETCHK(edx, 0x6ddd60u); RC_RETCHK(ebx, 0x6ddd60u); RC_RETCHK(ebp, 0x6ddd60u); RC_RETCHK(esi, 0x6ddd60u); RC_RETCHK(edi, 0x6ddd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ddd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19151);
  /* 6ddd70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ddd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ddd75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ddd76 mov esi, ecx */ esi = ecx;
  /* 6ddd78 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x6ddd7du); fi_6bd900(c); RC_CHECKRET(0x6ddd7du, 0x6bd900u, 0x6ddd7du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ddd7d mov dword ptr [esi], 0x877aa8 */ ST32((uint32_t)(esi), 0x877aa8u);
  /* 6ddd83 mov eax, esi */ eax = esi;
  /* 6ddd85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ddd86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ddd70u); RC_RETCHK(ebx, 0x6ddd70u); RC_RETCHK(ebp, 0x6ddd70u); RC_RETCHK(esi, 0x6ddd70u); RC_RETCHK(edi, 0x6ddd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ddd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19152);
  goto L_6ddd90;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6ddd90u); RC_RETCHK(ecx, 0x6ddd90u); RC_RETCHK(edx, 0x6ddd90u); RC_RETCHK(ebx, 0x6ddd90u); RC_RETCHK(ebp, 0x6ddd90u); RC_RETCHK(esi, 0x6ddd90u); RC_RETCHK(edi, 0x6ddd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ddd90:
  /* 6ddd90 jmp 0x6bd920 */ BARRIER; goto L_6bd920;
}

void f_6ddda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19153);
  goto L_6ddda0;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6ddda0u); RC_RETCHK(ecx, 0x6ddda0u); RC_RETCHK(edx, 0x6ddda0u); RC_RETCHK(ebx, 0x6ddda0u); RC_RETCHK(ebp, 0x6ddda0u); RC_RETCHK(esi, 0x6ddda0u); RC_RETCHK(edi, 0x6ddda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ddda0:
  /* 6ddda0 jmp 0x6bd930 */ BARRIER; goto L_6bd930;
}

void f_6dddb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19154);
  /* 6dddb0 mov eax, 0x1ad */ eax = 0x1adu;
  /* 6dddb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dddb0u); RC_RETCHK(edx, 0x6dddb0u); RC_RETCHK(ebx, 0x6dddb0u); RC_RETCHK(ebp, 0x6dddb0u); RC_RETCHK(esi, 0x6dddb0u); RC_RETCHK(edi, 0x6dddb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dddc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19155);
  /* 6dddc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6dddc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dddc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dddc6 mov esi, ecx */ esi = ecx;
  /* 6dddc8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6dddcdu); fi_6bd970(c); RC_CHECKRET(0x6dddcdu, 0x6bd970u, 0x6dddcdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6dddcd mov dword ptr [esi], 0x877ae0 */ ST32((uint32_t)(esi), 0x877ae0u);
  /* 6dddd3 mov eax, esi */ eax = esi;
  /* 6dddd5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dddd6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6dddc0u); RC_RETCHK(ebx, 0x6dddc0u); RC_RETCHK(ebp, 0x6dddc0u); RC_RETCHK(esi, 0x6dddc0u); RC_RETCHK(edi, 0x6dddc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ddde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19156);
  /* 6ddde0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6dddf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19157);
  /* 6dddf0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6dde00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19158);
  /* 6dde00 mov eax, 0x1a8 */ eax = 0x1a8u;
  /* 6dde05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dde00u); RC_RETCHK(edx, 0x6dde00u); RC_RETCHK(ebx, 0x6dde00u); RC_RETCHK(ebp, 0x6dde00u); RC_RETCHK(esi, 0x6dde00u); RC_RETCHK(edi, 0x6dde00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dde10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19159);
  /* 6dde10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dde11 mov esi, ecx */ esi = ecx;
  /* 6dde13 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dde18u); fi_6bd4c0(c); RC_CHECKRET(0x6dde18u, 0x6bd4c0u, 0x6dde18u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dde18 mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6dde1b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6dde1d call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dde23u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6dde23 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dde25 je 0x6dde40 */ if (zf) { goto L_6dde40; }
  /* 6dde27 mov ecx, esi */ ecx = esi;
  /* 6dde29 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dde2eu); fi_6bd4c0(c); RC_CHECKRET(0x6dde2eu, 0x6bd4c0u, 0x6dde2eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dde2e mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6dde31 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6dde33 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dde39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6dde39 and dword ptr [eax + 0xc], 0xfffffeff */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6dde40:
  /* 6dde40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6dde44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dde45 mov ecx, esi */ ecx = esi;
  /* 6dde47 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6dde4cu); fi_6bd4a0(c); RC_CHECKRET(0x6dde4cu, 0x6bd4a0u, 0x6dde4cu); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6dde4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dde4d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6dde10u); RC_RETCHK(ebp, 0x6dde10u); RC_RETCHK(esi, 0x6dde10u); RC_RETCHK(edi, 0x6dde10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6dde50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19160);
  /* 6dde50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6dde52 push 0x840a80 */ { uint32_t v = 0x840a80u; esp -= 4; ST32(esp, v); }
  /* 6dde57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6dde5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dde5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6dde65 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dde68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6dde69 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6dde6a mov ebp, dword ptr [esp + 0x44] */ ebp = LD32((uint32_t)(esp + 0x44u));
  /* 6dde6e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dde6f mov esi, ecx */ esi = ecx;
  /* 6dde71 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6dde75 lea eax, [ecx + ebp] */ eax = (uint32_t)(ecx + ebp);
  /* 6dde78 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6dde7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dde7c mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 6dde80 jl 0x6dde90 */ if ((sf!=of)) { goto L_6dde90; }
  /* 6dde82 mov edx, eax */ edx = eax;
  /* 6dde84 shr edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6dde87 neg edx */ { uint32_t a = edx, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6dde89 lea eax, [eax + edx*8] */ eax = (uint32_t)(eax + edx*8);
  /* 6dde8c mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
L_6dde90:
  /* 6dde90 sub ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6dde92 jns 0x6ddea0 */ if (!sf) { goto L_6ddea0; }
  /* 6dde94 or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6dde97 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6dde99 shr ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6dde9c lea ebp, [ebp + ecx*8 + 8] */ ebp = (uint32_t)(ebp + ecx*8 + 0x8u);
L_6ddea0:
  /* 6ddea0 mov edx, dword ptr [0x96c47c] */ edx = LD32((uint32_t)(0x96c47cu));
  /* 6ddea6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ddea8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ddea9 mov eax, esp */ eax = esp;
  /* 6ddeab mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 6ddeaf mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ddeb1 mov ecx, esi */ ecx = esi;
  /* 6ddeb3 mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 6ddebb call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ddec0u); fi_6bd4c0(c); RC_CHECKRET(0x6ddec0u, 0x6bd4c0u, 0x6ddec0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ddebbu); }
  /* 6ddec0 mov ecx, eax */ ecx = eax;
  /* 6ddec2 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ddec7u); f_6a3390(c); RC_CHECKRET(0x6ddec7u, 0x6a3390u, 0x6ddec7u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ddec2u); }
  /* 6ddec7 mov eax, dword ptr [eax + 0x68] */ eax = LD32((uint32_t)(eax + 0x68u));
  /* 6ddeca mov ebx, dword ptr [esp + 0x48] */ ebx = LD32((uint32_t)(esp + 0x48u));
  /* 6ddece mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6dded2 mov edi, eax */ edi = eax;
  /* 6dded4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dded5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6dded6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dded7 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6ddedb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ddedc mov dword ptr [esp + 0x60], eax */ ST32((uint32_t)(esp + 0x60u), eax);
  /* 6ddee0 call 0x68e630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17253)) { c->esp -= 4; ST32(c->esp, 0x6ddee5u); f_68e630(c); RC_CHECKRET(0x6ddee5u, 0x68e630u, 0x6ddee5u); } else rc_native(c, 0x68e630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6ddee0u); }
  /* 6ddee5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ddee6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ddee7 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 6ddeeb push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ddeec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ddeed call 0x68e630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17253)) { c->esp -= 4; ST32(c->esp, 0x6ddef2u); f_68e630(c); RC_CHECKRET(0x6ddef2u, 0x68e630u, 0x6ddef2u); } else rc_native(c, 0x68e630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6ddeedu); }
  /* 6ddef2 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ddef5 mov ecx, esi */ ecx = esi;
  /* 6ddef7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ddefcu); fi_6bd4c0(c); RC_CHECKRET(0x6ddefcu, 0x6bd4c0u, 0x6ddefcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ddef7u); }
  /* 6ddefc mov esi, dword ptr [eax + 0x64] */ esi = LD32((uint32_t)(eax + 0x64u));
  /* 6ddeff mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ddf02 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ddf05 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ddf08 je 0x6ddf13 */ if (zf) { goto L_6ddf13; }
  /* 6ddf0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ddf0c mov ecx, esi */ ecx = esi;
  /* 6ddf0e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ddf13u); f_4db590(c); RC_CHECKRET(0x6ddf13u, 0x4db590u, 0x6ddf13u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ddf0eu); }
L_6ddf13:
  /* 6ddf13 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6ddf16 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6ddf19 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6ddf1b mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ddf1e mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6ddf21 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6ddf25 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ddf29 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6ddf2d mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6ddf31 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ddf35 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6ddf39 fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6ddf3d fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ddf41 fsub dword ptr [esp + 0x24] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6ddf45 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ddf49 fsub dword ptr [esp + 0x28] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6ddf4d fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ddf51 fsub dword ptr [esp + 0x2c] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6ddf55 fld dword ptr [esp + 0x18] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ddf59 fsub dword ptr [esp + 0x30] */ s5 = s5 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6ddf5d fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s5); ;
  /* 6ddf61 fld st(2) */ s5 = (s2);
  /* 6ddf63 fmul st(3) */ s5 = s5 * s2;
  /* 6ddf65 fld st(4) */ s6 = (s1);
  /* 6ddf67 fmul st(5) */ s6 = s6 * s1;
  /* 6ddf69 faddp st(1) */ s5 = s5 + s6; ;
  /* 6ddf6b fld st(5) */ s6 = (s0);
  /* 6ddf6d fmul st(6) */ s6 = s6 * s0;
  /* 6ddf6f faddp st(1) */ s5 = s5 + s6; ;
  /* 6ddf71 fld dword ptr [esp + 0x18] */ s6 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ddf75 fmul dword ptr [esp + 0x18] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6ddf79 fld st(2) */ s7 = (s4);
  /* 6ddf7b fmul st(3) */ s7 = s7 * s4;
  /* 6ddf7d faddp st(1) */ s6 = s6 + s7; ;
  /* 6ddf7f fld st(3) */ s7 = (s3);
  /* 6ddf81 fmul st(4) */ s7 = s7 * s3;
  /* 6ddf83 faddp st(1) */ s6 = s6 + s7; ;
  /* 6ddf85 fcompp  */ FCMP(s6, s5); ; ;
  /* 6ddf87 fstp st(0) */ s4 = s4; ;
  /* 6ddf89 fstp st(0) */ s3 = s3; ;
  /* 6ddf8b fstp st(0) */ s2 = s2; ;
  /* 6ddf8d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6ddf8f fstp st(0) */ s1 = s1; ;
  /* 6ddf91 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ddf94 fstp st(0) */ s0 = s0; ;
  /* 6ddf96 jne 0x6ddfc9 */ if (!zf) { goto L_6ddfc9; }
  /* 6ddf98 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ddf9c mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6ddfa0 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6ddfa4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ddfa6 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ddfaa mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6ddfad mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6ddfb0 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 6ddfb4 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6ddfb8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ddfbf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ddfc0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ddfc1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ddfc2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ddfc3 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ddfc6 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6dde50u); RC_RETCHK(ebp, 0x6dde50u); RC_RETCHK(esi, 0x6dde50u); RC_RETCHK(edi, 0x6dde50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ddfc9:
  /* 6ddfc9 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6ddfcd mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 6ddfd1 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ddfd5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6ddfd7 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6ddfdb mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6ddfde mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6ddfe2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ddfe3 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6ddfe6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ddfe7 mov eax, ebp */ eax = ebp;
  /* 6ddfe9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ddfea mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ddff1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ddff2 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ddff5 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6dde50u); RC_RETCHK(ebp, 0x6dde50u); RC_RETCHK(esi, 0x6dde50u); RC_RETCHK(edi, 0x6dde50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19161);
  /* 6de000 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de001 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de005 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de006 call 0x4489b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2256)) { c->esp -= 4; ST32(c->esp, 0x6de00bu); f_4489b0(c); RC_CHECKRET(0x6de00bu, 0x4489b0u, 0x6de00bu); } else rc_native(c, 0x4489b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de00b mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 6de011 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de014 mov eax, esp */ eax = esp;
  /* 6de016 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de018 mov ecx, esi */ ecx = esi;
  /* 6de01a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6de01e mov dword ptr [eax + 4], 0x1ae */ ST32((uint32_t)(eax + 0x4u), 0x1aeu);
  /* 6de025 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de02au); f_6d6e20(c); RC_CHECKRET(0x6de02au, 0x6d6e20u, 0x6de02au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de02a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6de030 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de033 mov eax, esp */ eax = esp;
  /* 6de035 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de037 mov ecx, esi */ ecx = esi;
  /* 6de039 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6de03d mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6de044 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de049u); f_6d6e20(c); RC_CHECKRET(0x6de049u, 0x6d6e20u, 0x6de049u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de049 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 6de04f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de052 mov eax, esp */ eax = esp;
  /* 6de054 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de056 mov ecx, esi */ ecx = esi;
  /* 6de058 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6de05c mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 6de063 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de068u); f_6d6e20(c); RC_CHECKRET(0x6de068u, 0x6d6e20u, 0x6de068u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de068 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de069 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de000u); RC_RETCHK(ebp, 0x6de000u); RC_RETCHK(esi, 0x6de000u); RC_RETCHK(edi, 0x6de000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19162);
  /* 6de070 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6de074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de075 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de079 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de07a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de07b call 0x448800 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(2254)) { c->esp -= 4; ST32(c->esp, 0x6de080u); f_448800(c); RC_CHECKRET(0x6de080u, 0x448800u, 0x6de080u); } else rc_native(c, 0x448800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de080 mov eax, esi */ eax = esi;
  /* 6de082 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de083 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de070u); RC_RETCHK(ebp, 0x6de070u); RC_RETCHK(esi, 0x6de070u); RC_RETCHK(edi, 0x6de070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19163);
  /* 6de090 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6de094 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de097 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de098 jne 0x6de0ed */ if (!zf) { goto L_6de0ed; }
  /* 6de09a call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6de09fu); fi_6bd4c0(c); RC_CHECKRET(0x6de09fu, 0x6bd4c0u, 0x6de09fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de09f mov edx, dword ptr [0x96c47c] */ edx = LD32((uint32_t)(0x96c47cu));
  /* 6de0a5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de0a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de0a8 mov ecx, esp */ ecx = esp;
  /* 6de0aa mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6de0ac mov ecx, eax */ ecx = eax;
  /* 6de0ae mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6de0b2 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6de0b7u); f_6a3390(c); RC_CHECKRET(0x6de0b7u, 0x6a3390u, 0x6de0b7u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de0b7 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6de0b9 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de0bb je 0x6de0d0 */ if (zf) { goto L_6de0d0; }
  /* 6de0bd push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 6de0bf mov ecx, eax */ ecx = eax;
  /* 6de0c1 call 0x69daa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17690)) { c->esp -= 4; ST32(c->esp, 0x6de0c6u); f_69daa0(c); RC_CHECKRET(0x6de0c6u, 0x69daa0u, 0x6de0c6u); } else rc_native(c, 0x69daa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de0c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6de0c8 mov ecx, dword ptr [0x96e75c] */ ecx = LD32((uint32_t)(0x96e75cu));
  /* 6de0ce jne 0x6de0d6 */ if (!zf) { goto L_6de0d6; }
L_6de0d0:
  /* 6de0d0 mov ecx, dword ptr [0x96edd4] */ ecx = LD32((uint32_t)(0x96edd4u));
L_6de0d6:
  /* 6de0d6 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6de0da mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 6de0dc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6de0df mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 6de0e6 mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 6de0e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de0ea ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6de090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6de0ed:
  /* 6de0ed mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de0f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de0f2 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6de0f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de0f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de0f8 call 0x6d34f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18879)) { c->esp -= 4; ST32(c->esp, 0x6de0fdu); f_6d34f0(c); RC_CHECKRET(0x6de0fdu, 0x6d34f0u, 0x6de0fdu); } else rc_native(c, 0x6d34f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6de0fd mov eax, esi */ eax = esi;
  /* 6de0ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de100 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6de090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19164);
  /* 6de110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de111 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de115 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de116 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x6de11bu); f_68bd20(c); RC_CHECKRET(0x6de11bu, 0x68bd20u, 0x6de11bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de11b mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 6de121 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de124 mov eax, esp */ eax = esp;
  /* 6de126 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de128 mov ecx, esi */ ecx = esi;
  /* 6de12a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6de12e mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 6de135 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de13au); f_6d6e20(c); RC_CHECKRET(0x6de13au, 0x6d6e20u, 0x6de13au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de13a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de13b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de110u); RC_RETCHK(ebp, 0x6de110u); RC_RETCHK(esi, 0x6de110u); RC_RETCHK(edi, 0x6de110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19165);
  /* 6de140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de141 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de142 mov edi, ecx */ edi = ecx;
  /* 6de144 lea ecx, [edi + 0x34] */ ecx = (uint32_t)(edi + 0x34u);
  /* 6de147 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6de14cu); f_601580(c); RC_CHECKRET(0x6de14cu, 0x601580u, 0x6de14cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de14c mov esi, eax */ esi = eax;
  /* 6de14e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de150 je 0x6de17a */ if (zf) { goto L_6de17a; }
  /* 6de152 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6de155 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6de158 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6de15a je 0x6de165 */ if (zf) { goto L_6de165; }
  /* 6de15c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de15e mov ecx, esi */ ecx = esi;
  /* 6de160 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6de165u); f_4db590(c); RC_CHECKRET(0x6de165u, 0x4db590u, 0x6de165u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6de165:
  /* 6de165 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6de168 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6de16b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de16c mov ecx, edi */ ecx = edi;
  /* 6de16e call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6de173u); fi_6bd4c0(c); RC_CHECKRET(0x6de173u, 0x6bd4c0u, 0x6de173u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de173 mov ecx, eax */ ecx = eax;
  /* 6de175 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6de17au); f_6b4840(c); RC_CHECKRET(0x6de17au, 0x6b4840u, 0x6de17au); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6de17a:
  /* 6de17a mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6de17e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de17f mov ecx, edi */ ecx = edi;
  /* 6de181 call 0x6b0db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x6de186u); f_6b0db0(c); RC_CHECKRET(0x6de186u, 0x6b0db0u, 0x6de186u); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6de186 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de187 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de188 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6de140u); RC_RETCHK(edi, 0x6de140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19166);
  /* 6de190 jmp 0x68bd20 */ SYNC_OUT; rc_tail(c, 0x68bd20u); return;
}

void f_6de1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19167);
  /* 6de1a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de1a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de1a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de1a6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x6de1abu); f_68bd20(c); RC_CHECKRET(0x6de1abu, 0x68bd20u, 0x6de1abu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de1ab mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 6de1b1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de1b4 mov eax, esp */ eax = esp;
  /* 6de1b6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de1b8 mov ecx, esi */ ecx = esi;
  /* 6de1ba mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6de1be mov dword ptr [eax + 4], 0x1ae */ ST32((uint32_t)(eax + 0x4u), 0x1aeu);
  /* 6de1c5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de1cau); f_6d6e20(c); RC_CHECKRET(0x6de1cau, 0x6d6e20u, 0x6de1cau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de1ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de1cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de1a0u); RC_RETCHK(ebp, 0x6de1a0u); RC_RETCHK(esi, 0x6de1a0u); RC_RETCHK(edi, 0x6de1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19168);
  /* 6de1d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de1d1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6de1d2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6de1d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de1d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de1d5 mov esi, ecx */ esi = ecx;
  /* 6de1d7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6de1dcu); fi_6bd4c0(c); RC_CHECKRET(0x6de1dcu, 0x6bd4c0u, 0x6de1dcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de1dc mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 6de1df mov ebp, dword ptr [esi + 0x10] */ ebp = LD32((uint32_t)(esi + 0x10u));
  /* 6de1e2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de1e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de1e5 mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 6de1eb mov edi, eax */ edi = eax;
  /* 6de1ed mov eax, esp */ eax = esp;
  /* 6de1ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de1f1 mov ecx, edi */ ecx = edi;
  /* 6de1f3 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6de1f7 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6de1fcu); f_6a3390(c); RC_CHECKRET(0x6de1fcu, 0x6a3390u, 0x6de1fcu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de1fc mov ebx, eax */ ebx = eax;
  /* 6de1fe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de201 mov ecx, ebx */ ecx = ebx;
  /* 6de203 call 0x6b3ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18075)) { c->esp -= 4; ST32(c->esp, 0x6de208u); f_6b3ea0(c); RC_CHECKRET(0x6de208u, 0x6b3ea0u, 0x6de208u); } else rc_native(c, 0x6b3ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6de208 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6de209 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de20a mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 6de20e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de20f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de210 mov ecx, ebx */ ecx = ebx;
  /* 6de212 call 0x6acf70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17969)) { c->esp -= 4; ST32(c->esp, 0x6de217u); f_6acf70(c); RC_CHECKRET(0x6de217u, 0x6acf70u, 0x6de217u); } else rc_native(c, 0x6acf70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de217 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de218 mov eax, esi */ eax = esi;
  /* 6de21a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de21b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6de21c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6de21d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de21e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de1d0u); RC_RETCHK(ebp, 0x6de1d0u); RC_RETCHK(esi, 0x6de1d0u); RC_RETCHK(edi, 0x6de1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19169);
  /* 6de230 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de231 mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 6de237 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de23a mov eax, esp */ eax = esp;
  /* 6de23c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de23e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6de242 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6de246 mov dword ptr [eax + 4], 0x1ae */ ST32((uint32_t)(eax + 0x4u), 0x1aeu);
  /* 6de24d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de252u); f_6d6e20(c); RC_CHECKRET(0x6de252u, 0x6d6e20u, 0x6de252u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de252 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de253 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de230u); RC_RETCHK(ebp, 0x6de230u); RC_RETCHK(esi, 0x6de230u); RC_RETCHK(edi, 0x6de230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19170);
  /* 6de260 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6de262 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de265 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de266 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 6de26a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de26b call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de26eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de26e mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6de272 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6de276 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de277 mov ecx, esi */ ecx = esi;
  /* 6de279 call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6de27eu); fi_401980(c); RC_CHECKRET(0x6de27eu, 0x401980u, 0x6de27eu); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de27e mov eax, esi */ eax = esi;
  /* 6de280 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de281 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de284 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de260u); RC_RETCHK(ebp, 0x6de260u); RC_RETCHK(esi, 0x6de260u); RC_RETCHK(edi, 0x6de260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6de290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19171);
  /* 6de290 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6de290u); RC_RETCHK(ecx, 0x6de290u); RC_RETCHK(edx, 0x6de290u); RC_RETCHK(ebx, 0x6de290u); RC_RETCHK(ebp, 0x6de290u); RC_RETCHK(esi, 0x6de290u); RC_RETCHK(edi, 0x6de290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19172);
  /* 6de2a0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6de2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19173);
  /* 6de2b0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6de2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19174);
  /* 6de2c0 mov eax, 0x36 */ eax = 0x36u;
  /* 6de2c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de2c0u); RC_RETCHK(edx, 0x6de2c0u); RC_RETCHK(ebx, 0x6de2c0u); RC_RETCHK(ebp, 0x6de2c0u); RC_RETCHK(esi, 0x6de2c0u); RC_RETCHK(edi, 0x6de2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19175);
  /* 6de2d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6de2d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de2d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de2d6 mov esi, ecx */ esi = ecx;
  /* 6de2d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6de2ddu); fi_6bd970(c); RC_CHECKRET(0x6de2ddu, 0x6bd970u, 0x6de2ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de2dd mov dword ptr [esi], 0x8744b8 */ ST32((uint32_t)(esi), 0x8744b8u);
  /* 6de2e3 mov eax, esi */ eax = esi;
  /* 6de2e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de2e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6de2d0u); RC_RETCHK(ebx, 0x6de2d0u); RC_RETCHK(ebp, 0x6de2d0u); RC_RETCHK(esi, 0x6de2d0u); RC_RETCHK(edi, 0x6de2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6de2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19176);
  /* 6de2f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19177);
  /* 6de300 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6de310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19178);
  /* 6de310 mov eax, 0x30 */ eax = 0x30u;
  /* 6de315 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de310u); RC_RETCHK(edx, 0x6de310u); RC_RETCHK(ebx, 0x6de310u); RC_RETCHK(ebp, 0x6de310u); RC_RETCHK(esi, 0x6de310u); RC_RETCHK(edi, 0x6de310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19179);
  /* 6de320 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6de324 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de325 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de326 mov esi, ecx */ esi = ecx;
  /* 6de328 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6de32du); fi_6bd970(c); RC_CHECKRET(0x6de32du, 0x6bd970u, 0x6de32du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de32d mov dword ptr [esi], 0x8744f8 */ ST32((uint32_t)(esi), 0x8744f8u);
  /* 6de333 mov eax, esi */ eax = esi;
  /* 6de335 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de336 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6de320u); RC_RETCHK(ebx, 0x6de320u); RC_RETCHK(ebp, 0x6de320u); RC_RETCHK(esi, 0x6de320u); RC_RETCHK(edi, 0x6de320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6de340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19180);
  /* 6de340 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19181);
  /* 6de350 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6de360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19182);
  /* 6de360 mov eax, 0x2d */ eax = 0x2du;
  /* 6de365 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de360u); RC_RETCHK(edx, 0x6de360u); RC_RETCHK(ebx, 0x6de360u); RC_RETCHK(ebp, 0x6de360u); RC_RETCHK(esi, 0x6de360u); RC_RETCHK(edi, 0x6de360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19183);
  /* 6de370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6de374 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de375 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de376 mov esi, ecx */ esi = ecx;
  /* 6de378 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6de37du); fi_6bd970(c); RC_CHECKRET(0x6de37du, 0x6bd970u, 0x6de37du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de37d mov dword ptr [esi], 0x874538 */ ST32((uint32_t)(esi), 0x874538u);
  /* 6de383 mov eax, esi */ eax = esi;
  /* 6de385 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de386 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6de370u); RC_RETCHK(ebx, 0x6de370u); RC_RETCHK(ebp, 0x6de370u); RC_RETCHK(esi, 0x6de370u); RC_RETCHK(edi, 0x6de370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6de390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19184);
  /* 6de390 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19185);
  /* 6de3a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6de3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19186);
  /* 6de3b0 mov eax, 0x2e */ eax = 0x2eu;
  /* 6de3b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de3b0u); RC_RETCHK(edx, 0x6de3b0u); RC_RETCHK(ebx, 0x6de3b0u); RC_RETCHK(ebp, 0x6de3b0u); RC_RETCHK(esi, 0x6de3b0u); RC_RETCHK(edi, 0x6de3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19187);
  /* 6de3c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de3c1 mov esi, ecx */ esi = ecx;
  /* 6de3c3 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 6de3c6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6de3cbu); fi_50db60(c); RC_CHECKRET(0x6de3cbu, 0x50db60u, 0x6de3cbu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6de3cb mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6de3ce test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de3d0 je 0x6de3de */ if (zf) { goto L_6de3de; }
  /* 6de3d2 call 0x6d6eb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18913)) { c->esp -= 4; ST32(c->esp, 0x6de3d7u); f_6d6eb0(c); RC_CHECKRET(0x6de3d7u, 0x6d6eb0u, 0x6de3d7u); } else rc_native(c, 0x6d6eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6de3d7 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
L_6de3de:
  /* 6de3de mov ecx, esi */ ecx = esi;
  /* 6de3e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de3e1 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19188);
  /* 6de3f0 mov eax, 0x35 */ eax = 0x35u;
  /* 6de3f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de3f0u); RC_RETCHK(edx, 0x6de3f0u); RC_RETCHK(ebx, 0x6de3f0u); RC_RETCHK(ebp, 0x6de3f0u); RC_RETCHK(esi, 0x6de3f0u); RC_RETCHK(edi, 0x6de3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19189);
  /* 6de400 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6de410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19190);
  /* 6de410 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6de420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19191);
  /* 6de420 mov eax, 0x2f */ eax = 0x2fu;
  /* 6de425 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de420u); RC_RETCHK(edx, 0x6de420u); RC_RETCHK(ebx, 0x6de420u); RC_RETCHK(ebp, 0x6de420u); RC_RETCHK(esi, 0x6de420u); RC_RETCHK(edi, 0x6de420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19192);
  /* 6de430 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6de440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19193);
  /* 6de440 mov eax, 0x31 */ eax = 0x31u;
  /* 6de445 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de440u); RC_RETCHK(edx, 0x6de440u); RC_RETCHK(ebx, 0x6de440u); RC_RETCHK(ebp, 0x6de440u); RC_RETCHK(esi, 0x6de440u); RC_RETCHK(edi, 0x6de440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19194);
  /* 6de450 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6de452 push 0x840a92 */ { uint32_t v = 0x840a92u; esp -= 4; ST32(esp, v); }
  /* 6de457 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6de45d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de45e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6de465 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de466 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de467 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de468 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6de46c mov esi, ecx */ esi = ecx;
  /* 6de46e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de46f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 6de473 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6de478u); fi_6bd970(c); RC_CHECKRET(0x6de478u, 0x6bd970u, 0x6de478u); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de478 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de479 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6de47c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6de484 mov dword ptr [esi], 0x8745b8 */ ST32((uint32_t)(esi), 0x8745b8u);
  /* 6de48a call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x6de48fu); fi_54c170(c); RC_CHECKRET(0x6de48fu, 0x54c170u, 0x6de48fu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de48f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6de493 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de494 mov eax, esi */ eax = esi;
  /* 6de496 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de497 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6de49e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de4a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6de450u); RC_RETCHK(ebx, 0x6de450u); RC_RETCHK(ebp, 0x6de450u); RC_RETCHK(esi, 0x6de450u); RC_RETCHK(edi, 0x6de450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6de4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19195);
  /* 6de4b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de4b1 mov esi, ecx */ esi = ecx;
  /* 6de4b3 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6de4b6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6de4bbu); fi_50db60(c); RC_CHECKRET(0x6de4bbu, 0x50db60u, 0x6de4bbu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6de4bb mov ecx, esi */ ecx = esi;
  /* 6de4bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de4be jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19196);
  /* 6de4d0 mov eax, 0x32 */ eax = 0x32u;
  /* 6de4d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de4d0u); RC_RETCHK(edx, 0x6de4d0u); RC_RETCHK(ebx, 0x6de4d0u); RC_RETCHK(ebp, 0x6de4d0u); RC_RETCHK(esi, 0x6de4d0u); RC_RETCHK(edi, 0x6de4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19197);
  /* 6de4e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6de4e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de4e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de4e6 mov esi, ecx */ esi = ecx;
  /* 6de4e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6de4edu); fi_6bd970(c); RC_CHECKRET(0x6de4edu, 0x6bd970u, 0x6de4edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de4ed mov dword ptr [esi], 0x8745f8 */ ST32((uint32_t)(esi), 0x8745f8u);
  /* 6de4f3 mov eax, esi */ eax = esi;
  /* 6de4f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de4f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6de4e0u); RC_RETCHK(ebx, 0x6de4e0u); RC_RETCHK(ebp, 0x6de4e0u); RC_RETCHK(esi, 0x6de4e0u); RC_RETCHK(edi, 0x6de4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6de500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19198);
  /* 6de500 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19199);
  /* 6de510 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6de520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19200);
  /* 6de520 mov eax, 0x37 */ eax = 0x37u;
  /* 6de525 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de520u); RC_RETCHK(edx, 0x6de520u); RC_RETCHK(ebx, 0x6de520u); RC_RETCHK(ebp, 0x6de520u); RC_RETCHK(esi, 0x6de520u); RC_RETCHK(edi, 0x6de520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19201);
  /* 6de530 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6de540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19202);
  /* 6de540 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6de550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19203);
  /* 6de550 mov eax, 0x33 */ eax = 0x33u;
  /* 6de555 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de550u); RC_RETCHK(edx, 0x6de550u); RC_RETCHK(ebx, 0x6de550u); RC_RETCHK(ebp, 0x6de550u); RC_RETCHK(esi, 0x6de550u); RC_RETCHK(edi, 0x6de550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19204);
  /* 6de560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6de564 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de565 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de566 mov esi, ecx */ esi = ecx;
  /* 6de568 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6de56du); fi_6bd970(c); RC_CHECKRET(0x6de56du, 0x6bd970u, 0x6de56du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de56d mov dword ptr [esi], 0x874638 */ ST32((uint32_t)(esi), 0x874638u);
  /* 6de573 mov eax, esi */ eax = esi;
  /* 6de575 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de576 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6de560u); RC_RETCHK(ebx, 0x6de560u); RC_RETCHK(ebp, 0x6de560u); RC_RETCHK(esi, 0x6de560u); RC_RETCHK(edi, 0x6de560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6de580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19205);
  /* 6de580 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6de590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19206);
  /* 6de590 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6de5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19207);
  /* 6de5a0 mov eax, 0x34 */ eax = 0x34u;
  /* 6de5a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6de5a0u); RC_RETCHK(edx, 0x6de5a0u); RC_RETCHK(ebx, 0x6de5a0u); RC_RETCHK(ebp, 0x6de5a0u); RC_RETCHK(esi, 0x6de5a0u); RC_RETCHK(edi, 0x6de5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19208);
  /* 6de5b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6de5b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de5b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de5b6 mov esi, ecx */ esi = ecx;
  /* 6de5b8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6de5bdu); fi_6bd3e0(c); RC_CHECKRET(0x6de5bdu, 0x6bd3e0u, 0x6de5bdu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de5bd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6de5bf mov ecx, esi */ ecx = esi;
  /* 6de5c1 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de5c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de5c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de5c5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de5b0u); RC_RETCHK(ebp, 0x6de5b0u); RC_RETCHK(esi, 0x6de5b0u); RC_RETCHK(edi, 0x6de5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6de5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19209);
  /* 6de5d0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6de5d4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6de5d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de5d7 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de5db push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de5dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de5de push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de5df call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de5e2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de5e2 mov eax, esi */ eax = esi;
  /* 6de5e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de5e5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de5d0u); RC_RETCHK(ebp, 0x6de5d0u); RC_RETCHK(esi, 0x6de5d0u); RC_RETCHK(edi, 0x6de5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6de5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19210);
  /* 6de5f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de5f1 mov ecx, dword ptr [0x96e504] */ ecx = LD32((uint32_t)(0x96e504u));
  /* 6de5f7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de5fa mov eax, esp */ eax = esp;
  /* 6de5fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de5fe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6de602 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6de606 mov dword ptr [eax + 4], 0x36 */ ST32((uint32_t)(eax + 0x4u), 0x36u);
  /* 6de60d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de612u); f_6d6e20(c); RC_CHECKRET(0x6de612u, 0x6d6e20u, 0x6de612u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de612 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de613 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de5f0u); RC_RETCHK(ebp, 0x6de5f0u); RC_RETCHK(esi, 0x6de5f0u); RC_RETCHK(edi, 0x6de5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19211);
  /* 6de620 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6de624 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6de626 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de627 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6de62b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de62d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de62e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de62f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de632u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de632 mov eax, esi */ eax = esi;
  /* 6de634 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de635 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de620u); RC_RETCHK(ebp, 0x6de620u); RC_RETCHK(esi, 0x6de620u); RC_RETCHK(edi, 0x6de620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6de640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19212);
  /* 6de640 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de641 mov ecx, dword ptr [0x96e504] */ ecx = LD32((uint32_t)(0x96e504u));
  /* 6de647 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de64a mov eax, esp */ eax = esp;
  /* 6de64c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de64e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6de652 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6de656 mov dword ptr [eax + 4], 0x36 */ ST32((uint32_t)(eax + 0x4u), 0x36u);
  /* 6de65d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de662u); f_6d6e20(c); RC_CHECKRET(0x6de662u, 0x6d6e20u, 0x6de662u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de662 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de663 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de640u); RC_RETCHK(ebp, 0x6de640u); RC_RETCHK(esi, 0x6de640u); RC_RETCHK(edi, 0x6de640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19213);
  /* 6de670 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de673 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6de674 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6de675 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de676 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de679 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de67b mov esi, ecx */ esi = ecx;
  /* 6de67d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de67f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6de683 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6de688u); f_547a00(c); RC_CHECKRET(0x6de688u, 0x547a00u, 0x6de688u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de688 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 6de68c mov ecx, esi */ ecx = esi;
  /* 6de68e mov ebx, 3 */ ebx = 0x3u;
  /* 6de693 mov dword ptr [esp + 0x20], 0x4b */ ST32((uint32_t)(esp + 0x20u), 0x4bu);
  /* 6de69b mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 6de6a3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6de6a8u); fi_6bd4c0(c); RC_CHECKRET(0x6de6a8u, 0x6bd4c0u, 0x6de6a8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de6a8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de6aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de6ab mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6de6b1 mov edi, eax */ edi = eax;
  /* 6de6b3 mov eax, esp */ eax = esp;
  /* 6de6b5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de6b7 mov ecx, edi */ ecx = edi;
  /* 6de6b9 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6de6bd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6de6c2u); f_6a3390(c); RC_CHECKRET(0x6de6c2u, 0x6a3390u, 0x6de6c2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de6c2 mov edx, dword ptr [0x96d2cc] */ edx = LD32((uint32_t)(0x96d2ccu));
  /* 6de6c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de6c9 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6de6cd mov eax, esp */ eax = esp;
  /* 6de6cf lea ecx, [edi + 0x50] */ ecx = (uint32_t)(edi + 0x50u);
  /* 6de6d2 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6de6d6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6de6d8 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x6de6ddu); f_6ce130(c); RC_CHECKRET(0x6de6ddu, 0x6ce130u, 0x6de6ddu); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6de6dd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6de6df je 0x6de701 */ if (zf) { goto L_6de701; }
  /* 6de6e1 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6de6e5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6de6e7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de6e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de6ea lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6de6ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de6ef mov ecx, esi */ ecx = esi;
  /* 6de6f1 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de6f4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de6f4 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6de6f6 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6de6f9 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6de6fc mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6de6ff jmp 0x6de712 */ goto L_6de712;
L_6de701:
  /* 6de701 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6de705 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6de707 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de70au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de70a mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6de70e mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
L_6de712:
  /* 6de712 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6de716 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de717 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 6de719 mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 6de71c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de71d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6de71e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6de721 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6de724 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6de725 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de728 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de670u); RC_RETCHK(ebp, 0x6de670u); RC_RETCHK(esi, 0x6de670u); RC_RETCHK(edi, 0x6de670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19214);
  /* 6de730 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de731 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6de737 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de738 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6de73c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de73f mov eax, esp */ eax = esp;
  /* 6de741 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de743 mov ecx, esi */ ecx = esi;
  /* 6de745 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6de749 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 6de750 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de755u); f_6d6e20(c); RC_CHECKRET(0x6de755u, 0x6d6e20u, 0x6de755u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de755 mov ecx, dword ptr [0x96e530] */ ecx = LD32((uint32_t)(0x96e530u));
  /* 6de75b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de75e mov eax, esp */ eax = esp;
  /* 6de760 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de762 mov ecx, esi */ ecx = esi;
  /* 6de764 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6de768 mov dword ptr [eax + 4], 0x2f */ ST32((uint32_t)(eax + 0x4u), 0x2fu);
  /* 6de76f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de774u); f_6d6e20(c); RC_CHECKRET(0x6de774u, 0x6d6e20u, 0x6de774u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de774 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de775 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de776 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de730u); RC_RETCHK(ebp, 0x6de730u); RC_RETCHK(esi, 0x6de730u); RC_RETCHK(edi, 0x6de730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19215);
  /* 6de780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de781 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6de787 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de788 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6de78c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de78f mov eax, esp */ eax = esp;
  /* 6de791 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de793 mov ecx, esi */ ecx = esi;
  /* 6de795 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6de799 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6de7a0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de7a5u); f_6d6e20(c); RC_CHECKRET(0x6de7a5u, 0x6d6e20u, 0x6de7a5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de7a5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6de7ab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de7ae mov eax, esp */ eax = esp;
  /* 6de7b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de7b2 mov ecx, esi */ ecx = esi;
  /* 6de7b4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6de7b8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6de7bf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de7c4u); f_6d6e20(c); RC_CHECKRET(0x6de7c4u, 0x6d6e20u, 0x6de7c4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de7c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de7c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de7c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de780u); RC_RETCHK(ebp, 0x6de780u); RC_RETCHK(esi, 0x6de780u); RC_RETCHK(edi, 0x6de780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19216);
  /* 6de7d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de7d1 mov esi, ecx */ esi = ecx;
  /* 6de7d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de7d4 lea edi, [esi + 0x54] */ edi = (uint32_t)(esi + 0x54u);
  /* 6de7d7 mov ecx, edi */ ecx = edi;
  /* 6de7d9 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6de7deu); f_50ef00(c); RC_CHECKRET(0x6de7deu, 0x50ef00u, 0x6de7deu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de7de test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de7e0 je 0x6de7f0 */ if (zf) { goto L_6de7f0; }
  /* 6de7e2 mov ecx, edi */ ecx = edi;
  /* 6de7e4 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6de7e9u); f_50ef00(c); RC_CHECKRET(0x6de7e9u, 0x50ef00u, 0x6de7e9u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de7e9 mov ecx, eax */ ecx = eax;
  /* 6de7eb call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x6de7f0u); f_53e6f0(c); RC_CHECKRET(0x6de7f0u, 0x53e6f0u, 0x6de7f0u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6de7f0:
  /* 6de7f0 add esi, 0x58 */ { uint32_t a = esi, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6de7f3 mov ecx, esi */ ecx = esi;
  /* 6de7f5 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6de7fau); f_50ef00(c); RC_CHECKRET(0x6de7fau, 0x50ef00u, 0x6de7fau); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de7fa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de7fc je 0x6de80e */ if (zf) { goto L_6de80e; }
  /* 6de7fe mov ecx, esi */ ecx = esi;
  /* 6de800 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x6de805u); f_50ef00(c); RC_CHECKRET(0x6de805u, 0x50ef00u, 0x6de805u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de805 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de806 mov ecx, eax */ ecx = eax;
  /* 6de808 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de809 jmp 0x53e6f0 */ SYNC_OUT; rc_tail(c, 0x53e6f0u); return;
L_6de80e:
  /* 6de80e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de80f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de810 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6de7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19217);
  /* 6de820 mov eax, dword ptr [0x8826a0] */ eax = LD32((uint32_t)(0x8826a0u));
  /* 6de825 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6de828 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6de820u); RC_RETCHK(edx, 0x6de820u); RC_RETCHK(ebx, 0x6de820u); RC_RETCHK(ebp, 0x6de820u); RC_RETCHK(esi, 0x6de820u); RC_RETCHK(edi, 0x6de820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6de830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19218);
  /* 6de830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de831 mov esi, ecx */ esi = ecx;
  /* 6de833 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de834 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6de838 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6de83du); f_6016c0(c); RC_CHECKRET(0x6de83du, 0x6016c0u, 0x6de83du); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de83d mov edi, eax */ edi = eax;
  /* 6de83f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de841 je 0x6de89a */ if (zf) { goto L_6de89a; }
  /* 6de843 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6de847 mov dword ptr [esi + 0x40], 0 */ ST32((uint32_t)(esi + 0x40u), 0x0u);
  /* 6de84e mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 6de851 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6de854 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6de857 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6de85a je 0x6de865 */ if (zf) { goto L_6de865; }
  /* 6de85c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de85e mov ecx, edi */ ecx = edi;
  /* 6de860 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6de865u); f_4db590(c); RC_CHECKRET(0x6de865u, 0x4db590u, 0x6de865u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6de865:
  /* 6de865 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6de868 lea eax, [edi + 0x30] */ eax = (uint32_t)(edi + 0x30u);
  /* 6de86b mov ecx, eax */ ecx = eax;
  /* 6de86d mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 6de86f lea edx, [esi + 0x28] */ edx = (uint32_t)(esi + 0x28u);
  /* 6de872 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 6de874 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 6de877 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 6de87a mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6de87d mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6de880 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6de882 lea edx, [esi + 0x34] */ edx = (uint32_t)(esi + 0x34u);
  /* 6de885 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6de887 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6de88a mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6de88d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6de890 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6de894 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6de897 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
L_6de89a:
  /* 6de89a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de89b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de89c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6de830u); RC_RETCHK(edi, 0x6de830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19219);
  /* 6de8a0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de8a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6de8a4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6de8a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de8a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6de8a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de8a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de8ab mov esi, ecx */ esi = ecx;
  /* 6de8ad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de8af lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6de8b3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6de8b8u); f_547a00(c); RC_CHECKRET(0x6de8b8u, 0x547a00u, 0x6de8b8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de8b8 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6de8bb cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de8be mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6de8c2 mov edi, 3 */ edi = 0x3u;
  /* 6de8c7 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6de8cc mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 6de8d4 jne 0x6de8fa */ if (!zf) { goto L_6de8fa; }
  /* 6de8d6 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6de8da mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6de8dc push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6de8de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de8df lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6de8e3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de8e4 mov ecx, esi */ ecx = esi;
  /* 6de8e6 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de8e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de8e9 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6de8eb mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6de8ee mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6de8f1 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6de8f4 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6de8f8 jmp 0x6de95d */ goto L_6de95d;
L_6de8fa:
  /* 6de8fa mov ecx, esi */ ecx = esi;
  /* 6de8fc call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6de901u); fi_6bd4c0(c); RC_CHECKRET(0x6de901u, 0x6bd4c0u, 0x6de901u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6de901 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6de907 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de909 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de90a mov ecx, esp */ ecx = esp;
  /* 6de90c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6de90e mov ecx, eax */ ecx = eax;
  /* 6de910 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6de914 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6de919u); f_6a3390(c); RC_CHECKRET(0x6de919u, 0x6a3390u, 0x6de919u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de919 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6de91b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6de91f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de920 mov ecx, eax */ ecx = eax;
  /* 6de922 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6de927u); f_48b120(c); RC_CHECKRET(0x6de927u, 0x48b120u, 0x6de927u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6de927 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6de92b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6de92c mov ecx, esi */ ecx = esi;
  /* 6de92e call 0x72ffa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21612)) { c->esp -= 4; ST32(c->esp, 0x6de933u); fi_72ffa0(c); RC_CHECKRET(0x6de933u, 0x72ffa0u, 0x6de933u); } else rc_native(c, 0x72ffa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6de933 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6de937 cmp ecx, dword ptr [eax] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6de939 je 0x6de95d */ if (zf) { goto L_6de95d; }
  /* 6de93b mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6de93f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6de941 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6de943 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6de944 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6de948 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de949 mov ecx, esi */ ecx = esi;
  /* 6de94b call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6de94eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6de94e mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6de951 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6de953 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6de956 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6de959 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  goto L_6de95d;
L_6de95d:
  /* 6de95d mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 6de961 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6de965 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6de967 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6de968 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 6de96b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de96c mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6de96f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6de970 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6de973 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6de974 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de977 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6de8a0u); RC_RETCHK(ebp, 0x6de8a0u); RC_RETCHK(esi, 0x6de8a0u); RC_RETCHK(edi, 0x6de8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19220);
  /* 6de980 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de981 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6de987 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de988 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6de98c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de98f mov eax, esp */ eax = esp;
  /* 6de991 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de993 mov ecx, esi */ ecx = esi;
  /* 6de995 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6de999 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6de9a0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de9a5u); f_6d6e20(c); RC_CHECKRET(0x6de9a5u, 0x6d6e20u, 0x6de9a5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de9a5 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6de9ab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de9ae mov eax, esp */ eax = esp;
  /* 6de9b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de9b2 mov ecx, esi */ ecx = esi;
  /* 6de9b4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6de9b8 mov dword ptr [eax + 4], 0x31 */ ST32((uint32_t)(eax + 0x4u), 0x31u);
  /* 6de9bf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de9c4u); f_6d6e20(c); RC_CHECKRET(0x6de9c4u, 0x6d6e20u, 0x6de9c4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de9c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6de9c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6de9c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de980u); RC_RETCHK(ebp, 0x6de980u); RC_RETCHK(esi, 0x6de980u); RC_RETCHK(edi, 0x6de980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6de9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19221);
  /* 6de9d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6de9d1 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6de9d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6de9d8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6de9dc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de9df mov eax, esp */ eax = esp;
  /* 6de9e1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6de9e3 mov ecx, esi */ ecx = esi;
  /* 6de9e5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6de9e9 mov dword ptr [eax + 4], 0x31 */ ST32((uint32_t)(eax + 0x4u), 0x31u);
  /* 6de9f0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6de9f5u); f_6d6e20(c); RC_CHECKRET(0x6de9f5u, 0x6d6e20u, 0x6de9f5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6de9f5 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6de9fb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6de9fe mov eax, esp */ eax = esp;
  /* 6dea00 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dea02 mov ecx, esi */ ecx = esi;
  /* 6dea04 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6dea08 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6dea0f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6dea14u); f_6d6e20(c); RC_CHECKRET(0x6dea14u, 0x6d6e20u, 0x6dea14u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dea14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dea15 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6dea16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6de9d0u); RC_RETCHK(ebp, 0x6de9d0u); RC_RETCHK(esi, 0x6de9d0u); RC_RETCHK(edi, 0x6de9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6dea20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19222);
  /* 6dea20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dea21 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6dea22 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dea23 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dea24 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dea26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dea27 mov ebx, ecx */ ebx = ecx;
  /* 6dea29 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6dea2f mov eax, esp */ eax = esp;
  /* 6dea31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dea33 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6dea36 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6dea3a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dea3fu); f_6a3390(c); RC_CHECKRET(0x6dea3fu, 0x6a3390u, 0x6dea3fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dea3au); }
  /* 6dea3f mov esi, eax */ esi = eax;
  /* 6dea41 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6dea43 je 0x6deae9 */ if (zf) { goto L_6deae9; }
  /* 6dea49 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6dea4b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6dea4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dea50 mov ecx, esi */ ecx = esi;
  /* 6dea52 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dea55u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dea52u); }
  /* 6dea55 mov ecx, eax */ ecx = eax;
  /* 6dea57 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6dea5cu); f_6016c0(c); RC_CHECKRET(0x6dea5cu, 0x6016c0u, 0x6dea5cu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6dea57u); }
  /* 6dea5c mov edi, eax */ edi = eax;
  /* 6dea5e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6dea60 je 0x6deae9 */ if (zf) { goto L_6deae9; }
  /* 6dea66 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6dea68 mov ecx, esi */ ecx = esi;
  /* 6dea6a call dword ptr [edx + 0x70] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dea6du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dea6au); }
  /* 6dea6d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dea6f je 0x6deae9 */ if (zf) { goto L_6deae9; }
  /* 6dea71 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6dea74 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6dea77 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dea79 je 0x6dea84 */ if (zf) { goto L_6dea84; }
  /* 6dea7b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dea7d mov ecx, edi */ ecx = edi;
  /* 6dea7f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dea84u); f_4db590(c); RC_CHECKRET(0x6dea84u, 0x4db590u, 0x6dea84u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dea7fu); }
L_6dea84:
  /* 6dea84 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 6dea87 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6dea8a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6dea8d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dea90 je 0x6dea9b */ if (zf) { goto L_6dea9b; }
  /* 6dea92 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dea94 mov ecx, esi */ ecx = esi;
  /* 6dea96 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dea9bu); f_4db590(c); RC_CHECKRET(0x6dea9bu, 0x4db590u, 0x6dea9bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dea96u); }
L_6dea9b:
  /* 6dea9b mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6dea9e mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6deaa1 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 6deaa4 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6deaa7 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6deaaa fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6deaad add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6deab0 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6deab3 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6deab6 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6deab9 fld st(0) */ s3 = (s2);
  /* 6deabb fmul st(1) */ s3 = s3 * s2;
  /* 6deabd fld st(3) */ s4 = (s0);
  /* 6deabf fmul st(4) */ s4 = s4 * s0;
  /* 6deac1 faddp st(1) */ s3 = s3 + s4; ;
  /* 6deac3 fld st(2) */ s4 = (s1);
  /* 6deac5 fmul st(3) */ s4 = s4 * s1;
  /* 6deac7 faddp st(1) */ s3 = s3 + s4; ;
  /* 6deac9 fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6deacd fmul dword ptr [esp + 0x14] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6dead1 fcompp  */ FCMP(s4, s3); ; ;
  /* 6dead3 fstp st(0) */ s2 = s2; ;
  /* 6dead5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6dead7 fstp st(0) */ s1 = s1; ;
  /* 6dead9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6deadc fstp st(0) */ s0 = s0; ;
  /* 6deade jne 0x6deae9 */ if (!zf) { goto L_6deae9; }
  /* 6deae0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6deae2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6deae3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6deae4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6deae5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6deae6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6dea20u); RC_RETCHK(esi, 0x6dea20u); RC_RETCHK(edi, 0x6dea20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6deae9:
  /* 6deae9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6deaea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6deaeb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6deaed pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6deaee pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6deaef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6dea20u); RC_RETCHK(esi, 0x6dea20u); RC_RETCHK(edi, 0x6dea20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6deb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19223);
  /* 6deb00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6deb02 push 0x840aa4 */ { uint32_t v = 0x840aa4u; esp -= 4; ST32(esp, v); }
  /* 6deb07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6deb0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6deb0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6deb15 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6deb18 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6deb19 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6deb1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6deb1b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6deb1d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6deb1e mov ebx, ecx */ ebx = ecx;
  /* 6deb20 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6deb26 mov eax, esp */ eax = esp;
  /* 6deb28 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6deb2c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6deb2e mov ecx, ebx */ ecx = ebx;
  /* 6deb30 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6deb38 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6deb3du); fi_6bd4c0(c); RC_CHECKRET(0x6deb3du, 0x6bd4c0u, 0x6deb3du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6deb3d mov ecx, eax */ ecx = eax;
  /* 6deb3f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6deb44u); f_6a3390(c); RC_CHECKRET(0x6deb44u, 0x6a3390u, 0x6deb44u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6deb44 mov esi, eax */ esi = eax;
  /* 6deb46 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6deb48 je 0x6debae */ if (zf) { goto L_6debae; }
  /* 6deb4a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6deb4c lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6deb50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6deb51 mov ecx, esi */ ecx = esi;
  /* 6deb53 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6deb56u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6deb56 mov ecx, eax */ ecx = eax;
  /* 6deb58 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6deb5du); f_6016c0(c); RC_CHECKRET(0x6deb5du, 0x6016c0u, 0x6deb5du); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6deb5d mov edi, eax */ edi = eax;
  /* 6deb5f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6deb61 je 0x6debae */ if (zf) { goto L_6debae; }
  /* 6deb63 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6deb65 mov ecx, esi */ ecx = esi;
  /* 6deb67 call dword ptr [edx + 0x70] */ { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6deb6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6deb6a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6deb6c je 0x6debae */ if (zf) { goto L_6debae; }
  /* 6deb6e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6deb71 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6deb74 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6deb76 je 0x6deb81 */ if (zf) { goto L_6deb81; }
  /* 6deb78 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6deb7a mov ecx, edi */ ecx = edi;
  /* 6deb7c call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6deb81u); f_4db590(c); RC_CHECKRET(0x6deb81u, 0x4db590u, 0x6deb81u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6deb81:
  /* 6deb81 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6deb84 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6deb87 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6deb89 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6deb8d mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6deb90 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6deb94 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6deb97 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6deb9b mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6deb9f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6deba0 mov ecx, ebx */ ecx = ebx;
  /* 6deba2 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6deba7u); fi_6bd4c0(c); RC_CHECKRET(0x6deba7u, 0x6bd4c0u, 0x6deba7u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6deba7 mov ecx, eax */ ecx = eax;
  /* 6deba9 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6debaeu); f_6b4840(c); RC_CHECKRET(0x6debaeu, 0x6b4840u, 0x6debaeu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6debae:
  /* 6debae mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6debb2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6debb3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6debb4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6debbb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6debbc add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6debbf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6deb00u); RC_RETCHK(esi, 0x6deb00u); RC_RETCHK(edi, 0x6deb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6debc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19224);
  /* 6debc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6debc1 mov ecx, dword ptr [0x96edd8] */ ecx = LD32((uint32_t)(0x96edd8u));
  /* 6debc7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6debca mov eax, esp */ eax = esp;
  /* 6debcc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6debce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6debd2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6debd6 mov dword ptr [eax + 4], 0x33 */ ST32((uint32_t)(eax + 0x4u), 0x33u);
  /* 6debdd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6debe2u); f_6d6e20(c); RC_CHECKRET(0x6debe2u, 0x6d6e20u, 0x6debe2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6debe2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6debe3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6debc0u); RC_RETCHK(ebp, 0x6debc0u); RC_RETCHK(esi, 0x6debc0u); RC_RETCHK(edi, 0x6debc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6debf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19225);
  /* 6debf0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6dec00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19226);
  /* 6dec00 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6dec10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19227);
  /* 6dec10 mov eax, 0xcc */ eax = 0xccu;
  /* 6dec15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dec10u); RC_RETCHK(edx, 0x6dec10u); RC_RETCHK(ebx, 0x6dec10u); RC_RETCHK(ebp, 0x6dec10u); RC_RETCHK(esi, 0x6dec10u); RC_RETCHK(edi, 0x6dec10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dec20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19228);
  /* 6dec20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6dec24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dec25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dec26 mov esi, ecx */ esi = ecx;
  /* 6dec28 call 0x6beb80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18437)) { c->esp -= 4; ST32(c->esp, 0x6dec2du); f_6beb80(c); RC_CHECKRET(0x6dec2du, 0x6beb80u, 0x6dec2du); } else rc_native(c, 0x6beb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6dec2d mov dword ptr [esi], 0x875fc8 */ ST32((uint32_t)(esi), 0x875fc8u);
  /* 6dec33 mov eax, esi */ eax = esi;
  /* 6dec35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dec36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6dec20u); RC_RETCHK(ebx, 0x6dec20u); RC_RETCHK(ebp, 0x6dec20u); RC_RETCHK(esi, 0x6dec20u); RC_RETCHK(edi, 0x6dec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6dec40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19229);
  goto L_6dec40;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6beba0:
  /* 6beba0 jmp 0x6882c0 */ BARRIER; goto L_6882c0;
L_6dec40:
  /* 6dec40 jmp 0x6beba0 */ BARRIER; goto L_6beba0;
}

void f_6dec50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19230);
  goto L_6dec50;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6bebb0:
  /* 6bebb0 jmp 0x6882d0 */ BARRIER; goto L_6882d0;
L_6dec50:
  /* 6dec50 jmp 0x6bebb0 */ BARRIER; goto L_6bebb0;
}

void f_6dec60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19231);
  /* 6dec60 mov eax, 0xd0 */ eax = 0xd0u;
  /* 6dec65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dec60u); RC_RETCHK(edx, 0x6dec60u); RC_RETCHK(ebx, 0x6dec60u); RC_RETCHK(ebp, 0x6dec60u); RC_RETCHK(esi, 0x6dec60u); RC_RETCHK(edi, 0x6dec60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dec70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19232);
  /* 6dec70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6dec74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dec75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dec76 mov esi, ecx */ esi = ecx;
  /* 6dec78 call 0x689330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16873)) { c->esp -= 4; ST32(c->esp, 0x6dec7du); f_689330(c); RC_CHECKRET(0x6dec7du, 0x689330u, 0x6dec7du); } else rc_native(c, 0x689330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6dec7d mov dword ptr [esi], 0x876018 */ ST32((uint32_t)(esi), 0x876018u);
  /* 6dec83 mov eax, esi */ eax = esi;
  /* 6dec85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dec86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6dec70u); RC_RETCHK(ebx, 0x6dec70u); RC_RETCHK(ebp, 0x6dec70u); RC_RETCHK(esi, 0x6dec70u); RC_RETCHK(edi, 0x6dec70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6dec90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19233);
  goto L_6dec90;
L_689350:
  /* 689350 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6dec90:
  /* 6dec90 jmp 0x689350 */ BARRIER; goto L_689350;
}

void f_6deca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19234);
  goto L_6deca0;
L_689360:
  /* 689360 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6deca0:
  /* 6deca0 jmp 0x689360 */ BARRIER; goto L_689360;
}

void f_6decb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19235);
  /* 6decb0 mov eax, 0xd4 */ eax = 0xd4u;
  /* 6decb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6decb0u); RC_RETCHK(edx, 0x6decb0u); RC_RETCHK(ebx, 0x6decb0u); RC_RETCHK(ebp, 0x6decb0u); RC_RETCHK(esi, 0x6decb0u); RC_RETCHK(edi, 0x6decb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6decc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19236);
  /* 6decc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6decc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6decc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6decc6 mov esi, ecx */ esi = ecx;
  /* 6decc8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6deccdu); fi_6bd970(c); RC_CHECKRET(0x6deccdu, 0x6bd970u, 0x6deccdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6deccd mov dword ptr [esi], 0x876058 */ ST32((uint32_t)(esi), 0x876058u);
  /* 6decd3 mov eax, esi */ eax = esi;
  /* 6decd5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6decd6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6decc0u); RC_RETCHK(ebx, 0x6decc0u); RC_RETCHK(ebp, 0x6decc0u); RC_RETCHK(esi, 0x6decc0u); RC_RETCHK(edi, 0x6decc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6dece0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19237);
  /* 6dece0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6decf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19238);
  /* 6decf0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ded00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19239);
  /* 6ded00 mov eax, 0xc8 */ eax = 0xc8u;
  /* 6ded05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ded00u); RC_RETCHK(edx, 0x6ded00u); RC_RETCHK(ebx, 0x6ded00u); RC_RETCHK(ebp, 0x6ded00u); RC_RETCHK(esi, 0x6ded00u); RC_RETCHK(edi, 0x6ded00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ded10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19240);
  /* 6ded10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ded14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ded15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ded16 mov esi, ecx */ esi = ecx;
  /* 6ded18 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ded1du); fi_6bd970(c); RC_CHECKRET(0x6ded1du, 0x6bd970u, 0x6ded1du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ded1d mov dword ptr [esi], 0x876098 */ ST32((uint32_t)(esi), 0x876098u);
  /* 6ded23 mov eax, esi */ eax = esi;
  /* 6ded25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ded26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ded10u); RC_RETCHK(ebx, 0x6ded10u); RC_RETCHK(ebp, 0x6ded10u); RC_RETCHK(esi, 0x6ded10u); RC_RETCHK(edi, 0x6ded10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ded30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19241);
  /* 6ded30 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ded40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19242);
  /* 6ded40 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ded50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19243);
  /* 6ded50 mov eax, 0xc9 */ eax = 0xc9u;
  /* 6ded55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ded50u); RC_RETCHK(edx, 0x6ded50u); RC_RETCHK(ebx, 0x6ded50u); RC_RETCHK(ebp, 0x6ded50u); RC_RETCHK(esi, 0x6ded50u); RC_RETCHK(edi, 0x6ded50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ded60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19244);
  /* 6ded60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ded64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ded65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ded66 mov esi, ecx */ esi = ecx;
  /* 6ded68 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6ded6du); f_6882f0(c); RC_CHECKRET(0x6ded6du, 0x6882f0u, 0x6ded6du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ded6d mov dword ptr [esi], 0x879cb8 */ ST32((uint32_t)(esi), 0x879cb8u);
  /* 6ded73 mov eax, esi */ eax = esi;
  /* 6ded75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ded76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ded60u); RC_RETCHK(ebx, 0x6ded60u); RC_RETCHK(ebp, 0x6ded60u); RC_RETCHK(esi, 0x6ded60u); RC_RETCHK(edi, 0x6ded60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6ded80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19245);
  /* 6ded80 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6ded90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19246);
  goto L_6ded90;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6ded90u); RC_RETCHK(ebx, 0x6ded90u); RC_RETCHK(ebp, 0x6ded90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6ded90:
  /* 6ded90 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6deda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19247);
  /* 6deda0 mov eax, 0xce */ eax = 0xceu;
  /* 6deda5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6deda0u); RC_RETCHK(edx, 0x6deda0u); RC_RETCHK(ebx, 0x6deda0u); RC_RETCHK(ebp, 0x6deda0u); RC_RETCHK(esi, 0x6deda0u); RC_RETCHK(edi, 0x6deda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dedb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19248);
  /* 6dedb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6dedb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dedb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dedb6 mov esi, ecx */ esi = ecx;
  /* 6dedb8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6dedbdu); fi_6bd970(c); RC_CHECKRET(0x6dedbdu, 0x6bd970u, 0x6dedbdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6dedbd mov dword ptr [esi], 0x8760d8 */ ST32((uint32_t)(esi), 0x8760d8u);
  /* 6dedc3 mov eax, esi */ eax = esi;
  /* 6dedc5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dedc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6dedb0u); RC_RETCHK(ebx, 0x6dedb0u); RC_RETCHK(ebp, 0x6dedb0u); RC_RETCHK(esi, 0x6dedb0u); RC_RETCHK(edi, 0x6dedb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6dedd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19249);
  /* 6dedd0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6dede0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19250);
  /* 6dede0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6dedf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19251);
  /* 6dedf0 mov eax, 0xd3 */ eax = 0xd3u;
  /* 6dedf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dedf0u); RC_RETCHK(edx, 0x6dedf0u); RC_RETCHK(ebx, 0x6dedf0u); RC_RETCHK(ebp, 0x6dedf0u); RC_RETCHK(esi, 0x6dedf0u); RC_RETCHK(edi, 0x6dedf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dee00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19252);
  /* 6dee00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6dee04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dee05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dee06 mov esi, ecx */ esi = ecx;
  /* 6dee08 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6dee0du); fi_6bd970(c); RC_CHECKRET(0x6dee0du, 0x6bd970u, 0x6dee0du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6dee0d mov dword ptr [esi], 0x876118 */ ST32((uint32_t)(esi), 0x876118u);
  /* 6dee13 mov eax, esi */ eax = esi;
  /* 6dee15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dee16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6dee00u); RC_RETCHK(ebx, 0x6dee00u); RC_RETCHK(ebp, 0x6dee00u); RC_RETCHK(esi, 0x6dee00u); RC_RETCHK(edi, 0x6dee00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6dee20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19253);
  /* 6dee20 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6dee30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19254);
  /* 6dee30 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6dee40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19255);
  /* 6dee40 mov eax, 0xca */ eax = 0xcau;
  /* 6dee45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dee40u); RC_RETCHK(edx, 0x6dee40u); RC_RETCHK(ebx, 0x6dee40u); RC_RETCHK(ebp, 0x6dee40u); RC_RETCHK(esi, 0x6dee40u); RC_RETCHK(edi, 0x6dee40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6dee50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19256);
  /* 6dee50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6dee54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dee55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dee56 mov esi, ecx */ esi = ecx;
  /* 6dee58 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6dee5du); fi_6bd970(c); RC_CHECKRET(0x6dee5du, 0x6bd970u, 0x6dee5du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6dee5d mov dword ptr [esi], 0x876158 */ ST32((uint32_t)(esi), 0x876158u);
  /* 6dee63 mov eax, esi */ eax = esi;
  /* 6dee65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dee66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6dee50u); RC_RETCHK(ebx, 0x6dee50u); RC_RETCHK(ebp, 0x6dee50u); RC_RETCHK(esi, 0x6dee50u); RC_RETCHK(edi, 0x6dee50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6dee70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19257);
  /* 6dee70 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6dee80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19258);
  /* 6dee80 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6dee90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19259);
  /* 6dee90 mov eax, 0xd2 */ eax = 0xd2u;
  /* 6dee95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6dee90u); RC_RETCHK(edx, 0x6dee90u); RC_RETCHK(ebx, 0x6dee90u); RC_RETCHK(ebp, 0x6dee90u); RC_RETCHK(esi, 0x6dee90u); RC_RETCHK(edi, 0x6dee90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6deea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19260);
  /* 6deea0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6deea4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6deea5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6deea6 mov esi, ecx */ esi = ecx;
  /* 6deea8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6deeadu); fi_6bd970(c); RC_CHECKRET(0x6deeadu, 0x6bd970u, 0x6deeadu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6deead mov dword ptr [esi], 0x876198 */ ST32((uint32_t)(esi), 0x876198u);
  /* 6deeb3 mov eax, esi */ eax = esi;
  /* 6deeb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6deeb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6deea0u); RC_RETCHK(ebx, 0x6deea0u); RC_RETCHK(ebp, 0x6deea0u); RC_RETCHK(esi, 0x6deea0u); RC_RETCHK(edi, 0x6deea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6deec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19261);
  /* 6deec0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6deed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19262);
  /* 6deed0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6deee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19263);
  /* 6deee0 mov eax, 0xc6 */ eax = 0xc6u;
  /* 6deee5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6deee0u); RC_RETCHK(edx, 0x6deee0u); RC_RETCHK(ebx, 0x6deee0u); RC_RETCHK(ebp, 0x6deee0u); RC_RETCHK(esi, 0x6deee0u); RC_RETCHK(edi, 0x6deee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6deef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19264);
  /* 6deef0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6deef4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6deef5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6deef6 mov esi, ecx */ esi = ecx;
  /* 6deef8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6deefdu); fi_6bd970(c); RC_CHECKRET(0x6deefdu, 0x6bd970u, 0x6deefdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6deefd mov dword ptr [esi], 0x8761d8 */ ST32((uint32_t)(esi), 0x8761d8u);
  /* 6def03 mov eax, esi */ eax = esi;
  /* 6def05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6def06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6deef0u); RC_RETCHK(ebx, 0x6deef0u); RC_RETCHK(ebp, 0x6deef0u); RC_RETCHK(esi, 0x6deef0u); RC_RETCHK(edi, 0x6deef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6def10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19265);
  /* 6def10 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6def20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19266);
  /* 6def20 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6def30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19267);
  /* 6def30 mov eax, 0xcf */ eax = 0xcfu;
  /* 6def35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6def30u); RC_RETCHK(edx, 0x6def30u); RC_RETCHK(ebx, 0x6def30u); RC_RETCHK(ebp, 0x6def30u); RC_RETCHK(esi, 0x6def30u); RC_RETCHK(edi, 0x6def30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6def40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19268);
  /* 6def40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6def44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6def45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6def46 mov esi, ecx */ esi = ecx;
  /* 6def48 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6def4du); fi_6bd970(c); RC_CHECKRET(0x6def4du, 0x6bd970u, 0x6def4du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6def4d mov dword ptr [esi], 0x876218 */ ST32((uint32_t)(esi), 0x876218u);
  /* 6def53 mov eax, esi */ eax = esi;
  /* 6def55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6def56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6def40u); RC_RETCHK(ebx, 0x6def40u); RC_RETCHK(ebp, 0x6def40u); RC_RETCHK(esi, 0x6def40u); RC_RETCHK(edi, 0x6def40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6def60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19269);
  /* 6def60 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6def70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19270);
  /* 6def70 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6def80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19271);
  /* 6def80 mov eax, 0xcb */ eax = 0xcbu;
  /* 6def85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6def80u); RC_RETCHK(edx, 0x6def80u); RC_RETCHK(ebx, 0x6def80u); RC_RETCHK(ebp, 0x6def80u); RC_RETCHK(esi, 0x6def80u); RC_RETCHK(edi, 0x6def80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6def90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19272);
  /* 6def90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6def94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6def95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6def96 mov esi, ecx */ esi = ecx;
  /* 6def98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6def9du); fi_6bd970(c); RC_CHECKRET(0x6def9du, 0x6bd970u, 0x6def9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6def9d mov dword ptr [esi], 0x876258 */ ST32((uint32_t)(esi), 0x876258u);
  /* 6defa3 mov eax, esi */ eax = esi;
  /* 6defa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6defa6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6def90u); RC_RETCHK(ebx, 0x6def90u); RC_RETCHK(ebp, 0x6def90u); RC_RETCHK(esi, 0x6def90u); RC_RETCHK(edi, 0x6def90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6defb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19273);
  /* 6defb0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6defc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19274);
  /* 6defc0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6defd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19275);
  /* 6defd0 mov eax, 0xd5 */ eax = 0xd5u;
  /* 6defd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6defd0u); RC_RETCHK(edx, 0x6defd0u); RC_RETCHK(ebx, 0x6defd0u); RC_RETCHK(ebp, 0x6defd0u); RC_RETCHK(esi, 0x6defd0u); RC_RETCHK(edi, 0x6defd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6defe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19276);
  /* 6defe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6defe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6defe5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6defe6 mov esi, ecx */ esi = ecx;
  /* 6defe8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6defedu); fi_6bd970(c); RC_CHECKRET(0x6defedu, 0x6bd970u, 0x6defedu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6defed mov dword ptr [esi], 0x876298 */ ST32((uint32_t)(esi), 0x876298u);
  /* 6deff3 mov eax, esi */ eax = esi;
  /* 6deff5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6deff6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6defe0u); RC_RETCHK(ebx, 0x6defe0u); RC_RETCHK(ebp, 0x6defe0u); RC_RETCHK(esi, 0x6defe0u); RC_RETCHK(edi, 0x6defe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6df000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19277);
  /* 6df000 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19278);
  /* 6df010 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19279);
  /* 6df020 mov eax, 0xd1 */ eax = 0xd1u;
  /* 6df025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df020u); RC_RETCHK(edx, 0x6df020u); RC_RETCHK(ebx, 0x6df020u); RC_RETCHK(ebp, 0x6df020u); RC_RETCHK(esi, 0x6df020u); RC_RETCHK(edi, 0x6df020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19280);
  /* 6df030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df035 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df036 mov esi, ecx */ esi = ecx;
  /* 6df038 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6df03du); f_6882f0(c); RC_CHECKRET(0x6df03du, 0x6882f0u, 0x6df03du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6df03d mov dword ptr [esi], 0x879d00 */ ST32((uint32_t)(esi), 0x879d00u);
  /* 6df043 mov eax, esi */ eax = esi;
  /* 6df045 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df046 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6df030u); RC_RETCHK(ebx, 0x6df030u); RC_RETCHK(ebp, 0x6df030u); RC_RETCHK(esi, 0x6df030u); RC_RETCHK(edi, 0x6df030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6df050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19281);
  /* 6df050 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6df060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19282);
  goto L_6df060;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6df060u); RC_RETCHK(ebx, 0x6df060u); RC_RETCHK(ebp, 0x6df060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6df060:
  /* 6df060 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6df070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19283);
  /* 6df070 mov eax, 0xcd */ eax = 0xcdu;
  /* 6df075 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df070u); RC_RETCHK(edx, 0x6df070u); RC_RETCHK(ebx, 0x6df070u); RC_RETCHK(ebp, 0x6df070u); RC_RETCHK(esi, 0x6df070u); RC_RETCHK(edi, 0x6df070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19284);
  /* 6df080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df084 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df085 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df086 mov esi, ecx */ esi = ecx;
  /* 6df088 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6df08du); fi_6bd970(c); RC_CHECKRET(0x6df08du, 0x6bd970u, 0x6df08du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6df08d mov dword ptr [esi], 0x8762d8 */ ST32((uint32_t)(esi), 0x8762d8u);
  /* 6df093 mov eax, esi */ eax = esi;
  /* 6df095 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df096 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6df080u); RC_RETCHK(ebx, 0x6df080u); RC_RETCHK(ebp, 0x6df080u); RC_RETCHK(esi, 0x6df080u); RC_RETCHK(edi, 0x6df080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6df0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19285);
  /* 6df0a0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19286);
  /* 6df0b0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19287);
  /* 6df0c0 mov eax, 0xc1 */ eax = 0xc1u;
  /* 6df0c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df0c0u); RC_RETCHK(edx, 0x6df0c0u); RC_RETCHK(ebx, 0x6df0c0u); RC_RETCHK(ebp, 0x6df0c0u); RC_RETCHK(esi, 0x6df0c0u); RC_RETCHK(edi, 0x6df0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19288);
  /* 6df0d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df0d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df0d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df0d6 mov esi, ecx */ esi = ecx;
  /* 6df0d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6df0ddu); fi_6bd970(c); RC_CHECKRET(0x6df0ddu, 0x6bd970u, 0x6df0ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6df0dd mov dword ptr [esi], 0x876318 */ ST32((uint32_t)(esi), 0x876318u);
  /* 6df0e3 mov eax, esi */ eax = esi;
  /* 6df0e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df0e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6df0d0u); RC_RETCHK(ebx, 0x6df0d0u); RC_RETCHK(ebp, 0x6df0d0u); RC_RETCHK(esi, 0x6df0d0u); RC_RETCHK(edi, 0x6df0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6df0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19289);
  /* 6df0f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19290);
  /* 6df100 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19291);
  /* 6df110 mov eax, 0xc3 */ eax = 0xc3u;
  /* 6df115 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df110u); RC_RETCHK(edx, 0x6df110u); RC_RETCHK(ebx, 0x6df110u); RC_RETCHK(ebp, 0x6df110u); RC_RETCHK(esi, 0x6df110u); RC_RETCHK(edi, 0x6df110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19292);
  /* 6df120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df126 mov esi, ecx */ esi = ecx;
  /* 6df128 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6df12du); fi_6bd970(c); RC_CHECKRET(0x6df12du, 0x6bd970u, 0x6df12du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6df12d mov dword ptr [esi], 0x876358 */ ST32((uint32_t)(esi), 0x876358u);
  /* 6df133 mov eax, esi */ eax = esi;
  /* 6df135 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df136 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6df120u); RC_RETCHK(ebx, 0x6df120u); RC_RETCHK(ebp, 0x6df120u); RC_RETCHK(esi, 0x6df120u); RC_RETCHK(edi, 0x6df120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6df140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19293);
  /* 6df140 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19294);
  /* 6df150 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19295);
  /* 6df160 mov eax, 0xc4 */ eax = 0xc4u;
  /* 6df165 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df160u); RC_RETCHK(edx, 0x6df160u); RC_RETCHK(ebx, 0x6df160u); RC_RETCHK(ebp, 0x6df160u); RC_RETCHK(esi, 0x6df160u); RC_RETCHK(edi, 0x6df160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19296);
  /* 6df170 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df175 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df176 mov esi, ecx */ esi = ecx;
  /* 6df178 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6df17du); fi_6bd970(c); RC_CHECKRET(0x6df17du, 0x6bd970u, 0x6df17du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6df17d mov dword ptr [esi], 0x876398 */ ST32((uint32_t)(esi), 0x876398u);
  /* 6df183 mov eax, esi */ eax = esi;
  /* 6df185 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df186 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6df170u); RC_RETCHK(ebx, 0x6df170u); RC_RETCHK(ebp, 0x6df170u); RC_RETCHK(esi, 0x6df170u); RC_RETCHK(edi, 0x6df170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6df190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19297);
  /* 6df190 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19298);
  /* 6df1a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19299);
  /* 6df1b0 mov eax, 0xc5 */ eax = 0xc5u;
  /* 6df1b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df1b0u); RC_RETCHK(edx, 0x6df1b0u); RC_RETCHK(ebx, 0x6df1b0u); RC_RETCHK(ebp, 0x6df1b0u); RC_RETCHK(esi, 0x6df1b0u); RC_RETCHK(edi, 0x6df1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19300);
  /* 6df1c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19301);
  /* 6df1d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19302);
  /* 6df1e0 mov eax, 0xc2 */ eax = 0xc2u;
  /* 6df1e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df1e0u); RC_RETCHK(edx, 0x6df1e0u); RC_RETCHK(ebx, 0x6df1e0u); RC_RETCHK(ebp, 0x6df1e0u); RC_RETCHK(esi, 0x6df1e0u); RC_RETCHK(edi, 0x6df1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19303);
  /* 6df1f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df1f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df1f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df1f6 mov esi, ecx */ esi = ecx;
  /* 6df1f8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6df1fdu); fi_6bd970(c); RC_CHECKRET(0x6df1fdu, 0x6bd970u, 0x6df1fdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6df1fd mov dword ptr [esi], 0x8763d8 */ ST32((uint32_t)(esi), 0x8763d8u);
  /* 6df203 mov eax, esi */ eax = esi;
  /* 6df205 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df206 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6df1f0u); RC_RETCHK(ebx, 0x6df1f0u); RC_RETCHK(ebp, 0x6df1f0u); RC_RETCHK(esi, 0x6df1f0u); RC_RETCHK(edi, 0x6df1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6df210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19304);
  /* 6df210 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19305);
  /* 6df220 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19306);
  /* 6df230 mov eax, 0xd6 */ eax = 0xd6u;
  /* 6df235 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df230u); RC_RETCHK(edx, 0x6df230u); RC_RETCHK(ebx, 0x6df230u); RC_RETCHK(ebp, 0x6df230u); RC_RETCHK(esi, 0x6df230u); RC_RETCHK(edi, 0x6df230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19307);
  /* 6df240 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6df250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19308);
  /* 6df250 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6df260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19309);
  /* 6df260 mov eax, 0xc0 */ eax = 0xc0u;
  /* 6df265 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df260u); RC_RETCHK(edx, 0x6df260u); RC_RETCHK(ebx, 0x6df260u); RC_RETCHK(ebp, 0x6df260u); RC_RETCHK(esi, 0x6df260u); RC_RETCHK(edi, 0x6df260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19310);
  /* 6df270 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6df280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19311);
  /* 6df280 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6df290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19312);
  /* 6df290 mov eax, 0xc7 */ eax = 0xc7u;
  /* 6df295 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df290u); RC_RETCHK(edx, 0x6df290u); RC_RETCHK(ebx, 0x6df290u); RC_RETCHK(ebp, 0x6df290u); RC_RETCHK(esi, 0x6df290u); RC_RETCHK(edi, 0x6df290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19313);
  /* 6df2a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df2a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6df2a2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6df2a6 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6df2a8 mov ecx, edi */ ecx = edi;
  /* 6df2aa call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6df2adu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6df2ad mov esi, dword ptr [eax + 0x70] */ esi = LD32((uint32_t)(eax + 0x70u));
  /* 6df2b0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df2b2 je 0x6df381 */ if (zf) { goto L_6df381; }
  /* 6df2b8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df2ba mov ecx, esi */ ecx = esi;
  /* 6df2bc call 0x5ba2d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11534)) { c->esp -= 4; ST32(c->esp, 0x6df2c1u); fi_5ba2d0(c); RC_CHECKRET(0x6df2c1u, 0x5ba2d0u, 0x6df2c1u); } else rc_native(c, 0x5ba2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df2c1 push 0x3fa66666 */ { uint32_t v = 0x3fa66666u; esp -= 4; ST32(esp, v); }
  /* 6df2c6 mov ecx, esi */ ecx = esi;
  /* 6df2c8 call 0x5ba2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11531)) { c->esp -= 4; ST32(c->esp, 0x6df2cdu); fi_5ba2a0(c); RC_CHECKRET(0x6df2cdu, 0x5ba2a0u, 0x6df2cdu); } else rc_native(c, 0x5ba2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df2cd push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 6df2cf mov ecx, esi */ ecx = esi;
  /* 6df2d1 call 0x5d94f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(12230)) { c->esp -= 4; ST32(c->esp, 0x6df2d6u); f_5d94f0(c); RC_CHECKRET(0x6df2d6u, 0x5d94f0u, 0x6df2d6u); } else rc_native(c, 0x5d94f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 6df2d6 push 0x3fc00000 */ { uint32_t v = 0x3fc00000u; esp -= 4; ST32(esp, v); }
  /* 6df2db push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df2dd push 0x95ba1c */ { uint32_t v = 0x95ba1cu; esp -= 4; ST32(esp, v); }
  /* 6df2e2 mov ecx, edi */ ecx = edi;
  /* 6df2e4 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x6df2e9u); f_4ccc90(c); RC_CHECKRET(0x6df2e9u, 0x4ccc90u, 0x6df2e9u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df2e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df2ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df2ec mov ecx, esi */ ecx = esi;
  /* 6df2ee call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x6df2f3u); fi_5ba250(c); RC_CHECKRET(0x6df2f3u, 0x5ba250u, 0x6df2f3u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6df2f3 push 0x3fc00000 */ { uint32_t v = 0x3fc00000u; esp -= 4; ST32(esp, v); }
  /* 6df2f8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df2fa push 0x95ab1c */ { uint32_t v = 0x95ab1cu; esp -= 4; ST32(esp, v); }
  /* 6df2ff mov ecx, edi */ ecx = edi;
  /* 6df301 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x6df306u); f_4ccc90(c); RC_CHECKRET(0x6df306u, 0x4ccc90u, 0x6df306u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df306 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df307 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df309 mov ecx, esi */ ecx = esi;
  /* 6df30b call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x6df310u); fi_5ba250(c); RC_CHECKRET(0x6df310u, 0x5ba250u, 0x6df310u); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6df310 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6df315 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df317 push 0x95aafc */ { uint32_t v = 0x95aafcu; esp -= 4; ST32(esp, v); }
  /* 6df31c mov ecx, edi */ ecx = edi;
  /* 6df31e call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x6df323u); f_4ccc90(c); RC_CHECKRET(0x6df323u, 0x4ccc90u, 0x6df323u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df323 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df324 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6df326 mov ecx, esi */ ecx = esi;
  /* 6df328 call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x6df32du); fi_5ba250(c); RC_CHECKRET(0x6df32du, 0x5ba250u, 0x6df32du); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6df32d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df32f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df331 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 6df333 mov ecx, esi */ ecx = esi;
  /* 6df335 call 0x5ba250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11529)) { c->esp -= 4; ST32(c->esp, 0x6df33au); fi_5ba250(c); RC_CHECKRET(0x6df33au, 0x5ba250u, 0x6df33au); } else rc_native(c, 0x5ba250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6df33a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6df33f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df341 push 0x95b9dc */ { uint32_t v = 0x95b9dcu; esp -= 4; ST32(esp, v); }
  /* 6df346 mov ecx, edi */ ecx = edi;
  /* 6df348 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x6df34du); f_4ccc90(c); RC_CHECKRET(0x6df34du, 0x4ccc90u, 0x6df34du); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df34d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df34e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df350 mov ecx, esi */ ecx = esi;
  /* 6df352 call 0x5ba270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x6df357u); fi_5ba270(c); RC_CHECKRET(0x6df357u, 0x5ba270u, 0x6df357u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6df357 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6df35c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df35e push 0x95ba18 */ { uint32_t v = 0x95ba18u; esp -= 4; ST32(esp, v); }
  /* 6df363 mov ecx, edi */ ecx = edi;
  /* 6df365 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x6df36au); f_4ccc90(c); RC_CHECKRET(0x6df36au, 0x4ccc90u, 0x6df36au); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df36a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df36b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df36d mov ecx, esi */ ecx = esi;
  /* 6df36f call 0x5ba270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x6df374u); fi_5ba270(c); RC_CHECKRET(0x6df374u, 0x5ba270u, 0x6df374u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6df374 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df376 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df378 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6df37a mov ecx, esi */ ecx = esi;
  /* 6df37c call 0x5ba270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11530)) { c->esp -= 4; ST32(c->esp, 0x6df381u); fi_5ba270(c); RC_CHECKRET(0x6df381u, 0x5ba270u, 0x6df381u); } else rc_native(c, 0x5ba270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_6df381:
  /* 6df381 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6df382 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df383 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6df2a0u); RC_RETCHK(esi, 0x6df2a0u); RC_RETCHK(edi, 0x6df2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19314);
  /* 6df390 mov byte ptr [ecx + 0x50], 1 */ ST8((uint32_t)(ecx + 0x50u), 0x1u);
  /* 6df394 mov dword ptr [ecx + 0x54], 0x40c00000 */ ST32((uint32_t)(ecx + 0x54u), 0x40c00000u);
  /* 6df39b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6df390u); RC_RETCHK(ecx, 0x6df390u); RC_RETCHK(edx, 0x6df390u); RC_RETCHK(ebx, 0x6df390u); RC_RETCHK(ebp, 0x6df390u); RC_RETCHK(esi, 0x6df390u); RC_RETCHK(edi, 0x6df390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19315);
  /* 6df3a0 mov byte ptr [ecx + 0x50], 1 */ ST8((uint32_t)(ecx + 0x50u), 0x1u);
  /* 6df3a4 mov dword ptr [ecx + 0x54], 0x40800000 */ ST32((uint32_t)(ecx + 0x54u), 0x40800000u);
  /* 6df3ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6df3a0u); RC_RETCHK(ecx, 0x6df3a0u); RC_RETCHK(edx, 0x6df3a0u); RC_RETCHK(ebx, 0x6df3a0u); RC_RETCHK(ebp, 0x6df3a0u); RC_RETCHK(esi, 0x6df3a0u); RC_RETCHK(edi, 0x6df3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19316);
  /* 6df3b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df3b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df3b2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df3b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df3b5 mov esi, ecx */ esi = ecx;
  /* 6df3b7 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6df3bd mov eax, esp */ eax = esp;
  /* 6df3bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6df3c1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6df3c4 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6df3c8 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6df3cdu); f_6a3390(c); RC_CHECKRET(0x6df3cdu, 0x6a3390u, 0x6df3cdu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6df3cd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6df3cf lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6df3d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df3d4 mov ecx, eax */ ecx = eax;
  /* 6df3d6 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6df3d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6df3d9 mov ecx, eax */ ecx = eax;
  /* 6df3db call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6df3e0u); f_6016c0(c); RC_CHECKRET(0x6df3e0u, 0x6016c0u, 0x6df3e0u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df3e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df3e2 je 0x6df3f1 */ if (zf) { goto L_6df3f1; }
  /* 6df3e4 mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 6df3e7 cmp edx, dword ptr [esi + 0x58] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x58u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df3ea jne 0x6df3f1 */ if (!zf) { goto L_6df3f1; }
  /* 6df3ec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6df3ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df3ef pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6df3f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6df3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6df3f1:
  /* 6df3f1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6df3f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df3f4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6df3f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6df3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19317);
  /* 6df400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6df400u); RC_RETCHK(ecx, 0x6df400u); RC_RETCHK(edx, 0x6df400u); RC_RETCHK(ebx, 0x6df400u); RC_RETCHK(ebp, 0x6df400u); RC_RETCHK(esi, 0x6df400u); RC_RETCHK(edi, 0x6df400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19318);
  /* 6df410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6df414 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6df415 mov edi, ecx */ edi = ecx;
  /* 6df417 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6df41b mov dword ptr [edi + 0x2c], eax */ ST32((uint32_t)(edi + 0x2cu), eax);
  /* 6df41e call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6df423u); f_601660(c); RC_CHECKRET(0x6df423u, 0x601660u, 0x6df423u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df423 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df425 je 0x6df465 */ if (zf) { goto L_6df465; }
  /* 6df427 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df428 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6df42c call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6df431u); f_601660(c); RC_CHECKRET(0x6df431u, 0x601660u, 0x6df431u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df431 mov esi, eax */ esi = eax;
  /* 6df433 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6df436 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6df439 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df43c je 0x6df447 */ if (zf) { goto L_6df447; }
  /* 6df43e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df440 mov ecx, esi */ ecx = esi;
  /* 6df442 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6df447u); f_4db590(c); RC_CHECKRET(0x6df447u, 0x4db590u, 0x6df447u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6df447:
  /* 6df447 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6df44a add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6df44d mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6df44f add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6df452 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6df454 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6df457 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6df45a mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6df45d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df45e mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 6df461 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6df462 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x6df410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6df465:
  /* 6df465 mov eax, dword ptr [0x96db30] */ eax = LD32((uint32_t)(0x96db30u));
  /* 6df46a add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6df46d mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6df46f mov ecx, dword ptr [0x96db34] */ ecx = LD32((uint32_t)(0x96db34u));
  /* 6df475 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6df478 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6df47e mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 6df481 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6df482 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x6df410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19319);
  /* 6df490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df491 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6df492 mov edi, ecx */ edi = ecx;
  /* 6df494 lea esi, [edi + 0x2c] */ esi = (uint32_t)(edi + 0x2cu);
  /* 6df497 mov ecx, esi */ ecx = esi;
  /* 6df499 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6df49eu); f_601660(c); RC_CHECKRET(0x6df49eu, 0x601660u, 0x6df49eu); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df49e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df4a0 je 0x6df4d7 */ if (zf) { goto L_6df4d7; }
  /* 6df4a2 mov ecx, esi */ ecx = esi;
  /* 6df4a4 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6df4a9u); f_601660(c); RC_CHECKRET(0x6df4a9u, 0x601660u, 0x6df4a9u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df4a9 mov esi, eax */ esi = eax;
  /* 6df4ab mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6df4ae shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6df4b1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df4b3 je 0x6df4be */ if (zf) { goto L_6df4be; }
  /* 6df4b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df4b7 mov ecx, esi */ ecx = esi;
  /* 6df4b9 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6df4beu); f_4db590(c); RC_CHECKRET(0x6df4beu, 0x4db590u, 0x6df4beu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6df4be:
  /* 6df4be mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6df4c1 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6df4c4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6df4c6 lea edx, [edi + 0x30] */ edx = (uint32_t)(edi + 0x30u);
  /* 6df4c9 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6df4cb mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6df4ce mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 6df4d1 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6df4d4 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
L_6df4d7:
  /* 6df4d7 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6df4db add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6df4de mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6df4e0 mov edx, eax */ edx = eax;
  /* 6df4e2 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6df4e4 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6df4e7 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6df4ea mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6df4ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6df4ee mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6df4f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df4f2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6df490u); RC_RETCHK(edi, 0x6df490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df500(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19320);
  /* 6df500 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 6df503 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6df509 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6df50b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df50e jp 0x6df516 */ if (pf) { goto L_6df516; }
  /* 6df510 mov eax, 1 */ eax = 0x1u;
  /* 6df515 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df500u); RC_RETCHK(edx, 0x6df500u); RC_RETCHK(ebx, 0x6df500u); RC_RETCHK(ebp, 0x6df500u); RC_RETCHK(esi, 0x6df500u); RC_RETCHK(edi, 0x6df500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6df516:
  /* 6df516 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df518 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df500u); RC_RETCHK(edx, 0x6df500u); RC_RETCHK(ebx, 0x6df500u); RC_RETCHK(ebp, 0x6df500u); RC_RETCHK(esi, 0x6df500u); RC_RETCHK(edi, 0x6df500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df520(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19321);
  /* 6df520 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df523 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6df524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df525 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6df526 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df528 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df529 mov esi, ecx */ esi = ecx;
  /* 6df52b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6df531 mov eax, esp */ eax = esp;
  /* 6df533 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6df535 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6df538 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6df53c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6df541u); f_6a3390(c); RC_CHECKRET(0x6df541u, 0x6a3390u, 0x6df541u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6df53cu); }
  /* 6df541 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6df543 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6df547 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df548 mov ecx, eax */ ecx = eax;
  /* 6df54a call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6df54du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6df54au); }
  /* 6df54d mov ecx, eax */ ecx = eax;
  /* 6df54f call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6df554u); f_6016c0(c); RC_CHECKRET(0x6df554u, 0x6016c0u, 0x6df554u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6df54fu); }
  /* 6df554 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 6df557 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6df55a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6df55d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df560 mov ebx, eax */ ebx = eax;
  /* 6df562 je 0x6df56d */ if (zf) { goto L_6df56d; }
  /* 6df564 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df566 mov ecx, edi */ ecx = edi;
  /* 6df568 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6df56du); f_4db590(c); RC_CHECKRET(0x6df56du, 0x4db590u, 0x6df56du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6df568u); }
L_6df56d:
  /* 6df56d mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6df570 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df573 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df575 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6df577 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6df57a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6df57d mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6df581 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6df585 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6df589 je 0x6df5a7 */ if (zf) { goto L_6df5a7; }
  /* 6df58b mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6df58e shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6df591 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df594 je 0x6df59f */ if (zf) { goto L_6df59f; }
  /* 6df596 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df598 mov ecx, ebx */ ecx = ebx;
  /* 6df59a call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6df59fu); f_4db590(c); RC_CHECKRET(0x6df59fu, 0x4db590u, 0x6df59fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6df59au); }
L_6df59f:
  /* 6df59f mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6df5a2 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df5a5 jmp 0x6df5ab */ goto L_6df5ab;
L_6df5a7:
  /* 6df5a7 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
L_6df5ab:
  /* 6df5ab mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6df5ad mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6df5b0 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6df5b4 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6df5b8 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6df5bc mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6df5bf mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6df5c3 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6df5c7 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6df5cb mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6df5cf fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6df5d3 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 6df5d6 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6df5da mov eax, ecx */ eax = ecx;
  /* 6df5dc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6df5de fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6df5e2 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6df5e6 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6df5ea mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6df5ed fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6df5f1 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6df5f5 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6df5f9 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6df5fc fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6df5ff fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6df602 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6df604 fld st(0) */ s3 = (s2);
  /* 6df606 fmul st(1) */ s3 = s3 * s2;
  /* 6df608 fld st(2) */ s4 = (s1);
  /* 6df60a fmul st(3) */ s4 = s4 * s1;
  /* 6df60c faddp st(1) */ s3 = s3 + s4; ;
  /* 6df60e fld st(3) */ s4 = (s0);
  /* 6df610 fmul st(4) */ s4 = s4 * s0;
  /* 6df612 faddp st(1) */ s3 = s3 + s4; ;
  /* 6df614 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6df616 fstp st(3) */ s0 = s3; ;
  /* 6df618 fstp st(0) */ s2 = s2; ;
  /* 6df61a fstp st(0) */ s1 = s1; ;
  /* 6df61c fstp dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0); ;
  /* 6df61f call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6df624u); f_4016c0(c); RC_CHECKRET(0x6df624u, 0x4016c0u, 0x6df624u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6df61fu); }
  /* 6df624 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6df625 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df626 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6df627 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df62a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6df520u); RC_RETCHK(esi, 0x6df520u); RC_RETCHK(edi, 0x6df520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19322);
  /* 6df630 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df633 mov edx, dword ptr [0x96ed50] */ edx = LD32((uint32_t)(0x96ed50u));
  /* 6df639 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df63b lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6df63f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df640 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df641 mov eax, esp */ eax = esp;
  /* 6df643 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6df64b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6df64d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6df650 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6df653 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6df657 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6df65cu); f_6cdf50(c); RC_CHECKRET(0x6df65cu, 0x6cdf50u, 0x6df65cu); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6df65c mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6df660 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6df662 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df665 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6df630u); RC_RETCHK(esi, 0x6df630u); RC_RETCHK(edi, 0x6df630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19323);
  /* 6df670 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6df672 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6df670u); RC_RETCHK(edx, 0x6df670u); RC_RETCHK(ebx, 0x6df670u); RC_RETCHK(ebp, 0x6df670u); RC_RETCHK(esi, 0x6df670u); RC_RETCHK(edi, 0x6df670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df680(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19324);
  /* 6df680 fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6df683 fcomp dword ptr [0x938820] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938820u))); ;
  /* 6df689 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6df68b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df68e jp 0x6df696 */ if (pf) { goto L_6df696; }
  /* 6df690 mov eax, 1 */ eax = 0x1u;
  /* 6df695 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df680u); RC_RETCHK(edx, 0x6df680u); RC_RETCHK(ebx, 0x6df680u); RC_RETCHK(ebp, 0x6df680u); RC_RETCHK(esi, 0x6df680u); RC_RETCHK(edi, 0x6df680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6df696:
  /* 6df696 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df698 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df680u); RC_RETCHK(edx, 0x6df680u); RC_RETCHK(ebx, 0x6df680u); RC_RETCHK(ebp, 0x6df680u); RC_RETCHK(esi, 0x6df680u); RC_RETCHK(edi, 0x6df680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df6a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19325);
  /* 6df6a0 fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6df6a3 fcomp dword ptr [0x938824] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938824u))); ;
  /* 6df6a9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6df6ab test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df6ae jne 0x6df6b6 */ if (!zf) { goto L_6df6b6; }
  /* 6df6b0 mov eax, 1 */ eax = 0x1u;
  /* 6df6b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df6a0u); RC_RETCHK(edx, 0x6df6a0u); RC_RETCHK(ebx, 0x6df6a0u); RC_RETCHK(ebp, 0x6df6a0u); RC_RETCHK(esi, 0x6df6a0u); RC_RETCHK(edi, 0x6df6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6df6b6:
  /* 6df6b6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df6b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6df6a0u); RC_RETCHK(edx, 0x6df6a0u); RC_RETCHK(ebx, 0x6df6a0u); RC_RETCHK(ebp, 0x6df6a0u); RC_RETCHK(esi, 0x6df6a0u); RC_RETCHK(edi, 0x6df6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6df6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19326);
  /* 6df6c0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6df6c5 mov ecx, dword ptr [eax + 0x230] */ ecx = LD32((uint32_t)(eax + 0x230u));
  /* 6df6cb mov ecx, dword ptr [ecx + 0x8c] */ ecx = LD32((uint32_t)(ecx + 0x8cu));
  /* 6df6d1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df6d3 jne 0x6df6d8 */ if (!zf) { goto L_6df6d8; }
  /* 6df6d5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6df6d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6df6c0u); RC_RETCHK(ebx, 0x6df6c0u); RC_RETCHK(ebp, 0x6df6c0u); RC_RETCHK(esi, 0x6df6c0u); RC_RETCHK(edi, 0x6df6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6df6d8:
  /* 6df6d8 call 0x449940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6df6ddu); fi_449940(c); RC_CHECKRET(0x6df6ddu, 0x449940u, 0x6df6ddu); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df6dd cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df6e0 je 0x6df6ea */ if (zf) { goto L_6df6ea; }
  /* 6df6e2 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df6e5 je 0x6df6ea */ if (zf) { goto L_6df6ea; }
  /* 6df6e7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df6e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6df6c0u); RC_RETCHK(ebx, 0x6df6c0u); RC_RETCHK(ebp, 0x6df6c0u); RC_RETCHK(esi, 0x6df6c0u); RC_RETCHK(edi, 0x6df6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6df6ea:
  /* 6df6ea mov eax, 1 */ eax = 0x1u;
  /* 6df6ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6df6c0u); RC_RETCHK(ebx, 0x6df6c0u); RC_RETCHK(ebp, 0x6df6c0u); RC_RETCHK(esi, 0x6df6c0u); RC_RETCHK(edi, 0x6df6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6df720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19327);
  /* 6df720 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df723 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df724 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df726 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6df72a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df72b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df72c mov esi, ecx */ esi = ecx;
  /* 6df72e mov ecx, dword ptr [0x96ed2c] */ ecx = LD32((uint32_t)(0x96ed2cu));
  /* 6df734 mov eax, esp */ eax = esp;
  /* 6df736 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6df73e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6df740 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6df743 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6df746 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6df74a call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6df74fu); f_6cdf50(c); RC_CHECKRET(0x6df74fu, 0x6cdf50u, 0x6df74fu); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6df74f mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 6df752 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6df753 mov eax, ecx */ eax = ecx;
  /* 6df755 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6df758 mov dword ptr [esi + 0x24], ecx */ ST32((uint32_t)(esi + 0x24u), ecx);
  /* 6df75b jle 0x6df76b */ if ((zf|(sf!=of))) { goto L_6df76b; }
  /* 6df75d mov dword ptr [esi + 0x24], 0 */ ST32((uint32_t)(esi + 0x24u), 0x0u);
  /* 6df764 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6df766 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df767 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df76a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6df720u); RC_RETCHK(esi, 0x6df720u); RC_RETCHK(edi, 0x6df720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6df76b:
  /* 6df76b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6df76d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df76e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df771 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6df720u); RC_RETCHK(esi, 0x6df720u); RC_RETCHK(edi, 0x6df720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19328);
  /* 6df780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df781 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df782 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6df783 mov edi, dword ptr [0x86f2e8] */ edi = LD32((uint32_t)(0x86f2e8u));
  /* 6df789 mov esi, ecx */ esi = ecx;
  /* 6df78b mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 6df792 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6df794u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6df792u); }
  /* 6df794 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6df798 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6df79c fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6df7a2 fmul dword ptr [0x871bdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 6df7a8 fadd dword ptr [0x87ebc4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6df7ae fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 6df7b1 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6df7b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6df7b1u); }
  /* 6df7b3 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6df7b7 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6df7bb fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6df7c1 fcomp dword ptr [0x871bd4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871bd4u))); ;
  /* 6df7c7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6df7c9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df7cc jp 0x6df7d5 */ if (pf) { goto L_6df7d5; }
  /* 6df7ce mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
L_6df7d5:
  /* 6df7d5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6df7d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df7d7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6df7d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6df780u); RC_RETCHK(ebp, 0x6df780u); RC_RETCHK(esi, 0x6df780u); RC_RETCHK(edi, 0x6df780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6df7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19329);
  /* 6df7e0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6df7e4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6df7e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df7e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df7ea mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6df7ee mov esi, ecx */ esi = ecx;
  /* 6df7f0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6df7f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df7f5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6df7f9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6df7fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df7fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df7fc mov ecx, esi */ ecx = esi;
  /* 6df7fe call 0x6ceeb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18800)) { c->esp -= 4; ST32(c->esp, 0x6df803u); f_6ceeb0(c); RC_CHECKRET(0x6df803u, 0x6ceeb0u, 0x6df803u); } else rc_native(c, 0x6ceeb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df803 mov ecx, esi */ ecx = esi;
  /* 6df805 mov dword ptr [esi + 0x34], 0xc1200000 */ ST32((uint32_t)(esi + 0x34u), 0xc1200000u);
  /* 6df80c call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6df811u); fi_6bd4b0(c); RC_CHECKRET(0x6df811u, 0x6bd4b0u, 0x6df811u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df811 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df812 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6df817u); f_6df2a0(c); RC_CHECKRET(0x6df817u, 0x6df2a0u, 0x6df817u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6df817 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df81a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df81b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x6df7e0u); RC_RETCHK(esi, 0x6df7e0u); RC_RETCHK(edi, 0x6df7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19330);
  /* 6df820 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6df822 push 0x840abe */ { uint32_t v = 0x840abeu; esp -= 4; ST32(esp, v); }
  /* 6df827 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6df82d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df82e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6df835 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df836 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df837 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df839 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df83a mov esi, ecx */ esi = ecx;
  /* 6df83c mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6df842 mov eax, esp */ eax = esp;
  /* 6df844 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6df848 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6df84a mov ecx, esi */ ecx = esi;
  /* 6df84c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6df854 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6df859u); fi_6bd4c0(c); RC_CHECKRET(0x6df859u, 0x6bd4c0u, 0x6df859u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df859 mov ecx, eax */ ecx = eax;
  /* 6df85b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6df860u); f_6a3390(c); RC_CHECKRET(0x6df860u, 0x6a3390u, 0x6df860u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6df860 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6df866 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df868 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df869 mov eax, esp */ eax = esp;
  /* 6df86b mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6df86f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6df871 mov ecx, esi */ ecx = esi;
  /* 6df873 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6df87b call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6df880u); fi_6bd4c0(c); RC_CHECKRET(0x6df880u, 0x6bd4c0u, 0x6df880u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df880 mov ecx, eax */ ecx = eax;
  /* 6df882 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6df887u); f_6a3390(c); RC_CHECKRET(0x6df887u, 0x6a3390u, 0x6df887u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6df887 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6df88b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df88c mov ecx, esi */ ecx = esi;
  /* 6df88e call 0x6bef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18475)) { c->esp -= 4; ST32(c->esp, 0x6df893u); fi_6bef00(c); RC_CHECKRET(0x6df893u, 0x6bef00u, 0x6df893u); } else rc_native(c, 0x6bef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6df893 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6df897 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6df89e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6df89f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df8a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6df820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19331);
  /* 6df8b0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6df8b4 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6df8b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df8b9 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6df8bd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6df8be mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6df8c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df8c3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6df8c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6df8c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df8c9 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6df8ceu); f_6ce1d0(c); RC_CHECKRET(0x6df8ceu, 0x6ce1d0u, 0x6df8ceu); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6df8ce mov ecx, dword ptr [0x93829c] */ ecx = LD32((uint32_t)(0x93829cu));
  /* 6df8d4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df8d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df8d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df8d9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6df8dd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6df8e2u); f_547a00(c); RC_CHECKRET(0x6df8e2u, 0x547a00u, 0x6df8e2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6df8e2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df8e4 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6df8e8 push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 6df8ea push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6df8eb call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x6df8f0u); f_4dc300(c); RC_CHECKRET(0x6df8f0u, 0x4dc300u, 0x6df8f0u); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6df8f0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df8f3 mov dword ptr [0x96d480], eax */ ST32((uint32_t)(0x96d480u), eax);
  /* 6df8f8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6df8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6df900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19332);
  /* 6df900 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6df902 push 0x840ae8 */ { uint32_t v = 0x840ae8u; esp -= 4; ST32(esp, v); }
  /* 6df907 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6df90d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df90e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6df915 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6df918 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6df91c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6df91d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6df91e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6df91f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df920 mov esi, ecx */ esi = ecx;
  /* 6df922 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6df927u); fi_6bd5a0(c); RC_CHECKRET(0x6df927u, 0x6bd5a0u, 0x6df927u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6df922u); }
  /* 6df927 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df929 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df92a mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6df930 mov ebp, eax */ ebp = eax;
  /* 6df932 mov eax, esp */ eax = esp;
  /* 6df934 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6df938 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6df93a mov ecx, esi */ ecx = esi;
  /* 6df93c mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6df944 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6df949u); fi_6bd4c0(c); RC_CHECKRET(0x6df949u, 0x6bd4c0u, 0x6df949u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6df944u); }
  /* 6df949 mov ecx, eax */ ecx = eax;
  /* 6df94b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6df950u); f_6a3390(c); RC_CHECKRET(0x6df950u, 0x6a3390u, 0x6df950u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6df94bu); }
  /* 6df950 mov ecx, dword ptr [0x96d480] */ ecx = LD32((uint32_t)(0x96d480u));
  /* 6df956 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 6df959 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6df95c test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df95f mov edi, ecx */ edi = ecx;
  /* 6df961 je 0x6df96a */ if (zf) { goto L_6df96a; }
  /* 6df963 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df965 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6df96au); f_4db590(c); RC_CHECKRET(0x6df96au, 0x4db590u, 0x6df96au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6df965u); }
L_6df96a:
  /* 6df96a mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6df96d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6df973 fld dword ptr [esi + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6df976 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6df979 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6df97b fucompp  */ FCMP(s1, s0); ; ;
  /* 6df97d mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6df981 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6df984 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6df988 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6df98b mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6df98f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6df991 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6df994 jp 0x6df9a0 */ if (pf) { goto L_6df9a0; }
  /* 6df996 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6df99e jmp 0x6df9aa */ goto L_6df9aa;
L_6df9a0:
  /* 6df9a0 mov ecx, dword ptr [0x938828] */ ecx = LD32((uint32_t)(0x938828u));
  /* 6df9a6 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
L_6df9aa:
  /* 6df9aa mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6df9ae push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6df9b0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6df9b1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df9b3 push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 6df9b8 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 6df9bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6df9bd mov ecx, esi */ ecx = esi;
  /* 6df9bf call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6df9c4u); fi_6bd4c0(c); RC_CHECKRET(0x6df9c4u, 0x6bd4c0u, 0x6df9c4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6df9bfu); }
  /* 6df9c4 mov ecx, eax */ ecx = eax;
  /* 6df9c6 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6df9cbu); f_6ae610(c); RC_CHECKRET(0x6df9cbu, 0x6ae610u, 0x6df9cbu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6df9c6u); }
  /* 6df9cb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6df9cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6df9ce mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6df9d4 mov eax, esp */ eax = esp;
  /* 6df9d6 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6df9da mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6df9dc mov ecx, esi */ ecx = esi;
  /* 6df9de mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6df9e6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6df9ebu); fi_6bd4c0(c); RC_CHECKRET(0x6df9ebu, 0x6bd4c0u, 0x6df9ebu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6df9e6u); }
  /* 6df9eb mov ecx, eax */ ecx = eax;
  /* 6df9ed call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6df9f2u); f_6a3390(c); RC_CHECKRET(0x6df9f2u, 0x6a3390u, 0x6df9f2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6df9edu); }
  /* 6df9f2 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6df9f6 mov edi, eax */ edi = eax;
  /* 6df9f8 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6df9fdu); fi_493bb0(c); RC_CHECKRET(0x6df9fdu, 0x493bb0u, 0x6df9fdu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6df9f8u); }
  /* 6df9fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6df9ff lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6dfa03 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6dfa04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfa05 mov ecx, dword ptr [0x96eb3c] */ ecx = LD32((uint32_t)(0x96eb3cu));
  /* 6dfa0b mov eax, esp */ eax = esp;
  /* 6dfa0d mov dword ptr [esp + 0x18], 0x40a00000 */ ST32((uint32_t)(esp + 0x18u), 0x40a00000u);
  /* 6dfa15 mov dword ptr [esp + 0x34], 2 */ ST32((uint32_t)(esp + 0x34u), 0x2u);
  /* 6dfa1d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6dfa21 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfa23 mov ecx, esi */ ecx = esi;
  /* 6dfa25 mov byte ptr [esp + 0x34], 3 */ ST8((uint32_t)(esp + 0x34u), 0x3u);
  /* 6dfa2a call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfa2fu); fi_6bd4c0(c); RC_CHECKRET(0x6dfa2fu, 0x6bd4c0u, 0x6dfa2fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfa2au); }
  /* 6dfa2f lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6dfa32 mov byte ptr [esp + 0x34], 2 */ ST8((uint32_t)(esp + 0x34u), 0x2u);
  /* 6dfa37 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6dfa3cu); f_6cdf10(c); RC_CHECKRET(0x6dfa3cu, 0x6cdf10u, 0x6dfa3cu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6dfa37u); s0 = ST(0); FPOP(); }
  /* 6dfa3c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfa3f mov eax, esp */ eax = esp;
  /* 6dfa41 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6dfa45 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 6dfa48 mov dword ptr [eax], 1 */ ST32((uint32_t)(eax), 0x1u);
  /* 6dfa4e call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x6dfa53u); f_499620(c); RC_CHECKRET(0x6dfa53u, 0x499620u, 0x6dfa53u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfa4eu); }
  /* 6dfa53 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dfa55 mov ecx, edi */ ecx = edi;
  /* 6dfa57 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6dfa5cu); f_689ba0(c); RC_CHECKRET(0x6dfa5cu, 0x689ba0u, 0x6dfa5cu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfa57u); }
  /* 6dfa5c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6dfa5e lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6dfa62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfa63 mov ecx, eax */ ecx = eax;
  /* 6dfa65 call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dfa68u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dfa65u); }
  /* 6dfa68 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6dfa6c mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6dfa74 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6dfa79u); f_49fe60(c); RC_CHECKRET(0x6dfa79u, 0x49fe60u, 0x6dfa79u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6dfa74u); }
  /* 6dfa79 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6dfa7d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6dfa7e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dfa7f mov eax, ebp */ eax = ebp;
  /* 6dfa81 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6dfa88 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6dfa89 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfa8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6df900u); RC_RETCHK(esi, 0x6df900u); RC_RETCHK(edi, 0x6df900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6dfa90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19333);
  /* 6dfa90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6dfa92 push 0x840b02 */ { uint32_t v = 0x840b02u; esp -= 4; ST32(esp, v); }
  /* 6dfa97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6dfa9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfa9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6dfaa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfaa6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dfaa7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dfaa8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfaaa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfaab mov esi, ecx */ esi = ecx;
  /* 6dfaad mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6dfab3 mov eax, esp */ eax = esp;
  /* 6dfab5 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6dfab9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfabb mov ecx, esi */ ecx = esi;
  /* 6dfabd mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6dfac5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfacau); fi_6bd4c0(c); RC_CHECKRET(0x6dfacau, 0x6bd4c0u, 0x6dfacau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dfaca mov ecx, eax */ ecx = eax;
  /* 6dfacc call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dfad1u); f_6a3390(c); RC_CHECKRET(0x6dfad1u, 0x6a3390u, 0x6dfad1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6dfad1 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6dfad7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfad9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfada mov edi, eax */ edi = eax;
  /* 6dfadc mov eax, esp */ eax = esp;
  /* 6dfade mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6dfae2 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6dfae4 mov ecx, esi */ ecx = esi;
  /* 6dfae6 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6dfaee call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfaf3u); fi_6bd4c0(c); RC_CHECKRET(0x6dfaf3u, 0x6bd4c0u, 0x6dfaf3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dfaf3 mov ecx, eax */ ecx = eax;
  /* 6dfaf5 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dfafau); f_6a3390(c); RC_CHECKRET(0x6dfafau, 0x6a3390u, 0x6dfafau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6dfafa mov ecx, esi */ ecx = esi;
  /* 6dfafc call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6dfb01u); fi_6bd4b0(c); RC_CHECKRET(0x6dfb01u, 0x6bd4b0u, 0x6dfb01u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dfb01 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6dfb04 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6dfb07 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfb0a je 0x6dfb15 */ if (zf) { goto L_6dfb15; }
  /* 6dfb0c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfb0e mov ecx, eax */ ecx = eax;
  /* 6dfb10 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dfb15u); f_4db590(c); RC_CHECKRET(0x6dfb15u, 0x4db590u, 0x6dfb15u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6dfb15:
  /* 6dfb15 mov ecx, dword ptr [0x96d480] */ ecx = LD32((uint32_t)(0x96d480u));
  /* 6dfb1b mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 6dfb1e shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6dfb21 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfb24 je 0x6dfb2d */ if (zf) { goto L_6dfb2d; }
  /* 6dfb26 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfb28 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dfb2du); f_4db590(c); RC_CHECKRET(0x6dfb2du, 0x4db590u, 0x6dfb2du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6dfb2d:
  /* 6dfb2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dfb2f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dfb31 mov ecx, edi */ ecx = edi;
  /* 6dfb33 call 0x475cf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3496)) { c->esp -= 4; ST32(c->esp, 0x6dfb38u); f_475cf0(c); RC_CHECKRET(0x6dfb38u, 0x475cf0u, 0x6dfb38u); } else rc_native(c, 0x475cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dfb38 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfb3a mov ecx, esi */ ecx = esi;
  /* 6dfb3c je 0x6dfb88 */ if (zf) { goto L_6dfb88; }
  /* 6dfb3e call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfb43u); fi_6bd4c0(c); RC_CHECKRET(0x6dfb43u, 0x6bd4c0u, 0x6dfb43u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dfb43 mov ecx, eax */ ecx = eax;
  /* 6dfb45 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6dfb4au); f_6a3590(c); RC_CHECKRET(0x6dfb4au, 0x6a3590u, 0x6dfb4au); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6dfb4a lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6dfb4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfb4f mov ecx, edi */ ecx = edi;
  /* 6dfb51 call 0x4639e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3212)) { c->esp -= 4; ST32(c->esp, 0x6dfb56u); f_4639e0(c); RC_CHECKRET(0x6dfb56u, 0x4639e0u, 0x6dfb56u); } else rc_native(c, 0x4639e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6dfb56 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6dfb5a mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6dfb5e mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 6dfb64 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6dfb67 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 6dfb6e mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 6dfb75 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6dfb79 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6dfb80 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6dfb81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dfb82 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfb85 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6dfa90u); RC_RETCHK(edi, 0x6dfa90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6dfb88:
  /* 6dfb88 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6dfb8c mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6dfb90 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6dfb91 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dfb92 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6dfb97u); f_6bd600(c); RC_CHECKRET(0x6dfb97u, 0x6bd600u, 0x6dfb97u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dfb97 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6dfb9b mov eax, edi */ eax = edi;
  /* 6dfb9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6dfb9e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6dfba5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dfba6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfba9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6dfa90u); RC_RETCHK(edi, 0x6dfa90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6dfbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19334);
  /* 6dfbb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfbb1 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6dfbb7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dfbb8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6dfbbc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfbbf mov eax, esp */ eax = esp;
  /* 6dfbc1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfbc3 mov ecx, esi */ ecx = esi;
  /* 6dfbc5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6dfbc9 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6dfbd0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6dfbd5u); f_6d6e20(c); RC_CHECKRET(0x6dfbd5u, 0x6d6e20u, 0x6dfbd5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dfbd5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6dfbdb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfbde mov eax, esp */ eax = esp;
  /* 6dfbe0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfbe2 mov ecx, esi */ ecx = esi;
  /* 6dfbe4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6dfbe8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6dfbef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6dfbf4u); f_6d6e20(c); RC_CHECKRET(0x6dfbf4u, 0x6d6e20u, 0x6dfbf4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dfbf4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6dfbfa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfbfd mov eax, esp */ eax = esp;
  /* 6dfbff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfc01 mov ecx, esi */ ecx = esi;
  /* 6dfc03 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6dfc07 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6dfc0e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6dfc13u); f_6d6e20(c); RC_CHECKRET(0x6dfc13u, 0x6d6e20u, 0x6dfc13u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dfc13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dfc14 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6dfc15 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6dfbb0u); RC_RETCHK(ebp, 0x6dfbb0u); RC_RETCHK(esi, 0x6dfbb0u); RC_RETCHK(edi, 0x6dfbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6dfc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19335);
  /* 6dfc20 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6dfc24 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6dfc28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dfc29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfc2a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6dfc2e mov esi, ecx */ esi = ecx;
  /* 6dfc30 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6dfc34 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfc35 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6dfc39 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6dfc3a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfc3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfc3c mov ecx, esi */ ecx = esi;
  /* 6dfc3e call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6dfc43u); f_6ce1d0(c); RC_CHECKRET(0x6dfc43u, 0x6ce1d0u, 0x6dfc43u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6dfc43 mov ecx, esi */ ecx = esi;
  /* 6dfc45 mov dword ptr [esi + 0x30], 0xc1200000 */ ST32((uint32_t)(esi + 0x30u), 0xc1200000u);
  /* 6dfc4c call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6dfc51u); fi_6bd4b0(c); RC_CHECKRET(0x6dfc51u, 0x6bd4b0u, 0x6dfc51u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6dfc51 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfc52 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6dfc57u); f_6df2a0(c); RC_CHECKRET(0x6dfc57u, 0x6df2a0u, 0x6dfc57u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6dfc57 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfc5a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dfc5b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x6dfc20u); RC_RETCHK(esi, 0x6dfc20u); RC_RETCHK(edi, 0x6dfc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6dfc60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19336);
  /* 6dfc60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6dfc62 push 0x840b34 */ { uint32_t v = 0x840b34u; esp -= 4; ST32(esp, v); }
  /* 6dfc67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6dfc6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfc6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6dfc75 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfc78 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6dfc7c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6dfc7d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6dfc7e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dfc7f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dfc80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfc81 mov esi, ecx */ esi = ecx;
  /* 6dfc83 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6dfc88u); fi_6bd5a0(c); RC_CHECKRET(0x6dfc88u, 0x6bd5a0u, 0x6dfc88u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfc83u); }
  /* 6dfc88 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfc8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfc8b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6dfc91 mov ebp, eax */ ebp = eax;
  /* 6dfc93 mov eax, esp */ eax = esp;
  /* 6dfc95 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6dfc99 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfc9b or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6dfc9e mov ecx, esi */ ecx = esi;
  /* 6dfca0 mov dword ptr [esp + 0x38], ebx */ ST32((uint32_t)(esp + 0x38u), ebx);
  /* 6dfca4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfca9u); fi_6bd4c0(c); RC_CHECKRET(0x6dfca9u, 0x6bd4c0u, 0x6dfca9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfca4u); }
  /* 6dfca9 mov ecx, eax */ ecx = eax;
  /* 6dfcab call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dfcb0u); f_6a3390(c); RC_CHECKRET(0x6dfcb0u, 0x6a3390u, 0x6dfcb0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfcabu); }
  /* 6dfcb0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6dfcb2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6dfcb6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfcb7 mov ecx, eax */ ecx = eax;
  /* 6dfcb9 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dfcbcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dfcb9u); }
  /* 6dfcbc mov ecx, eax */ ecx = eax;
  /* 6dfcbe call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6dfcc3u); f_6016c0(c); RC_CHECKRET(0x6dfcc3u, 0x6016c0u, 0x6dfcc3u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6dfcbeu); }
  /* 6dfcc3 mov edi, eax */ edi = eax;
  /* 6dfcc5 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6dfcc7 je 0x6dfec6 */ if (zf) { goto L_6dfec6; }
  /* 6dfccd mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6dfcd3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfcd5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfcd6 mov eax, esp */ eax = esp;
  /* 6dfcd8 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6dfcdc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6dfcde mov ecx, esi */ ecx = esi;
  /* 6dfce0 mov dword ptr [esp + 0x38], ebx */ ST32((uint32_t)(esp + 0x38u), ebx);
  /* 6dfce4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfce9u); fi_6bd4c0(c); RC_CHECKRET(0x6dfce9u, 0x6bd4c0u, 0x6dfce9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfce4u); }
  /* 6dfce9 mov ecx, eax */ ecx = eax;
  /* 6dfceb call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dfcf0u); f_6a3390(c); RC_CHECKRET(0x6dfcf0u, 0x6a3390u, 0x6dfcf0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfcebu); }
  /* 6dfcf0 mov ecx, eax */ ecx = eax;
  /* 6dfcf2 call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6dfcf7u); f_6df3b0(c); RC_CHECKRET(0x6dfcf7u, 0x6df3b0u, 0x6dfcf7u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfcf2u); }
  /* 6dfcf7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfcf9 je 0x6dfd0e */ if (zf) { goto L_6dfd0e; }
  /* 6dfcfb mov ecx, esi */ ecx = esi;
  /* 6dfcfd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfd02u); fi_6bd4c0(c); RC_CHECKRET(0x6dfd02u, 0x6bd4c0u, 0x6dfd02u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfcfdu); }
  /* 6dfd02 mov ecx, eax */ ecx = eax;
  /* 6dfd04 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6dfd09u); f_6a3590(c); RC_CHECKRET(0x6dfd09u, 0x6a3590u, 0x6dfd09u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfd04u); }
  /* 6dfd09 jmp 0x6dfec6 */ goto L_6dfec6;
L_6dfd0e:
  /* 6dfd0e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6dfd11 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6dfd14 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfd16 je 0x6dfd21 */ if (zf) { goto L_6dfd21; }
  /* 6dfd18 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfd1a mov ecx, edi */ ecx = edi;
  /* 6dfd1c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dfd21u); f_4db590(c); RC_CHECKRET(0x6dfd21u, 0x4db590u, 0x6dfd21u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfd1cu); }
L_6dfd21:
  /* 6dfd21 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6dfd24 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6dfd27 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6dfd29 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6dfd2d mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6dfd30 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6dfd34 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6dfd37 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6dfd3b mov ecx, esi */ ecx = esi;
  /* 6dfd3d call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6dfd42u); fi_6bd4b0(c); RC_CHECKRET(0x6dfd42u, 0x6bd4b0u, 0x6dfd42u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfd3du); }
  /* 6dfd42 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6dfd45 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6dfd48 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfd4b je 0x6dfd56 */ if (zf) { goto L_6dfd56; }
  /* 6dfd4d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfd4f mov ecx, eax */ ecx = eax;
  /* 6dfd51 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dfd56u); f_4db590(c); RC_CHECKRET(0x6dfd56u, 0x4db590u, 0x6dfd56u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfd51u); }
L_6dfd56:
  /* 6dfd56 mov eax, dword ptr [0x96ee40] */ eax = LD32((uint32_t)(0x96ee40u));
  /* 6dfd5b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfd5d mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6dfd65 jne 0x6dfd8d */ if (!zf) { goto L_6dfd8d; }
  /* 6dfd67 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6dfd6a mov dword ptr [0x96ee40], eax */ ST32((uint32_t)(0x96ee40u), eax);
  /* 6dfd6f mov dword ptr [0x96ee34], 0xc49d8000 */ ST32((uint32_t)(0x96ee34u), 0xc49d8000u);
  /* 6dfd79 mov dword ptr [0x96ee38], 0 */ ST32((uint32_t)(0x96ee38u), 0x0u);
  /* 6dfd83 mov dword ptr [0x96ee3c], 0xc4224000 */ ST32((uint32_t)(0x96ee3cu), 0xc4224000u);
L_6dfd8d:
  /* 6dfd8d test al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfd8f jne 0x6dfdb7 */ if (!zf) { goto L_6dfdb7; }
  /* 6dfd91 or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6dfd94 mov dword ptr [0x96ee40], eax */ ST32((uint32_t)(0x96ee40u), eax);
  /* 6dfd99 mov dword ptr [0x96ee28], 0xc499c000 */ ST32((uint32_t)(0x96ee28u), 0xc499c000u);
  /* 6dfda3 mov dword ptr [0x96ee2c], 0 */ ST32((uint32_t)(0x96ee2cu), 0x0u);
  /* 6dfdad mov dword ptr [0x96ee30], 0xc41dc000 */ ST32((uint32_t)(0x96ee30u), 0xc41dc000u);
L_6dfdb7:
  /* 6dfdb7 push 0x96ee28 */ { uint32_t v = 0x96ee28u; esp -= 4; ST32(esp, v); }
  /* 6dfdbc lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6dfdc0 push 0x96ee34 */ { uint32_t v = 0x96ee34u; esp -= 4; ST32(esp, v); }
  /* 6dfdc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfdc6 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6dfdcbu); f_5c3240(c); RC_CHECKRET(0x6dfdcbu, 0x5c3240u, 0x6dfdcbu); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6dfdc6u); s0 = ST(0); FPOP(); }
  /* 6dfdcb fld dword ptr [0x93882c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93882cu)));
  /* 6dfdd1 fmul dword ptr [0x93882c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93882cu));
  /* 6dfdd7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfdda fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6dfddc fcompp  */ FCMP(s1, s0); ; ;
  /* 6dfdde fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6dfde0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dfde3 jp 0x6dfe09 */ if (pf) { goto L_6dfe09; }
  /* 6dfde5 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6dfde7 push 0x3e800000 */ { uint32_t v = 0x3e800000u; esp -= 4; ST32(esp, v); }
  /* 6dfdec push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 6dfdf1 push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 6dfdf6 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6dfdfa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfdfb mov ecx, esi */ ecx = esi;
  /* 6dfdfd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfe02u); fi_6bd4c0(c); RC_CHECKRET(0x6dfe02u, 0x6bd4c0u, 0x6dfe02u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfdfdu); }
  /* 6dfe02 mov ecx, eax */ ecx = eax;
  /* 6dfe04 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6dfe09u); f_6ae610(c); RC_CHECKRET(0x6dfe09u, 0x6ae610u, 0x6dfe09u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6dfe04u); }
L_6dfe09:
  /* 6dfe09 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6dfe0d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6dfe0e mov ecx, esi */ ecx = esi;
  /* 6dfe10 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfe15u); fi_6bd4c0(c); RC_CHECKRET(0x6dfe15u, 0x6bd4c0u, 0x6dfe15u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfe10u); }
  /* 6dfe15 mov ecx, eax */ ecx = eax;
  /* 6dfe17 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6dfe1cu); f_6b4840(c); RC_CHECKRET(0x6dfe1cu, 0x6b4840u, 0x6dfe1cu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6dfe17u); }
  /* 6dfe1c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfe1e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfe1f mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6dfe25 mov eax, esp */ eax = esp;
  /* 6dfe27 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6dfe2b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfe2d mov ecx, esi */ ecx = esi;
  /* 6dfe2f mov dword ptr [esp + 0x38], ebx */ ST32((uint32_t)(esp + 0x38u), ebx);
  /* 6dfe33 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfe38u); fi_6bd4c0(c); RC_CHECKRET(0x6dfe38u, 0x6bd4c0u, 0x6dfe38u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfe33u); }
  /* 6dfe38 mov ecx, eax */ ecx = eax;
  /* 6dfe3a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dfe3fu); f_6a3390(c); RC_CHECKRET(0x6dfe3fu, 0x6a3390u, 0x6dfe3fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfe3au); }
  /* 6dfe3f lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6dfe43 mov edi, eax */ edi = eax;
  /* 6dfe45 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6dfe4au); fi_493bb0(c); RC_CHECKRET(0x6dfe4au, 0x493bb0u, 0x6dfe4au); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfe45u); }
  /* 6dfe4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dfe4c lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6dfe50 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6dfe51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfe52 mov ecx, dword ptr [0x96eb3c] */ ecx = LD32((uint32_t)(0x96eb3cu));
  /* 6dfe58 mov ebx, 3 */ ebx = 0x3u;
  /* 6dfe5d mov eax, esp */ eax = esp;
  /* 6dfe5f mov dword ptr [esp + 0x1c], 0x40a00000 */ ST32((uint32_t)(esp + 0x1cu), 0x40a00000u);
  /* 6dfe67 mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6dfe6b mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6dfe6f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dfe71 mov ecx, esi */ ecx = esi;
  /* 6dfe73 mov byte ptr [esp + 0x3c], 4 */ ST8((uint32_t)(esp + 0x3cu), 0x4u);
  /* 6dfe78 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dfe7du); fi_6bd4c0(c); RC_CHECKRET(0x6dfe7du, 0x6bd4c0u, 0x6dfe7du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dfe78u); }
  /* 6dfe7d lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6dfe80 mov byte ptr [esp + 0x3c], bl */ ST8((uint32_t)(esp + 0x3cu), (ebx & 0xffu));
  /* 6dfe84 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6dfe89u); f_6cdf10(c); RC_CHECKRET(0x6dfe89u, 0x6cdf10u, 0x6dfe89u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6dfe84u); s0 = ST(0); FPOP(); }
  /* 6dfe89 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfe8c mov eax, esp */ eax = esp;
  /* 6dfe8e lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 6dfe92 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 6dfe95 mov dword ptr [eax], 1 */ ST32((uint32_t)(eax), 0x1u);
  /* 6dfe9b call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x6dfea0u); f_499620(c); RC_CHECKRET(0x6dfea0u, 0x499620u, 0x6dfea0u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfe9bu); }
  /* 6dfea0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dfea2 mov ecx, edi */ ecx = edi;
  /* 6dfea4 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6dfea9u); f_689ba0(c); RC_CHECKRET(0x6dfea9u, 0x689ba0u, 0x6dfea9u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dfea4u); }
  /* 6dfea9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6dfeab lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6dfeaf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfeb0 mov ecx, eax */ ecx = eax;
  /* 6dfeb2 call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dfeb5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dfeb2u); }
  /* 6dfeb5 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6dfeb9 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6dfec1 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6dfec6u); f_49fe60(c); RC_CHECKRET(0x6dfec6u, 0x49fe60u, 0x6dfec6u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6dfec1u); }
L_6dfec6:
  /* 6dfec6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6dfeca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6dfecb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dfecc mov eax, ebp */ eax = ebp;
  /* 6dfece pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6dfecf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6dfed6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6dfed7 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfeda ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6dfc60u); RC_RETCHK(ebp, 0x6dfc60u); RC_RETCHK(esi, 0x6dfc60u); RC_RETCHK(edi, 0x6dfc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6dfee0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19337);
  /* 6dfee0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6dfee2 push 0x840b5e */ { uint32_t v = 0x840b5eu; esp -= 4; ST32(esp, v); }
  /* 6dfee7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6dfeed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dfeee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6dfef5 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dfef8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6dfef9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6dfefa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dfefb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dfefc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dfefe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dfeff mov esi, ecx */ esi = ecx;
  /* 6dff01 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6dff07 mov eax, esp */ eax = esp;
  /* 6dff09 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6dff0d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6dff0f or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6dff12 mov ecx, esi */ ecx = esi;
  /* 6dff14 mov dword ptr [esp + 0x44], ebp */ ST32((uint32_t)(esp + 0x44u), ebp);
  /* 6dff18 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dff1du); fi_6bd4c0(c); RC_CHECKRET(0x6dff1du, 0x6bd4c0u, 0x6dff1du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dff18u); }
  /* 6dff1d mov ecx, eax */ ecx = eax;
  /* 6dff1f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dff24u); f_6a3390(c); RC_CHECKRET(0x6dff24u, 0x6a3390u, 0x6dff24u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dff1fu); }
  /* 6dff24 cmp dword ptr [0x96daf8], 3 */ { uint32_t A = (uint32_t)(0x96daf8u); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6dff2b jge 0x6e0122 */ if ((sf==of)) { goto L_6e0122; }
  /* 6dff31 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6dff33 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6dff37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dff38 mov ecx, eax */ ecx = eax;
  /* 6dff3a call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dff3du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dff3au); }
  /* 6dff3d mov ecx, eax */ ecx = eax;
  /* 6dff3f call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6dff44u); f_6016c0(c); RC_CHECKRET(0x6dff44u, 0x6016c0u, 0x6dff44u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6dff3fu); }
  /* 6dff44 mov ebx, eax */ ebx = eax;
  /* 6dff46 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6dff48 je 0x6e0141 */ if (zf) { goto L_6e0141; }
  /* 6dff4e mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6dff54 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dff56 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dff57 mov eax, esp */ eax = esp;
  /* 6dff59 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6dff5d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6dff5f mov ecx, esi */ ecx = esi;
  /* 6dff61 mov dword ptr [esp + 0x44], ebp */ ST32((uint32_t)(esp + 0x44u), ebp);
  /* 6dff65 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6dff6au); fi_6bd4c0(c); RC_CHECKRET(0x6dff6au, 0x6bd4c0u, 0x6dff6au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dff65u); }
  /* 6dff6a mov ecx, eax */ ecx = eax;
  /* 6dff6c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6dff71u); f_6a3390(c); RC_CHECKRET(0x6dff71u, 0x6a3390u, 0x6dff71u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dff6cu); }
  /* 6dff71 mov ecx, eax */ ecx = eax;
  /* 6dff73 call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6dff78u); f_6df3b0(c); RC_CHECKRET(0x6dff78u, 0x6df3b0u, 0x6dff78u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dff73u); }
  /* 6dff78 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dff7a je 0x6dff94 */ if (zf) { goto L_6dff94; }
  /* 6dff7c mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6dff80 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6dff84 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6dff86 push 0x43 */ { uint32_t v = 0x43u; esp -= 4; ST32(esp, v); }
  /* 6dff88 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dff89 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6dff8a mov ecx, esi */ ecx = esi;
  /* 6dff8c call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6dff8fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6dff8cu); }
  /* 6dff8f jmp 0x6e0152 */ goto L_6e0152;
L_6dff94:
  /* 6dff94 mov ecx, esi */ ecx = esi;
  /* 6dff96 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6dff9bu); fi_6bd4b0(c); RC_CHECKRET(0x6dff9bu, 0x6bd4b0u, 0x6dff9bu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6dff96u); }
  /* 6dff9b mov edi, eax */ edi = eax;
  /* 6dff9d mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6dffa0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6dffa3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dffa6 je 0x6dffb1 */ if (zf) { goto L_6dffb1; }
  /* 6dffa8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dffaa mov ecx, edi */ ecx = edi;
  /* 6dffac call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dffb1u); f_4db590(c); RC_CHECKRET(0x6dffb1u, 0x4db590u, 0x6dffb1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dffacu); }
L_6dffb1:
  /* 6dffb1 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6dffb4 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6dffb7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6dffb9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6dffbc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6dffbf mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6dffc3 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6dffc6 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6dffc9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6dffcc mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6dffd0 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6dffd4 je 0x6dffdf */ if (zf) { goto L_6dffdf; }
  /* 6dffd6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6dffd8 mov ecx, ebx */ ecx = ebx;
  /* 6dffda call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6dffdfu); f_4db590(c); RC_CHECKRET(0x6dffdfu, 0x4db590u, 0x6dffdfu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6dffdau); }
L_6dffdf:
  /* 6dffdf mov edx, dword ptr [ebx + 0x14] */ edx = LD32((uint32_t)(ebx + 0x14u));
  /* 6dffe2 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6dffe5 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6dffe7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6dffea mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6dffed mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6dfff1 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6dfff5 fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6dfff9 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6dfffd fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e0001 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6e0005 fsub dword ptr [esp + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e0009 fld st(0) */ s2 = (s1);
  /* 6e000b fmul st(1) */ s2 = s2 * s1;
  /* 6e000d fld st(2) */ s3 = (s0);
  /* 6e000f fmul st(3) */ s3 = s3 * s0;
  /* 6e0011 faddp st(1) */ s2 = s2 + s3; ;
  /* 6e0013 fstp st(2) */ s0 = s2; ;
  /* 6e0015 fstp st(0) */ s1 = s1; ;
  /* 6e0017 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6e0019 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 6e001d fcomp dword ptr [0x938844] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938844u))); ;
  /* 6e0023 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0025 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0028 je 0x6e0122 */ if (zf) { goto L_6e0122; }
  /* 6e002e fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e0031 fcomp dword ptr [0x938840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938840u))); ;
  /* 6e0037 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0039 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e003c je 0x6e0122 */ if (zf) { goto L_6e0122; }
  /* 6e0042 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e0044 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0045 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6e0049 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e004a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e004b mov ecx, dword ptr [0x96e70c] */ ecx = LD32((uint32_t)(0x96e70cu));
  /* 6e0051 mov eax, esp */ eax = esp;
  /* 6e0053 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6e0057 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6e005b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e005d mov ecx, esi */ ecx = esi;
  /* 6e005f mov dword ptr [esp + 0x48], 2 */ ST32((uint32_t)(esp + 0x48u), 0x2u);
  /* 6e0067 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e006cu); fi_6bd4c0(c); RC_CHECKRET(0x6e006cu, 0x6bd4c0u, 0x6e006cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0067u); }
  /* 6e006c lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e006f mov dword ptr [esp + 0x48], ebp */ ST32((uint32_t)(esp + 0x48u), ebp);
  /* 6e0073 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6e0078u); f_6cdf50(c); RC_CHECKRET(0x6e0078u, 0x6cdf50u, 0x6e0078u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e0073u); }
  /* 6e0078 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e007a jne 0x6e0141 */ if (!zf) { goto L_6e0141; }
  /* 6e0080 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e0083 mov ecx, dword ptr [0x96daf8] */ ecx = LD32((uint32_t)(0x96daf8u));
  /* 6e0089 fcomp dword ptr [ecx*4 + 0x938834] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx*4 + 0x938834u))); ;
  /* 6e0090 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0092 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0095 jne 0x6e0141 */ if (!zf) { goto L_6e0141; }
  /* 6e009b fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e009f fcomp dword ptr [0x938830] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938830u))); ;
  /* 6e00a5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e00a7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e00aa jp 0x6e0141 */ if (pf) { goto L_6e0141; }
  /* 6e00b0 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e00b1 cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e00b4 mov dword ptr [0x96daf8], ecx */ ST32((uint32_t)(0x96daf8u), ecx);
  /* 6e00ba jle 0x6e00c4 */ if ((zf|(sf!=of))) { goto L_6e00c4; }
  /* 6e00bc mov dword ptr [0x96daf8], edi */ ST32((uint32_t)(0x96daf8u), edi);
  /* 6e00c2 jmp 0x6e012c */ goto L_6e012c;
L_6e00c4:
  /* 6e00c4 mov edx, dword ptr [0x96ed2c] */ edx = LD32((uint32_t)(0x96ed2cu));
  /* 6e00ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e00cb lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e00cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e00d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e00d1 mov eax, esp */ eax = esp;
  /* 6e00d3 mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
  /* 6e00d7 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6e00db mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e00dd mov ecx, esi */ ecx = esi;
  /* 6e00df mov dword ptr [esp + 0x48], 3 */ ST32((uint32_t)(esp + 0x48u), 0x3u);
  /* 6e00e7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e00ecu); fi_6bd4c0(c); RC_CHECKRET(0x6e00ecu, 0x6bd4c0u, 0x6e00ecu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e00e7u); }
  /* 6e00ec lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e00ef mov dword ptr [esp + 0x48], ebp */ ST32((uint32_t)(esp + 0x48u), ebp);
  /* 6e00f3 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6e00f8u); f_6cdf50(c); RC_CHECKRET(0x6e00f8u, 0x6cdf50u, 0x6e00f8u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e00f3u); }
  /* 6e00f8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e00fa mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e00fe je 0x6e0111 */ if (zf) { goto L_6e0111; }
  /* 6e0100 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e0104 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e0106 push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 6e0108 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0109 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e010a mov ecx, esi */ ecx = esi;
  /* 6e010c call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e010fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e010cu); }
  /* 6e010f jmp 0x6e0152 */ goto L_6e0152;
L_6e0111:
  /* 6e0111 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6e0115 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e0117 push 0x12 */ { uint32_t v = 0x12u; esp -= 4; ST32(esp, v); }
  /* 6e0119 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e011a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e011b mov ecx, esi */ ecx = esi;
  /* 6e011d call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e011du); }
  /* 6e0120 jmp 0x6e0152 */ goto L_6e0152;
L_6e0122:
  /* 6e0122 mov dword ptr [0x96daf8], 0 */ ST32((uint32_t)(0x96daf8u), 0x0u);
L_6e012c:
  /* 6e012c mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6e0130 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e0134 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e0136 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0138 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0139 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e013a mov ecx, esi */ ecx = esi;
  /* 6e013c call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e013fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e013cu); }
  /* 6e013f jmp 0x6e0152 */ goto L_6e0152;
L_6e0141:
  /* 6e0141 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e0145 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e0149 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e014a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e014b mov ecx, esi */ ecx = esi;
  /* 6e014d call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e0152u); f_6bd600(c); RC_CHECKRET(0x6e0152u, 0x6bd600u, 0x6e0152u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e014du); }
L_6e0152:
  /* 6e0152 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e0156 mov eax, edi */ eax = edi;
  /* 6e0158 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0159 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e015a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e015b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0162 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e0163 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0166 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6dfee0u); RC_RETCHK(ebp, 0x6dfee0u); RC_RETCHK(esi, 0x6dfee0u); RC_RETCHK(edi, 0x6dfee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0000(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 2 leaves 0 */ s1 = ST(0); FPOP(); s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19338);
  /* 6e0000 sbb al, 0x89 */ { uint32_t a = (eax & 0xffu), b = 0x89u, r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e0002 dec esp */ { uint32_t a = esp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0003 and al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e0005 fsub dword ptr [esp + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e0009 fld st(0) */ s2 = (s1);
  /* 6e000b fmul st(1) */ s2 = s2 * s1;
  /* 6e000d fld st(2) */ s3 = (s0);
  /* 6e000f fmul st(3) */ s3 = s3 * s0;
  /* 6e0011 faddp st(1) */ s2 = s2 + s3; ;
  /* 6e0013 fstp st(2) */ s0 = s2; ;
  /* 6e0015 fstp st(0) */ s1 = s1; ;
  /* 6e0017 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6e0019 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 6e001d fcomp dword ptr [0x938844] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938844u))); ;
  /* 6e0023 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0025 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0028 je 0x6e0122 */ if (zf) { goto L_6e0122; }
  /* 6e002e fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e0031 fcomp dword ptr [0x938840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938840u))); ;
  /* 6e0037 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0039 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e003c je 0x6e0122 */ if (zf) { goto L_6e0122; }
  /* 6e0042 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e0044 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0045 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6e0049 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e004a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e004b mov ecx, dword ptr [0x96e70c] */ ecx = LD32((uint32_t)(0x96e70cu));
  /* 6e0051 mov eax, esp */ eax = esp;
  /* 6e0053 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6e0057 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6e005b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e005d mov ecx, esi */ ecx = esi;
  /* 6e005f mov dword ptr [esp + 0x48], 2 */ ST32((uint32_t)(esp + 0x48u), 0x2u);
  /* 6e0067 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e006cu); fi_6bd4c0(c); RC_CHECKRET(0x6e006cu, 0x6bd4c0u, 0x6e006cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0067u); }
  /* 6e006c lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e006f mov dword ptr [esp + 0x48], ebp */ ST32((uint32_t)(esp + 0x48u), ebp);
  /* 6e0073 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6e0078u); f_6cdf50(c); RC_CHECKRET(0x6e0078u, 0x6cdf50u, 0x6e0078u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e0073u); }
  /* 6e0078 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e007a jne 0x6e0141 */ if (!zf) { goto L_6e0141; }
  /* 6e0080 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e0083 mov ecx, dword ptr [0x96daf8] */ ecx = LD32((uint32_t)(0x96daf8u));
  /* 6e0089 fcomp dword ptr [ecx*4 + 0x938834] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx*4 + 0x938834u))); ;
  /* 6e0090 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0092 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0095 jne 0x6e0141 */ if (!zf) { goto L_6e0141; }
  /* 6e009b fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e009f fcomp dword ptr [0x938830] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938830u))); ;
  /* 6e00a5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e00a7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e00aa jp 0x6e0141 */ if (pf) { goto L_6e0141; }
  /* 6e00b0 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e00b1 cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e00b4 mov dword ptr [0x96daf8], ecx */ ST32((uint32_t)(0x96daf8u), ecx);
  /* 6e00ba jle 0x6e00c4 */ if ((zf|(sf!=of))) { goto L_6e00c4; }
  /* 6e00bc mov dword ptr [0x96daf8], edi */ ST32((uint32_t)(0x96daf8u), edi);
  /* 6e00c2 jmp 0x6e012c */ goto L_6e012c;
L_6e00c4:
  /* 6e00c4 mov edx, dword ptr [0x96ed2c] */ edx = LD32((uint32_t)(0x96ed2cu));
  /* 6e00ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e00cb lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e00cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e00d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e00d1 mov eax, esp */ eax = esp;
  /* 6e00d3 mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
  /* 6e00d7 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6e00db mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e00dd mov ecx, esi */ ecx = esi;
  /* 6e00df mov dword ptr [esp + 0x48], 3 */ ST32((uint32_t)(esp + 0x48u), 0x3u);
  /* 6e00e7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e00ecu); fi_6bd4c0(c); RC_CHECKRET(0x6e00ecu, 0x6bd4c0u, 0x6e00ecu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e00e7u); }
  /* 6e00ec lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e00ef mov dword ptr [esp + 0x48], ebp */ ST32((uint32_t)(esp + 0x48u), ebp);
  /* 6e00f3 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6e00f8u); f_6cdf50(c); RC_CHECKRET(0x6e00f8u, 0x6cdf50u, 0x6e00f8u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e00f3u); }
  /* 6e00f8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e00fa mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e00fe je 0x6e0111 */ if (zf) { goto L_6e0111; }
  /* 6e0100 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e0104 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e0106 push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 6e0108 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0109 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e010a mov ecx, esi */ ecx = esi;
  /* 6e010c call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e010fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e010cu); }
  /* 6e010f jmp 0x6e0152 */ goto L_6e0152;
L_6e0111:
  /* 6e0111 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6e0115 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e0117 push 0x12 */ { uint32_t v = 0x12u; esp -= 4; ST32(esp, v); }
  /* 6e0119 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e011a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e011b mov ecx, esi */ ecx = esi;
  /* 6e011d call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e011du); }
  /* 6e0120 jmp 0x6e0152 */ goto L_6e0152;
L_6e0122:
  /* 6e0122 mov dword ptr [0x96daf8], 0 */ ST32((uint32_t)(0x96daf8u), 0x0u);
  goto L_6e012c;
L_6e012c:
  /* 6e012c mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6e0130 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e0134 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e0136 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0138 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0139 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e013a mov ecx, esi */ ecx = esi;
  /* 6e013c call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e013fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e013cu); }
  /* 6e013f jmp 0x6e0152 */ goto L_6e0152;
L_6e0141:
  /* 6e0141 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e0145 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e0149 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e014a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e014b mov ecx, esi */ ecx = esi;
  /* 6e014d call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e0152u); f_6bd600(c); RC_CHECKRET(0x6e0152u, 0x6bd600u, 0x6e0152u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e014du); }
  goto L_6e0152;
L_6e0152:
  /* 6e0152 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e0156 mov eax, edi */ eax = edi;
  /* 6e0158 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0159 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e015a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e015b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0162 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e0163 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0166 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19339);
  /* 6e0170 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0171 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e0177 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0178 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e017c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e017f mov eax, esp */ eax = esp;
  /* 6e0181 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0183 mov ecx, esi */ ecx = esi;
  /* 6e0185 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e0189 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e0190 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0195u); f_6d6e20(c); RC_CHECKRET(0x6e0195u, 0x6d6e20u, 0x6e0195u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0195 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e019b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e019e mov eax, esp */ eax = esp;
  /* 6e01a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e01a2 mov ecx, esi */ ecx = esi;
  /* 6e01a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e01a8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e01af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e01b4u); f_6d6e20(c); RC_CHECKRET(0x6e01b4u, 0x6d6e20u, 0x6e01b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e01b4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e01ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e01bd mov eax, esp */ eax = esp;
  /* 6e01bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e01c1 mov ecx, esi */ ecx = esi;
  /* 6e01c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e01c7 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e01ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e01d3u); f_6d6e20(c); RC_CHECKRET(0x6e01d3u, 0x6d6e20u, 0x6e01d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e01d3 mov ecx, dword ptr [0x96e434] */ ecx = LD32((uint32_t)(0x96e434u));
  /* 6e01d9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e01dc mov eax, esp */ eax = esp;
  /* 6e01de mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e01e0 mov ecx, esi */ ecx = esi;
  /* 6e01e2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e01e6 mov dword ptr [eax + 4], 0xc7 */ ST32((uint32_t)(eax + 0x4u), 0xc7u);
  /* 6e01ed call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e01f2u); f_6d6e20(c); RC_CHECKRET(0x6e01f2u, 0x6d6e20u, 0x6e01f2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e01f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e01f3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e01f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e0170u); RC_RETCHK(ebp, 0x6e0170u); RC_RETCHK(esi, 0x6e0170u); RC_RETCHK(edi, 0x6e0170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19340);
  /* 6e0200 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e0204 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e0208 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0209 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e020a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e020e mov esi, ecx */ esi = ecx;
  /* 6e0210 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e0214 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0215 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e0219 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e021a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e021b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e021c mov ecx, esi */ ecx = esi;
  /* 6e021e call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e0223u); f_6ce1d0(c); RC_CHECKRET(0x6e0223u, 0x6ce1d0u, 0x6e0223u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0223 mov ecx, esi */ ecx = esi;
  /* 6e0225 mov dword ptr [esi + 0x30], 0xc1200000 */ ST32((uint32_t)(esi + 0x30u), 0xc1200000u);
  /* 6e022c call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e0231u); fi_6bd4b0(c); RC_CHECKRET(0x6e0231u, 0x6bd4b0u, 0x6e0231u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0231 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0232 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6e0237u); f_6df2a0(c); RC_CHECKRET(0x6e0237u, 0x6df2a0u, 0x6e0237u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6e0237 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e023a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e023b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x6e0200u); RC_RETCHK(esi, 0x6e0200u); RC_RETCHK(edi, 0x6e0200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0240(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19341);
  /* 6e0240 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0242 push 0x840b90 */ { uint32_t v = 0x840b90u; esp -= 4; ST32(esp, v); }
  /* 6e0247 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e024d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e024e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0255 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0258 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e025c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e025d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e025e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e025f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0260 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0261 mov esi, ecx */ esi = ecx;
  /* 6e0263 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e0268u); fi_6bd5a0(c); RC_CHECKRET(0x6e0268u, 0x6bd5a0u, 0x6e0268u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0263u); }
  /* 6e0268 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e026a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e026b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e0271 mov ebp, eax */ ebp = eax;
  /* 6e0273 mov eax, esp */ eax = esp;
  /* 6e0275 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e0279 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e027b or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e027e mov ecx, esi */ ecx = esi;
  /* 6e0280 mov dword ptr [esp + 0x2c], ebx */ ST32((uint32_t)(esp + 0x2cu), ebx);
  /* 6e0284 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0289u); fi_6bd4c0(c); RC_CHECKRET(0x6e0289u, 0x6bd4c0u, 0x6e0289u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0284u); }
  /* 6e0289 mov ecx, eax */ ecx = eax;
  /* 6e028b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0290u); f_6a3390(c); RC_CHECKRET(0x6e0290u, 0x6a3390u, 0x6e0290u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e028bu); }
  /* 6e0290 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e0292 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6e0296 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0297 mov ecx, eax */ ecx = eax;
  /* 6e0299 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e029cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e0299u); }
  /* 6e029c mov ecx, eax */ ecx = eax;
  /* 6e029e call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e02a3u); f_6016c0(c); RC_CHECKRET(0x6e02a3u, 0x6016c0u, 0x6e02a3u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e029eu); }
  /* 6e02a3 mov edi, eax */ edi = eax;
  /* 6e02a5 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e02a7 je 0x6e03d7 */ if (zf) { goto L_6e03d7; }
  /* 6e02ad mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e02b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e02b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e02b6 mov eax, esp */ eax = esp;
  /* 6e02b8 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e02bc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e02be mov ecx, esi */ ecx = esi;
  /* 6e02c0 mov dword ptr [esp + 0x2c], ebx */ ST32((uint32_t)(esp + 0x2cu), ebx);
  /* 6e02c4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e02c9u); fi_6bd4c0(c); RC_CHECKRET(0x6e02c9u, 0x6bd4c0u, 0x6e02c9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e02c4u); }
  /* 6e02c9 mov ecx, eax */ ecx = eax;
  /* 6e02cb call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e02d0u); f_6a3390(c); RC_CHECKRET(0x6e02d0u, 0x6a3390u, 0x6e02d0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e02cbu); }
  /* 6e02d0 mov ecx, eax */ ecx = eax;
  /* 6e02d2 call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6e02d7u); f_6df3b0(c); RC_CHECKRET(0x6e02d7u, 0x6df3b0u, 0x6e02d7u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e02d2u); }
  /* 6e02d7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e02d9 je 0x6e02ee */ if (zf) { goto L_6e02ee; }
  /* 6e02db mov ecx, esi */ ecx = esi;
  /* 6e02dd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e02e2u); fi_6bd4c0(c); RC_CHECKRET(0x6e02e2u, 0x6bd4c0u, 0x6e02e2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e02ddu); }
  /* 6e02e2 mov ecx, eax */ ecx = eax;
  /* 6e02e4 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e02e9u); f_6a3590(c); RC_CHECKRET(0x6e02e9u, 0x6a3590u, 0x6e02e9u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e02e4u); }
  /* 6e02e9 jmp 0x6e03d7 */ goto L_6e03d7;
L_6e02ee:
  /* 6e02ee mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e02f1 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e02f4 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e02f6 je 0x6e0301 */ if (zf) { goto L_6e0301; }
  /* 6e02f8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e02fa mov ecx, edi */ ecx = edi;
  /* 6e02fc call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e0301u); f_4db590(c); RC_CHECKRET(0x6e0301u, 0x4db590u, 0x6e0301u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e02fcu); }
L_6e0301:
  /* 6e0301 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e0304 mov ecx, esi */ ecx = esi;
  /* 6e0306 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e0309 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e030eu); fi_6bd4b0(c); RC_CHECKRET(0x6e030eu, 0x6bd4b0u, 0x6e030eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0309u); }
  /* 6e030e mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6e0311 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e0314 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0317 je 0x6e0322 */ if (zf) { goto L_6e0322; }
  /* 6e0319 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e031b mov ecx, eax */ ecx = eax;
  /* 6e031d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e0322u); f_4db590(c); RC_CHECKRET(0x6e0322u, 0x4db590u, 0x6e0322u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e031du); }
L_6e0322:
  /* 6e0322 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0323 mov ecx, esi */ ecx = esi;
  /* 6e0325 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e032au); fi_6bd4c0(c); RC_CHECKRET(0x6e032au, 0x6bd4c0u, 0x6e032au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0325u); }
  /* 6e032a mov ecx, eax */ ecx = eax;
  /* 6e032c call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e0331u); f_6b4840(c); RC_CHECKRET(0x6e0331u, 0x6b4840u, 0x6e0331u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e032cu); }
  /* 6e0331 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6e0337 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0339 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e033a mov eax, esp */ eax = esp;
  /* 6e033c mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e0340 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e0342 mov ecx, esi */ ecx = esi;
  /* 6e0344 mov dword ptr [esp + 0x2c], ebx */ ST32((uint32_t)(esp + 0x2cu), ebx);
  /* 6e0348 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e034du); fi_6bd4c0(c); RC_CHECKRET(0x6e034du, 0x6bd4c0u, 0x6e034du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0348u); }
  /* 6e034d mov ecx, eax */ ecx = eax;
  /* 6e034f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0354u); f_6a3390(c); RC_CHECKRET(0x6e0354u, 0x6a3390u, 0x6e0354u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e034fu); }
  /* 6e0354 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e0358 mov edi, eax */ edi = eax;
  /* 6e035a call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6e035fu); fi_493bb0(c); RC_CHECKRET(0x6e035fu, 0x493bb0u, 0x6e035fu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e035au); }
  /* 6e035f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e0361 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6e0365 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0366 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0367 mov ecx, dword ptr [0x96eb3c] */ ecx = LD32((uint32_t)(0x96eb3cu));
  /* 6e036d mov eax, esp */ eax = esp;
  /* 6e036f mov dword ptr [esp + 0x1c], 0x40a00000 */ ST32((uint32_t)(esp + 0x1cu), 0x40a00000u);
  /* 6e0377 mov dword ptr [esp + 0x30], 3 */ ST32((uint32_t)(esp + 0x30u), 0x3u);
  /* 6e037f mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6e0383 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0385 mov ecx, esi */ ecx = esi;
  /* 6e0387 mov byte ptr [esp + 0x30], 4 */ ST8((uint32_t)(esp + 0x30u), 0x4u);
  /* 6e038c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0391u); fi_6bd4c0(c); RC_CHECKRET(0x6e0391u, 0x6bd4c0u, 0x6e0391u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e038cu); }
  /* 6e0391 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e0394 mov byte ptr [esp + 0x30], 3 */ ST8((uint32_t)(esp + 0x30u), 0x3u);
  /* 6e0399 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6e039eu); f_6cdf10(c); RC_CHECKRET(0x6e039eu, 0x6cdf10u, 0x6e039eu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6e0399u); s0 = ST(0); FPOP(); }
  /* 6e039e sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e03a1 mov eax, esp */ eax = esp;
  /* 6e03a3 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6e03a7 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 6e03aa mov dword ptr [eax], 1 */ ST32((uint32_t)(eax), 0x1u);
  /* 6e03b0 call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x6e03b5u); f_499620(c); RC_CHECKRET(0x6e03b5u, 0x499620u, 0x6e03b5u); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e03b0u); }
  /* 6e03b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e03b7 mov ecx, edi */ ecx = edi;
  /* 6e03b9 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6e03beu); f_689ba0(c); RC_CHECKRET(0x6e03beu, 0x689ba0u, 0x6e03beu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e03b9u); }
  /* 6e03be mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e03c0 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e03c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e03c5 mov ecx, eax */ ecx = eax;
  /* 6e03c7 call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e03cau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e03c7u); }
  /* 6e03ca lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e03ce mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 6e03d2 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6e03d7u); f_49fe60(c); RC_CHECKRET(0x6e03d7u, 0x49fe60u, 0x6e03d7u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6e03d2u); }
L_6e03d7:
  /* 6e03d7 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e03db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e03dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e03dd mov eax, ebp */ eax = ebp;
  /* 6e03df pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e03e0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e03e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e03e8 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e03eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e0240u); RC_RETCHK(ebp, 0x6e0240u); RC_RETCHK(esi, 0x6e0240u); RC_RETCHK(edi, 0x6e0240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e03f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19342);
  /* 6e03f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e03f2 push 0x840bba */ { uint32_t v = 0x840bbau; esp -= 4; ST32(esp, v); }
  /* 6e03f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e03fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e03fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0405 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0408 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e0409 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e040a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e040b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e040c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e040e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e040f mov esi, ecx */ esi = ecx;
  /* 6e0411 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e0417 mov eax, esp */ eax = esp;
  /* 6e0419 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e041d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e041f or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e0422 mov ecx, esi */ ecx = esi;
  /* 6e0424 mov dword ptr [esp + 0x68], edi */ ST32((uint32_t)(esp + 0x68u), edi);
  /* 6e0428 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e042du); fi_6bd4c0(c); RC_CHECKRET(0x6e042du, 0x6bd4c0u, 0x6e042du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0428u); }
  /* 6e042d mov ecx, eax */ ecx = eax;
  /* 6e042f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0434u); f_6a3390(c); RC_CHECKRET(0x6e0434u, 0x6a3390u, 0x6e0434u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e042fu); }
  /* 6e0434 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e0436 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6e043a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e043b mov ecx, eax */ ecx = eax;
  /* 6e043d call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e043du); }
  /* 6e0440 mov ecx, eax */ ecx = eax;
  /* 6e0442 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e0447u); f_6016c0(c); RC_CHECKRET(0x6e0447u, 0x6016c0u, 0x6e0447u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e0442u); }
  /* 6e0447 mov ebp, eax */ ebp = eax;
  /* 6e0449 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e044b je 0x6e077f */ if (zf) { goto L_6e077f; }
  /* 6e0451 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e0457 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0459 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e045a mov eax, esp */ eax = esp;
  /* 6e045c mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e0460 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e0462 mov ecx, esi */ ecx = esi;
  /* 6e0464 mov dword ptr [esp + 0x68], edi */ ST32((uint32_t)(esp + 0x68u), edi);
  /* 6e0468 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e046du); fi_6bd4c0(c); RC_CHECKRET(0x6e046du, 0x6bd4c0u, 0x6e046du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0468u); }
  /* 6e046d mov ecx, eax */ ecx = eax;
  /* 6e046f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0474u); f_6a3390(c); RC_CHECKRET(0x6e0474u, 0x6a3390u, 0x6e0474u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e046fu); }
  /* 6e0474 mov ecx, eax */ ecx = eax;
  /* 6e0476 call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6e047bu); f_6df3b0(c); RC_CHECKRET(0x6e047bu, 0x6df3b0u, 0x6e047bu); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e0476u); }
  /* 6e047b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e047d je 0x6e0497 */ if (zf) { goto L_6e0497; }
  /* 6e047f mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 6e0483 mov edi, dword ptr [esp + 0x68] */ edi = LD32((uint32_t)(esp + 0x68u));
  /* 6e0487 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e0489 push 0x43 */ { uint32_t v = 0x43u; esp -= 4; ST32(esp, v); }
  /* 6e048b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e048c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e048d mov ecx, esi */ ecx = esi;
  /* 6e048f call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0492u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e048fu); }
  /* 6e0492 jmp 0x6e0790 */ goto L_6e0790;
L_6e0497:
  /* 6e0497 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 6e049a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e049d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e04a0 je 0x6e04ab */ if (zf) { goto L_6e04ab; }
  /* 6e04a2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e04a4 mov ecx, ebp */ ecx = ebp;
  /* 6e04a6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e04abu); f_4db590(c); RC_CHECKRET(0x6e04abu, 0x4db590u, 0x6e04abu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e04a6u); }
L_6e04ab:
  /* 6e04ab mov ebx, dword ptr [ebp + 0x14] */ ebx = LD32((uint32_t)(ebp + 0x14u));
  /* 6e04ae mov ecx, esi */ ecx = esi;
  /* 6e04b0 add ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e04b3 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e04b8u); fi_6bd4b0(c); RC_CHECKRET(0x6e04b8u, 0x6bd4b0u, 0x6e04b8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e04b3u); }
  /* 6e04b8 mov edi, eax */ edi = eax;
  /* 6e04ba mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e04bd shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e04c0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e04c2 je 0x6e04cd */ if (zf) { goto L_6e04cd; }
  /* 6e04c4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e04c6 mov ecx, edi */ ecx = edi;
  /* 6e04c8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e04cdu); f_4db590(c); RC_CHECKRET(0x6e04cdu, 0x4db590u, 0x6e04cdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e04c8u); }
L_6e04cd:
  /* 6e04cd mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e04d0 fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 6e04d3 fsub dword ptr [edi + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x38u));
  /* 6e04d6 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6e04da fld dword ptr [ebx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 6e04dd mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
  /* 6e04e1 fsub dword ptr [edi + 0x34] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x34u));
  /* 6e04e4 fld dword ptr [ebx] */ s2 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 6e04e6 fsub dword ptr [edi + 0x30] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi + 0x30u));
  /* 6e04e9 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 6e04ed fst dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1);
  /* 6e04f1 fld st(1) */ s2 = (s0);
  /* 6e04f3 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 6e04f7 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e04fb fmul dword ptr [esp + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e04ff fld st(1) */ s3 = (s1);
  /* 6e0501 fmul st(2) */ s3 = s3 * s1;
  /* 6e0503 faddp st(1) */ s2 = s2 + s3; ;
  /* 6e0505 fld st(2) */ s3 = (s0);
  /* 6e0507 fmul st(3) */ s3 = s3 * s0;
  /* 6e0509 faddp st(1) */ s2 = s2 + s3; ;
  /* 6e050b fstp st(2) */ s0 = s2; ;
  /* 6e050d fstp st(0) */ s1 = s1; ;
  /* 6e050f fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6e0511 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6e0515 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6e051au); f_4016c0(c); RC_CHECKRET(0x6e051au, 0x4016c0u, 0x6e051au); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0515u); }
  /* 6e051a fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e051e fmul dword ptr [edi + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x28u));
  /* 6e0521 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 6e0524 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e0528 mov ecx, ebp */ ecx = ebp;
  /* 6e052a fmul dword ptr [edi + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x24u));
  /* 6e052d faddp st(1) */ s0 = s0 + s1; ;
  /* 6e052f fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e0533 fmul dword ptr [edi + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x20u));
  /* 6e0536 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e0538 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6e053c call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0542u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e053cu); }
  /* 6e0542 mov ecx, eax */ ecx = eax;
  /* 6e0544 call 0x4bde00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5457)) { c->esp -= 4; ST32(c->esp, 0x6e0549u); fi_4bde00(c); RC_CHECKRET(0x6e0549u, 0x4bde00u, 0x6e0549u); } else rc_native(c, 0x4bde00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0544u); }
  /* 6e0549 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e054b sbb al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e054d inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e054f mov ecx, esi */ ecx = esi;
  /* 6e0551 mov byte ptr [esp + 0x13], al */ ST8((uint32_t)(esp + 0x13u), (eax & 0xffu));
  /* 6e0555 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e055au); fi_6bd4c0(c); RC_CHECKRET(0x6e055au, 0x6bd4c0u, 0x6e055au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0555u); }
  /* 6e055a mov edx, dword ptr [0x96ddfc] */ edx = LD32((uint32_t)(0x96ddfcu));
  /* 6e0560 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e0562 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e0566 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0567 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0568 mov ecx, esp */ ecx = esp;
  /* 6e056a mov dword ptr [esp + 0x20], 0x40a00000 */ ST32((uint32_t)(esp + 0x20u), 0x40a00000u);
  /* 6e0572 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e0574 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e0577 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e057b call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6e0580u); f_6cdf10(c); RC_CHECKRET(0x6e0580u, 0x6cdf10u, 0x6e0580u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6e057bu); s0 = ST(0); FPOP(); }
  /* 6e0580 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e0584 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e0586 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e0588 fstp st(0) */ s0 = s0; ;
  /* 6e058a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e058d jp 0x6e076a */ if (pf) { goto L_6e076a; }
  /* 6e0593 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0595 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0596 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e059c mov eax, esp */ eax = esp;
  /* 6e059e mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e05a2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e05a4 mov ecx, esi */ ecx = esi;
  /* 6e05a6 mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 6e05ae call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e05b3u); fi_6bd4c0(c); RC_CHECKRET(0x6e05b3u, 0x6bd4c0u, 0x6e05b3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e05aeu); }
  /* 6e05b3 mov ecx, eax */ ecx = eax;
  /* 6e05b5 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e05bau); f_6a3390(c); RC_CHECKRET(0x6e05bau, 0x6a3390u, 0x6e05bau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e05b5u); }
  /* 6e05ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e05bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e05be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e05c0 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6e05c4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e05c8 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e05cdu); f_547a00(c); RC_CHECKRET(0x6e05cdu, 0x547a00u, 0x6e05cdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e05c8u); }
  /* 6e05cd fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e05d1 fcomp dword ptr [0x938848] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938848u))); ;
  /* 6e05d7 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 6e05db mov edi, 3 */ edi = 0x3u;
  /* 6e05e0 mov ebx, 0x4b */ ebx = 0x4bu;
  /* 6e05e5 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 6e05ed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e05ef test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e05f2 jp 0x6e0633 */ if (pf) { goto L_6e0633; }
  /* 6e05f4 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6e05f8 fld dword ptr [edx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x20u)));
  /* 6e05fb fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e0601 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0603 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0606 jp 0x6e0742 */ if (pf) { goto L_6e0742; }
  /* 6e060c push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
L_6e060e:
  /* 6e060e lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
L_6e0612:
  /* 6e0612 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 6e0616 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e0618 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0619 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e061a mov ecx, esi */ ecx = esi;
  /* 6e061c call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e061fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e061cu); }
  /* 6e061f mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6e0621 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6e0624 mov ebx, dword ptr [eax + 8] */ ebx = LD32((uint32_t)(eax + 0x8u));
  /* 6e0627 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6e062a mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 6e062e jmp 0x6e0734 */ goto L_6e0734;
L_6e0633:
  /* 6e0633 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 6e0637 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0639 je 0x6e0642 */ if (zf) { goto L_6e0642; }
  /* 6e063b push 0x13 */ { uint32_t v = 0x13u; esp -= 4; ST32(esp, v); }
  /* 6e063d jmp 0x6e0714 */ goto L_6e0714;
L_6e0642:
  /* 6e0642 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e0646 call 0x6df720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19327)) { c->esp -= 4; ST32(c->esp, 0x6e064bu); f_6df720(c); RC_CHECKRET(0x6e064bu, 0x6df720u, 0x6e064bu); } else rc_native(c, 0x6df720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e0646u); }
  /* 6e064b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e064d jne 0x6e06ca */ if (!zf) { goto L_6e06ca; }
  /* 6e064f mov al, byte ptr [0x96ee44] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ee44u))) & 0xffu) << 0);
  /* 6e0654 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0656 jne 0x6e06ca */ if (!zf) { goto L_6e06ca; }
  /* 6e0658 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e065eu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e0658u); }
  /* 6e065e mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6e0662 fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 6e0666 fmul dword ptr [0x883d50] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x883d50u));
  /* 6e066c call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6e0671u); f_822160(c); RC_CHECKRET(0x6e0671u, 0x822160u, 0x6e0671u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6e066cu); }
  /* 6e0671 cmp eax, 0x19 */ { uint32_t a = eax, b = 0x19u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0674 jge 0x6e067a */ if ((sf==of)) { goto L_6e067a; }
  /* 6e0676 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 6e0678 jmp 0x6e060e */ BARRIER; goto L_6e060e;
L_6e067a:
  /* 6e067a cmp eax, 0x32 */ { uint32_t a = eax, b = 0x32u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e067d jge 0x6e0686 */ if ((sf==of)) { goto L_6e0686; }
  /* 6e067f push 0x19 */ { uint32_t v = 0x19u; esp -= 4; ST32(esp, v); }
  /* 6e0681 jmp 0x6e0714 */ goto L_6e0714;
L_6e0686:
  /* 6e0686 cmp eax, 0x4b */ { uint32_t a = eax, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0689 jge 0x6e0692 */ if ((sf==of)) { goto L_6e0692; }
  /* 6e068b push 0x1a */ { uint32_t v = 0x1au; esp -= 4; ST32(esp, v); }
  /* 6e068d jmp 0x6e060e */ BARRIER; goto L_6e060e;
L_6e0692:
  /* 6e0692 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e0696 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e069a fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6e069d fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e06a1 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6e06a4 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e06a6 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e06aa fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 6e06ac faddp st(1) */ s0 = s0 + s1; ;
  /* 6e06ae fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e06b4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e06b6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e06b9 jp 0x6e06bf */ if (pf) { goto L_6e06bf; }
  /* 6e06bb push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6e06bd jmp 0x6e0714 */ goto L_6e0714;
L_6e06bf:
  /* 6e06bf push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 6e06c1 lea edx, [esp + 0x4c] */ edx = (uint32_t)(esp + 0x4cu);
  /* 6e06c5 jmp 0x6e0612 */ BARRIER; goto L_6e0612;
L_6e06ca:
  /* 6e06ca mov edx, dword ptr [0x96ed2c] */ edx = LD32((uint32_t)(0x96ed2cu));
  /* 6e06d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e06d2 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6e06d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e06d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e06d8 mov eax, esp */ eax = esp;
  /* 6e06da mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 6e06e2 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e06e6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e06e8 mov ecx, esi */ ecx = esi;
  /* 6e06ea mov dword ptr [esp + 0x6c], 3 */ ST32((uint32_t)(esp + 0x6cu), 0x3u);
  /* 6e06f2 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e06f7u); fi_6bd4c0(c); RC_CHECKRET(0x6e06f7u, 0x6bd4c0u, 0x6e06f7u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e06f2u); }
  /* 6e06f7 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e06fa mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 6e0702 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6e0707u); f_6cdf50(c); RC_CHECKRET(0x6e0707u, 0x6cdf50u, 0x6e0707u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e0702u); }
  /* 6e0707 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0709 je 0x6e0712 */ if (zf) { goto L_6e0712; }
  /* 6e070b push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 6e070d jmp 0x6e060e */ BARRIER; goto L_6e060e;
L_6e0712:
  /* 6e0712 push 0x12 */ { uint32_t v = 0x12u; esp -= 4; ST32(esp, v); }
L_6e0714:
  /* 6e0714 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 6e0718 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e071a lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e071e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e071f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0720 mov ecx, esi */ ecx = esi;
  /* 6e0722 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0725u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e0722u); }
  /* 6e0725 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6e0728 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6e072a mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6e072d mov ebx, dword ptr [eax + 8] */ ebx = LD32((uint32_t)(eax + 0x8u));
  /* 6e0730 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
L_6e0734:
  /* 6e0734 cmp edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0737 je 0x6e0742 */ if (zf) { goto L_6e0742; }
  /* 6e0739 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e073d call 0x6df780 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19328)) { c->esp -= 4; ST32(c->esp, 0x6e0742u); f_6df780(c); RC_CHECKRET(0x6e0742u, 0x6df780u, 0x6e0742u); } else rc_native(c, 0x6df780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e073du); }
L_6e0742:
  /* 6e0742 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 6e0746 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6e074a mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6e074c mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 6e074f mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 6e0752 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6e0755 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 6e0759 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0760 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0761 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0762 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e0763 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e0764 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0767 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e03f0u); RC_RETCHK(ebp, 0x6e03f0u); RC_RETCHK(esi, 0x6e03f0u); RC_RETCHK(edi, 0x6e03f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e076a:
  /* 6e076a mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 6e076e mov edi, dword ptr [esp + 0x68] */ edi = LD32((uint32_t)(esp + 0x68u));
  /* 6e0772 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e0774 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 6e0776 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0777 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0778 mov ecx, esi */ ecx = esi;
  /* 6e077a call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e077du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e077au); }
  /* 6e077d jmp 0x6e0790 */ goto L_6e0790;
L_6e077f:
  /* 6e077f mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 6e0783 mov edi, dword ptr [esp + 0x68] */ edi = LD32((uint32_t)(esp + 0x68u));
  /* 6e0787 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0788 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0789 mov ecx, esi */ ecx = esi;
  /* 6e078b call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e0790u); f_6bd600(c); RC_CHECKRET(0x6e0790u, 0x6bd600u, 0x6e0790u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e078bu); }
L_6e0790:
  /* 6e0790 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 6e0794 mov eax, edi */ eax = edi;
  /* 6e0796 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0797 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0798 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e0799 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e07a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e07a1 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e07a4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e03f0u); RC_RETCHK(ebp, 0x6e03f0u); RC_RETCHK(esi, 0x6e03f0u); RC_RETCHK(edi, 0x6e03f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e07b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19343);
  /* 6e07b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e07b1 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e07b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e07b8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e07bc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e07bf mov eax, esp */ eax = esp;
  /* 6e07c1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e07c3 mov ecx, esi */ ecx = esi;
  /* 6e07c5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e07c9 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e07d0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e07d5u); f_6d6e20(c); RC_CHECKRET(0x6e07d5u, 0x6d6e20u, 0x6e07d5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e07d5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e07db sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e07de mov eax, esp */ eax = esp;
  /* 6e07e0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e07e2 mov ecx, esi */ ecx = esi;
  /* 6e07e4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e07e8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e07ef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e07f4u); f_6d6e20(c); RC_CHECKRET(0x6e07f4u, 0x6d6e20u, 0x6e07f4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e07f4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e07fa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e07fd mov eax, esp */ eax = esp;
  /* 6e07ff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0801 mov ecx, esi */ ecx = esi;
  /* 6e0803 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0807 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e080e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0813u); f_6d6e20(c); RC_CHECKRET(0x6e0813u, 0x6d6e20u, 0x6e0813u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0813 mov ecx, dword ptr [0x96e434] */ ecx = LD32((uint32_t)(0x96e434u));
  /* 6e0819 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e081c mov eax, esp */ eax = esp;
  /* 6e081e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0820 mov ecx, esi */ ecx = esi;
  /* 6e0822 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0826 mov dword ptr [eax + 4], 0xc7 */ ST32((uint32_t)(eax + 0x4u), 0xc7u);
  /* 6e082d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0832u); f_6d6e20(c); RC_CHECKRET(0x6e0832u, 0x6d6e20u, 0x6e0832u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0832 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0833 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e0834 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e07b0u); RC_RETCHK(ebp, 0x6e07b0u); RC_RETCHK(esi, 0x6e07b0u); RC_RETCHK(edi, 0x6e07b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19344);
  /* 6e0840 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e0844 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e0848 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0849 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e084a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e084e mov esi, ecx */ esi = ecx;
  /* 6e0850 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e0854 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0855 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e0859 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e085a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e085b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e085c mov ecx, esi */ ecx = esi;
  /* 6e085e call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e0863u); f_6ce1d0(c); RC_CHECKRET(0x6e0863u, 0x6ce1d0u, 0x6e0863u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0863 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 6e086a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e086b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6e0840u); RC_RETCHK(ebp, 0x6e0840u); RC_RETCHK(esi, 0x6e0840u); RC_RETCHK(edi, 0x6e0840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19345);
  /* 6e0870 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e0874 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0875 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0876 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0877 mov esi, ecx */ esi = ecx;
  /* 6e0879 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e087eu); fi_6bd5a0(c); RC_CHECKRET(0x6e087eu, 0x6bd5a0u, 0x6e087eu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0879u); }
  /* 6e087e mov ecx, esi */ ecx = esi;
  /* 6e0880 mov edi, eax */ edi = eax;
  /* 6e0882 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0887u); fi_6bd4c0(c); RC_CHECKRET(0x6e0887u, 0x6bd4c0u, 0x6e0887u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0882u); }
  /* 6e0887 mov ecx, eax */ ecx = eax;
  /* 6e0889 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e088eu); f_6a3590(c); RC_CHECKRET(0x6e088eu, 0x6a3590u, 0x6e088eu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e0889u); }
  /* 6e088e call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e0894u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e088eu); }
  /* 6e0894 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6e0898 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6e089c mov eax, edi */ eax = edi;
  /* 6e089e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e089f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e08a0 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6e08a6 fmul dword ptr [0x87ebc4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e08ac fadd dword ptr [0x87eb70] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87eb70u));
  /* 6e08b2 fstp dword ptr [0x938470] */ STF32((uint32_t)(0x938470u), s0); ;
  /* 6e08b8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e0870u); RC_RETCHK(edi, 0x6e0870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e08c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19346);
  /* 6e08c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e08c2 push 0x840bcc */ { uint32_t v = 0x840bccu; esp -= 4; ST32(esp, v); }
  /* 6e08c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e08cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e08ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e08d5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e08d8 mov edx, dword ptr [0x96ed50] */ edx = LD32((uint32_t)(0x96ed50u));
  /* 6e08de push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e08df push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e08e0 mov esi, ecx */ esi = ecx;
  /* 6e08e2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e08e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e08e5 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e08e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e08ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e08eb mov eax, esp */ eax = esp;
  /* 6e08ed mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6e08f1 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e08f5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e08f7 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6e08fb mov ecx, esi */ ecx = esi;
  /* 6e08fd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0902u); fi_6bd4c0(c); RC_CHECKRET(0x6e0902u, 0x6bd4c0u, 0x6e0902u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0902 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e0905 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6e090d call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6e0912u); f_6cdf50(c); RC_CHECKRET(0x6e0912u, 0x6cdf50u, 0x6e0912u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e0912 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e0916 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e091a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e091b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e091c mov ecx, esi */ ecx = esi;
  /* 6e091e call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e0923u); f_6bd600(c); RC_CHECKRET(0x6e0923u, 0x6bd600u, 0x6e0923u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0923 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e0927 mov eax, edi */ eax = edi;
  /* 6e0929 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e092a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0931 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0932 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0935 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e08c0u); RC_RETCHK(esi, 0x6e08c0u); RC_RETCHK(edi, 0x6e08c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19347);
  /* 6e0940 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0941 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e0947 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0948 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e094c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e094f mov eax, esp */ eax = esp;
  /* 6e0951 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0953 mov ecx, esi */ ecx = esi;
  /* 6e0955 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e0959 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e0960 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0965u); f_6d6e20(c); RC_CHECKRET(0x6e0965u, 0x6d6e20u, 0x6e0965u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0965 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e096b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e096e mov eax, esp */ eax = esp;
  /* 6e0970 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0972 mov ecx, esi */ ecx = esi;
  /* 6e0974 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0978 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e097f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0984u); f_6d6e20(c); RC_CHECKRET(0x6e0984u, 0x6d6e20u, 0x6e0984u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0984 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e098a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e098d mov eax, esp */ eax = esp;
  /* 6e098f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0991 mov ecx, esi */ ecx = esi;
  /* 6e0993 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0997 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e099e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e09a3u); f_6d6e20(c); RC_CHECKRET(0x6e09a3u, 0x6d6e20u, 0x6e09a3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e09a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e09a4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e09a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e0940u); RC_RETCHK(ebp, 0x6e0940u); RC_RETCHK(esi, 0x6e0940u); RC_RETCHK(edi, 0x6e0940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e09b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19348);
  /* 6e09b0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e09b4 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6e09b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e09b9 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e09bd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e09be mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6e09c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e09c3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e09c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e09c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e09c9 call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e09ceu); f_6ce1d0(c); RC_CHECKRET(0x6e09ceu, 0x6ce1d0u, 0x6e09ceu); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e09c9u); }
  /* 6e09ce call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e09d4u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e09ceu); }
  /* 6e09d4 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e09d8 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 6e09dc fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6e09e2 fmul dword ptr [0x871bdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 6e09e8 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 6e09ee fstp dword ptr [0x938470] */ STF32((uint32_t)(0x938470u), s0); ;
  /* 6e09f4 ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0a00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19349);
  /* 6e0a00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0a02 push 0x840bf6 */ { uint32_t v = 0x840bf6u; esp -= 4; ST32(esp, v); }
  /* 6e0a07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e0a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0a15 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0a18 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e0a1c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e0a1d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0a1e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0a1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0a20 mov esi, ecx */ esi = ecx;
  /* 6e0a22 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e0a27u); fi_6bd5a0(c); RC_CHECKRET(0x6e0a27u, 0x6bd5a0u, 0x6e0a27u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0a22u); }
  /* 6e0a27 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0a29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0a2a mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e0a30 mov ebp, eax */ ebp = eax;
  /* 6e0a32 mov eax, esp */ eax = esp;
  /* 6e0a34 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e0a38 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0a3a mov ecx, esi */ ecx = esi;
  /* 6e0a3c mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6e0a44 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0a49u); fi_6bd4c0(c); RC_CHECKRET(0x6e0a49u, 0x6bd4c0u, 0x6e0a49u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0a44u); }
  /* 6e0a49 mov ecx, eax */ ecx = eax;
  /* 6e0a4b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0a50u); f_6a3390(c); RC_CHECKRET(0x6e0a50u, 0x6a3390u, 0x6e0a50u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e0a4bu); }
  /* 6e0a50 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6e0a54 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e0a55 mov ecx, eax */ ecx = eax;
  /* 6e0a57 call 0x6df490 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19319)) { c->esp -= 4; ST32(c->esp, 0x6e0a5cu); f_6df490(c); RC_CHECKRET(0x6e0a5cu, 0x6df490u, 0x6e0a5cu); } else rc_native(c, 0x6df490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e0a57u); }
  /* 6e0a5c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6e0a62 fld dword ptr [esi + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e0a65 fucompp  */ FCMP(s1, s0); ; ;
  /* 6e0a67 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0a69 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0a6c jp 0x6e0a78 */ if (pf) { goto L_6e0a78; }
  /* 6e0a6e mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6e0a76 jmp 0x6e0a81 */ goto L_6e0a81;
L_6e0a78:
  /* 6e0a78 mov eax, dword ptr [0x93884c] */ eax = LD32((uint32_t)(0x93884cu));
  /* 6e0a7d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
L_6e0a81:
  /* 6e0a81 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e0a85 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e0a87 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0a88 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6e0a8d push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6e0a92 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 6e0a96 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e0a97 mov ecx, esi */ ecx = esi;
  /* 6e0a99 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0a9eu); fi_6bd4c0(c); RC_CHECKRET(0x6e0a9eu, 0x6bd4c0u, 0x6e0a9eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0a99u); }
  /* 6e0a9e mov ecx, eax */ ecx = eax;
  /* 6e0aa0 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6e0aa5u); f_6ae610(c); RC_CHECKRET(0x6e0aa5u, 0x6ae610u, 0x6e0aa5u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e0aa0u); }
  /* 6e0aa5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0aa7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0aa8 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e0aae mov eax, esp */ eax = esp;
  /* 6e0ab0 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e0ab4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0ab6 mov ecx, esi */ ecx = esi;
  /* 6e0ab8 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6e0ac0 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0ac5u); fi_6bd4c0(c); RC_CHECKRET(0x6e0ac5u, 0x6bd4c0u, 0x6e0ac5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0ac0u); }
  /* 6e0ac5 mov ecx, eax */ ecx = eax;
  /* 6e0ac7 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0accu); f_6a3390(c); RC_CHECKRET(0x6e0accu, 0x6a3390u, 0x6e0accu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e0ac7u); }
  /* 6e0acc lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6e0ad0 mov edi, eax */ edi = eax;
  /* 6e0ad2 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6e0ad7u); fi_493bb0(c); RC_CHECKRET(0x6e0ad7u, 0x493bb0u, 0x6e0ad7u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0ad2u); }
  /* 6e0ad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e0ad9 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6e0add push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e0ade push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0adf mov ecx, dword ptr [0x96eb3c] */ ecx = LD32((uint32_t)(0x96eb3cu));
  /* 6e0ae5 mov eax, esp */ eax = esp;
  /* 6e0ae7 mov dword ptr [esp + 0x18], 0x40a00000 */ ST32((uint32_t)(esp + 0x18u), 0x40a00000u);
  /* 6e0aef mov dword ptr [esp + 0x34], 2 */ ST32((uint32_t)(esp + 0x34u), 0x2u);
  /* 6e0af7 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e0afb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0afd mov ecx, esi */ ecx = esi;
  /* 6e0aff mov byte ptr [esp + 0x34], 3 */ ST8((uint32_t)(esp + 0x34u), 0x3u);
  /* 6e0b04 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0b09u); fi_6bd4c0(c); RC_CHECKRET(0x6e0b09u, 0x6bd4c0u, 0x6e0b09u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e0b04u); }
  /* 6e0b09 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e0b0c mov byte ptr [esp + 0x34], 2 */ ST8((uint32_t)(esp + 0x34u), 0x2u);
  /* 6e0b11 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6e0b16u); f_6cdf10(c); RC_CHECKRET(0x6e0b16u, 0x6cdf10u, 0x6e0b16u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6e0b11u); s0 = ST(0); FPOP(); }
  /* 6e0b16 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0b19 mov eax, esp */ eax = esp;
  /* 6e0b1b lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6e0b1f fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 6e0b22 mov dword ptr [eax], 1 */ ST32((uint32_t)(eax), 0x1u);
  /* 6e0b28 call 0x499620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x6e0b2du); f_499620(c); RC_CHECKRET(0x6e0b2du, 0x499620u, 0x6e0b2du); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e0b28u); }
  /* 6e0b2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e0b2f mov ecx, edi */ ecx = edi;
  /* 6e0b31 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6e0b36u); f_689ba0(c); RC_CHECKRET(0x6e0b36u, 0x689ba0u, 0x6e0b36u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e0b31u); }
  /* 6e0b36 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e0b38 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6e0b3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0b3d mov ecx, eax */ ecx = eax;
  /* 6e0b3f call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0b42u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e0b3fu); }
  /* 6e0b42 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6e0b46 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6e0b4e call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6e0b53u); f_49fe60(c); RC_CHECKRET(0x6e0b53u, 0x49fe60u, 0x6e0b53u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6e0b4eu); }
  /* 6e0b53 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e0b57 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0b59 mov eax, ebp */ eax = ebp;
  /* 6e0b5b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0b62 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e0b63 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0b66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6e0a00u); RC_RETCHK(esi, 0x6e0a00u); RC_RETCHK(edi, 0x6e0a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19350);
  /* 6e0b70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0b72 push 0x840c10 */ { uint32_t v = 0x840c10u; esp -= 4; ST32(esp, v); }
  /* 6e0b77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e0b7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0b7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0b85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0b86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0b87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0b88 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0b8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0b8b mov esi, ecx */ esi = ecx;
  /* 6e0b8d mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6e0b93 mov eax, esp */ eax = esp;
  /* 6e0b95 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e0b99 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0b9b or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e0b9e mov ecx, esi */ ecx = esi;
  /* 6e0ba0 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6e0ba4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0ba9u); fi_6bd4c0(c); RC_CHECKRET(0x6e0ba9u, 0x6bd4c0u, 0x6e0ba9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0ba9 mov ecx, eax */ ecx = eax;
  /* 6e0bab call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0bb0u); f_6a3390(c); RC_CHECKRET(0x6e0bb0u, 0x6a3390u, 0x6e0bb0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0bb0 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e0bb6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0bb8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0bb9 mov eax, esp */ eax = esp;
  /* 6e0bbb mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e0bbf mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e0bc1 mov ecx, esi */ ecx = esi;
  /* 6e0bc3 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6e0bc7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0bccu); fi_6bd4c0(c); RC_CHECKRET(0x6e0bccu, 0x6bd4c0u, 0x6e0bccu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0bcc mov ecx, eax */ ecx = eax;
  /* 6e0bce call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0bd3u); f_6a3390(c); RC_CHECKRET(0x6e0bd3u, 0x6a3390u, 0x6e0bd3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0bd3 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e0bd7 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e0bdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0bdc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0bdd mov ecx, esi */ ecx = esi;
  /* 6e0bdf call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e0be4u); f_6bd600(c); RC_CHECKRET(0x6e0be4u, 0x6bd600u, 0x6e0be4u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0be4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e0be8 mov eax, edi */ eax = edi;
  /* 6e0bea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0beb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0bf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0bf3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0bf6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e0b70u); RC_RETCHK(edi, 0x6e0b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19351);
  /* 6e0c00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0c01 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e0c07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0c08 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e0c0c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0c0f mov eax, esp */ eax = esp;
  /* 6e0c11 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0c13 mov ecx, esi */ ecx = esi;
  /* 6e0c15 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e0c19 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e0c20 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0c25u); f_6d6e20(c); RC_CHECKRET(0x6e0c25u, 0x6d6e20u, 0x6e0c25u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0c25 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e0c2b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0c2e mov eax, esp */ eax = esp;
  /* 6e0c30 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0c32 mov ecx, esi */ ecx = esi;
  /* 6e0c34 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0c38 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e0c3f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0c44u); f_6d6e20(c); RC_CHECKRET(0x6e0c44u, 0x6d6e20u, 0x6e0c44u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0c44 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e0c4a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0c4d mov eax, esp */ eax = esp;
  /* 6e0c4f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0c51 mov ecx, esi */ ecx = esi;
  /* 6e0c53 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0c57 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e0c5e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0c63u); f_6d6e20(c); RC_CHECKRET(0x6e0c63u, 0x6d6e20u, 0x6e0c63u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0c63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0c64 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e0c65 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e0c00u); RC_RETCHK(ebp, 0x6e0c00u); RC_RETCHK(esi, 0x6e0c00u); RC_RETCHK(edi, 0x6e0c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19352);
  /* 6e0c70 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6e0c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19353);
  /* 6e0c80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e0c84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0c85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0c86 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0c87 mov esi, ecx */ esi = ecx;
  /* 6e0c89 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e0c8eu); fi_6bd5a0(c); RC_CHECKRET(0x6e0c8eu, 0x6bd5a0u, 0x6e0c8eu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0c8e mov ecx, esi */ ecx = esi;
  /* 6e0c90 mov edi, eax */ edi = eax;
  /* 6e0c92 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0c97u); fi_6bd4c0(c); RC_CHECKRET(0x6e0c97u, 0x6bd4c0u, 0x6e0c97u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0c97 mov ecx, eax */ ecx = eax;
  /* 6e0c99 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e0c9eu); f_6a3590(c); RC_CHECKRET(0x6e0c9eu, 0x6a3590u, 0x6e0c9eu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0c9e mov eax, edi */ eax = edi;
  /* 6e0ca0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0ca1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0ca2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e0c80u); RC_RETCHK(edi, 0x6e0c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19354);
  /* 6e0cb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0cb1 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e0cb7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0cb8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e0cbc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0cbf mov eax, esp */ eax = esp;
  /* 6e0cc1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0cc3 mov ecx, esi */ ecx = esi;
  /* 6e0cc5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e0cc9 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e0cd0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0cd5u); f_6d6e20(c); RC_CHECKRET(0x6e0cd5u, 0x6d6e20u, 0x6e0cd5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0cd5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e0cdb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0cde mov eax, esp */ eax = esp;
  /* 6e0ce0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0ce2 mov ecx, esi */ ecx = esi;
  /* 6e0ce4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0ce8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e0cef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0cf4u); f_6d6e20(c); RC_CHECKRET(0x6e0cf4u, 0x6d6e20u, 0x6e0cf4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0cf4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e0cfa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0cfd mov eax, esp */ eax = esp;
  /* 6e0cff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0d01 mov ecx, esi */ ecx = esi;
  /* 6e0d03 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e0d07 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e0d0e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e0d13u); f_6d6e20(c); RC_CHECKRET(0x6e0d13u, 0x6d6e20u, 0x6e0d13u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0d13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0d14 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e0d15 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e0cb0u); RC_RETCHK(ebp, 0x6e0cb0u); RC_RETCHK(esi, 0x6e0cb0u); RC_RETCHK(edi, 0x6e0cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0d20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19355);
  /* 6e0d20 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0d23 mov edx, dword ptr [0x96de08] */ edx = LD32((uint32_t)(0x96de08u));
  /* 6e0d29 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0d2a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0d2b mov esi, ecx */ esi = ecx;
  /* 6e0d2d mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6e0d30 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 6e0d33 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e0d35 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e0d39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0d3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0d3b mov ecx, esp */ ecx = esp;
  /* 6e0d3d mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 6e0d45 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e0d47 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6e0d4a mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e0d4e call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6e0d53u); f_6cdf10(c); RC_CHECKRET(0x6e0d53u, 0x6cdf10u, 0x6e0d53u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6e0d4eu); s0 = ST(0); FPOP(); }
  /* 6e0d53 fcomp dword ptr [esi + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x1cu))); ;
  /* 6e0d56 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 6e0d5a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e0d5c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0d5f jp 0x6e0d7a */ if (pf) { goto L_6e0d7a; }
  /* 6e0d61 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e0d65 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e0d67 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e0d69 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0d6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0d6b mov ecx, esi */ ecx = esi;
  /* 6e0d6d call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e0d6du); }
  /* 6e0d70 mov eax, edi */ eax = edi;
  /* 6e0d72 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0d73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0d74 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0d77 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e0d20u); RC_RETCHK(esi, 0x6e0d20u); RC_RETCHK(edi, 0x6e0d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e0d7a:
  /* 6e0d7a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6e0d7e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e0d7f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0d80 mov ecx, esi */ ecx = esi;
  /* 6e0d82 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e0d87u); f_6bd600(c); RC_CHECKRET(0x6e0d87u, 0x6bd600u, 0x6e0d87u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e0d82u); }
  /* 6e0d87 mov eax, edi */ eax = edi;
  /* 6e0d89 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0d8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0d8b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0d8e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e0d20u); RC_RETCHK(esi, 0x6e0d20u); RC_RETCHK(edi, 0x6e0d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19356);
  /* 6e0da0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e0da6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e0daa push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0dac push 0x840c2a */ { uint32_t v = 0x840c2au; esp -= 4; ST32(esp, v); }
  /* 6e0db1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0db2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e0db6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0dbd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0dbe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0dbf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0dc0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e0dc4 mov esi, ecx */ esi = ecx;
  /* 6e0dc6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e0dca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0dcb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e0dcf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e0dd0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0dd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0dd2 mov ecx, esi */ ecx = esi;
  /* 6e0dd4 call 0x688650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16788)) { c->esp -= 4; ST32(c->esp, 0x6e0dd9u); f_688650(c); RC_CHECKRET(0x6e0dd9u, 0x688650u, 0x6e0dd9u); } else rc_native(c, 0x688650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e0dd9 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e0ddf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0de1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0de2 mov eax, esp */ eax = esp;
  /* 6e0de4 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e0de8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e0dea or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e0ded mov ecx, esi */ ecx = esi;
  /* 6e0def mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 6e0df3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0df8u); fi_6bd4c0(c); RC_CHECKRET(0x6e0df8u, 0x6bd4c0u, 0x6e0df8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0df8 mov ecx, eax */ ecx = eax;
  /* 6e0dfa call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0dffu); f_6a3390(c); RC_CHECKRET(0x6e0dffu, 0x6a3390u, 0x6e0dffu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0dff mov byte ptr [eax + 0x50], 1 */ ST8((uint32_t)(eax + 0x50u), 0x1u);
  /* 6e0e03 mov dword ptr [eax + 0x54], 0x40c00000 */ ST32((uint32_t)(eax + 0x54u), 0x40c00000u);
  /* 6e0e0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0e0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0e0d mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e0e13 mov eax, esp */ eax = esp;
  /* 6e0e15 mov dword ptr [0x96dac4], 0 */ ST32((uint32_t)(0x96dac4u), 0x0u);
  /* 6e0e1f mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e0e23 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0e25 mov ecx, esi */ ecx = esi;
  /* 6e0e27 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 6e0e2b call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0e30u); fi_6bd4c0(c); RC_CHECKRET(0x6e0e30u, 0x6bd4c0u, 0x6e0e30u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0e30 mov ecx, eax */ ecx = eax;
  /* 6e0e32 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0e37u); f_6a3390(c); RC_CHECKRET(0x6e0e37u, 0x6a3390u, 0x6e0e37u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0e37 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e0e39 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6e0e3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0e3e mov ecx, eax */ ecx = eax;
  /* 6e0e40 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0e43u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e0e43 mov ecx, eax */ ecx = eax;
  /* 6e0e45 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e0e4au); f_6016c0(c); RC_CHECKRET(0x6e0e4au, 0x6016c0u, 0x6e0e4au); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0e4a mov edi, eax */ edi = eax;
  /* 6e0e4c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0e4e je 0x6e0e79 */ if (zf) { goto L_6e0e79; }
  /* 6e0e50 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e0e53 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e0e56 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e0e59 je 0x6e0e64 */ if (zf) { goto L_6e0e64; }
  /* 6e0e5b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0e5d mov ecx, edi */ ecx = edi;
  /* 6e0e5f call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e0e64u); f_4db590(c); RC_CHECKRET(0x6e0e64u, 0x4db590u, 0x6e0e64u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e0e64:
  /* 6e0e64 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e0e67 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e0e6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0e6b mov ecx, esi */ ecx = esi;
  /* 6e0e6d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0e72u); fi_6bd4c0(c); RC_CHECKRET(0x6e0e72u, 0x6bd4c0u, 0x6e0e72u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0e72 mov ecx, eax */ ecx = eax;
  /* 6e0e74 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e0e79u); f_6b4840(c); RC_CHECKRET(0x6e0e79u, 0x6b4840u, 0x6e0e79u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6e0e79:
  /* 6e0e79 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e0e7d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0e7e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0e85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0e86 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0e89 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e0da0u); RC_RETCHK(edi, 0x6e0da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19357);
  /* 6e0e90 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e0e96 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0e98 push 0x840c3c */ { uint32_t v = 0x840c3cu; esp -= 4; ST32(esp, v); }
  /* 6e0e9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0e9e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e0ea2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0ea9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0eaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0eab mov esi, ecx */ esi = ecx;
  /* 6e0ead call 0x69ee80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17718)) { c->esp -= 4; ST32(c->esp, 0x6e0eb2u); f_69ee80(c); RC_CHECKRET(0x6e0eb2u, 0x69ee80u, 0x6e0eb2u); } else rc_native(c, 0x69ee80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0eb2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0eb4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0eb5 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e0ebb mov eax, esp */ eax = esp;
  /* 6e0ebd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e0ec1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0ec3 mov ecx, esi */ ecx = esi;
  /* 6e0ec5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e0ecd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0ed2u); fi_6bd4c0(c); RC_CHECKRET(0x6e0ed2u, 0x6bd4c0u, 0x6e0ed2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0ed2 mov ecx, eax */ ecx = eax;
  /* 6e0ed4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0ed9u); f_6a3390(c); RC_CHECKRET(0x6e0ed9u, 0x6a3390u, 0x6e0ed9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0ed9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e0edd mov byte ptr [eax + 0x50], 1 */ ST8((uint32_t)(eax + 0x50u), 0x1u);
  /* 6e0ee1 mov dword ptr [eax + 0x54], 0x40800000 */ ST32((uint32_t)(eax + 0x54u), 0x40800000u);
  /* 6e0ee8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0eef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0ef0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0ef3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e0e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19358);
  /* 6e0f00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0f02 push 0x840c4e */ { uint32_t v = 0x840c4eu; esp -= 4; ST32(esp, v); }
  /* 6e0f07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e0f0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0f0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e0f15 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0f18 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e0f19 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0f1a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0f1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0f1d mov esi, ecx */ esi = ecx;
  /* 6e0f1f mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e0f25 mov eax, esp */ eax = esp;
  /* 6e0f27 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e0f2b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e0f2d mov ecx, esi */ ecx = esi;
  /* 6e0f2f mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6e0f37 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e0f3cu); fi_6bd4c0(c); RC_CHECKRET(0x6e0f3cu, 0x6bd4c0u, 0x6e0f3cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e0f3c mov ecx, eax */ ecx = eax;
  /* 6e0f3e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0f43u); f_6a3390(c); RC_CHECKRET(0x6e0f43u, 0x6a3390u, 0x6e0f43u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0f43 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e0f49 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0f4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0f4c mov edi, eax */ edi = eax;
  /* 6e0f4e mov eax, esp */ eax = esp;
  /* 6e0f50 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e0f52 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e0f55 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e0f59 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e0f5eu); f_6a3390(c); RC_CHECKRET(0x6e0f5eu, 0x6a3390u, 0x6e0f5eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e0f5e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e0f60 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e0f64 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0f65 mov ecx, eax */ ecx = eax;
  /* 6e0f67 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0f6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e0f6a mov ecx, eax */ ecx = eax;
  /* 6e0f6c call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e0f71u); f_6016c0(c); RC_CHECKRET(0x6e0f71u, 0x6016c0u, 0x6e0f71u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e0f71 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0f73 je 0x6e0fa5 */ if (zf) { goto L_6e0fa5; }
  /* 6e0f75 mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 6e0f78 cmp edx, dword ptr [edi + 0x58] */ { uint32_t a = edx, b = LD32((uint32_t)(edi + 0x58u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e0f7b jne 0x6e0fa5 */ if (!zf) { goto L_6e0fa5; }
  /* 6e0f7d mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e0f81 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e0f85 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e0f87 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e0f89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e0f8a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0f8b mov ecx, esi */ ecx = esi;
  /* 6e0f8d call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e0f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e0f90 mov eax, edi */ eax = edi;
  /* 6e0f92 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e0f96 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0f9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0f9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0f9f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0fa2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e0f00u); RC_RETCHK(edi, 0x6e0f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e0fa5:
  /* 6e0fa5 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6e0fa9 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e0fad push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e0fae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e0faf mov ecx, esi */ ecx = esi;
  /* 6e0fb1 call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6e0fb6u); f_6ce5d0(c); RC_CHECKRET(0x6e0fb6u, 0x6ce5d0u, 0x6e0fb6u); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e0fb6 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e0fba mov eax, edi */ eax = edi;
  /* 6e0fbc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e0fbd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e0fc4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e0fc5 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e0fc8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e0f00u); RC_RETCHK(edi, 0x6e0f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e0fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19359);
  /* 6e0fd0 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

