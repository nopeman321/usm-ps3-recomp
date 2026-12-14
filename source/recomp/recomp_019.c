#include "recomp.h"
#include "leaves.h"

void f_4940e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4180);
  /* 4940e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4940e2 push 0x82ccae */ { uint32_t v = 0x82ccaeu; esp -= 4; ST32(esp, v); }
  /* 4940e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4940ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4940ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4940f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4940f6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4940f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4940f9 mov esi, ecx */ esi = ecx;
  /* 4940fb mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4940ff mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 494102 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 494105 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 494108 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 49410b mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 49410e mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 494111 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 494114 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 494117 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 49411a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 49411e mov dword ptr [esi], 0x875494 */ ST32((uint32_t)(esi), 0x875494u);
  /* 494124 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x494129u); fi_50db50(c); RC_CHECKRET(0x494129u, 0x50db50u, 0x494129u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 494129 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 49412d mov eax, esi */ eax = esi;
  /* 49412f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 494130 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 494137 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49413a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4940e0u); RC_RETCHK(ebx, 0x4940e0u); RC_RETCHK(ebp, 0x4940e0u); RC_RETCHK(esi, 0x4940e0u); RC_RETCHK(edi, 0x4940e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_494140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4181);
  /* 494140 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494142 push 0x82ccc8 */ { uint32_t v = 0x82ccc8u; esp -= 4; ST32(esp, v); }
  /* 494147 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49414d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49414e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494155 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494156 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494157 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 494158 mov esi, ecx */ esi = ecx;
  /* 49415a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49415b mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 49415f mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 494163 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494164 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 494167 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 49416f mov dword ptr [esi], 0x875458 */ ST32((uint32_t)(esi), 0x875458u);
  /* 494175 call 0x41f900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(624)) { c->esp -= 4; ST32(c->esp, 0x49417au); fi_41f900(c); RC_CHECKRET(0x49417au, 0x41f900u, 0x49417au); } else rc_native(c, 0x41f900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 49417a lea edi, [esi + 0x28] */ edi = (uint32_t)(esi + 0x28u);
  /* 49417d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 49417e mov ecx, edi */ ecx = edi;
  /* 494180 mov dword ptr [esp + 0x1c], 1 */ ST32((uint32_t)(esp + 0x1cu), 0x1u);
  /* 494188 mov dword ptr [esi], 0x875494 */ ST32((uint32_t)(esi), 0x875494u);
  /* 49418e call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x494193u); fi_54c170(c); RC_CHECKRET(0x494193u, 0x54c170u, 0x494193u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 494193 mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 494195 mov ecx, dword ptr [0x977170] */ ecx = LD32((uint32_t)(0x977170u));
  /* 49419b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49419d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49419e call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4941a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4941a1 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4941a5 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4941a8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4941a9 mov eax, esi */ eax = esi;
  /* 4941ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4941ac pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4941ad mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4941b4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4941b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x494140u); RC_RETCHK(ebp, 0x494140u); RC_RETCHK(esi, 0x494140u); RC_RETCHK(edi, 0x494140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4941c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4182);
  /* 4941c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4941c1 mov esi, ecx */ esi = ecx;
  /* 4941c3 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 4941c6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4941cbu); fi_50db60(c); RC_CHECKRET(0x4941cbu, 0x50db60u, 0x4941cbu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4941cb lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 4941ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4941cf jmp 0x41f910 */ SYNC_OUT; rc_tail(c, 0x41f910u); return;
}

void f_4941e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4183);
  /* 4941e0 mov eax, 0x1e7 */ eax = 0x1e7u;
  /* 4941e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4941e0u); RC_RETCHK(edx, 0x4941e0u); RC_RETCHK(ebx, 0x4941e0u); RC_RETCHK(ebp, 0x4941e0u); RC_RETCHK(esi, 0x4941e0u); RC_RETCHK(edi, 0x4941e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4941f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4184);
  /* 4941f0 mov eax, 0x1e8 */ eax = 0x1e8u;
  /* 4941f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4941f0u); RC_RETCHK(edx, 0x4941f0u); RC_RETCHK(ebx, 0x4941f0u); RC_RETCHK(ebp, 0x4941f0u); RC_RETCHK(esi, 0x4941f0u); RC_RETCHK(edi, 0x4941f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4185);
  /* 494200 mov dword ptr [ecx], 0x87e688 */ ST32((uint32_t)(ecx), 0x87e688u);
  /* 494206 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 494209 dec dword ptr [ecx + 0x3c] */ { uint32_t A = (uint32_t)(ecx + 0x3cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 49420c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494200u); RC_RETCHK(edx, 0x494200u); RC_RETCHK(ebx, 0x494200u); RC_RETCHK(ebp, 0x494200u); RC_RETCHK(esi, 0x494200u); RC_RETCHK(edi, 0x494200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_494210(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4186);
  /* 494210 fld dword ptr [0x871bd8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871bd8u)));
  /* 494216 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494210u); RC_RETCHK(ecx, 0x494210u); RC_RETCHK(edx, 0x494210u); RC_RETCHK(ebx, 0x494210u); RC_RETCHK(ebp, 0x494210u); RC_RETCHK(esi, 0x494210u); RC_RETCHK(edi, 0x494210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4187);
  /* 494220 mov eax, 0x871bd1 */ eax = 0x871bd1u;
  /* 494225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494220u); RC_RETCHK(edx, 0x494220u); RC_RETCHK(ebx, 0x494220u); RC_RETCHK(ebp, 0x494220u); RC_RETCHK(esi, 0x494220u); RC_RETCHK(edi, 0x494220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4188);
  /* 494230 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_494240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4189);
  /* 494240 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 494241 mov esi, ecx */ esi = ecx;
  /* 494243 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 494246 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49424bu); fi_50db60(c); RC_CHECKRET(0x49424bu, 0x50db60u, 0x49424bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49424b lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 49424e call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x494253u); fi_50db60(c); RC_CHECKRET(0x494253u, 0x50db60u, 0x494253u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 494253 lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 494256 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49425bu); fi_50db60(c); RC_CHECKRET(0x49425bu, 0x50db60u, 0x49425bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49425b lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 49425e call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x494263u); fi_50db60(c); RC_CHECKRET(0x494263u, 0x50db60u, 0x494263u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 494263 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 494266 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 494267 jmp 0x41f910 */ SYNC_OUT; rc_tail(c, 0x41f910u); return;
}

void f_494270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4190);
  /* 494270 mov eax, 0x1e5 */ eax = 0x1e5u;
  /* 494275 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494270u); RC_RETCHK(edx, 0x494270u); RC_RETCHK(ebx, 0x494270u); RC_RETCHK(ebp, 0x494270u); RC_RETCHK(esi, 0x494270u); RC_RETCHK(edi, 0x494270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4191);
  /* 494280 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 494286 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 49428d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494280u); RC_RETCHK(ecx, 0x494280u); RC_RETCHK(edx, 0x494280u); RC_RETCHK(ebx, 0x494280u); RC_RETCHK(ebp, 0x494280u); RC_RETCHK(esi, 0x494280u); RC_RETCHK(edi, 0x494280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4192);
  /* 494290 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 494293 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494290u); RC_RETCHK(edx, 0x494290u); RC_RETCHK(ebx, 0x494290u); RC_RETCHK(ebp, 0x494290u); RC_RETCHK(esi, 0x494290u); RC_RETCHK(edi, 0x494290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4942a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4193);
  /* 4942a0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 4942a3 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 4942a6 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4942a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4942a0u); RC_RETCHK(edx, 0x4942a0u); RC_RETCHK(ebx, 0x4942a0u); RC_RETCHK(ebp, 0x4942a0u); RC_RETCHK(esi, 0x4942a0u); RC_RETCHK(edi, 0x4942a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4942b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4194);
  /* 4942b0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 4942b3 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 4942b6 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4942b8 not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 4942ba and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4942bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4942b0u); RC_RETCHK(edx, 0x4942b0u); RC_RETCHK(ebx, 0x4942b0u); RC_RETCHK(ebp, 0x4942b0u); RC_RETCHK(esi, 0x4942b0u); RC_RETCHK(edi, 0x4942b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4942c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4195);
  /* 4942c0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 4942c3 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 4942c6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4942c0u); RC_RETCHK(edx, 0x4942c0u); RC_RETCHK(ebx, 0x4942c0u); RC_RETCHK(ebp, 0x4942c0u); RC_RETCHK(esi, 0x4942c0u); RC_RETCHK(edi, 0x4942c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4942d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4196);
  /* 4942d0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 4942d3 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 4942d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4942d0u); RC_RETCHK(edx, 0x4942d0u); RC_RETCHK(ebx, 0x4942d0u); RC_RETCHK(ebp, 0x4942d0u); RC_RETCHK(esi, 0x4942d0u); RC_RETCHK(edi, 0x4942d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4942e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4197);
  /* 4942e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4942e2 push 0x82cd1c */ { uint32_t v = 0x82cd1cu; esp -= 4; ST32(esp, v); }
  /* 4942e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4942ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4942ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4942f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4942f6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4942f7 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 4942fb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4942fc mov esi, ecx */ esi = ecx;
  /* 4942fe mov ecx, dword ptr [ebx + 0x34] */ ecx = LD32((uint32_t)(ebx + 0x34u));
  /* 494301 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 494307 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 49430a fst dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0);
  /* 49430d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49430e fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 494314 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 494318 fld st(1) */ s2 = (s0);
  /* 49431a fucompp  */ FCMP(s2, s1); ; ;
  /* 49431c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 49431e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 494321 jnp 0x49432b */ if (!pf) { goto L_49432b; }
  /* 494323 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 494329 jmp 0x494333 */ goto L_494333;
L_49432b:
  /* 49432b fstp st(0) */ s0 = s0; ;
  /* 49432d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_494333:
  /* 494333 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 494337 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 49433a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49433c mov eax, edi */ eax = edi;
  /* 49433e jne 0x494343 */ if (!zf) { goto L_494343; }
  /* 494340 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
L_494343:
  /* 494343 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 494346 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 494349 inc dword ptr [ecx + 0x3c] */ { uint32_t A = (uint32_t)(ecx + 0x3cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 49434c mov dword ptr [esi], 0x880a9c */ ST32((uint32_t)(esi), 0x880a9cu);
  /* 494352 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 494354 mov ecx, edi */ ecx = edi;
  /* 494356 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 49435e call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494361u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49435eu); }
  /* 494361 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 494364 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 494366 mov ecx, edi */ ecx = edi;
  /* 494368 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 49436d call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49436du); }
  /* 494370 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 494373 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 494375 mov ecx, edi */ ecx = edi;
  /* 494377 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 49437c call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49437fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49437cu); }
  /* 49437f mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 494382 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 494384 mov ecx, edi */ ecx = edi;
  /* 494386 mov byte ptr [esp + 0x18], 3 */ ST8((uint32_t)(esp + 0x18u), 0x3u);
  /* 49438b call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49438eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49438bu); }
  /* 49438e mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 494391 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 494393 mov ecx, edi */ ecx = edi;
  /* 494395 mov byte ptr [esp + 0x18], 4 */ ST8((uint32_t)(esp + 0x18u), 0x4u);
  /* 49439a call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49439du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49439au); }
  /* 49439d mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 4943a0 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4943a2 mov ecx, edi */ ecx = edi;
  /* 4943a4 mov byte ptr [esp + 0x18], 5 */ ST8((uint32_t)(esp + 0x18u), 0x5u);
  /* 4943a9 call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4943acu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4943a9u); }
  /* 4943ac mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 4943af mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4943b3 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 4943b7 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 4943ba mov dword ptr [esi + 0x28], ecx */ ST32((uint32_t)(esi + 0x28u), ecx);
  /* 4943bd mov dword ptr [esi + 0x2c], ebx */ ST32((uint32_t)(esi + 0x2cu), ebx);
  /* 4943c0 mov ecx, dword ptr [ebx + 0x2c] */ ecx = LD32((uint32_t)(ebx + 0x2cu));
  /* 4943c3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4943c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4943c6 mov byte ptr [esp + 0x1c], 6 */ ST8((uint32_t)(esp + 0x1cu), 0x6u);
  /* 4943cb call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4943ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4943cbu); }
  /* 4943ce mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 4943d1 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 4943d4 mov ecx, dword ptr [eax + 0x34] */ ecx = LD32((uint32_t)(eax + 0x34u));
  /* 4943d7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4943d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4943da call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4943ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4943dau); }
  /* 4943dd mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 4943e0 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 4943e3 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 4943e6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4943e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4943e9 call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4943ecu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4943e9u); }
  /* 4943ec mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4943ef mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 4943f2 mov ecx, dword ptr [eax + 0x44] */ ecx = LD32((uint32_t)(eax + 0x44u));
  /* 4943f5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4943f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4943f8 call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4943fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4943f8u); }
  /* 4943fb mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4943ff mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 494402 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 494403 mov eax, esi */ eax = esi;
  /* 494405 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 494406 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 494407 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 49440e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 494411 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4942e0u); RC_RETCHK(ebp, 0x4942e0u); RC_RETCHK(esi, 0x4942e0u); RC_RETCHK(edi, 0x4942e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_494420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4198);
  /* 494420 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494422 push 0x82cd70 */ { uint32_t v = 0x82cd70u; esp -= 4; ST32(esp, v); }
  /* 494427 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49442d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49442e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494435 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494436 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 494437 mov esi, ecx */ esi = ecx;
  /* 494439 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 49443d mov dword ptr [esi], 0x880a9c */ ST32((uint32_t)(esi), 0x880a9cu);
  /* 494443 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 494446 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 494448 mov dword ptr [esp + 0x10], 6 */ ST32((uint32_t)(esp + 0x10u), 0x6u);
  /* 494450 je 0x494458 */ if (zf) { goto L_494458; }
  /* 494452 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494454 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 494456 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494458u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_494458:
  /* 494458 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 49445b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49445d je 0x494465 */ if (zf) { goto L_494465; }
  /* 49445f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494461 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 494463 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494465u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_494465:
  /* 494465 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 494468 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49446a je 0x494472 */ if (zf) { goto L_494472; }
  /* 49446c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49446e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 494470 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494472u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_494472:
  /* 494472 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 494475 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 494477 je 0x49447f */ if (zf) { goto L_49447f; }
  /* 494479 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49447b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 49447d call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49447fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_49447f:
  /* 49447f mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 494482 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 494484 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494486 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494487 mov byte ptr [esp + 0x14], 5 */ ST8((uint32_t)(esp + 0x14u), 0x5u);
  /* 49448c call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49448fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49448f mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 494492 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 494494 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494496 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494497 mov byte ptr [esp + 0x14], 4 */ ST8((uint32_t)(esp + 0x14u), 0x4u);
  /* 49449c call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49449fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49449f mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 4944a2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4944a4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4944a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4944a7 mov byte ptr [esp + 0x14], 3 */ ST8((uint32_t)(esp + 0x14u), 0x3u);
  /* 4944ac call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4944afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4944af mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4944b2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4944b4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4944b6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4944b7 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 4944bc call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4944bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4944bf mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 4944c2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4944c4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4944c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4944c7 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 4944cc call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4944cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4944cf mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 4944d2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4944d4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4944d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4944d7 mov byte ptr [esp + 0x14], 0 */ ST8((uint32_t)(esp + 0x14u), 0x0u);
  /* 4944dc call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4944dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4944df mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4944e3 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 4944e9 mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 4944ec dec dword ptr [esi + 0x3c] */ { uint32_t A = (uint32_t)(esi + 0x3cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4944ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4944f0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4944f7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4944fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x494420u); RC_RETCHK(ebp, 0x494420u); RC_RETCHK(esi, 0x494420u); RC_RETCHK(edi, 0x494420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_494500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4199);
  /* 494500 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494502 push 0x82cd82 */ { uint32_t v = 0x82cd82u; esp -= 4; ST32(esp, v); }
  /* 494507 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49450d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49450e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494515 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 494518 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494519 mov ebx, dword ptr [esp + 0x28] */ ebx = LD32((uint32_t)(esp + 0x28u));
  /* 49451d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 49451e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49451f mov esi, ecx */ esi = ecx;
  /* 494521 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 494523 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494525 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494526 call dword ptr [eax + 0x28] */ { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494529u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494529 mov edi, eax */ edi = eax;
  /* 49452b mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 49452d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49452f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494530 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494531 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 494535 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494538u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494538 mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 49453b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 49453d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49453f lea ebx, [esi + 0x3c] */ ebx = (uint32_t)(esi + 0x3cu);
  /* 494542 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494543 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494544 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 49454c call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49454fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49454f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 494551 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494553 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494554 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 49455c call dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49455fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49455f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 494561 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 494565 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494566 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 49456a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49456b mov ecx, esi */ ecx = esi;
  /* 49456d call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494570 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 494573 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 494576 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 494578 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494579 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 49457d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49457e mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 494582 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494583 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 494587 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494588 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 49458b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49458c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49458d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49458e mov ecx, esi */ ecx = esi;
  /* 494590 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494593u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494593 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 494596 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 494599 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 49459b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49459c mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 4945a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4945a1 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 4945a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4945a6 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 4945aa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4945ab lea ebp, [esi + 0x34] */ ebp = (uint32_t)(esi + 0x34u);
  /* 4945ae push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4945af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4945b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4945b1 mov ecx, esi */ ecx = esi;
  /* 4945b3 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4945b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4945b6 mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 4945b8 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 4945bb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4945bd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4945bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4945c0 mov edi, dword ptr [ebp] */ edi = LD32((uint32_t)(ebp));
  /* 4945c3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4945c4 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4945c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4945c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4945ca call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4945cdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4945cd mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4945d0 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 4945d3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4945d5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4945d6 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 4945da push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4945db call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4945deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4945de mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4945e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4945e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4945e4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4945e5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4945e6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4945ed add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4945f0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x494500u); RC_RETCHK(ebp, 0x494500u); RC_RETCHK(esi, 0x494500u); RC_RETCHK(edi, 0x494500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_494600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4200);
  /* 494600 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(eax, 0x494600u); RC_RETCHK(ecx, 0x494600u); RC_RETCHK(edx, 0x494600u); RC_RETCHK(ebx, 0x494600u); RC_RETCHK(ebp, 0x494600u); RC_RETCHK(esi, 0x494600u); RC_RETCHK(edi, 0x494600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4201);
  /* 494610 mov eax, 0x1e9 */ eax = 0x1e9u;
  /* 494615 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494610u); RC_RETCHK(edx, 0x494610u); RC_RETCHK(ebx, 0x494610u); RC_RETCHK(ebp, 0x494610u); RC_RETCHK(esi, 0x494610u); RC_RETCHK(edi, 0x494610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4202);
  /* 494620 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494622 push 0x82cd94 */ { uint32_t v = 0x82cd94u; esp -= 4; ST32(esp, v); }
  /* 494627 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49462d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49462e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494635 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494636 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 494637 mov esi, ecx */ esi = ecx;
  /* 494639 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49463a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 49463e mov dword ptr [esi], 0x880aac */ ST32((uint32_t)(esi), 0x880aacu);
  /* 494644 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 494647 mov ecx, dword ptr [eax + 0x2c] */ ecx = LD32((uint32_t)(eax + 0x2cu));
  /* 49464a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 49464c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49464e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 494656 jle 0x49467d */ if ((zf|(sf!=of))) { goto L_49467d; }
L_494658:
  /* 494658 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 49465b mov ecx, dword ptr [ecx + edi*4] */ ecx = LD32((uint32_t)(ecx + edi*4));
  /* 49465e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 494660 je 0x494668 */ if (zf) { goto L_494668; }
  /* 494662 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494664 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 494666 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494668u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_494668:
  /* 494668 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 49466b mov dword ptr [eax + edi*4], 0 */ ST32((uint32_t)(eax + edi*4), 0x0u);
  /* 494672 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 494675 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494678 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 494679 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49467b jl 0x494658 */ if ((sf!=of)) { BARRIER; goto L_494658; }
L_49467d:
  /* 49467d mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 494680 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 494682 je 0x49468d */ if (zf) { goto L_49468d; }
  /* 494684 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494685 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x49468au); f_82209a(c); RC_CHECKRET(0x49468au, 0x82209au, 0x49468au); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 49468a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_49468d:
  /* 49468d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 494691 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 494697 mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 49469a dec dword ptr [esi + 0x3c] */ { uint32_t A = (uint32_t)(esi + 0x3cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 49469d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49469e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49469f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4946a6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4946a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x494620u); RC_RETCHK(edi, 0x494620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4946b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4203);
  /* 4946b0 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_4946c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4204);
  /* 4946c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4946c1 mov esi, ecx */ esi = ecx;
  /* 4946c3 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 4946c6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4946cbu); fi_50db60(c); RC_CHECKRET(0x4946cbu, 0x50db60u, 0x4946cbu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4946cb lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 4946ce call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4946d3u); fi_50db60(c); RC_CHECKRET(0x4946d3u, 0x50db60u, 0x4946d3u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4946d3 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 4946d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4946d7 jmp 0x41f910 */ SYNC_OUT; rc_tail(c, 0x41f910u); return;
}

void f_4946e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4205);
  /* 4946e0 mov eax, 0x1e6 */ eax = 0x1e6u;
  /* 4946e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4946e0u); RC_RETCHK(edx, 0x4946e0u); RC_RETCHK(ebx, 0x4946e0u); RC_RETCHK(ebp, 0x4946e0u); RC_RETCHK(esi, 0x4946e0u); RC_RETCHK(edi, 0x4946e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4946f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4206);
  /* 4946f0 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 4946f6 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 4946fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4946f0u); RC_RETCHK(ecx, 0x4946f0u); RC_RETCHK(edx, 0x4946f0u); RC_RETCHK(ebx, 0x4946f0u); RC_RETCHK(ebp, 0x4946f0u); RC_RETCHK(esi, 0x4946f0u); RC_RETCHK(edi, 0x4946f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4207);
  /* 494700 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494703 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494700u); RC_RETCHK(edx, 0x494700u); RC_RETCHK(ebx, 0x494700u); RC_RETCHK(ebp, 0x494700u); RC_RETCHK(esi, 0x494700u); RC_RETCHK(edi, 0x494700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4208);
  /* 494710 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494713 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 494716 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 494719 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494710u); RC_RETCHK(edx, 0x494710u); RC_RETCHK(ebx, 0x494710u); RC_RETCHK(ebp, 0x494710u); RC_RETCHK(esi, 0x494710u); RC_RETCHK(edi, 0x494710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4209);
  /* 494720 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494723 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 494726 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 494728 not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 49472a and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 49472d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494720u); RC_RETCHK(edx, 0x494720u); RC_RETCHK(ebx, 0x494720u); RC_RETCHK(ebp, 0x494720u); RC_RETCHK(esi, 0x494720u); RC_RETCHK(edi, 0x494720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4210);
  /* 494730 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494733 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 494736 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494730u); RC_RETCHK(edx, 0x494730u); RC_RETCHK(ebx, 0x494730u); RC_RETCHK(ebp, 0x494730u); RC_RETCHK(esi, 0x494730u); RC_RETCHK(edi, 0x494730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4211);
  /* 494740 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494743 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 494746 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494740u); RC_RETCHK(edx, 0x494740u); RC_RETCHK(ebx, 0x494740u); RC_RETCHK(ebp, 0x494740u); RC_RETCHK(esi, 0x494740u); RC_RETCHK(edi, 0x494740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494750(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4212);
  /* 494750 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494752 push 0x82cdd2 */ { uint32_t v = 0x82cdd2u; esp -= 4; ST32(esp, v); }
  /* 494757 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49475d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49475e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494765 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494766 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494767 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 49476b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49476c mov esi, ecx */ esi = ecx;
  /* 49476e mov ecx, dword ptr [ebx + 0x2c] */ ecx = LD32((uint32_t)(ebx + 0x2cu));
  /* 494771 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 494777 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 49477a fst dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0);
  /* 49477d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49477e fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 494784 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 494788 fld st(1) */ s2 = (s0);
  /* 49478a fucompp  */ FCMP(s2, s1); ; ;
  /* 49478c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 49478e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 494791 jnp 0x49479b */ if (!pf) { goto L_49479b; }
  /* 494793 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 494799 jmp 0x4947a3 */ goto L_4947a3;
L_49479b:
  /* 49479b fstp st(0) */ s0 = s0; ;
  /* 49479d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_4947a3:
  /* 4947a3 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 4947a7 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 4947aa test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4947ac mov eax, edi */ eax = edi;
  /* 4947ae jne 0x4947b3 */ if (!zf) { goto L_4947b3; }
  /* 4947b0 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
L_4947b3:
  /* 4947b3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4947b6 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 4947b9 inc dword ptr [ecx + 0x3c] */ { uint32_t A = (uint32_t)(ecx + 0x3cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4947bc mov dword ptr [esi], 0x880ab8 */ ST32((uint32_t)(esi), 0x880ab8u);
  /* 4947c2 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4947c4 mov ecx, edi */ ecx = edi;
  /* 4947c6 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 4947ce call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4947d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4947ceu); }
  /* 4947d1 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 4947d4 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4947d6 mov ecx, edi */ ecx = edi;
  /* 4947d8 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 4947dd call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4947e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4947ddu); }
  /* 4947e0 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4947e3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 4947e5 mov ecx, edi */ ecx = edi;
  /* 4947e7 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 4947ec call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4947efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4947ecu); }
  /* 4947ef mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 4947f2 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4947f4 mov ecx, edi */ ecx = edi;
  /* 4947f6 mov byte ptr [esp + 0x18], 3 */ ST8((uint32_t)(esp + 0x18u), 0x3u);
  /* 4947fb call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4947feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4947fbu); }
  /* 4947fe mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 494801 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 494805 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 494809 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 49480c mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 49480f mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 494812 mov ecx, dword ptr [ebx + 0x2c] */ ecx = LD32((uint32_t)(ebx + 0x2cu));
  /* 494815 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494817 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494818 mov byte ptr [esp + 0x1c], 4 */ ST8((uint32_t)(esp + 0x1cu), 0x4u);
  /* 49481d call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49481du); }
  /* 494820 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 494823 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 494826 mov ecx, dword ptr [eax + 0x34] */ ecx = LD32((uint32_t)(eax + 0x34u));
  /* 494829 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49482b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49482c call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49482fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49482cu); }
  /* 49482f mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 494833 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 494836 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 494837 mov eax, esi */ eax = esi;
  /* 494839 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49483a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 49483b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 494842 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 494845 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x494750u); RC_RETCHK(ebp, 0x494750u); RC_RETCHK(esi, 0x494750u); RC_RETCHK(edi, 0x494750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_494850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4213);
  /* 494850 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494852 push 0x82ce10 */ { uint32_t v = 0x82ce10u; esp -= 4; ST32(esp, v); }
  /* 494857 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49485d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49485e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494865 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494866 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 494867 mov esi, ecx */ esi = ecx;
  /* 494869 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 49486d mov dword ptr [esi], 0x880ab8 */ ST32((uint32_t)(esi), 0x880ab8u);
  /* 494873 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 494876 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 494878 mov dword ptr [esp + 0x10], 4 */ ST32((uint32_t)(esp + 0x10u), 0x4u);
  /* 494880 je 0x494888 */ if (zf) { goto L_494888; }
  /* 494882 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494884 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 494886 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494888u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_494888:
  /* 494888 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 49488b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49488d je 0x494895 */ if (zf) { goto L_494895; }
  /* 49488f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494891 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 494893 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494895u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_494895:
  /* 494895 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 494898 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 49489a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49489c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49489d mov byte ptr [esp + 0x14], 3 */ ST8((uint32_t)(esp + 0x14u), 0x3u);
  /* 4948a2 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4948a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4948a5 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 4948a8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4948aa mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4948ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4948ad mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 4948b2 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4948b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4948b5 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 4948b8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4948ba mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4948bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4948bd mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 4948c2 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4948c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4948c5 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 4948c8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4948ca mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4948cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4948cd mov byte ptr [esp + 0x14], 0 */ ST8((uint32_t)(esp + 0x14u), 0x0u);
  /* 4948d2 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4948d5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4948d5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4948d9 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 4948df mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 4948e2 dec dword ptr [esi + 0x3c] */ { uint32_t A = (uint32_t)(esi + 0x3cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4948e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4948e6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4948ed add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4948f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x494850u); RC_RETCHK(ebp, 0x494850u); RC_RETCHK(esi, 0x494850u); RC_RETCHK(edi, 0x494850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_494900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4214);
  /* 494900 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494902 push 0x82ce22 */ { uint32_t v = 0x82ce22u; esp -= 4; ST32(esp, v); }
  /* 494907 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49490d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49490e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494915 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494916 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494917 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 49491b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49491c mov esi, ecx */ esi = ecx;
  /* 49491e mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 494920 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494922 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494923 call dword ptr [eax + 0x28] */ { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494926u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494926 mov edi, eax */ edi = eax;
  /* 494928 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 49492a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49492c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 49492d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49492e mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 494932 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494935u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494935 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 494938 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 49493a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49493c lea ebx, [esi + 0x2c] */ ebx = (uint32_t)(esi + 0x2cu);
  /* 49493f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494940 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494941 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 494949 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49494cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49494c mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 49494e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494950 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494951 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 494959 call dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49495cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49495c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 49495e lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 494962 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494963 mov ecx, esi */ ecx = esi;
  /* 494965 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494968u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494968 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 49496b mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 49496e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 494970 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494971 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 494975 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494976 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 49497a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49497b mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 49497f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 494980 lea edi, [esi + 0x28] */ edi = (uint32_t)(esi + 0x28u);
  /* 494983 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 494984 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494985 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494986 mov ecx, esi */ ecx = esi;
  /* 494988 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49498bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49498b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 49498d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 494990 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494992 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494993 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 494997 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494998 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49499bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49499b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 49499f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4949a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4949a1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4949a2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4949a9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4949ac ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x494900u); RC_RETCHK(ebp, 0x494900u); RC_RETCHK(esi, 0x494900u); RC_RETCHK(edi, 0x494900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4949b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4215);
  /* 4949b0 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(eax, 0x4949b0u); RC_RETCHK(ecx, 0x4949b0u); RC_RETCHK(edx, 0x4949b0u); RC_RETCHK(ebx, 0x4949b0u); RC_RETCHK(ebp, 0x4949b0u); RC_RETCHK(esi, 0x4949b0u); RC_RETCHK(edi, 0x4949b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4949c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4216);
  /* 4949c0 mov eax, ecx */ eax = ecx;
  /* 4949c2 mov dword ptr [eax], 0x875658 */ ST32((uint32_t)(eax), 0x875658u);
  /* 4949c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4949c0u); RC_RETCHK(edx, 0x4949c0u); RC_RETCHK(ebx, 0x4949c0u); RC_RETCHK(ebp, 0x4949c0u); RC_RETCHK(esi, 0x4949c0u); RC_RETCHK(edi, 0x4949c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4949d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4217);
  /* 4949d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4949d0u); RC_RETCHK(ecx, 0x4949d0u); RC_RETCHK(edx, 0x4949d0u); RC_RETCHK(ebx, 0x4949d0u); RC_RETCHK(ebp, 0x4949d0u); RC_RETCHK(esi, 0x4949d0u); RC_RETCHK(edi, 0x4949d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4949e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4218);
  /* 4949e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4949e0u); RC_RETCHK(ecx, 0x4949e0u); RC_RETCHK(edx, 0x4949e0u); RC_RETCHK(ebx, 0x4949e0u); RC_RETCHK(ebp, 0x4949e0u); RC_RETCHK(esi, 0x4949e0u); RC_RETCHK(edi, 0x4949e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4949f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4219);
  /* 4949f0 mov eax, 0x1ea */ eax = 0x1eau;
  /* 4949f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4949f0u); RC_RETCHK(edx, 0x4949f0u); RC_RETCHK(ebx, 0x4949f0u); RC_RETCHK(ebp, 0x4949f0u); RC_RETCHK(esi, 0x4949f0u); RC_RETCHK(edi, 0x4949f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4220);
  /* 494a00 mov eax, ecx */ eax = ecx;
  /* 494a02 mov dword ptr [eax], 0x8783c0 */ ST32((uint32_t)(eax), 0x8783c0u);
  /* 494a08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494a00u); RC_RETCHK(edx, 0x494a00u); RC_RETCHK(ebx, 0x494a00u); RC_RETCHK(ebp, 0x494a00u); RC_RETCHK(esi, 0x494a00u); RC_RETCHK(edi, 0x494a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4221);
  /* 494a10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494a10u); RC_RETCHK(ecx, 0x494a10u); RC_RETCHK(edx, 0x494a10u); RC_RETCHK(ebx, 0x494a10u); RC_RETCHK(ebp, 0x494a10u); RC_RETCHK(esi, 0x494a10u); RC_RETCHK(edi, 0x494a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4222);
  /* 494a20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494a20u); RC_RETCHK(ecx, 0x494a20u); RC_RETCHK(edx, 0x494a20u); RC_RETCHK(ebx, 0x494a20u); RC_RETCHK(ebp, 0x494a20u); RC_RETCHK(esi, 0x494a20u); RC_RETCHK(edi, 0x494a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4223);
  /* 494a30 mov eax, 0x202 */ eax = 0x202u;
  /* 494a35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494a30u); RC_RETCHK(edx, 0x494a30u); RC_RETCHK(ebx, 0x494a30u); RC_RETCHK(ebp, 0x494a30u); RC_RETCHK(esi, 0x494a30u); RC_RETCHK(edi, 0x494a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4224);
  /* 494a40 mov eax, ecx */ eax = ecx;
  /* 494a42 mov dword ptr [eax], 0x878410 */ ST32((uint32_t)(eax), 0x878410u);
  /* 494a48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494a40u); RC_RETCHK(edx, 0x494a40u); RC_RETCHK(ebx, 0x494a40u); RC_RETCHK(ebp, 0x494a40u); RC_RETCHK(esi, 0x494a40u); RC_RETCHK(edi, 0x494a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4225);
  /* 494a50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494a50u); RC_RETCHK(ecx, 0x494a50u); RC_RETCHK(edx, 0x494a50u); RC_RETCHK(ebx, 0x494a50u); RC_RETCHK(ebp, 0x494a50u); RC_RETCHK(esi, 0x494a50u); RC_RETCHK(edi, 0x494a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4226);
  /* 494a60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494a60u); RC_RETCHK(ecx, 0x494a60u); RC_RETCHK(edx, 0x494a60u); RC_RETCHK(ebx, 0x494a60u); RC_RETCHK(ebp, 0x494a60u); RC_RETCHK(esi, 0x494a60u); RC_RETCHK(edi, 0x494a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4227);
  /* 494a70 mov eax, 0x20d */ eax = 0x20du;
  /* 494a75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494a70u); RC_RETCHK(edx, 0x494a70u); RC_RETCHK(ebx, 0x494a70u); RC_RETCHK(ebp, 0x494a70u); RC_RETCHK(esi, 0x494a70u); RC_RETCHK(edi, 0x494a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4228);
  /* 494a80 mov eax, ecx */ eax = ecx;
  /* 494a82 mov dword ptr [eax], 0x878460 */ ST32((uint32_t)(eax), 0x878460u);
  /* 494a88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494a80u); RC_RETCHK(edx, 0x494a80u); RC_RETCHK(ebx, 0x494a80u); RC_RETCHK(ebp, 0x494a80u); RC_RETCHK(esi, 0x494a80u); RC_RETCHK(edi, 0x494a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4229);
  /* 494a90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494a90u); RC_RETCHK(ecx, 0x494a90u); RC_RETCHK(edx, 0x494a90u); RC_RETCHK(ebx, 0x494a90u); RC_RETCHK(ebp, 0x494a90u); RC_RETCHK(esi, 0x494a90u); RC_RETCHK(edi, 0x494a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4230);
  /* 494aa0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494aa0u); RC_RETCHK(ecx, 0x494aa0u); RC_RETCHK(edx, 0x494aa0u); RC_RETCHK(ebx, 0x494aa0u); RC_RETCHK(ebp, 0x494aa0u); RC_RETCHK(esi, 0x494aa0u); RC_RETCHK(edi, 0x494aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4231);
  /* 494ab0 mov eax, 0x20e */ eax = 0x20eu;
  /* 494ab5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494ab0u); RC_RETCHK(edx, 0x494ab0u); RC_RETCHK(ebx, 0x494ab0u); RC_RETCHK(ebp, 0x494ab0u); RC_RETCHK(esi, 0x494ab0u); RC_RETCHK(edi, 0x494ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4232);
  /* 494ac0 mov eax, ecx */ eax = ecx;
  /* 494ac2 mov dword ptr [eax], 0x8784b0 */ ST32((uint32_t)(eax), 0x8784b0u);
  /* 494ac8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494ac0u); RC_RETCHK(edx, 0x494ac0u); RC_RETCHK(ebx, 0x494ac0u); RC_RETCHK(ebp, 0x494ac0u); RC_RETCHK(esi, 0x494ac0u); RC_RETCHK(edi, 0x494ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4233);
  /* 494ad0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494ad0u); RC_RETCHK(ecx, 0x494ad0u); RC_RETCHK(edx, 0x494ad0u); RC_RETCHK(ebx, 0x494ad0u); RC_RETCHK(ebp, 0x494ad0u); RC_RETCHK(esi, 0x494ad0u); RC_RETCHK(edi, 0x494ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4234);
  /* 494ae0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494ae0u); RC_RETCHK(ecx, 0x494ae0u); RC_RETCHK(edx, 0x494ae0u); RC_RETCHK(ebx, 0x494ae0u); RC_RETCHK(ebp, 0x494ae0u); RC_RETCHK(esi, 0x494ae0u); RC_RETCHK(edi, 0x494ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4235);
  /* 494af0 mov eax, 0x20a */ eax = 0x20au;
  /* 494af5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494af0u); RC_RETCHK(edx, 0x494af0u); RC_RETCHK(ebx, 0x494af0u); RC_RETCHK(ebp, 0x494af0u); RC_RETCHK(esi, 0x494af0u); RC_RETCHK(edi, 0x494af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4236);
  /* 494b00 mov eax, ecx */ eax = ecx;
  /* 494b02 mov dword ptr [eax], 0x878510 */ ST32((uint32_t)(eax), 0x878510u);
  /* 494b08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494b00u); RC_RETCHK(edx, 0x494b00u); RC_RETCHK(ebx, 0x494b00u); RC_RETCHK(ebp, 0x494b00u); RC_RETCHK(esi, 0x494b00u); RC_RETCHK(edi, 0x494b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4237);
  /* 494b10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494b10u); RC_RETCHK(ecx, 0x494b10u); RC_RETCHK(edx, 0x494b10u); RC_RETCHK(ebx, 0x494b10u); RC_RETCHK(ebp, 0x494b10u); RC_RETCHK(esi, 0x494b10u); RC_RETCHK(edi, 0x494b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4238);
  /* 494b20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494b20u); RC_RETCHK(ecx, 0x494b20u); RC_RETCHK(edx, 0x494b20u); RC_RETCHK(ebx, 0x494b20u); RC_RETCHK(ebp, 0x494b20u); RC_RETCHK(esi, 0x494b20u); RC_RETCHK(edi, 0x494b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4239);
  /* 494b30 mov eax, 0x208 */ eax = 0x208u;
  /* 494b35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494b30u); RC_RETCHK(edx, 0x494b30u); RC_RETCHK(ebx, 0x494b30u); RC_RETCHK(ebp, 0x494b30u); RC_RETCHK(esi, 0x494b30u); RC_RETCHK(edi, 0x494b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4240);
  /* 494b40 mov eax, ecx */ eax = ecx;
  /* 494b42 mov dword ptr [eax], 0x878570 */ ST32((uint32_t)(eax), 0x878570u);
  /* 494b48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494b40u); RC_RETCHK(edx, 0x494b40u); RC_RETCHK(ebx, 0x494b40u); RC_RETCHK(ebp, 0x494b40u); RC_RETCHK(esi, 0x494b40u); RC_RETCHK(edi, 0x494b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4241);
  /* 494b50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494b50u); RC_RETCHK(ecx, 0x494b50u); RC_RETCHK(edx, 0x494b50u); RC_RETCHK(ebx, 0x494b50u); RC_RETCHK(ebp, 0x494b50u); RC_RETCHK(esi, 0x494b50u); RC_RETCHK(edi, 0x494b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4242);
  /* 494b60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494b60u); RC_RETCHK(ecx, 0x494b60u); RC_RETCHK(edx, 0x494b60u); RC_RETCHK(ebx, 0x494b60u); RC_RETCHK(ebp, 0x494b60u); RC_RETCHK(esi, 0x494b60u); RC_RETCHK(edi, 0x494b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4243);
  /* 494b70 mov eax, 0x209 */ eax = 0x209u;
  /* 494b75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494b70u); RC_RETCHK(edx, 0x494b70u); RC_RETCHK(ebx, 0x494b70u); RC_RETCHK(ebp, 0x494b70u); RC_RETCHK(esi, 0x494b70u); RC_RETCHK(edi, 0x494b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4244);
  /* 494b80 mov eax, ecx */ eax = ecx;
  /* 494b82 mov dword ptr [eax], 0x8785d0 */ ST32((uint32_t)(eax), 0x8785d0u);
  /* 494b88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494b80u); RC_RETCHK(edx, 0x494b80u); RC_RETCHK(ebx, 0x494b80u); RC_RETCHK(ebp, 0x494b80u); RC_RETCHK(esi, 0x494b80u); RC_RETCHK(edi, 0x494b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4245);
  /* 494b90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494b90u); RC_RETCHK(ecx, 0x494b90u); RC_RETCHK(edx, 0x494b90u); RC_RETCHK(ebx, 0x494b90u); RC_RETCHK(ebp, 0x494b90u); RC_RETCHK(esi, 0x494b90u); RC_RETCHK(edi, 0x494b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4246);
  /* 494ba0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494ba0u); RC_RETCHK(ecx, 0x494ba0u); RC_RETCHK(edx, 0x494ba0u); RC_RETCHK(ebx, 0x494ba0u); RC_RETCHK(ebp, 0x494ba0u); RC_RETCHK(esi, 0x494ba0u); RC_RETCHK(edi, 0x494ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4247);
  /* 494bb0 mov eax, 0x20b */ eax = 0x20bu;
  /* 494bb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494bb0u); RC_RETCHK(edx, 0x494bb0u); RC_RETCHK(ebx, 0x494bb0u); RC_RETCHK(ebp, 0x494bb0u); RC_RETCHK(esi, 0x494bb0u); RC_RETCHK(edi, 0x494bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4248);
  /* 494bc0 mov eax, ecx */ eax = ecx;
  /* 494bc2 mov dword ptr [eax], 0x878630 */ ST32((uint32_t)(eax), 0x878630u);
  /* 494bc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494bc0u); RC_RETCHK(edx, 0x494bc0u); RC_RETCHK(ebx, 0x494bc0u); RC_RETCHK(ebp, 0x494bc0u); RC_RETCHK(esi, 0x494bc0u); RC_RETCHK(edi, 0x494bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4249);
  /* 494bd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494bd0u); RC_RETCHK(ecx, 0x494bd0u); RC_RETCHK(edx, 0x494bd0u); RC_RETCHK(ebx, 0x494bd0u); RC_RETCHK(ebp, 0x494bd0u); RC_RETCHK(esi, 0x494bd0u); RC_RETCHK(edi, 0x494bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4250);
  /* 494be0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494be0u); RC_RETCHK(ecx, 0x494be0u); RC_RETCHK(edx, 0x494be0u); RC_RETCHK(ebx, 0x494be0u); RC_RETCHK(ebp, 0x494be0u); RC_RETCHK(esi, 0x494be0u); RC_RETCHK(edi, 0x494be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4251);
  /* 494bf0 mov eax, 0x20c */ eax = 0x20cu;
  /* 494bf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494bf0u); RC_RETCHK(edx, 0x494bf0u); RC_RETCHK(ebx, 0x494bf0u); RC_RETCHK(ebp, 0x494bf0u); RC_RETCHK(esi, 0x494bf0u); RC_RETCHK(edi, 0x494bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4252);
  /* 494c00 mov eax, ecx */ eax = ecx;
  /* 494c02 mov dword ptr [eax], 0x878690 */ ST32((uint32_t)(eax), 0x878690u);
  /* 494c08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494c00u); RC_RETCHK(edx, 0x494c00u); RC_RETCHK(ebx, 0x494c00u); RC_RETCHK(ebp, 0x494c00u); RC_RETCHK(esi, 0x494c00u); RC_RETCHK(edi, 0x494c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4253);
  /* 494c10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494c10u); RC_RETCHK(ecx, 0x494c10u); RC_RETCHK(edx, 0x494c10u); RC_RETCHK(ebx, 0x494c10u); RC_RETCHK(ebp, 0x494c10u); RC_RETCHK(esi, 0x494c10u); RC_RETCHK(edi, 0x494c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4254);
  /* 494c20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494c20u); RC_RETCHK(ecx, 0x494c20u); RC_RETCHK(edx, 0x494c20u); RC_RETCHK(ebx, 0x494c20u); RC_RETCHK(ebp, 0x494c20u); RC_RETCHK(esi, 0x494c20u); RC_RETCHK(edi, 0x494c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4255);
  /* 494c30 mov eax, 0x204 */ eax = 0x204u;
  /* 494c35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494c30u); RC_RETCHK(edx, 0x494c30u); RC_RETCHK(ebx, 0x494c30u); RC_RETCHK(ebp, 0x494c30u); RC_RETCHK(esi, 0x494c30u); RC_RETCHK(edi, 0x494c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4256);
  /* 494c40 mov eax, ecx */ eax = ecx;
  /* 494c42 mov dword ptr [eax], 0x8786e0 */ ST32((uint32_t)(eax), 0x8786e0u);
  /* 494c48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494c40u); RC_RETCHK(edx, 0x494c40u); RC_RETCHK(ebx, 0x494c40u); RC_RETCHK(ebp, 0x494c40u); RC_RETCHK(esi, 0x494c40u); RC_RETCHK(edi, 0x494c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4257);
  /* 494c50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494c50u); RC_RETCHK(ecx, 0x494c50u); RC_RETCHK(edx, 0x494c50u); RC_RETCHK(ebx, 0x494c50u); RC_RETCHK(ebp, 0x494c50u); RC_RETCHK(esi, 0x494c50u); RC_RETCHK(edi, 0x494c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4258);
  /* 494c60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494c60u); RC_RETCHK(ecx, 0x494c60u); RC_RETCHK(edx, 0x494c60u); RC_RETCHK(ebx, 0x494c60u); RC_RETCHK(ebp, 0x494c60u); RC_RETCHK(esi, 0x494c60u); RC_RETCHK(edi, 0x494c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4259);
  /* 494c70 mov eax, 0x1f6 */ eax = 0x1f6u;
  /* 494c75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494c70u); RC_RETCHK(edx, 0x494c70u); RC_RETCHK(ebx, 0x494c70u); RC_RETCHK(ebp, 0x494c70u); RC_RETCHK(esi, 0x494c70u); RC_RETCHK(edi, 0x494c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4260);
  /* 494c80 mov eax, ecx */ eax = ecx;
  /* 494c82 mov dword ptr [eax], 0x878730 */ ST32((uint32_t)(eax), 0x878730u);
  /* 494c88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494c80u); RC_RETCHK(edx, 0x494c80u); RC_RETCHK(ebx, 0x494c80u); RC_RETCHK(ebp, 0x494c80u); RC_RETCHK(esi, 0x494c80u); RC_RETCHK(edi, 0x494c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4261);
  /* 494c90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494c90u); RC_RETCHK(ecx, 0x494c90u); RC_RETCHK(edx, 0x494c90u); RC_RETCHK(ebx, 0x494c90u); RC_RETCHK(ebp, 0x494c90u); RC_RETCHK(esi, 0x494c90u); RC_RETCHK(edi, 0x494c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4262);
  /* 494ca0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494ca0u); RC_RETCHK(ecx, 0x494ca0u); RC_RETCHK(edx, 0x494ca0u); RC_RETCHK(ebx, 0x494ca0u); RC_RETCHK(ebp, 0x494ca0u); RC_RETCHK(esi, 0x494ca0u); RC_RETCHK(edi, 0x494ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4263);
  /* 494cb0 mov eax, 0x1f8 */ eax = 0x1f8u;
  /* 494cb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494cb0u); RC_RETCHK(edx, 0x494cb0u); RC_RETCHK(ebx, 0x494cb0u); RC_RETCHK(ebp, 0x494cb0u); RC_RETCHK(esi, 0x494cb0u); RC_RETCHK(edi, 0x494cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4264);
  /* 494cc0 mov eax, ecx */ eax = ecx;
  /* 494cc2 mov dword ptr [eax], 0x878780 */ ST32((uint32_t)(eax), 0x878780u);
  /* 494cc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494cc0u); RC_RETCHK(edx, 0x494cc0u); RC_RETCHK(ebx, 0x494cc0u); RC_RETCHK(ebp, 0x494cc0u); RC_RETCHK(esi, 0x494cc0u); RC_RETCHK(edi, 0x494cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4265);
  /* 494cd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494cd0u); RC_RETCHK(ecx, 0x494cd0u); RC_RETCHK(edx, 0x494cd0u); RC_RETCHK(ebx, 0x494cd0u); RC_RETCHK(ebp, 0x494cd0u); RC_RETCHK(esi, 0x494cd0u); RC_RETCHK(edi, 0x494cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4266);
  /* 494ce0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494ce0u); RC_RETCHK(ecx, 0x494ce0u); RC_RETCHK(edx, 0x494ce0u); RC_RETCHK(ebx, 0x494ce0u); RC_RETCHK(ebp, 0x494ce0u); RC_RETCHK(esi, 0x494ce0u); RC_RETCHK(edi, 0x494ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4267);
  /* 494cf0 mov eax, 0x1f4 */ eax = 0x1f4u;
  /* 494cf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494cf0u); RC_RETCHK(edx, 0x494cf0u); RC_RETCHK(ebx, 0x494cf0u); RC_RETCHK(ebp, 0x494cf0u); RC_RETCHK(esi, 0x494cf0u); RC_RETCHK(edi, 0x494cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4268);
  /* 494d00 mov eax, ecx */ eax = ecx;
  /* 494d02 mov dword ptr [eax], 0x8787d0 */ ST32((uint32_t)(eax), 0x8787d0u);
  /* 494d08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494d00u); RC_RETCHK(edx, 0x494d00u); RC_RETCHK(ebx, 0x494d00u); RC_RETCHK(ebp, 0x494d00u); RC_RETCHK(esi, 0x494d00u); RC_RETCHK(edi, 0x494d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4269);
  /* 494d10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494d10u); RC_RETCHK(ecx, 0x494d10u); RC_RETCHK(edx, 0x494d10u); RC_RETCHK(ebx, 0x494d10u); RC_RETCHK(ebp, 0x494d10u); RC_RETCHK(esi, 0x494d10u); RC_RETCHK(edi, 0x494d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4270);
  /* 494d20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494d20u); RC_RETCHK(ecx, 0x494d20u); RC_RETCHK(edx, 0x494d20u); RC_RETCHK(ebx, 0x494d20u); RC_RETCHK(ebp, 0x494d20u); RC_RETCHK(esi, 0x494d20u); RC_RETCHK(edi, 0x494d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4271);
  /* 494d30 mov eax, 0x1f5 */ eax = 0x1f5u;
  /* 494d35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494d30u); RC_RETCHK(edx, 0x494d30u); RC_RETCHK(ebx, 0x494d30u); RC_RETCHK(ebp, 0x494d30u); RC_RETCHK(esi, 0x494d30u); RC_RETCHK(edi, 0x494d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4272);
  /* 494d40 mov eax, ecx */ eax = ecx;
  /* 494d42 mov dword ptr [eax], 0x878820 */ ST32((uint32_t)(eax), 0x878820u);
  /* 494d48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494d40u); RC_RETCHK(edx, 0x494d40u); RC_RETCHK(ebx, 0x494d40u); RC_RETCHK(ebp, 0x494d40u); RC_RETCHK(esi, 0x494d40u); RC_RETCHK(edi, 0x494d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4273);
  /* 494d50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494d50u); RC_RETCHK(ecx, 0x494d50u); RC_RETCHK(edx, 0x494d50u); RC_RETCHK(ebx, 0x494d50u); RC_RETCHK(ebp, 0x494d50u); RC_RETCHK(esi, 0x494d50u); RC_RETCHK(edi, 0x494d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4274);
  /* 494d60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494d60u); RC_RETCHK(ecx, 0x494d60u); RC_RETCHK(edx, 0x494d60u); RC_RETCHK(ebx, 0x494d60u); RC_RETCHK(ebp, 0x494d60u); RC_RETCHK(esi, 0x494d60u); RC_RETCHK(edi, 0x494d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4275);
  /* 494d70 mov eax, 0x1f3 */ eax = 0x1f3u;
  /* 494d75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494d70u); RC_RETCHK(edx, 0x494d70u); RC_RETCHK(ebx, 0x494d70u); RC_RETCHK(ebp, 0x494d70u); RC_RETCHK(esi, 0x494d70u); RC_RETCHK(edi, 0x494d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4276);
  /* 494d80 mov eax, ecx */ eax = ecx;
  /* 494d82 mov dword ptr [eax], 0x878870 */ ST32((uint32_t)(eax), 0x878870u);
  /* 494d88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494d80u); RC_RETCHK(edx, 0x494d80u); RC_RETCHK(ebx, 0x494d80u); RC_RETCHK(ebp, 0x494d80u); RC_RETCHK(esi, 0x494d80u); RC_RETCHK(edi, 0x494d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4277);
  /* 494d90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494d90u); RC_RETCHK(ecx, 0x494d90u); RC_RETCHK(edx, 0x494d90u); RC_RETCHK(ebx, 0x494d90u); RC_RETCHK(ebp, 0x494d90u); RC_RETCHK(esi, 0x494d90u); RC_RETCHK(edi, 0x494d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4278);
  /* 494da0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494da0u); RC_RETCHK(ecx, 0x494da0u); RC_RETCHK(edx, 0x494da0u); RC_RETCHK(ebx, 0x494da0u); RC_RETCHK(ebp, 0x494da0u); RC_RETCHK(esi, 0x494da0u); RC_RETCHK(edi, 0x494da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4279);
  /* 494db0 mov eax, 0x207 */ eax = 0x207u;
  /* 494db5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494db0u); RC_RETCHK(edx, 0x494db0u); RC_RETCHK(ebx, 0x494db0u); RC_RETCHK(ebp, 0x494db0u); RC_RETCHK(esi, 0x494db0u); RC_RETCHK(edi, 0x494db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4280);
  /* 494dc0 mov eax, ecx */ eax = ecx;
  /* 494dc2 mov dword ptr [eax], 0x8788c0 */ ST32((uint32_t)(eax), 0x8788c0u);
  /* 494dc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494dc0u); RC_RETCHK(edx, 0x494dc0u); RC_RETCHK(ebx, 0x494dc0u); RC_RETCHK(ebp, 0x494dc0u); RC_RETCHK(esi, 0x494dc0u); RC_RETCHK(edi, 0x494dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4281);
  /* 494dd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494dd0u); RC_RETCHK(ecx, 0x494dd0u); RC_RETCHK(edx, 0x494dd0u); RC_RETCHK(ebx, 0x494dd0u); RC_RETCHK(ebp, 0x494dd0u); RC_RETCHK(esi, 0x494dd0u); RC_RETCHK(edi, 0x494dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4282);
  /* 494de0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494de0u); RC_RETCHK(ecx, 0x494de0u); RC_RETCHK(edx, 0x494de0u); RC_RETCHK(ebx, 0x494de0u); RC_RETCHK(ebp, 0x494de0u); RC_RETCHK(esi, 0x494de0u); RC_RETCHK(edi, 0x494de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4283);
  /* 494df0 mov eax, 0x205 */ eax = 0x205u;
  /* 494df5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494df0u); RC_RETCHK(edx, 0x494df0u); RC_RETCHK(ebx, 0x494df0u); RC_RETCHK(ebp, 0x494df0u); RC_RETCHK(esi, 0x494df0u); RC_RETCHK(edi, 0x494df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4284);
  /* 494e00 mov eax, ecx */ eax = ecx;
  /* 494e02 mov dword ptr [eax], 0x878910 */ ST32((uint32_t)(eax), 0x878910u);
  /* 494e08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494e00u); RC_RETCHK(edx, 0x494e00u); RC_RETCHK(ebx, 0x494e00u); RC_RETCHK(ebp, 0x494e00u); RC_RETCHK(esi, 0x494e00u); RC_RETCHK(edi, 0x494e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4285);
  /* 494e10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494e10u); RC_RETCHK(ecx, 0x494e10u); RC_RETCHK(edx, 0x494e10u); RC_RETCHK(ebx, 0x494e10u); RC_RETCHK(ebp, 0x494e10u); RC_RETCHK(esi, 0x494e10u); RC_RETCHK(edi, 0x494e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4286);
  /* 494e20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494e20u); RC_RETCHK(ecx, 0x494e20u); RC_RETCHK(edx, 0x494e20u); RC_RETCHK(ebx, 0x494e20u); RC_RETCHK(ebp, 0x494e20u); RC_RETCHK(esi, 0x494e20u); RC_RETCHK(edi, 0x494e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4287);
  /* 494e30 mov eax, 0x1ee */ eax = 0x1eeu;
  /* 494e35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494e30u); RC_RETCHK(edx, 0x494e30u); RC_RETCHK(ebx, 0x494e30u); RC_RETCHK(ebp, 0x494e30u); RC_RETCHK(esi, 0x494e30u); RC_RETCHK(edi, 0x494e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4288);
  /* 494e40 mov eax, ecx */ eax = ecx;
  /* 494e42 mov dword ptr [eax], 0x878960 */ ST32((uint32_t)(eax), 0x878960u);
  /* 494e48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494e40u); RC_RETCHK(edx, 0x494e40u); RC_RETCHK(ebx, 0x494e40u); RC_RETCHK(ebp, 0x494e40u); RC_RETCHK(esi, 0x494e40u); RC_RETCHK(edi, 0x494e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4289);
  /* 494e50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494e50u); RC_RETCHK(ecx, 0x494e50u); RC_RETCHK(edx, 0x494e50u); RC_RETCHK(ebx, 0x494e50u); RC_RETCHK(ebp, 0x494e50u); RC_RETCHK(esi, 0x494e50u); RC_RETCHK(edi, 0x494e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4290);
  /* 494e60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494e60u); RC_RETCHK(ecx, 0x494e60u); RC_RETCHK(edx, 0x494e60u); RC_RETCHK(ebx, 0x494e60u); RC_RETCHK(ebp, 0x494e60u); RC_RETCHK(esi, 0x494e60u); RC_RETCHK(edi, 0x494e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4291);
  /* 494e70 mov eax, 0x211 */ eax = 0x211u;
  /* 494e75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494e70u); RC_RETCHK(edx, 0x494e70u); RC_RETCHK(ebx, 0x494e70u); RC_RETCHK(ebp, 0x494e70u); RC_RETCHK(esi, 0x494e70u); RC_RETCHK(edi, 0x494e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4292);
  /* 494e80 mov eax, ecx */ eax = ecx;
  /* 494e82 mov dword ptr [eax], 0x8789b0 */ ST32((uint32_t)(eax), 0x8789b0u);
  /* 494e88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494e80u); RC_RETCHK(edx, 0x494e80u); RC_RETCHK(ebx, 0x494e80u); RC_RETCHK(ebp, 0x494e80u); RC_RETCHK(esi, 0x494e80u); RC_RETCHK(edi, 0x494e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4293);
  /* 494e90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494e90u); RC_RETCHK(ecx, 0x494e90u); RC_RETCHK(edx, 0x494e90u); RC_RETCHK(ebx, 0x494e90u); RC_RETCHK(ebp, 0x494e90u); RC_RETCHK(esi, 0x494e90u); RC_RETCHK(edi, 0x494e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4294);
  /* 494ea0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494ea0u); RC_RETCHK(ecx, 0x494ea0u); RC_RETCHK(edx, 0x494ea0u); RC_RETCHK(ebx, 0x494ea0u); RC_RETCHK(ebp, 0x494ea0u); RC_RETCHK(esi, 0x494ea0u); RC_RETCHK(edi, 0x494ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4295);
  /* 494eb0 mov eax, 0x1fb */ eax = 0x1fbu;
  /* 494eb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494eb0u); RC_RETCHK(edx, 0x494eb0u); RC_RETCHK(ebx, 0x494eb0u); RC_RETCHK(ebp, 0x494eb0u); RC_RETCHK(esi, 0x494eb0u); RC_RETCHK(edi, 0x494eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4296);
  /* 494ec0 mov eax, ecx */ eax = ecx;
  /* 494ec2 mov dword ptr [eax], 0x878a00 */ ST32((uint32_t)(eax), 0x878a00u);
  /* 494ec8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494ec0u); RC_RETCHK(edx, 0x494ec0u); RC_RETCHK(ebx, 0x494ec0u); RC_RETCHK(ebp, 0x494ec0u); RC_RETCHK(esi, 0x494ec0u); RC_RETCHK(edi, 0x494ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4297);
  /* 494ed0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494ed0u); RC_RETCHK(ecx, 0x494ed0u); RC_RETCHK(edx, 0x494ed0u); RC_RETCHK(ebx, 0x494ed0u); RC_RETCHK(ebp, 0x494ed0u); RC_RETCHK(esi, 0x494ed0u); RC_RETCHK(edi, 0x494ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4298);
  /* 494ee0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494ee0u); RC_RETCHK(ecx, 0x494ee0u); RC_RETCHK(edx, 0x494ee0u); RC_RETCHK(ebx, 0x494ee0u); RC_RETCHK(ebp, 0x494ee0u); RC_RETCHK(esi, 0x494ee0u); RC_RETCHK(edi, 0x494ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4299);
  /* 494ef0 mov eax, 0x1ff */ eax = 0x1ffu;
  /* 494ef5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494ef0u); RC_RETCHK(edx, 0x494ef0u); RC_RETCHK(ebx, 0x494ef0u); RC_RETCHK(ebp, 0x494ef0u); RC_RETCHK(esi, 0x494ef0u); RC_RETCHK(edi, 0x494ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4300);
  /* 494f00 mov eax, ecx */ eax = ecx;
  /* 494f02 mov dword ptr [eax], 0x878a50 */ ST32((uint32_t)(eax), 0x878a50u);
  /* 494f08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494f00u); RC_RETCHK(edx, 0x494f00u); RC_RETCHK(ebx, 0x494f00u); RC_RETCHK(ebp, 0x494f00u); RC_RETCHK(esi, 0x494f00u); RC_RETCHK(edi, 0x494f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4301);
  /* 494f10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494f10u); RC_RETCHK(ecx, 0x494f10u); RC_RETCHK(edx, 0x494f10u); RC_RETCHK(ebx, 0x494f10u); RC_RETCHK(ebp, 0x494f10u); RC_RETCHK(esi, 0x494f10u); RC_RETCHK(edi, 0x494f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4302);
  /* 494f20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494f20u); RC_RETCHK(ecx, 0x494f20u); RC_RETCHK(edx, 0x494f20u); RC_RETCHK(ebx, 0x494f20u); RC_RETCHK(ebp, 0x494f20u); RC_RETCHK(esi, 0x494f20u); RC_RETCHK(edi, 0x494f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4303);
  /* 494f30 mov eax, 0x1fc */ eax = 0x1fcu;
  /* 494f35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494f30u); RC_RETCHK(edx, 0x494f30u); RC_RETCHK(ebx, 0x494f30u); RC_RETCHK(ebp, 0x494f30u); RC_RETCHK(esi, 0x494f30u); RC_RETCHK(edi, 0x494f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4304);
  /* 494f40 mov eax, ecx */ eax = ecx;
  /* 494f42 mov dword ptr [eax], 0x878aa0 */ ST32((uint32_t)(eax), 0x878aa0u);
  /* 494f48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494f40u); RC_RETCHK(edx, 0x494f40u); RC_RETCHK(ebx, 0x494f40u); RC_RETCHK(ebp, 0x494f40u); RC_RETCHK(esi, 0x494f40u); RC_RETCHK(edi, 0x494f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4305);
  /* 494f50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494f50u); RC_RETCHK(ecx, 0x494f50u); RC_RETCHK(edx, 0x494f50u); RC_RETCHK(ebx, 0x494f50u); RC_RETCHK(ebp, 0x494f50u); RC_RETCHK(esi, 0x494f50u); RC_RETCHK(edi, 0x494f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4306);
  /* 494f60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494f60u); RC_RETCHK(ecx, 0x494f60u); RC_RETCHK(edx, 0x494f60u); RC_RETCHK(ebx, 0x494f60u); RC_RETCHK(ebp, 0x494f60u); RC_RETCHK(esi, 0x494f60u); RC_RETCHK(edi, 0x494f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4307);
  /* 494f70 mov eax, 0x210 */ eax = 0x210u;
  /* 494f75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494f70u); RC_RETCHK(edx, 0x494f70u); RC_RETCHK(ebx, 0x494f70u); RC_RETCHK(ebp, 0x494f70u); RC_RETCHK(esi, 0x494f70u); RC_RETCHK(edi, 0x494f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4308);
  /* 494f80 mov eax, ecx */ eax = ecx;
  /* 494f82 mov dword ptr [eax], 0x878af0 */ ST32((uint32_t)(eax), 0x878af0u);
  /* 494f88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494f80u); RC_RETCHK(edx, 0x494f80u); RC_RETCHK(ebx, 0x494f80u); RC_RETCHK(ebp, 0x494f80u); RC_RETCHK(esi, 0x494f80u); RC_RETCHK(edi, 0x494f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4309);
  /* 494f90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494f90u); RC_RETCHK(ecx, 0x494f90u); RC_RETCHK(edx, 0x494f90u); RC_RETCHK(ebx, 0x494f90u); RC_RETCHK(ebp, 0x494f90u); RC_RETCHK(esi, 0x494f90u); RC_RETCHK(edi, 0x494f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4310);
  /* 494fa0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494fa0u); RC_RETCHK(ecx, 0x494fa0u); RC_RETCHK(edx, 0x494fa0u); RC_RETCHK(ebx, 0x494fa0u); RC_RETCHK(ebp, 0x494fa0u); RC_RETCHK(esi, 0x494fa0u); RC_RETCHK(edi, 0x494fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4311);
  /* 494fb0 mov eax, 0x203 */ eax = 0x203u;
  /* 494fb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494fb0u); RC_RETCHK(edx, 0x494fb0u); RC_RETCHK(ebx, 0x494fb0u); RC_RETCHK(ebp, 0x494fb0u); RC_RETCHK(esi, 0x494fb0u); RC_RETCHK(edi, 0x494fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4312);
  /* 494fc0 mov eax, ecx */ eax = ecx;
  /* 494fc2 mov dword ptr [eax], 0x878b40 */ ST32((uint32_t)(eax), 0x878b40u);
  /* 494fc8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x494fc0u); RC_RETCHK(edx, 0x494fc0u); RC_RETCHK(ebx, 0x494fc0u); RC_RETCHK(ebp, 0x494fc0u); RC_RETCHK(esi, 0x494fc0u); RC_RETCHK(edi, 0x494fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4313);
  /* 494fd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x494fd0u); RC_RETCHK(ecx, 0x494fd0u); RC_RETCHK(edx, 0x494fd0u); RC_RETCHK(ebx, 0x494fd0u); RC_RETCHK(ebp, 0x494fd0u); RC_RETCHK(esi, 0x494fd0u); RC_RETCHK(edi, 0x494fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4314);
  /* 494fe0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x494fe0u); RC_RETCHK(ecx, 0x494fe0u); RC_RETCHK(edx, 0x494fe0u); RC_RETCHK(ebx, 0x494fe0u); RC_RETCHK(ebp, 0x494fe0u); RC_RETCHK(esi, 0x494fe0u); RC_RETCHK(edi, 0x494fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4315);
  /* 494ff0 mov eax, 0x1f9 */ eax = 0x1f9u;
  /* 494ff5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494ff0u); RC_RETCHK(edx, 0x494ff0u); RC_RETCHK(ebx, 0x494ff0u); RC_RETCHK(ebp, 0x494ff0u); RC_RETCHK(esi, 0x494ff0u); RC_RETCHK(edi, 0x494ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4316);
  /* 495000 mov eax, ecx */ eax = ecx;
  /* 495002 mov dword ptr [eax], 0x878ba0 */ ST32((uint32_t)(eax), 0x878ba0u);
  /* 495008 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x495000u); RC_RETCHK(edx, 0x495000u); RC_RETCHK(ebx, 0x495000u); RC_RETCHK(ebp, 0x495000u); RC_RETCHK(esi, 0x495000u); RC_RETCHK(edi, 0x495000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4317);
  /* 495010 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495010u); RC_RETCHK(ecx, 0x495010u); RC_RETCHK(edx, 0x495010u); RC_RETCHK(ebx, 0x495010u); RC_RETCHK(ebp, 0x495010u); RC_RETCHK(esi, 0x495010u); RC_RETCHK(edi, 0x495010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4318);
  /* 495020 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x495020u); RC_RETCHK(ecx, 0x495020u); RC_RETCHK(edx, 0x495020u); RC_RETCHK(ebx, 0x495020u); RC_RETCHK(ebp, 0x495020u); RC_RETCHK(esi, 0x495020u); RC_RETCHK(edi, 0x495020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4319);
  /* 495030 mov eax, 0x1fd */ eax = 0x1fdu;
  /* 495035 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495030u); RC_RETCHK(edx, 0x495030u); RC_RETCHK(ebx, 0x495030u); RC_RETCHK(ebp, 0x495030u); RC_RETCHK(esi, 0x495030u); RC_RETCHK(edi, 0x495030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4320);
  /* 495040 mov eax, ecx */ eax = ecx;
  /* 495042 mov dword ptr [eax], 0x878c18 */ ST32((uint32_t)(eax), 0x878c18u);
  /* 495048 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x495040u); RC_RETCHK(edx, 0x495040u); RC_RETCHK(ebx, 0x495040u); RC_RETCHK(ebp, 0x495040u); RC_RETCHK(esi, 0x495040u); RC_RETCHK(edi, 0x495040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4321);
  /* 495050 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495050u); RC_RETCHK(ecx, 0x495050u); RC_RETCHK(edx, 0x495050u); RC_RETCHK(ebx, 0x495050u); RC_RETCHK(ebp, 0x495050u); RC_RETCHK(esi, 0x495050u); RC_RETCHK(edi, 0x495050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4322);
  /* 495060 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x495060u); RC_RETCHK(ecx, 0x495060u); RC_RETCHK(edx, 0x495060u); RC_RETCHK(ebx, 0x495060u); RC_RETCHK(ebp, 0x495060u); RC_RETCHK(esi, 0x495060u); RC_RETCHK(edi, 0x495060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4323);
  /* 495070 mov eax, 0x1fa */ eax = 0x1fau;
  /* 495075 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495070u); RC_RETCHK(edx, 0x495070u); RC_RETCHK(ebx, 0x495070u); RC_RETCHK(ebp, 0x495070u); RC_RETCHK(esi, 0x495070u); RC_RETCHK(edi, 0x495070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4324);
  /* 495080 mov eax, ecx */ eax = ecx;
  /* 495082 mov dword ptr [eax], 0x878c90 */ ST32((uint32_t)(eax), 0x878c90u);
  /* 495088 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x495080u); RC_RETCHK(edx, 0x495080u); RC_RETCHK(ebx, 0x495080u); RC_RETCHK(ebp, 0x495080u); RC_RETCHK(esi, 0x495080u); RC_RETCHK(edi, 0x495080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4325);
  /* 495090 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495090u); RC_RETCHK(ecx, 0x495090u); RC_RETCHK(edx, 0x495090u); RC_RETCHK(ebx, 0x495090u); RC_RETCHK(ebp, 0x495090u); RC_RETCHK(esi, 0x495090u); RC_RETCHK(edi, 0x495090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4950a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4326);
  /* 4950a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4950a0u); RC_RETCHK(ecx, 0x4950a0u); RC_RETCHK(edx, 0x4950a0u); RC_RETCHK(ebx, 0x4950a0u); RC_RETCHK(ebp, 0x4950a0u); RC_RETCHK(esi, 0x4950a0u); RC_RETCHK(edi, 0x4950a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4950b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4327);
  /* 4950b0 mov eax, 0x1ec */ eax = 0x1ecu;
  /* 4950b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4950b0u); RC_RETCHK(edx, 0x4950b0u); RC_RETCHK(ebx, 0x4950b0u); RC_RETCHK(ebp, 0x4950b0u); RC_RETCHK(esi, 0x4950b0u); RC_RETCHK(edi, 0x4950b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4950c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4328);
  /* 4950c0 mov eax, ecx */ eax = ecx;
  /* 4950c2 mov dword ptr [eax], 0x878d08 */ ST32((uint32_t)(eax), 0x878d08u);
  /* 4950c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4950c0u); RC_RETCHK(edx, 0x4950c0u); RC_RETCHK(ebx, 0x4950c0u); RC_RETCHK(ebp, 0x4950c0u); RC_RETCHK(esi, 0x4950c0u); RC_RETCHK(edi, 0x4950c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4950d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4329);
  /* 4950d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4950d0u); RC_RETCHK(ecx, 0x4950d0u); RC_RETCHK(edx, 0x4950d0u); RC_RETCHK(ebx, 0x4950d0u); RC_RETCHK(ebp, 0x4950d0u); RC_RETCHK(esi, 0x4950d0u); RC_RETCHK(edi, 0x4950d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4950e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4330);
  /* 4950e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4950e0u); RC_RETCHK(ecx, 0x4950e0u); RC_RETCHK(edx, 0x4950e0u); RC_RETCHK(ebx, 0x4950e0u); RC_RETCHK(ebp, 0x4950e0u); RC_RETCHK(esi, 0x4950e0u); RC_RETCHK(edi, 0x4950e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4950f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4331);
  /* 4950f0 mov eax, 0x1ef */ eax = 0x1efu;
  /* 4950f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4950f0u); RC_RETCHK(edx, 0x4950f0u); RC_RETCHK(ebx, 0x4950f0u); RC_RETCHK(ebp, 0x4950f0u); RC_RETCHK(esi, 0x4950f0u); RC_RETCHK(edi, 0x4950f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4332);
  /* 495100 mov eax, ecx */ eax = ecx;
  /* 495102 mov dword ptr [eax], 0x878d80 */ ST32((uint32_t)(eax), 0x878d80u);
  /* 495108 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x495100u); RC_RETCHK(edx, 0x495100u); RC_RETCHK(ebx, 0x495100u); RC_RETCHK(ebp, 0x495100u); RC_RETCHK(esi, 0x495100u); RC_RETCHK(edi, 0x495100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4333);
  /* 495110 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495110u); RC_RETCHK(ecx, 0x495110u); RC_RETCHK(edx, 0x495110u); RC_RETCHK(ebx, 0x495110u); RC_RETCHK(ebp, 0x495110u); RC_RETCHK(esi, 0x495110u); RC_RETCHK(edi, 0x495110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4334);
  /* 495120 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x495120u); RC_RETCHK(ecx, 0x495120u); RC_RETCHK(edx, 0x495120u); RC_RETCHK(ebx, 0x495120u); RC_RETCHK(ebp, 0x495120u); RC_RETCHK(esi, 0x495120u); RC_RETCHK(edi, 0x495120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4335);
  /* 495130 mov eax, 0x1fe */ eax = 0x1feu;
  /* 495135 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495130u); RC_RETCHK(edx, 0x495130u); RC_RETCHK(ebx, 0x495130u); RC_RETCHK(ebp, 0x495130u); RC_RETCHK(esi, 0x495130u); RC_RETCHK(edi, 0x495130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4336);
  /* 495140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495141 mov esi, ecx */ esi = ecx;
  /* 495143 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 495146 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 495148 je 0x495156 */ if (zf) { goto L_495156; }
  /* 49514a call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49514fu); fi_50db60(c); RC_CHECKRET(0x49514fu, 0x50db60u, 0x49514fu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49514f mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_495156:
  /* 495156 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495157 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495140u); RC_RETCHK(edx, 0x495140u); RC_RETCHK(ebx, 0x495140u); RC_RETCHK(ebp, 0x495140u); RC_RETCHK(esi, 0x495140u); RC_RETCHK(edi, 0x495140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_495160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4337);
  /* 495160 mov eax, 0x200 */ eax = 0x200u;
  /* 495165 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495160u); RC_RETCHK(edx, 0x495160u); RC_RETCHK(ebx, 0x495160u); RC_RETCHK(ebp, 0x495160u); RC_RETCHK(esi, 0x495160u); RC_RETCHK(edi, 0x495160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4338);
  /* 495170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495171 mov esi, ecx */ esi = ecx;
  /* 495173 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 495176 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 495178 je 0x495186 */ if (zf) { goto L_495186; }
  /* 49517a call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49517fu); fi_50db60(c); RC_CHECKRET(0x49517fu, 0x50db60u, 0x49517fu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49517f mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_495186:
  /* 495186 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495187 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495170u); RC_RETCHK(edx, 0x495170u); RC_RETCHK(ebx, 0x495170u); RC_RETCHK(ebp, 0x495170u); RC_RETCHK(esi, 0x495170u); RC_RETCHK(edi, 0x495170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_495190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4339);
  /* 495190 mov eax, 0x201 */ eax = 0x201u;
  /* 495195 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495190u); RC_RETCHK(edx, 0x495190u); RC_RETCHK(ebx, 0x495190u); RC_RETCHK(ebp, 0x495190u); RC_RETCHK(esi, 0x495190u); RC_RETCHK(edi, 0x495190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4951a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4340);
  /* 4951a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4951a1 mov esi, ecx */ esi = ecx;
  /* 4951a3 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 4951a6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4951a8 je 0x4951b6 */ if (zf) { goto L_4951b6; }
  /* 4951aa call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4951afu); fi_50db60(c); RC_CHECKRET(0x4951afu, 0x50db60u, 0x4951afu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4951af mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_4951b6:
  /* 4951b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4951b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4951a0u); RC_RETCHK(edx, 0x4951a0u); RC_RETCHK(ebx, 0x4951a0u); RC_RETCHK(ebp, 0x4951a0u); RC_RETCHK(esi, 0x4951a0u); RC_RETCHK(edi, 0x4951a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4951c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4341);
  /* 4951c0 mov eax, 0x1f0 */ eax = 0x1f0u;
  /* 4951c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4951c0u); RC_RETCHK(edx, 0x4951c0u); RC_RETCHK(ebx, 0x4951c0u); RC_RETCHK(ebp, 0x4951c0u); RC_RETCHK(esi, 0x4951c0u); RC_RETCHK(edi, 0x4951c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4951d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4342);
  /* 4951d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4951d1 mov esi, ecx */ esi = ecx;
  /* 4951d3 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 4951d6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4951d8 je 0x4951e6 */ if (zf) { goto L_4951e6; }
  /* 4951da call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4951dfu); fi_50db60(c); RC_CHECKRET(0x4951dfu, 0x50db60u, 0x4951dfu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4951df mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_4951e6:
  /* 4951e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4951e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4951d0u); RC_RETCHK(edx, 0x4951d0u); RC_RETCHK(ebx, 0x4951d0u); RC_RETCHK(ebp, 0x4951d0u); RC_RETCHK(esi, 0x4951d0u); RC_RETCHK(edi, 0x4951d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4951f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4343);
  /* 4951f0 mov eax, 0x1f1 */ eax = 0x1f1u;
  /* 4951f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4951f0u); RC_RETCHK(edx, 0x4951f0u); RC_RETCHK(ebx, 0x4951f0u); RC_RETCHK(ebp, 0x4951f0u); RC_RETCHK(esi, 0x4951f0u); RC_RETCHK(edi, 0x4951f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4344);
  /* 495200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495201 mov esi, ecx */ esi = ecx;
  /* 495203 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 495206 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 495208 je 0x495216 */ if (zf) { goto L_495216; }
  /* 49520a call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49520fu); fi_50db60(c); RC_CHECKRET(0x49520fu, 0x50db60u, 0x49520fu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49520f mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_495216:
  /* 495216 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495217 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495200u); RC_RETCHK(edx, 0x495200u); RC_RETCHK(ebx, 0x495200u); RC_RETCHK(ebp, 0x495200u); RC_RETCHK(esi, 0x495200u); RC_RETCHK(edi, 0x495200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_495220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4345);
  /* 495220 mov eax, 0x1eb */ eax = 0x1ebu;
  /* 495225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495220u); RC_RETCHK(edx, 0x495220u); RC_RETCHK(ebx, 0x495220u); RC_RETCHK(ebp, 0x495220u); RC_RETCHK(esi, 0x495220u); RC_RETCHK(edi, 0x495220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4346);
  /* 495230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495231 mov esi, ecx */ esi = ecx;
  /* 495233 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 495236 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 495238 je 0x495246 */ if (zf) { goto L_495246; }
  /* 49523a call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49523fu); fi_50db60(c); RC_CHECKRET(0x49523fu, 0x50db60u, 0x49523fu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49523f mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_495246:
  /* 495246 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495247 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495230u); RC_RETCHK(edx, 0x495230u); RC_RETCHK(ebx, 0x495230u); RC_RETCHK(ebp, 0x495230u); RC_RETCHK(esi, 0x495230u); RC_RETCHK(edi, 0x495230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_495250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4347);
  /* 495250 mov eax, 0x1f2 */ eax = 0x1f2u;
  /* 495255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495250u); RC_RETCHK(edx, 0x495250u); RC_RETCHK(ebx, 0x495250u); RC_RETCHK(ebp, 0x495250u); RC_RETCHK(esi, 0x495250u); RC_RETCHK(edi, 0x495250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4348);
  /* 495260 mov eax, ecx */ eax = ecx;
  /* 495262 mov dword ptr [eax], 0x879218 */ ST32((uint32_t)(eax), 0x879218u);
  /* 495268 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x495260u); RC_RETCHK(edx, 0x495260u); RC_RETCHK(ebx, 0x495260u); RC_RETCHK(ebp, 0x495260u); RC_RETCHK(esi, 0x495260u); RC_RETCHK(edi, 0x495260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4349);
  /* 495270 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495270u); RC_RETCHK(ecx, 0x495270u); RC_RETCHK(edx, 0x495270u); RC_RETCHK(ebx, 0x495270u); RC_RETCHK(ebp, 0x495270u); RC_RETCHK(esi, 0x495270u); RC_RETCHK(edi, 0x495270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4350);
  /* 495280 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x495280u); RC_RETCHK(ecx, 0x495280u); RC_RETCHK(edx, 0x495280u); RC_RETCHK(ebx, 0x495280u); RC_RETCHK(ebp, 0x495280u); RC_RETCHK(esi, 0x495280u); RC_RETCHK(edi, 0x495280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4351);
  /* 495290 mov eax, 0x1ed */ eax = 0x1edu;
  /* 495295 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495290u); RC_RETCHK(edx, 0x495290u); RC_RETCHK(ebx, 0x495290u); RC_RETCHK(ebp, 0x495290u); RC_RETCHK(esi, 0x495290u); RC_RETCHK(edi, 0x495290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4952a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4352);
  /* 4952a0 mov eax, ecx */ eax = ecx;
  /* 4952a2 mov dword ptr [eax], 0x879268 */ ST32((uint32_t)(eax), 0x879268u);
  /* 4952a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4952a0u); RC_RETCHK(edx, 0x4952a0u); RC_RETCHK(ebx, 0x4952a0u); RC_RETCHK(ebp, 0x4952a0u); RC_RETCHK(esi, 0x4952a0u); RC_RETCHK(edi, 0x4952a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4952b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4353);
  /* 4952b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4952b0u); RC_RETCHK(ecx, 0x4952b0u); RC_RETCHK(edx, 0x4952b0u); RC_RETCHK(ebx, 0x4952b0u); RC_RETCHK(ebp, 0x4952b0u); RC_RETCHK(esi, 0x4952b0u); RC_RETCHK(edi, 0x4952b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4952c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4354);
  /* 4952c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4952c0u); RC_RETCHK(ecx, 0x4952c0u); RC_RETCHK(edx, 0x4952c0u); RC_RETCHK(ebx, 0x4952c0u); RC_RETCHK(ebp, 0x4952c0u); RC_RETCHK(esi, 0x4952c0u); RC_RETCHK(edi, 0x4952c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4952d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4355);
  /* 4952d0 mov eax, 0x20f */ eax = 0x20fu;
  /* 4952d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4952d0u); RC_RETCHK(edx, 0x4952d0u); RC_RETCHK(ebx, 0x4952d0u); RC_RETCHK(ebp, 0x4952d0u); RC_RETCHK(esi, 0x4952d0u); RC_RETCHK(edi, 0x4952d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4952e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4356);
  /* 4952e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4952e1 mov esi, ecx */ esi = ecx;
  /* 4952e3 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 4952e6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4952e8 je 0x4952f6 */ if (zf) { goto L_4952f6; }
  /* 4952ea call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4952efu); fi_50db60(c); RC_CHECKRET(0x4952efu, 0x50db60u, 0x4952efu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4952ef mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
L_4952f6:
  /* 4952f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4952f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4952e0u); RC_RETCHK(edx, 0x4952e0u); RC_RETCHK(ebx, 0x4952e0u); RC_RETCHK(ebp, 0x4952e0u); RC_RETCHK(esi, 0x4952e0u); RC_RETCHK(edi, 0x4952e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_495300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4357);
  /* 495300 mov eax, 0x1f7 */ eax = 0x1f7u;
  /* 495305 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495300u); RC_RETCHK(edx, 0x495300u); RC_RETCHK(ebx, 0x495300u); RC_RETCHK(ebp, 0x495300u); RC_RETCHK(esi, 0x495300u); RC_RETCHK(edi, 0x495300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4358);
  /* 495310 mov eax, ecx */ eax = ecx;
  /* 495312 mov dword ptr [eax], 0x879378 */ ST32((uint32_t)(eax), 0x879378u);
  /* 495318 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x495310u); RC_RETCHK(edx, 0x495310u); RC_RETCHK(ebx, 0x495310u); RC_RETCHK(ebp, 0x495310u); RC_RETCHK(esi, 0x495310u); RC_RETCHK(edi, 0x495310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4359);
  /* 495320 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x495320u); RC_RETCHK(ecx, 0x495320u); RC_RETCHK(edx, 0x495320u); RC_RETCHK(ebx, 0x495320u); RC_RETCHK(ebp, 0x495320u); RC_RETCHK(esi, 0x495320u); RC_RETCHK(edi, 0x495320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4360);
  /* 495330 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x495330u); RC_RETCHK(ecx, 0x495330u); RC_RETCHK(edx, 0x495330u); RC_RETCHK(ebx, 0x495330u); RC_RETCHK(ebp, 0x495330u); RC_RETCHK(esi, 0x495330u); RC_RETCHK(edi, 0x495330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4361);
  /* 495340 mov eax, 0x206 */ eax = 0x206u;
  /* 495345 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495340u); RC_RETCHK(edx, 0x495340u); RC_RETCHK(ebx, 0x495340u); RC_RETCHK(ebp, 0x495340u); RC_RETCHK(esi, 0x495340u); RC_RETCHK(edi, 0x495340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4362);
  /* 495350 mov eax, 0x80 */ eax = 0x80u;
  /* 495355 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495350u); RC_RETCHK(edx, 0x495350u); RC_RETCHK(ebx, 0x495350u); RC_RETCHK(ebp, 0x495350u); RC_RETCHK(esi, 0x495350u); RC_RETCHK(edi, 0x495350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495360(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4363);
  /* 495360 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 495361 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495362 mov esi, ecx */ esi = ecx;
  /* 495364 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495367 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495369 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49536a xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 49536c call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495372u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49536cu); }
  /* 495372 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 495376 mov ecx, eax */ ecx = eax;
  /* 495378 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49537a je 0x4953bd */ if (zf) { goto L_4953bd; }
  /* 49537c mov edx, dword ptr [ecx + 0xfc] */ edx = LD32((uint32_t)(ecx + 0xfcu));
  /* 495382 fld dword ptr [0x8807dc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x8807dcu)));
  /* 495388 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 49538c fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 495390 fucompp  */ FCMP(s1, s0); ; ;
  /* 495392 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495394 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495397 jnp 0x4953bd */ if (!pf) { goto L_4953bd; }
  /* 495399 call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x49539eu); f_4bcc50(c); RC_CHECKRET(0x49539eu, 0x4bcc50u, 0x49539eu); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x495399u); s0 = ST(0); FPOP(); }
  /* 49539e fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4953a2 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 4953a5 fsub st(1) */ s1 = s1 - s0;
  /* 4953a7 fcomp dword ptr [0x870f1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 4953ad fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4953af test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4953b2 jp 0x4953bb */ if (pf) { goto L_4953bb; }
  /* 4953b4 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 4953b7 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4953b9 jmp 0x4953bd */ goto L_4953bd;
L_4953bb:
  /* 4953bb fstp st(0) */ s0 = s0; ;
L_4953bd:
  /* 4953bd mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4953c0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4953c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4953c2 call 0x4e1230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6602)) { c->esp -= 4; ST32(c->esp, 0x4953c7u); f_4e1230(c); RC_CHECKRET(0x4953c7u, 0x4e1230u, 0x4953c7u); } else rc_native(c, 0x4e1230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x4953c2u); }
  /* 4953c7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4953ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4953cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4953cc mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 4953ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4953cf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x495360u); RC_RETCHK(esi, 0x495360u); RC_RETCHK(edi, 0x495360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4953e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4364);
  /* 4953e0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4953e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4953e4 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 4953e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4953e9 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 4953ed push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4953ee lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 4953f2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4953f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4953f4 call 0x58ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10777)) { c->esp -= 4; ST32(c->esp, 0x4953f9u); f_58ffe0(c); RC_CHECKRET(0x4953f9u, 0x58ffe0u, 0x4953f9u); } else rc_native(c, 0x58ffe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4953f9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4953fb mov ecx, esi */ ecx = esi;
  /* 4953fd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4953ff mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 495402 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 495405 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 495408 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49540b mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 49540e call 0x4016c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x495413u); f_4016c0(c); RC_CHECKRET(0x495413u, 0x4016c0u, 0x495413u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 495413 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 495417 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 495418 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 49541c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49541d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49541e call 0x58ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10777)) { c->esp -= 4; ST32(c->esp, 0x495423u); f_58ffe0(c); RC_CHECKRET(0x495423u, 0x58ffe0u, 0x495423u); } else rc_native(c, 0x58ffe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 495423 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 495425 mov edx, esi */ edx = esi;
  /* 495427 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 495429 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 49542c mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 49542f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 495432 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495435 mov ecx, esi */ ecx = esi;
  /* 495437 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 49543a call 0x4016c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x49543fu); f_4016c0(c); RC_CHECKRET(0x49543fu, 0x4016c0u, 0x49543fu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 49543f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495440 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495441 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495444 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4953e0u); RC_RETCHK(ebp, 0x4953e0u); RC_RETCHK(esi, 0x4953e0u); RC_RETCHK(edi, 0x4953e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_495450(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4365);
  /* 495450 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 495454 sub esp, 0x108 */ { uint32_t a = esp, b = 0x108u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49545a fmul dword ptr [esp + 0x12c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x12cu));
  /* 495461 fld dword ptr [esp + 0x128] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x128u)));
  /* 495468 fmul dword ptr [esp + 0x128] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x128u));
  /* 49546f faddp st(1) */ s0 = s0 + s1; ;
  /* 495471 fld dword ptr [esp + 0x124] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x124u)));
  /* 495478 fmul dword ptr [esp + 0x124] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x124u));
  /* 49547f faddp st(1) */ s0 = s0 + s1; ;
  /* 495481 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 495487 fabs  */ s0 = fabs((double)(s0));
  /* 495489 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 49548f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495491 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495494 jp 0x49557f */ if (pf) { goto L_49557f; }
  /* 49549a fld dword ptr [esp + 0x138] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x138u)));
  /* 4954a1 fmul dword ptr [esp + 0x138] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x138u));
  /* 4954a8 fld dword ptr [esp + 0x134] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x134u)));
  /* 4954af fmul dword ptr [esp + 0x134] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x134u));
  /* 4954b6 faddp st(1) */ s0 = s0 + s1; ;
  /* 4954b8 fld dword ptr [esp + 0x130] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x130u)));
  /* 4954bf fmul dword ptr [esp + 0x130] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x130u));
  /* 4954c6 faddp st(1) */ s0 = s0 + s1; ;
  /* 4954c8 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 4954ce fabs  */ s0 = fabs((double)(s0));
  /* 4954d0 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 4954d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4954d8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4954db jp 0x49557f */ if (pf) { goto L_49557f; }
  /* 4954e1 lea ecx, [esp + 0x10c] */ ecx = (uint32_t)(esp + 0x10cu);
  /* 4954e8 call 0x4ace20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4879)) { c->esp -= 4; ST32(c->esp, 0x4954edu); f_4ace20(c); RC_CHECKRET(0x4954edu, 0x4ace20u, 0x4954edu); } else rc_native(c, 0x4ace20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4954e8u); }
  /* 4954ed test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4954ef je 0x49557f */ if (zf) { goto L_49557f; }
  /* 4954f5 lea ecx, [esp + 0x118] */ ecx = (uint32_t)(esp + 0x118u);
  /* 4954fc call 0x4ace20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4879)) { c->esp -= 4; ST32(c->esp, 0x495501u); f_4ace20(c); RC_CHECKRET(0x495501u, 0x4ace20u, 0x495501u); } else rc_native(c, 0x4ace20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4954fcu); }
  /* 495501 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495503 je 0x49557f */ if (zf) { goto L_49557f; }
  /* 495505 fld dword ptr [esp + 0x138] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x138u)));
  /* 49550c fmul dword ptr [esp + 0x12c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x12cu));
  /* 495513 fld dword ptr [esp + 0x134] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x134u)));
  /* 49551a fmul dword ptr [esp + 0x128] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x128u));
  /* 495521 faddp st(1) */ s0 = s0 + s1; ;
  /* 495523 fld dword ptr [esp + 0x130] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x130u)));
  /* 49552a fmul dword ptr [esp + 0x124] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x124u));
  /* 495531 faddp st(1) */ s0 = s0 + s1; ;
  /* 495533 fabs  */ s0 = fabs((double)(s0));
  /* 495535 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 49553b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 49553d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495540 jp 0x49557f */ if (pf) { goto L_49557f; }
  /* 495542 fld dword ptr [esp + 0x120] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x120u)));
  /* 495549 fmul dword ptr [esp + 0x114] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x114u));
  /* 495550 fld dword ptr [esp + 0x11c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x11cu)));
  /* 495557 fmul dword ptr [esp + 0x110] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x110u));
  /* 49555e faddp st(1) */ s0 = s0 + s1; ;
  /* 495560 fld dword ptr [esp + 0x118] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x118u)));
  /* 495567 fmul dword ptr [esp + 0x10c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10cu));
  /* 49556e faddp st(1) */ s0 = s0 + s1; ;
  /* 495570 fabs  */ s0 = fabs((double)(s0));
  /* 495572 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 495578 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 49557a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49557d jnp 0x4955ce */ if (!pf) { goto L_4955ce; }
L_49557f:
  /* 49557f mov ecx, dword ptr [esp + 0x10c] */ ecx = LD32((uint32_t)(esp + 0x10cu));
  /* 495586 mov eax, dword ptr [esp + 0x13c] */ eax = LD32((uint32_t)(esp + 0x13cu));
  /* 49558d mov edx, dword ptr [esp + 0x110] */ edx = LD32((uint32_t)(esp + 0x110u));
  /* 495594 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 495596 mov ecx, dword ptr [esp + 0x114] */ ecx = LD32((uint32_t)(esp + 0x114u));
  /* 49559d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4955a0 mov edx, dword ptr [esp + 0x140] */ edx = LD32((uint32_t)(esp + 0x140u));
  /* 4955a7 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4955aa mov eax, dword ptr [esp + 0x118] */ eax = LD32((uint32_t)(esp + 0x118u));
  /* 4955b1 mov ecx, dword ptr [esp + 0x11c] */ ecx = LD32((uint32_t)(esp + 0x11cu));
  /* 4955b8 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 4955ba mov eax, dword ptr [esp + 0x120] */ eax = LD32((uint32_t)(esp + 0x120u));
  /* 4955c1 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4955c4 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 4955c7 add esp, 0x108 */ { uint32_t a = esp, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4955cd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4955ce:
  /* 4955ce lea ecx, [esp + 0x124] */ ecx = (uint32_t)(esp + 0x124u);
  /* 4955d5 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4955dau); f_4016c0(c); RC_CHECKRET(0x4955dau, 0x4016c0u, 0x4955dau); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4955d5u); }
  /* 4955da lea ecx, [esp + 0x130] */ ecx = (uint32_t)(esp + 0x130u);
  /* 4955e1 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4955e6u); f_4016c0(c); RC_CHECKRET(0x4955e6u, 0x4016c0u, 0x4955e6u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4955e1u); }
  /* 4955e6 lea ecx, [esp + 0x10c] */ ecx = (uint32_t)(esp + 0x10cu);
  /* 4955ed call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4955f2u); f_4016c0(c); RC_CHECKRET(0x4955f2u, 0x4016c0u, 0x4955f2u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4955edu); }
  /* 4955f2 lea ecx, [esp + 0x118] */ ecx = (uint32_t)(esp + 0x118u);
  /* 4955f9 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4955feu); f_4016c0(c); RC_CHECKRET(0x4955feu, 0x4016c0u, 0x4955feu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4955f9u); }
  /* 4955fe fld dword ptr [esp + 0x114] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x114u)));
  /* 495605 fmul dword ptr [esp + 0x11c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x11cu));
  /* 49560c mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 495614 fld dword ptr [esp + 0x120] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x120u)));
  /* 49561b mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 495623 fmul dword ptr [esp + 0x110] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x110u));
  /* 49562a mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 495632 fsubp st(1) */ s0 = s0 - s1; ;
  /* 495634 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 495637 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 49563a fld dword ptr [esp + 0x120] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x120u)));
  /* 495641 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 495645 fmul dword ptr [esp + 0x10c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10cu));
  /* 49564c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 495650 fld dword ptr [esp + 0x114] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x114u)));
  /* 495657 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495658 fmul dword ptr [esp + 0x11c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x11cu));
  /* 49565f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 495663 fsubp st(1) */ s0 = s0 - s1; ;
  /* 495665 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 495669 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 49566d fld dword ptr [esp + 0x114] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x114u)));
  /* 495674 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 495678 fmul dword ptr [esp + 0x11c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x11cu));
  /* 49567f lea edx, [esp + 0x110] */ edx = (uint32_t)(esp + 0x110u);
  /* 495686 fld dword ptr [esp + 0x120] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x120u)));
  /* 49568d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49568e fmul dword ptr [esp + 0x114] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x114u));
  /* 495695 fsubp st(1) */ s0 = s0 - s1; ;
  /* 495697 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 49569b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 49569f mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 4956a3 lea eax, [esp + 0x120] */ eax = (uint32_t)(esp + 0x120u);
  /* 4956aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4956ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4956ac lea ecx, [esp + 0x98] */ ecx = (uint32_t)(esp + 0x98u);
  /* 4956b3 call 0x48aa30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3725)) { c->esp -= 4; ST32(c->esp, 0x4956b8u); f_48aa30(c); RC_CHECKRET(0x4956b8u, 0x48aa30u, 0x4956b8u); } else rc_native(c, 0x48aa30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4956b3u); }
  /* 4956b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4956b9 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 4956bd call 0x588410 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(edx)); if (RC_ON(10485)) { c->esp -= 4; ST32(c->esp, 0x4956c2u); f_588410(c); RC_CHECKRET(0x4956c2u, 0x588410u, 0x4956c2u); } else rc_native(c, 0x588410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4956bdu); }
  /* 4956c2 fld dword ptr [esp + 0x134] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x134u)));
  /* 4956c9 fmul dword ptr [esp + 0x12c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x12cu));
  /* 4956d0 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 4956d8 fld dword ptr [esp + 0x138] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x138u)));
  /* 4956df mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 4956e7 fmul dword ptr [esp + 0x128] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x128u));
  /* 4956ee mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 4956f6 fsubp st(1) */ s0 = s0 - s1; ;
  /* 4956f8 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4956fb mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 4956fe fld dword ptr [esp + 0x138] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x138u)));
  /* 495705 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 495709 fmul dword ptr [esp + 0x124] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x124u));
  /* 495710 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 495714 fld dword ptr [esp + 0x12c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x12cu)));
  /* 49571b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49571c fmul dword ptr [esp + 0x134] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x134u));
  /* 495723 fsubp st(1) */ s0 = s0 - s1; ;
  /* 495725 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 495729 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 49572d fld dword ptr [esp + 0x12c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x12cu)));
  /* 495734 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 495738 fmul dword ptr [esp + 0x134] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x134u));
  /* 49573f lea eax, [esp + 0x128] */ eax = (uint32_t)(esp + 0x128u);
  /* 495746 fld dword ptr [esp + 0x138] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x138u)));
  /* 49574d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49574e fmul dword ptr [esp + 0x12c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x12cu));
  /* 495755 fsubp st(1) */ s0 = s0 - s1; ;
  /* 495757 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 49575b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 49575f mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 495763 lea ecx, [esp + 0x138] */ ecx = (uint32_t)(esp + 0x138u);
  /* 49576a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49576b lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 49576f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495770 lea ecx, [esp + 0xd8] */ ecx = (uint32_t)(esp + 0xd8u);
  /* 495777 call 0x48aa30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3725)) { c->esp -= 4; ST32(c->esp, 0x49577cu); f_48aa30(c); RC_CHECKRET(0x49577cu, 0x48aa30u, 0x49577cu); } else rc_native(c, 0x48aa30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x495777u); }
  /* 49577c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49577d lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 495781 call 0x588410 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(edx)); if (RC_ON(10485)) { c->esp -= 4; ST32(c->esp, 0x495786u); f_588410(c); RC_CHECKRET(0x495786u, 0x588410u, 0x495786u); } else rc_native(c, 0x588410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x495781u); }
  /* 495786 mov ecx, dword ptr [esp + 0x144] */ ecx = LD32((uint32_t)(esp + 0x144u));
  /* 49578d lea eax, [esp + 0x48] */ eax = (uint32_t)(esp + 0x48u);
  /* 495791 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495792 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495793 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 495797 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495798 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 49579c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49579d lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 4957a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4957a2 call 0x588630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(10487)) { c->esp -= 4; ST32(c->esp, 0x4957a7u); f_588630(c); RC_CHECKRET(0x4957a7u, 0x588630u, 0x4957a7u); } else rc_native(c, 0x588630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4957a2u); }
  /* 4957a7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4957aa mov ecx, eax */ ecx = eax;
  /* 4957ac call 0x588550 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10486)) { c->esp -= 4; ST32(c->esp, 0x4957b1u); f_588550(c); RC_CHECKRET(0x4957b1u, 0x588550u, 0x4957b1u); } else rc_native(c, 0x588550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x4957acu); }
  /* 4957b1 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 4957b5 mov edx, dword ptr [esp + 0x13c] */ edx = LD32((uint32_t)(esp + 0x13cu));
  /* 4957bc mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 4957c0 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 4957c2 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 4957c6 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 4957c9 mov ecx, dword ptr [esp + 0x140] */ ecx = LD32((uint32_t)(esp + 0x140u));
  /* 4957d0 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 4957d3 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 4957d7 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 4957db mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4957dd mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 4957e1 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 4957e4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4957e7 add esp, 0x108 */ { uint32_t a = esp, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4957ed ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4957f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4366);
  /* 4957f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4957f0u); RC_RETCHK(ecx, 0x4957f0u); RC_RETCHK(edx, 0x4957f0u); RC_RETCHK(ebx, 0x4957f0u); RC_RETCHK(ebp, 0x4957f0u); RC_RETCHK(esi, 0x4957f0u); RC_RETCHK(edi, 0x4957f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_495800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4367);
  /* 495800 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x495800u); RC_RETCHK(ecx, 0x495800u); RC_RETCHK(edx, 0x495800u); RC_RETCHK(ebx, 0x495800u); RC_RETCHK(ebp, 0x495800u); RC_RETCHK(esi, 0x495800u); RC_RETCHK(edi, 0x495800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4368);
  /* 495810 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495811 mov esi, ecx */ esi = ecx;
  /* 495813 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 495814 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 495816 call dword ptr [edi + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495819u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x495816u); s0 = ST(0); FPOP(); }
  /* 495819 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49581a mov ecx, esi */ ecx = esi;
  /* 49581c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 49581f call dword ptr [edi + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495822u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49581fu); }
  /* 495822 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495823 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495824 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x495810u); RC_RETCHK(ebp, 0x495810u); RC_RETCHK(esi, 0x495810u); RC_RETCHK(edi, 0x495810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_495830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4369);
  /* 495830 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 495832 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x495830u); RC_RETCHK(edx, 0x495830u); RC_RETCHK(ebx, 0x495830u); RC_RETCHK(ebp, 0x495830u); RC_RETCHK(esi, 0x495830u); RC_RETCHK(edi, 0x495830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4370);
  /* 495840 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 495844 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495845 mov esi, dword ptr [0x91f858] */ esi = LD32((uint32_t)(0x91f858u));
  /* 49584b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49584c mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 495850 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495851 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 495855 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495856 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495859 mov edx, esp */ edx = esp;
  /* 49585b mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 49585d mov esi, dword ptr [0x91f85c] */ esi = LD32((uint32_t)(0x91f85cu));
  /* 495863 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 495866 mov esi, dword ptr [0x91f860] */ esi = LD32((uint32_t)(0x91f860u));
  /* 49586c mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 49586f mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 495873 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495875 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495878 mov edx, esp */ edx = esp;
  /* 49587a mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 49587c mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 495884 mov esi, dword ptr [esp + 0x40] */ esi = LD32((uint32_t)(esp + 0x40u));
  /* 495888 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 49588b mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 49588f mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 495892 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 495896 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495899 mov edx, esp */ edx = esp;
  /* 49589b mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 49589d mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 4958a5 mov esi, dword ptr [esp + 0x40] */ esi = LD32((uint32_t)(esp + 0x40u));
  /* 4958a9 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4958ac mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 4958b0 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 4958b3 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 4958b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4958b8 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4958bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4958bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4958bc ret 0x28 */ c->target = LD32(esp); esp += 44; RC_RETCHK(ebx, 0x495840u); RC_RETCHK(ebp, 0x495840u); RC_RETCHK(esi, 0x495840u); RC_RETCHK(edi, 0x495840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4958c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4371);
  /* 4958c0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4958c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4958c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4958c5 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 4958c9 mov esi, ecx */ esi = ecx;
  /* 4958cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4958cc lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 4958d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4958d1 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 4958d5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4958d6 call 0x58ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10777)) { c->esp -= 4; ST32(c->esp, 0x4958dbu); f_58ffe0(c); RC_CHECKRET(0x4958dbu, 0x58ffe0u, 0x4958dbu); } else rc_native(c, 0x58ffe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4958db mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4958dd mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 4958e1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4958e4 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 4958e8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4958eb lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 4958ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4958f0 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 4958f4 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 4958f8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4958f9 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4958fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4958fe call 0x58ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10777)) { c->esp -= 4; ST32(c->esp, 0x495903u); f_58ffe0(c); RC_CHECKRET(0x495903u, 0x58ffe0u, 0x495903u); } else rc_native(c, 0x58ffe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 495903 mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 495907 mov ecx, eax */ ecx = eax;
  /* 495909 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49590b mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 49590f mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 495912 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 495916 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 495919 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 49591d mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 495921 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495924 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495925 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 495929 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49592a mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 49592e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49592f sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495932 mov ecx, esp */ ecx = esp;
  /* 495934 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 495936 mov edi, dword ptr [esp + 0x50] */ edi = LD32((uint32_t)(esp + 0x50u));
  /* 49593a mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 49593d mov edi, dword ptr [esp + 0x54] */ edi = LD32((uint32_t)(esp + 0x54u));
  /* 495941 mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 495944 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 495948 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 49594a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49594d mov ecx, esp */ ecx = esp;
  /* 49594f mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 495951 mov edi, dword ptr [esp + 0x50] */ edi = LD32((uint32_t)(esp + 0x50u));
  /* 495955 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 495958 mov edi, dword ptr [esp + 0x54] */ edi = LD32((uint32_t)(esp + 0x54u));
  /* 49595c mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 49595f mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 495961 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495964 mov ecx, esp */ ecx = esp;
  /* 495966 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 495968 mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 49596b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 49596e mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 495971 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 495974 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 495978 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495979 mov ecx, esi */ ecx = esi;
  /* 49597b call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49597eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49597e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49597f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495980 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495983 ret 0x34 */ c->target = LD32(esp); esp += 56; RC_RETCHK(ebx, 0x4958c0u); RC_RETCHK(ebp, 0x4958c0u); RC_RETCHK(esi, 0x4958c0u); RC_RETCHK(edi, 0x4958c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_495990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4372);
  /* 495990 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 495993 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495995 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 495997 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 495999 call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49599cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49599c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x495990u); RC_RETCHK(ebp, 0x495990u); RC_RETCHK(esi, 0x495990u); RC_RETCHK(edi, 0x495990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4959a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4373);
  /* 4959a0 fld dword ptr [0x87eb44] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87eb44u)));
  /* 4959a6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4959a0u); RC_RETCHK(ecx, 0x4959a0u); RC_RETCHK(edx, 0x4959a0u); RC_RETCHK(ebx, 0x4959a0u); RC_RETCHK(ebp, 0x4959a0u); RC_RETCHK(esi, 0x4959a0u); RC_RETCHK(edi, 0x4959a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4959b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4374);
  /* 4959b0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4959b2 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 4959b7 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4959bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4959ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4959b0u); RC_RETCHK(ebp, 0x4959b0u); RC_RETCHK(esi, 0x4959b0u); RC_RETCHK(edi, 0x4959b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4959c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4375);
  /* 4959c0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4959c6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4959c0u); RC_RETCHK(ecx, 0x4959c0u); RC_RETCHK(edx, 0x4959c0u); RC_RETCHK(ebx, 0x4959c0u); RC_RETCHK(ebp, 0x4959c0u); RC_RETCHK(esi, 0x4959c0u); RC_RETCHK(edi, 0x4959c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4959d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4376);
  /* 4959d0 sub esp, 0xcc */ { uint32_t a = esp, b = 0xccu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4959d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4959d7 mov esi, ecx */ esi = ecx;
  /* 4959d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4959da mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 4959dc call dword ptr [edi + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4959dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x4959dcu); s0 = ST(0); FPOP(); }
  /* 4959df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4959e0 mov ecx, esi */ ecx = esi;
  /* 4959e2 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4959e5 call dword ptr [edi + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4959e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4959e5u); }
  /* 4959e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4959e9 mov ecx, dword ptr [0x95a968] */ ecx = LD32((uint32_t)(0x95a968u));
  /* 4959ef mov eax, esp */ eax = esp;
  /* 4959f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4959f3 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4959f6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4959f8 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4959fc call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4959ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x4959fcu); s0 = ST(0); FPOP(); }
  /* 4959ff fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 495a05 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495a07 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495a0a je 0x495c73 */ if (zf) { goto L_495c73; }
  /* 495a10 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 495a13 mov dword ptr [esp + 0x30], 0x3f800000 */ ST32((uint32_t)(esp + 0x30u), 0x3f800000u);
  /* 495a1b mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 495a23 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 495a2b mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 495a33 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 495a3b mov dword ptr [esp + 0x44], 0x3f800000 */ ST32((uint32_t)(esp + 0x44u), 0x3f800000u);
  /* 495a43 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 495a4b mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 495a53 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 495a5b mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 495a63 mov dword ptr [esp + 0x58], 0x3f800000 */ ST32((uint32_t)(esp + 0x58u), 0x3f800000u);
  /* 495a6b mov dword ptr [esp + 0x5c], 0 */ ST32((uint32_t)(esp + 0x5cu), 0x0u);
  /* 495a73 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 495a7b mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 495a83 mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 495a8b mov dword ptr [esp + 0x6c], 0x3f800000 */ ST32((uint32_t)(esp + 0x6cu), 0x3f800000u);
  /* 495a93 mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 495a96 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495a98 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 495a9c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495a9d call dword ptr [eax + 0x74] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x495a9du); }
  /* 495aa0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 495aa6 fdiv dword ptr [esi + 0x5c] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esi + 0x5cu));
  /* 495aa9 fld dword ptr [esp + 0xd8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xd8u)));
  /* 495ab0 fmul st(1) */ s1 = s1 * s0;
  /* 495ab2 fadd dword ptr [esi + 0x60] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x60u));
  /* 495ab5 fst dword ptr [esi + 0x60] */ STF32((uint32_t)(esi + 0x60u), s1);
  /* 495ab8 fcomp dword ptr [esi + 0x5c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esi + 0x5cu))); ;
  /* 495abb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 495abd test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495ac0 jne 0x495ac8 */ if (!zf) { goto L_495ac8; }
  /* 495ac2 mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 495ac5 mov dword ptr [esi + 0x60], eax */ ST32((uint32_t)(esi + 0x60u), eax);
L_495ac8:
  /* 495ac8 fmul dword ptr [esi + 0x60] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x60u));
  /* 495acb lea edx, [esp + 0x7c] */ edx = (uint32_t)(esp + 0x7cu);
  /* 495acf lea eax, [esp + 0x88] */ eax = (uint32_t)(esp + 0x88u);
  /* 495ad6 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 495ada mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 495ade push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495adf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495ae0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495ae1 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495ae4 lea ecx, [esi + 0x44] */ ecx = (uint32_t)(esi + 0x44u);
  /* 495ae7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495ae9 mov edx, esp */ edx = esp;
  /* 495aeb mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 495aed mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 495af0 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 495af3 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 495af6 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 495af9 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495afc lea edx, [esi + 0x38] */ edx = (uint32_t)(esi + 0x38u);
  /* 495aff mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 495b01 mov eax, esp */ eax = esp;
  /* 495b03 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 495b05 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 495b08 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 495b0b mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 495b0e mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 495b11 lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 495b14 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 495b16 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495b19 mov ecx, esp */ ecx = esp;
  /* 495b1b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 495b1d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 495b20 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 495b23 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 495b26 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 495b29 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 495b2c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495b2e sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495b31 mov edx, esp */ edx = esp;
  /* 495b33 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 495b35 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 495b38 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 495b3b mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 495b3e mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 495b41 call 0x495450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(4365)) { c->esp -= 4; ST32(c->esp, 0x495b46u); f_495450(c); RC_CHECKRET(0x495b46u, 0x495450u, 0x495b46u); } else rc_native(c, 0x495450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x495b41u); }
  /* 495b46 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 495b4a fmul dword ptr [esi + 0x50] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x50u));
  /* 495b4d add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495b50 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 495b54 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 495b58 fmul dword ptr [esi + 0x54] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x54u));
  /* 495b5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495b5c fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 495b60 lea eax, [esp + 0x80] */ eax = (uint32_t)(esp + 0x80u);
  /* 495b67 fmul dword ptr [esi + 0x58] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x58u));
  /* 495b6a lea ecx, [esp + 0x8c] */ ecx = (uint32_t)(esp + 0x8cu);
  /* 495b71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495b72 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495b73 fstp dword ptr [esp + 0x84] */ STF32((uint32_t)(esp + 0x84u), s2); ;
  /* 495b7a lea ecx, [esp + 0xa0] */ ecx = (uint32_t)(esp + 0xa0u);
  /* 495b81 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 495b87 fsub dword ptr [esp + 0x14] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 495b8b fld st(0) */ s3 = (s2);
  /* 495b8d fmul dword ptr [esi + 0x2c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 495b90 fld st(1) */ s4 = (s2);
  /* 495b92 fmul dword ptr [esi + 0x30] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 495b95 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s4); ;
  /* 495b99 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 495b9b fmul dword ptr [esi + 0x34] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 495b9e fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 495ba2 fadd st(2) */ s2 = s2 + s0;
  /* 495ba4 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 495ba8 fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 495bac fadd st(1) */ s2 = s2 + s1;
  /* 495bae fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 495bb2 fstp st(0) */ s1 = s1; ;
  /* 495bb4 fstp st(0) */ s0 = s0; ;
  /* 495bb6 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 495bba fadd dword ptr [esp + 0x84] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 495bc1 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 495bc5 call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x495bcau); f_5bd050(c); RC_CHECKRET(0x495bcau, 0x5bd050u, 0x495bcau); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x495bc5u); }
  /* 495bca mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 495bcd lea edx, [esp + 0x94] */ edx = (uint32_t)(esp + 0x94u);
  /* 495bd4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495bd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495bd6 call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x495bdbu); f_4e1100(c); RC_CHECKRET(0x495bdbu, 0x4e1100u, 0x495bdbu); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x495bd6u); }
  /* 495bdb mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 495bde mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 495be1 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 495be4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495be7 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495bea je 0x495bf5 */ if (zf) { goto L_495bf5; }
  /* 495bec push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 495bee mov ecx, edi */ ecx = edi;
  /* 495bf0 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x495bf5u); f_4db590(c); RC_CHECKRET(0x495bf5u, 0x4db590u, 0x495bf5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x495bf0u); }
L_495bf5:
  /* 495bf5 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 495bf8 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 495bfb mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 495bfd mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 495c00 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 495c03 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 495c07 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 495c0b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 495c0f mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 495c12 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495c13 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 495c17 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 495c19 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495c1a mov ecx, esi */ ecx = esi;
  /* 495c1c call dword ptr [eax + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495c1fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x495c1cu); }
  /* 495c1f mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 495c22 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 495c25 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 495c28 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495c2a je 0x495c35 */ if (zf) { goto L_495c35; }
  /* 495c2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 495c2e mov ecx, edi */ ecx = edi;
  /* 495c30 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x495c35u); f_4db590(c); RC_CHECKRET(0x495c35u, 0x4db590u, 0x495c35u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x495c30u); }
L_495c35:
  /* 495c35 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 495c38 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 495c3b mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495c3e fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 495c42 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 495c45 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 495c48 fsub dword ptr [esp + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 495c4c fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 495c4e mov eax, dword ptr [esp + 0xd8] */ eax = LD32((uint32_t)(esp + 0xd8u));
  /* 495c55 fsub dword ptr [esp + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 495c59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495c5a lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 495c5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495c5f fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 495c63 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 495c67 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 495c6b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 495c6d call dword ptr [edx + 0x280] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x280u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495c73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x495c6du); }
L_495c73:
  /* 495c73 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495c74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495c75 add esp, 0xcc */ { uint32_t a = esp, b = 0xccu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495c7b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4959d0u); RC_RETCHK(edi, 0x4959d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_495c80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4377);
  /* 495c80 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495c83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495c84 mov esi, ecx */ esi = ecx;
  /* 495c86 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 495c87 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 495c89 call dword ptr [edi + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495c8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x495c89u); s0 = ST(0); FPOP(); }
  /* 495c8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495c8d mov ecx, esi */ ecx = esi;
  /* 495c8f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 495c92 call dword ptr [edi + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495c95u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x495c92u); }
  /* 495c95 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495c98 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 495c9b shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 495c9e test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495ca0 je 0x495ca9 */ if (zf) { goto L_495ca9; }
  /* 495ca2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 495ca4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x495ca9u); f_4db590(c); RC_CHECKRET(0x495ca9u, 0x4db590u, 0x495ca9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x495ca4u); }
L_495ca9:
  /* 495ca9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 495cac mov dword ptr [esp + 0x2c], 0x3f800000 */ ST32((uint32_t)(esp + 0x2cu), 0x3f800000u);
  /* 495cb4 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 495cbc mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 495cc4 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 495ccc mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 495cd4 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 495cdc mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 495ce4 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 495cec mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 495cf4 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 495cfc mov dword ptr [esp + 0x54], 0x3f800000 */ ST32((uint32_t)(esp + 0x54u), 0x3f800000u);
  /* 495d04 mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 495d0c mov dword ptr [esp + 0x5c], 0 */ ST32((uint32_t)(esp + 0x5cu), 0x0u);
  /* 495d14 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 495d1c mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 495d24 mov dword ptr [esp + 0x68], 0x3f800000 */ ST32((uint32_t)(esp + 0x68u), 0x3f800000u);
  /* 495d2c mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 495d2f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 495d31 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 495d35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495d36 call dword ptr [edx + 0x74] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495d39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x495d36u); }
  /* 495d39 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495d3c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 495d3e lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 495d42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495d43 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495d44 mov ecx, esi */ ecx = esi;
  /* 495d46 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495d49u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x495d46u); }
  /* 495d49 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 495d4c fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 495d52 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495d54 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495d57 jne 0x495e0c */ if (!zf) { goto L_495e0c; }
  /* 495d5d fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 495d60 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 495d63 fsub dword ptr [esp + 0x70] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x70u));
  /* 495d67 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 495d6b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495d6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495d6d fst dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0);
  /* 495d70 fdiv dword ptr [esi + 0x3c] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esi + 0x3cu));
  /* 495d73 fld dword ptr [0x87eb70] */ s1 = ((rc_ff)LDF32((uint32_t)(0x87eb70u)));
  /* 495d79 fsub st(1) */ s1 = s1 - s0;
  /* 495d7b fmulp st(1) */ s0 = s0 * s1; ;
  /* 495d7d fld dword ptr [esi + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 495d80 fmul dword ptr [0x87f0a4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87f0a4u));
  /* 495d86 fld dword ptr [esi + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x30u)));
  /* 495d89 fmul dword ptr [0x87f0a4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87f0a4u));
  /* 495d8f fld dword ptr [esi + 0x34] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 495d92 fmul dword ptr [0x87f0a4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x87f0a4u));
  /* 495d98 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 495d9c fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 495d9e fadd dword ptr [esi + 0x20] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 495da1 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 495da5 fadd dword ptr [esi + 0x24] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 495da8 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 495dac fadd dword ptr [esi + 0x28] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 495daf fld dword ptr [0x86f840] */ s3 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 495db5 fsub st(3) */ s3 = s3 - s0;
  /* 495db7 fld dword ptr [esp + 0x10] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 495dbb fmul st(1) */ s4 = s4 * s3;
  /* 495dbd fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
  /* 495dc1 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 495dc3 fmul st(2) */ s3 = s3 * s1;
  /* 495dc5 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 495dc9 fmulp st(1) */ s1 = s1 * s2; ;
  /* 495dcb fld st(1) */ s2 = (s0);
  /* 495dcd fmul dword ptr [esi + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 495dd0 fld st(2) */ s3 = (s0);
  /* 495dd2 fmul dword ptr [esi + 0x18] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 495dd5 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 495dd7 fmul dword ptr [esi + 0x1c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 495dda fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 495dde fadd dword ptr [esp + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 495de2 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 495de6 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 495de8 fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 495dec fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 495df0 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 495df4 fadd st(1) */ s1 = s1 + s0;
  /* 495df6 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 495dfa fstp st(0) */ s0 = s0; ;
  /* 495dfc call 0x4e1230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6602)) { c->esp -= 4; ST32(c->esp, 0x495e01u); f_4e1230(c); RC_CHECKRET(0x495e01u, 0x4e1230u, 0x495e01u); } else rc_native(c, 0x4e1230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x495dfcu); }
  /* 495e01 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495e04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495e05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495e06 add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495e09 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x495c80u); RC_RETCHK(edi, 0x495c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_495e0c:
  /* 495e0c mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495e0f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 495e11 call dword ptr [edx + 0x220] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x220u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495e17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x495e11u); s0 = ST(0); FPOP(); }
  /* 495e17 fstp st(0) */ s0 = s0; ;
  /* 495e19 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495e1c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495e1e call dword ptr [eax + 0x220] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x220u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495e24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x495e1eu); s0 = ST(0); FPOP(); }
  /* 495e24 fld st(0) */ s1 = (s0);
  /* 495e26 fmul dword ptr [esi + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 495e29 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 495e2c fld st(1) */ s2 = (s0);
  /* 495e2e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 495e32 fmul dword ptr [esi + 0x30] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 495e35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 495e36 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 495e37 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 495e3b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 495e3d fmul dword ptr [esi + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 495e40 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 495e44 fadd dword ptr [esi + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 495e47 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 495e4b fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 495e4f fadd dword ptr [esi + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 495e52 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 495e56 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 495e5a fadd dword ptr [esi + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 495e5d fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 495e61 call 0x4e1230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6602)) { c->esp -= 4; ST32(c->esp, 0x495e66u); f_4e1230(c); RC_CHECKRET(0x495e66u, 0x4e1230u, 0x495e66u); } else rc_native(c, 0x4e1230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x495e61u); }
  /* 495e66 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495e69 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495e6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495e6b add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495e6e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x495c80u); RC_RETCHK(edi, 0x495c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_495e80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4378);
  /* 495e80 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495e83 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 495e87 fmul dword ptr [ecx + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 495e8a fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 495e8e fmul dword ptr [ecx + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 495e91 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 495e95 fmul dword ptr [ecx + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 495e98 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 495e9c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 495e9e fadd dword ptr [ecx + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 495ea1 fstp dword ptr [ecx + 0x14] */ STF32((uint32_t)(ecx + 0x14u), s1); ;
  /* 495ea4 fadd dword ptr [ecx + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 495ea7 fstp dword ptr [ecx + 0x18] */ STF32((uint32_t)(ecx + 0x18u), s0); ;
  /* 495eaa fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 495eae fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 495eb1 fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
  /* 495eb4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495eb7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x495e80u); RC_RETCHK(ecx, 0x495e80u); RC_RETCHK(edx, 0x495e80u); RC_RETCHK(ebx, 0x495e80u); RC_RETCHK(ebp, 0x495e80u); RC_RETCHK(esi, 0x495e80u); RC_RETCHK(edi, 0x495e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_495ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4379);
  /* 495ec0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 495ec1 mov edi, ecx */ edi = ecx;
  /* 495ec3 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 495ec6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 495ec8 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495eceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 495ece test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495ed0 je 0x495f4c */ if (zf) { goto L_495f4c; }
  /* 495ed2 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 495ed5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 495ed7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495ed8 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x495edeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 495ede mov esi, eax */ esi = eax;
  /* 495ee0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 495ee2 mov ecx, esi */ ecx = esi;
  /* 495ee4 call 0x4bde50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x495ee9u); fi_4bde50(c); RC_CHECKRET(0x495ee9u, 0x4bde50u, 0x495ee9u); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 495ee9 mov al, byte ptr [edi + 0x70] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x70u))) & 0xffu) << 0);
  /* 495eec test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495eee mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 495ef1 je 0x495efa */ if (zf) { goto L_495efa; }
  /* 495ef3 or eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 495ef8 jmp 0x495eff */ goto L_495eff;
L_495efa:
  /* 495efa and eax, 0xfffffdff */ { uint32_t a = eax, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_495eff;
L_495eff:
  /* 495eff mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 495f02 mov dl, byte ptr [edi + 0x71] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x71u))) & 0xffu) << 0);
  /* 495f05 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495f07 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 495f0a mov ecx, esi */ ecx = esi;
  /* 495f0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 495f0d call 0x4bd060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5431)) { c->esp -= 4; ST32(c->esp, 0x495f12u); f_4bd060(c); RC_CHECKRET(0x495f12u, 0x4bd060u, 0x495f12u); } else rc_native(c, 0x4bd060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 495f12 mov al, byte ptr [edi + 0x72] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x72u))) & 0xffu) << 0);
  /* 495f15 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495f17 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 495f1a je 0x495f35 */ if (zf) { goto L_495f35; }
  /* 495f1c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 495f1e or eax, 0x800 */ { uint32_t a = eax, b = 0x800u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 495f23 push 0x959578 */ { uint32_t v = 0x959578u; esp -= 4; ST32(esp, v); }
  /* 495f28 mov ecx, esi */ ecx = esi;
  /* 495f2a mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 495f2d call 0x4ca1c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x495f32u); f_4ca1c0(c); RC_CHECKRET(0x495f32u, 0x4ca1c0u, 0x495f32u); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 495f32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495f33 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495f34 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x495ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_495f35:
  /* 495f35 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 495f37 and eax, 0xfffff7ff */ { uint32_t a = eax, b = 0xfffff7ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 495f3c push 0x959578 */ { uint32_t v = 0x959578u; esp -= 4; ST32(esp, v); }
  /* 495f41 mov ecx, esi */ ecx = esi;
  /* 495f43 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 495f46 call 0x4ca1c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x495f4bu); f_4ca1c0(c); RC_CHECKRET(0x495f4bu, 0x4ca1c0u, 0x495f4bu); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 495f4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_495f4c:
  /* 495f4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 495f4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x495ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_495f50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4380);
  /* 495f50 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495f53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 495f54 mov esi, ecx */ esi = ecx;
  /* 495f56 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 495f59 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 495f5c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 495f5f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495f61 je 0x495f6a */ if (zf) { goto L_495f6a; }
  /* 495f63 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 495f65 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x495f6au); f_4db590(c); RC_CHECKRET(0x495f6au, 0x4db590u, 0x495f6au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x495f65u); }
L_495f6a:
  /* 495f6a fld dword ptr [0x959578] */ s0 = ((rc_ff)LDF32((uint32_t)(0x959578u)));
  /* 495f70 fld dword ptr [esi + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 495f73 fucompp  */ FCMP(s1, s0); ; ;
  /* 495f75 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495f77 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495f7a jp 0x495fc3 */ if (pf) { goto L_495fc3; }
  /* 495f7c fld dword ptr [0x95957c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x95957cu)));
  /* 495f82 fld dword ptr [esi + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x40u)));
  /* 495f85 fucompp  */ FCMP(s1, s0); ; ;
  /* 495f87 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495f89 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495f8c jp 0x495fc3 */ if (pf) { goto L_495fc3; }
  /* 495f8e fld dword ptr [0x959580] */ s0 = ((rc_ff)LDF32((uint32_t)(0x959580u)));
  /* 495f94 fld dword ptr [esi + 0x44] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 495f97 fucompp  */ FCMP(s1, s0); ; ;
  /* 495f99 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 495f9b test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495f9e jp 0x495fc3 */ if (pf) { goto L_495fc3; }
  /* 495fa0 mov ecx, dword ptr [0x959578] */ ecx = LD32((uint32_t)(0x959578u));
  /* 495fa6 add esi, 0x24 */ { uint32_t a = esi, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 495fa9 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 495fab mov edx, dword ptr [0x95957c] */ edx = LD32((uint32_t)(0x95957cu));
  /* 495fb1 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 495fb4 mov eax, dword ptr [0x959580] */ eax = LD32((uint32_t)(0x959580u));
  /* 495fb9 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 495fbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 495fbd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 495fc0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x495f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_495fc3:
  /* 495fc3 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 495fc7 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 495fc9 fmul dword ptr [esi + 0x6c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 495fcc fld st(0) */ s1 = (s0);
  /* 495fce fld dword ptr [esi + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 495fd1 fabs  */ s2 = fabs((double)(s2));
  /* 495fd3 fcomp dword ptr [esi + 0x6c] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(esi + 0x6cu))); ;
  /* 495fd6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 495fd8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495fdb jp 0x495fe2 */ if (pf) { goto L_495fe2; }
  /* 495fdd mov dword ptr [esi + 0x28], ecx */ ST32((uint32_t)(esi + 0x28u), ecx);
  /* 495fe0 jmp 0x495ffc */ goto L_495ffc;
L_495fe2:
  /* 495fe2 fld dword ptr [esi + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 495fe5 fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 495feb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 495fed test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 495ff0 je 0x495ff4 */ if (zf) { goto L_495ff4; }
  /* 495ff2 fchs  */ s1 = -s1;
L_495ff4:
  /* 495ff4 fld dword ptr [esi + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 495ff7 fsub st(1) */ s2 = s2 - s1;
  /* 495ff9 fstp dword ptr [esi + 0x28] */ STF32((uint32_t)(esi + 0x28u), s2); ;
L_495ffc:
  /* 495ffc mov edx, dword ptr [esi + 0x24] */ edx = LD32((uint32_t)(esi + 0x24u));
  /* 495fff fstp st(0) */ s1 = s1; ;
  /* 496001 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 496004 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 496008 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 49600c fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 496010 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 496014 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 496018 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49601c faddp st(1) */ s1 = s1 + s2; ;
  /* 49601e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 496022 fld st(0) */ s1 = (s0);
  /* 496024 fmul st(1) */ s1 = s1 * s0;
  /* 496026 fcomp dword ptr [esp + 0x10] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 49602a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 49602c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49602f jne 0x496040 */ if (!zf) { goto L_496040; }
  /* 496031 mov dword ptr [esi + 0x24], ecx */ ST32((uint32_t)(esi + 0x24u), ecx);
  /* 496034 fstp st(0) */ s0 = s0; ;
  /* 496036 mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 496039 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49603a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49603d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x495f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_496040:
  /* 496040 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 496044 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 496046 fdivp st(1) */ s0 = s0 / s1; ;
  /* 496048 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 49604c fmul st(1) */ s1 = s1 * s0;
  /* 49604e fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 496052 fmul st(2) */ s2 = s2 * s0;
  /* 496054 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 496058 fld dword ptr [esi + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 49605b fsub st(1) */ s2 = s2 - s1;
  /* 49605d fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s2); ;
  /* 496060 fstp st(0) */ s1 = s1; ;
  /* 496062 fstp st(0) */ s0 = s0; ;
  /* 496064 fld dword ptr [esi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 496067 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49606b fstp dword ptr [esi + 0x2c] */ STF32((uint32_t)(esi + 0x2cu), s0); ;
  /* 49606e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49606f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496072 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x495f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496080(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4381);
  /* 496080 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496083 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496084 mov esi, ecx */ esi = ecx;
  /* 496086 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 496089 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49608b call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496091u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49608bu); }
  /* 496091 fld dword ptr [eax + 0xd0] */ s0 = ((f80)LDF32((uint32_t)(eax + 0xd0u)));
  /* 496097 fmul qword ptr [0x880ac8] */ s0 = s0 * (f80)LDF64((uint32_t)(0x880ac8u));
  /* 49609d add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4960a0 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 4960a8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4960ac mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 4960ae fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 4960b2 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4960b6 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 4960be mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4960c2 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 4960c5 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 4960c8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4960c9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4960cc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x496080u); RC_RETCHK(ebp, 0x496080u); RC_RETCHK(esi, 0x496080u); RC_RETCHK(edi, 0x496080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4960d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4382);
  /* 4960d0 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4960d3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4960d4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4960d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4960d6 mov esi, ecx */ esi = ecx;
  /* 4960d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4960d9 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 4960dc mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 4960df shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4960e2 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4960e4 je 0x4960ef */ if (zf) { goto L_4960ef; }
  /* 4960e6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4960e8 mov ecx, edi */ ecx = edi;
  /* 4960ea call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4960efu); f_4db590(c); RC_CHECKRET(0x4960efu, 0x4db590u, 0x4960efu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4960eau); }
L_4960ef:
  /* 4960ef mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 4960f2 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4960f5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4960f7 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4960fa mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4960fd mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 496101 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 496104 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 49610c mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 496114 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 49611c mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 496124 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 49612c mov dword ptr [esp + 0x48], 0x3f800000 */ ST32((uint32_t)(esp + 0x48u), 0x3f800000u);
  /* 496134 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 49613c mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 496144 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 49614c mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 496154 mov dword ptr [esp + 0x5c], 0x3f800000 */ ST32((uint32_t)(esp + 0x5cu), 0x3f800000u);
  /* 49615c mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 496164 mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 49616c mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 496174 mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 49617c mov dword ptr [esp + 0x70], 0x3f800000 */ ST32((uint32_t)(esp + 0x70u), 0x3f800000u);
  /* 496184 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 496188 mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 49618b lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 49618f mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 496193 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 496195 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 496196 call dword ptr [edx + 0x74] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496199u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496196u); }
  /* 496199 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 49619c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 49619e lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 4961a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4961a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4961a4 mov ecx, esi */ ecx = esi;
  /* 4961a6 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4961a9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4961a6u); }
  /* 4961a9 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 4961ad fmul dword ptr [esi + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 4961b0 lea edi, [esi + 0x24] */ edi = (uint32_t)(esi + 0x24u);
  /* 4961b3 fld dword ptr [esp + 0x78] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 4961b7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4961b9 fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 4961bc lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4961c0 fld dword ptr [esp + 0x78] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 4961c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4961c5 fmul dword ptr [edi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 4961c8 mov ecx, esi */ ecx = esi;
  /* 4961ca fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s2); ;
  /* 4961ce fld dword ptr [esp + 0x68] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 4961d2 fadd st(2) */ s2 = s2 + s0;
  /* 4961d4 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 4961d8 fadd dword ptr [esp + 0x6c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x6cu));
  /* 4961dc fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 4961e0 fstp st(0) */ s0 = s0; ;
  /* 4961e2 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 4961e6 fadd dword ptr [esp + 0x70] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x70u));
  /* 4961ea fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 4961ee call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4961f1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4961eeu); }
  /* 4961f1 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4961f4 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4961f7 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4961fa test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4961fd mov bl, al */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 4961ff je 0x496208 */ if (zf) { goto L_496208; }
  /* 496201 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 496203 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x496208u); f_4db590(c); RC_CHECKRET(0x496208u, 0x4db590u, 0x496208u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496203u); }
L_496208:
  /* 496208 mov ebp, dword ptr [esi + 0xc] */ ebp = LD32((uint32_t)(esi + 0xcu));
  /* 49620b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 49620e shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 496211 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496213 je 0x49621e */ if (zf) { goto L_49621e; }
  /* 496215 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 496217 mov ecx, ebp */ ecx = ebp;
  /* 496219 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49621eu); f_4db590(c); RC_CHECKRET(0x49621eu, 0x4db590u, 0x49621eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496219u); }
L_49621e:
  /* 49621e mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 496221 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 496224 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 496227 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 49622b add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 49622e fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 496231 fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 496235 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 496237 mov eax, dword ptr [esp + 0x78] */ eax = LD32((uint32_t)(esp + 0x78u));
  /* 49623b fsub dword ptr [esp + 0x10] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 49623f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 496240 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 496244 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 496245 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 496249 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 49624d fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 496251 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 496253 call dword ptr [edx + 0x280] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x280u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496259u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496253u); }
  /* 496259 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 49625c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49625e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496260 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 496261 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496267u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496261u); }
  /* 496267 mov ecx, eax */ ecx = eax;
  /* 496269 call 0x4ca1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x49626eu); f_4ca1c0(c); RC_CHECKRET(0x49626eu, 0x4ca1c0u, 0x49626eu); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496269u); }
  /* 49626e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49626f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496270 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 496271 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 496273 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 496274 add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496277 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4960d0u); RC_RETCHK(ebp, 0x4960d0u); RC_RETCHK(esi, 0x4960d0u); RC_RETCHK(edi, 0x4960d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4383);
  /* 496280 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 496281 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496282 mov esi, ecx */ esi = ecx;
  /* 496284 mov ecx, dword ptr [0x959578] */ ecx = LD32((uint32_t)(0x959578u));
  /* 49628a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49628b lea edi, [esi + 0x14] */ edi = (uint32_t)(esi + 0x14u);
  /* 49628e mov eax, edi */ eax = edi;
  /* 496290 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 496292 mov edx, dword ptr [0x95957c] */ edx = LD32((uint32_t)(0x95957cu));
  /* 496298 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 49629b mov ecx, dword ptr [0x959580] */ ecx = LD32((uint32_t)(0x959580u));
  /* 4962a1 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4962a4 mov edx, dword ptr [0x959780] */ edx = LD32((uint32_t)(0x959780u));
  /* 4962aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4962ab mov eax, esp */ eax = esp;
  /* 4962ad mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4962af mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4962b2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4962b4 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4962b8 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4962bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4962b8u); }
  /* 4962bb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4962bd je 0x4962d9 */ if (zf) { goto L_4962d9; }
  /* 4962bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4962c0 mov ecx, dword ptr [0x959780] */ ecx = LD32((uint32_t)(0x959780u));
  /* 4962c6 mov eax, esp */ eax = esp;
  /* 4962c8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4962ca mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4962cd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4962cf mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 4962d3 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4962d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x4962d3u); s0 = ST(0); FPOP(); }
  /* 4962d6 fstp dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0); ;
L_4962d9:
  /* 4962d9 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 4962dc mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4962df shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4962e2 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4962e4 je 0x4962ef */ if (zf) { goto L_4962ef; }
  /* 4962e6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4962e8 mov ecx, esi */ ecx = esi;
  /* 4962ea call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4962efu); f_4db590(c); RC_CHECKRET(0x4962efu, 0x4db590u, 0x4962efu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4962eau); }
L_4962ef:
  /* 4962ef mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 4962f2 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 4962f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4962f7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4962f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4962f9 call 0x4ad580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4910)) { c->esp -= 4; ST32(c->esp, 0x4962feu); f_4ad580(c); RC_CHECKRET(0x4962feu, 0x4ad580u, 0x4962feu); } else rc_native(c, 0x4ad580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x4962f9u); }
  /* 4962fe add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496301 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 496302 mov eax, esi */ eax = esi;
  /* 496304 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496305 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 496306 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x496280u); RC_RETCHK(edi, 0x496280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496310(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4384);
  /* 496310 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496313 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496314 mov esi, ecx */ esi = ecx;
  /* 496316 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 496319 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49631b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49631c call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496322u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49631cu); }
  /* 496322 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 496325 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 496328 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 49632b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49632e mov edi, eax */ edi = eax;
  /* 496330 je 0x496339 */ if (zf) { goto L_496339; }
  /* 496332 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 496334 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x496339u); f_4db590(c); RC_CHECKRET(0x496339u, 0x4db590u, 0x496339u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496334u); }
L_496339:
  /* 496339 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 49633d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49633e mov ecx, esi */ ecx = esi;
  /* 496340 call 0x496280 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4383)) { c->esp -= 4; ST32(c->esp, 0x496345u); f_496280(c); RC_CHECKRET(0x496345u, 0x496280u, 0x496345u); } else rc_native(c, 0x496280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x496340u); }
  /* 496345 mov ecx, dword ptr [edi + 0xd0] */ ecx = LD32((uint32_t)(edi + 0xd0u));
  /* 49634b mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 49634e mov eax, dword ptr [esi + 0x50] */ eax = LD32((uint32_t)(esi + 0x50u));
  /* 496351 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 496352 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 496356 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 496357 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 496358 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 496359 call 0x4ca060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6002)) { c->esp -= 4; ST32(c->esp, 0x49635eu); f_4ca060(c); RC_CHECKRET(0x49635eu, 0x4ca060u, 0x49635eu); } else rc_native(c, 0x4ca060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x496359u); s0 = ST(0); FPOP(); }
  /* 49635e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 496362 fld dword ptr [esi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 496365 mov edx, dword ptr [esi + 0x54] */ edx = LD32((uint32_t)(esi + 0x54u));
  /* 496368 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 49636b mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 49636f fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 496373 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496376 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 49637a fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49637e fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 496382 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 496386 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 49638a fadd st(2) */ s2 = s2 + s0;
  /* 49638c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 496390 fld dword ptr [esi + 0x4c] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x4cu)));
  /* 496393 fsub st(1) */ s2 = s2 - s1;
  /* 496395 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 496399 fstp st(0) */ s1 = s1; ;
  /* 49639b fstp st(0) */ s0 = s0; ;
  /* 49639d fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 4963a1 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 4963a5 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4963a9 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4963ad fcomp dword ptr [0x91fa28] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91fa28u))); ;
  /* 4963b3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4963b5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4963b8 jne 0x49643f */ if (!zf) { goto L_49643f; }
  /* 4963be fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4963c2 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4963c6 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4963ca fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4963ce faddp st(1) */ s0 = s0 + s1; ;
  /* 4963d0 fcomp dword ptr [0x91fa24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91fa24u))); ;
  /* 4963d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4963d8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4963db jne 0x49643f */ if (!zf) { goto L_49643f; }
  /* 4963dd fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4963e3 fdiv dword ptr [esp + 8] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4963e7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 4963eb fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4963ef fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4963f3 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4963f7 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4963fb fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 4963ff fmul dword ptr [esi + 0x64] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x64u));
  /* 496402 fld st(2) */ s3 = (s0);
  /* 496404 fmul st(3) */ s3 = s3 * s0;
  /* 496406 fld st(2) */ s4 = (s1);
  /* 496408 fmul st(3) */ s4 = s4 * s1;
  /* 49640a faddp st(1) */ s3 = s3 + s4; ;
  /* 49640c fld st(1) */ s4 = (s2);
  /* 49640e fmul st(2) */ s4 = s4 * s2;
  /* 496410 fld st(1) */ s5 = (s3);
  /* 496412 fcompp  */ FCMP(s5, s4); ; ;
  /* 496414 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(4)) & 0xffffu) << 0);
  /* 496416 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496419 jne 0x496427 */ if (!zf) { goto L_496427; }
  /* 49641b fsqrt  */ s3 = rc_fsqrt(s3);
  /* 49641d fdivp st(1) */ s2 = s2 / s3; ;
  /* 49641f fld st(0) */ s3 = (s2);
  /* 496421 fmulp st(3) */ s0 = s0 * s3; ;
  /* 496423 fmulp st(1) */ s1 = s1 * s2; ;
  /* 496425 jmp 0x49642b */ goto L_49642b;
L_496427:
  /* 496427 fstp st(0) */ s3 = s3; ;
  /* 496429 fstp st(0) */ s2 = s2; ;
L_49642b:
  /* 49642b mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 49642e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 496430 fadd dword ptr [esi + 0x24] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 496433 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 496436 fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s1); ;
  /* 496439 fadd dword ptr [esi + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 49643c fstp dword ptr [esi + 0x2c] */ STF32((uint32_t)(esi + 0x2cu), s0); ;
L_49643f:
  /* 49643f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 496440 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496441 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496444 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x496310u); RC_RETCHK(edi, 0x496310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496450(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4385);
  /* 496450 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496451 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496453 mov esi, ecx */ esi = ecx;
  /* 496455 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 496458 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49645a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49645c push 0x9597a8 */ { uint32_t v = 0x9597a8u; esp -= 4; ST32(esp, v); }
  /* 496461 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496464u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x496461u); s0 = ST(0); FPOP(); }
  /* 496464 fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 496467 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 49646a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49646c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49646e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496470 push 0x9597bc */ { uint32_t v = 0x9597bcu; esp -= 4; ST32(esp, v); }
  /* 496475 call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496478u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x496475u); s0 = ST(0); FPOP(); }
  /* 496478 fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 49647b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 49647e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496480 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496482 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496484 push 0x959784 */ { uint32_t v = 0x959784u; esp -= 4; ST32(esp, v); }
  /* 496489 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49648cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x496489u); s0 = ST(0); FPOP(); }
  /* 49648c fstp dword ptr [esi + 0x28] */ STF32((uint32_t)(esi + 0x28u), s0); ;
  /* 49648f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 496492 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 496494 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496496 push 0x3e800000 */ { uint32_t v = 0x3e800000u; esp -= 4; ST32(esp, v); }
  /* 49649b push 0x959798 */ { uint32_t v = 0x959798u; esp -= 4; ST32(esp, v); }
  /* 4964a0 call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4964a3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x4964a0u); s0 = ST(0); FPOP(); }
  /* 4964a3 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4964a9 fst dword ptr [esi + 0x44] */ STF32((uint32_t)(esi + 0x44u), s0);
  /* 4964ac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4964ae test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4964b1 jne 0x4964be */ if (!zf) { goto L_4964be; }
  /* 4964b3 fstp st(0) */ s0 = s0; ;
  /* 4964b5 mov dword ptr [esi + 0x44], 0x3f800000 */ ST32((uint32_t)(esi + 0x44u), 0x3f800000u);
  /* 4964bc jmp 0x4964d2 */ goto L_4964d2;
L_4964be:
  /* 4964be fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 4964c4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4964c6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4964c9 jp 0x4964d2 */ if (pf) { goto L_4964d2; }
  /* 4964cb mov dword ptr [esi + 0x44], 0x38d1b717 */ ST32((uint32_t)(esi + 0x44u), 0x38d1b717u);
L_4964d2:
  /* 4964d2 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 4964d5 mov dword ptr [0x9595d4], eax */ ST32((uint32_t)(0x9595d4u), eax);
  /* 4964da mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 4964dd mov dword ptr [0x9595d8], ecx */ ST32((uint32_t)(0x9595d8u), ecx);
  /* 4964e3 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 4964e6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4964e8 mov dword ptr [0x9595dc], edx */ ST32((uint32_t)(0x9595dcu), edx);
  /* 4964ee mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4964f1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4964f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4964f5 push 0x9597b8 */ { uint32_t v = 0x9597b8u; esp -= 4; ST32(esp, v); }
  /* 4964fa call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4964fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x4964fau); s0 = ST(0); FPOP(); }
  /* 4964fd fstp dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0); ;
  /* 496500 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496501 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496450u); RC_RETCHK(ebp, 0x496450u); RC_RETCHK(esi, 0x496450u); RC_RETCHK(edi, 0x496450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_496510(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4386);
  /* 496510 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 496512 push 0x82ce34 */ { uint32_t v = 0x82ce34u; esp -= 4; ST32(esp, v); }
  /* 496517 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49651d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49651e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 496525 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496528 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 496529 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49652a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49652b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 49652d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49652e mov ebx, ecx */ ebx = ecx;
  /* 496530 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 496536 mov eax, esp */ eax = esp;
  /* 496538 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 49653c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 49653e mov ecx, dword ptr [ebx + 0xc] */ ecx = LD32((uint32_t)(ebx + 0xcu));
  /* 496541 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 496543 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 49654b call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49654eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49654bu); }
  /* 49654e mov ecx, eax */ ecx = eax;
  /* 496550 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x496555u); f_6a3390(c); RC_CHECKRET(0x496555u, 0x6a3390u, 0x496555u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496550u); }
  /* 496555 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 496557 je 0x49672c */ if (zf) { goto L_49672c; }
  /* 49655d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 49655f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 496563 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 496564 mov ecx, eax */ ecx = eax;
  /* 496566 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496569u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496566u); }
  /* 496569 mov ecx, eax */ ecx = eax;
  /* 49656b call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x496570u); f_6016c0(c); RC_CHECKRET(0x496570u, 0x6016c0u, 0x496570u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x49656bu); }
  /* 496570 mov esi, eax */ esi = eax;
  /* 496572 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 496574 jne 0x4965e8 */ if (!zf) { goto L_4965e8; }
  /* 496576 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 496579 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 49657c shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 49657f test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496582 je 0x49658d */ if (zf) { goto L_49658d; }
  /* 496584 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 496586 mov ecx, esi */ ecx = esi;
  /* 496588 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49658du); f_4db590(c); RC_CHECKRET(0x49658du, 0x4db590u, 0x49658du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496588u); }
L_49658d:
  /* 49658d mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 496590 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 496593 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 496596 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 496598 lea ecx, [ebx + 0x14] */ ecx = (uint32_t)(ebx + 0x14u);
  /* 49659b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 49659d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4965a0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4965a3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4965a6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4965a9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4965ac shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4965af test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4965b2 je 0x4965bd */ if (zf) { goto L_4965bd; }
  /* 4965b4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4965b6 mov ecx, esi */ ecx = esi;
  /* 4965b8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4965bdu); f_4db590(c); RC_CHECKRET(0x4965bdu, 0x4db590u, 0x4965bdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4965b8u); }
L_4965bd:
  /* 4965bd mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 4965c0 add edx, 0x20 */ { uint32_t a = edx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4965c3 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 4965c5 add ebx, 0x38 */ { uint32_t a = ebx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4965c8 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 4965ca mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4965cd mov dword ptr [ebx + 4], ecx */ ST32((uint32_t)(ebx + 0x4u), ecx);
  /* 4965d0 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4965d3 mov dword ptr [ebx + 8], edx */ ST32((uint32_t)(ebx + 0x8u), edx);
  /* 4965d6 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 4965da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4965e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4965e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4965e3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4965e4 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4965e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496510u); RC_RETCHK(esi, 0x496510u); RC_RETCHK(edi, 0x496510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4965e8:
  /* 4965e8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4965eb shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4965ee test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4965f0 je 0x4965fb */ if (zf) { goto L_4965fb; }
  /* 4965f2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4965f4 mov ecx, esi */ ecx = esi;
  /* 4965f6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4965fbu); f_4db590(c); RC_CHECKRET(0x4965fbu, 0x4db590u, 0x4965fbu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4965f6u); }
L_4965fb:
  /* 4965fb mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 4965fe mov ecx, 0x10 */ ecx = 0x10u;
  /* 496603 lea edi, [esp + 0x1c] */ edi = (uint32_t)(esp + 0x1cu);
  /* 496607 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 496609 lea ecx, [ebx + 0x20] */ ecx = (uint32_t)(ebx + 0x20u);
  /* 49660c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49660d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 496611 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 496612 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 496616 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 496617 call 0x4ad580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4910)) { c->esp -= 4; ST32(c->esp, 0x49661cu); f_4ad580(c); RC_CHECKRET(0x49661cu, 0x4ad580u, 0x49661cu); } else rc_native(c, 0x4ad580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x496617u); }
  /* 49661c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 49661e mov edi, dword ptr [ebx + 0xc] */ edi = LD32((uint32_t)(ebx + 0xcu));
  /* 496621 lea esi, [ebx + 0x14] */ esi = (uint32_t)(ebx + 0x14u);
  /* 496624 mov ecx, esi */ ecx = esi;
  /* 496626 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 496628 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 49662b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 49662e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 496631 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 496634 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 496637 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 49663a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49663d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496640 je 0x49664b */ if (zf) { goto L_49664b; }
  /* 496642 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 496644 mov ecx, edi */ ecx = edi;
  /* 496646 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49664bu); f_4db590(c); RC_CHECKRET(0x49664bu, 0x4db590u, 0x49664bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496646u); }
L_49664b:
  /* 49664b mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 49664e fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 496650 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 496653 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 496656 lea ecx, [ebx + 0x2c] */ ecx = (uint32_t)(ebx + 0x2cu);
  /* 496659 mov edx, ecx */ edx = ecx;
  /* 49665b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 49665f add ebx, 0x38 */ { uint32_t a = ebx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 496662 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 496665 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 496668 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 49666c fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 49666f fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 496672 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 496676 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 496678 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 49667c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 496680 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 496683 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 496687 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 49668b fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 496691 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 496694 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 496698 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 49669c fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 4966a0 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 4966a2 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 4966a8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 4966ac mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4966b0 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 4966b4 mov dword ptr [ebx + 4], eax */ ST32((uint32_t)(ebx + 0x4u), eax);
  /* 4966b7 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 4966bd fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 4966c1 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 4966c5 mov dword ptr [ebx + 8], edx */ ST32((uint32_t)(ebx + 0x8u), edx);
  /* 4966c8 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4966cb fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 4966ce fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 4966d0 fld st(0) */ s3 = (s2);
  /* 4966d2 fmul st(1) */ s3 = s3 * s2;
  /* 4966d4 fld st(2) */ s4 = (s1);
  /* 4966d6 fmul st(3) */ s4 = s4 * s1;
  /* 4966d8 faddp st(1) */ s3 = s3 + s4; ;
  /* 4966da fld st(3) */ s4 = (s0);
  /* 4966dc fmul st(4) */ s4 = s4 * s0;
  /* 4966de faddp st(1) */ s3 = s3 + s4; ;
  /* 4966e0 fcomp dword ptr [0x87e6f8] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 4966e6 fstp st(0) */ s2 = s2; ;
  /* 4966e8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 4966ea fstp st(0) */ s1 = s1; ;
  /* 4966ec test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4966ef fstp st(0) */ s0 = s0; ;
  /* 4966f1 jne 0x49670a */ if (!zf) { goto L_49670a; }
  /* 4966f3 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x4966f8u); f_4016c0(c); RC_CHECKRET(0x4966f8u, 0x4016c0u, 0x4966f8u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x4966f3u); }
  /* 4966f8 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 4966fc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 496703 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 496704 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496705 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 496706 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496709 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496510u); RC_RETCHK(esi, 0x496510u); RC_RETCHK(edi, 0x496510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_49670a:
  /* 49670a fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 49670c fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 496712 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 496714 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 496717 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 49671d fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 496720 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 496723 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 496729 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
L_49672c:
  /* 49672c mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 496730 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 496731 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496732 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 496739 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 49673a add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49673d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496510u); RC_RETCHK(esi, 0x496510u); RC_RETCHK(edi, 0x496510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4387);
  /* 496740 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496741 mov esi, ecx */ esi = ecx;
  /* 496743 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 496745 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 49674a call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49674du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49674d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 496750 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 496752 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496758u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 496758 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49675a je 0x4967b1 */ if (zf) { goto L_4967b1; }
  /* 49675c mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 49675f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496761 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 496762 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496768u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 496768 mov edi, eax */ edi = eax;
  /* 49676a mov al, byte ptr [esi + 0x44] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x44u))) & 0xffu) << 0);
  /* 49676d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49676f mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 496772 je 0x49677b */ if (zf) { goto L_49677b; }
  /* 496774 or eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 496779 jmp 0x496780 */ goto L_496780;
L_49677b:
  /* 49677b and eax, 0xfffffdff */ { uint32_t a = eax, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_496780:
  /* 496780 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 496783 mov al, byte ptr [esi + 0x45] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x45u))) & 0xffu) << 0);
  /* 496786 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496788 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 49678b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49678c mov ecx, edi */ ecx = edi;
  /* 49678e call 0x4bd060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5431)) { c->esp -= 4; ST32(c->esp, 0x496793u); f_4bd060(c); RC_CHECKRET(0x496793u, 0x4bd060u, 0x496793u); } else rc_native(c, 0x4bd060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 496793 mov al, byte ptr [esi + 0x46] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x46u))) & 0xffu) << 0);
  /* 496796 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496798 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 49679b je 0x4967a8 */ if (zf) { goto L_4967a8; }
  /* 49679d or eax, 0x800 */ { uint32_t a = eax, b = 0x800u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4967a2 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 4967a5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4967a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4967a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496740u); RC_RETCHK(ebp, 0x496740u); RC_RETCHK(esi, 0x496740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4967a8:
  /* 4967a8 and eax, 0xfffff7ff */ { uint32_t a = eax, b = 0xfffff7ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4967ad mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 4967b0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_4967b1:
  /* 4967b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4967b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496740u); RC_RETCHK(ebp, 0x496740u); RC_RETCHK(esi, 0x496740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4967c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4388);
  /* 4967c0 sub esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4967c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4967c4 mov esi, ecx */ esi = ecx;
  /* 4967c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4967c7 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 4967ca mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 4967cd shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4967d0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4967d2 je 0x4967dd */ if (zf) { goto L_4967dd; }
  /* 4967d4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4967d6 mov ecx, edi */ ecx = edi;
  /* 4967d8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4967ddu); f_4db590(c); RC_CHECKRET(0x4967ddu, 0x4db590u, 0x4967ddu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4967d8u); }
L_4967dd:
  /* 4967dd fld dword ptr [esi + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 4967e0 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 4967e3 fld st(0) */ s1 = (s0);
  /* 4967e5 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4967e8 fmul dword ptr [esi + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 4967eb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4967ed fld st(1) */ s2 = (s0);
  /* 4967ef mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4967f2 fmul dword ptr [esi + 0x20] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 4967f5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4967f8 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 4967fc mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 496800 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 496804 lea edx, [esi + 0x28] */ edx = (uint32_t)(esi + 0x28u);
  /* 496807 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 496809 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 49680b fmul dword ptr [esi + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 49680e mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 496812 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 496815 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 496818 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 49681c mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 496820 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 496824 fmul dword ptr [esp + 0x60] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x60u));
  /* 496828 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 49682c fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 496830 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 496832 fmul dword ptr [esp + 0x60] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x60u));
  /* 496836 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 49683a fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 49683e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49683f fmul dword ptr [esp + 0x64] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x64u));
  /* 496843 mov ecx, esi */ ecx = esi;
  /* 496845 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s2); ;
  /* 496849 fld dword ptr [esp + 0x64] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 49684d fmul dword ptr [esi + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 496850 fchs  */ s2 = -s2;
  /* 496852 fld dword ptr [0x91f858] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91f858u)));
  /* 496858 fmul st(1) */ s3 = s3 * s2;
  /* 49685a fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 49685e fld dword ptr [0x91f85c] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91f85cu)));
  /* 496864 fmul st(1) */ s3 = s3 * s2;
  /* 496866 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s3); ;
  /* 49686a fld dword ptr [0x91f860] */ s3 = ((rc_ff)LDF32((uint32_t)(0x91f860u)));
  /* 496870 fmul st(1) */ s3 = s3 * s2;
  /* 496872 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s3); ;
  /* 496876 fstp st(0) */ s2 = s2; ;
  /* 496878 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 49687c fadd dword ptr [esp + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 496880 fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 496884 fadd dword ptr [esp + 0x10] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 496888 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s3); ;
  /* 49688c fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 496890 fadd dword ptr [esp + 0x14] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 496894 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s3); ;
  /* 496898 fadd st(2) */ s2 = s2 + s0;
  /* 49689a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 49689e fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 4968a2 fadd st(1) */ s2 = s2 + s1;
  /* 4968a4 fstp st(2) */ s0 = s2; ;
  /* 4968a6 fstp st(0) */ s1 = s1; ;
  /* 4968a8 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4968ac fadd dword ptr [esp + 0x5c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 4968b0 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 4968b4 fadd dword ptr [esp + 0x24] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 4968b8 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 4968bc fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4968be fadd dword ptr [esp + 0x28] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 4968c2 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 4968c6 fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 4968ca fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 4968ce call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4968d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4968ceu); }
  /* 4968d1 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 4968d4 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 4968d7 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4968da test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4968dd je 0x4968e8 */ if (zf) { goto L_4968e8; }
  /* 4968df push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4968e1 mov ecx, edi */ ecx = edi;
  /* 4968e3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4968e8u); f_4db590(c); RC_CHECKRET(0x4968e8u, 0x4db590u, 0x4968e8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4968e3u); }
L_4968e8:
  /* 4968e8 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4968eb fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 4968ee mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 4968f2 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4968f6 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4968f9 fld dword ptr [eax + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x34u)));
  /* 4968fc add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4968ff fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 496903 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 496904 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 496906 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 49690a fsub dword ptr [esp + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 49690e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49690f fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s2); ;
  /* 496913 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s1); ;
  /* 496917 fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0); ;
  /* 49691b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49691d call dword ptr [eax + 0x280] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x280u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496923u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49691du); }
  /* 496923 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 496924 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496925 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496928 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4967c0u); RC_RETCHK(edi, 0x4967c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496930(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4389);
  /* 496930 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496933 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496934 mov esi, ecx */ esi = ecx;
  /* 496936 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 496939 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49693b je 0x4969a2 */ if (zf) { goto L_4969a2; }
  /* 49693d mov ecx, eax */ ecx = eax;
  /* 49693f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496941 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496947u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496941u); }
  /* 496947 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496949 je 0x4969a2 */ if (zf) { goto L_4969a2; }
  /* 49694b mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 49694e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496950 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 496954 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 496955 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49695bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496955u); }
  /* 49695b mov ecx, eax */ ecx = eax;
  /* 49695d call 0x4ca0d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x496962u); f_4ca0d0(c); RC_CHECKRET(0x496962u, 0x4ca0d0u, 0x496962u); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x49695du); }
  /* 496962 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 496965 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 496969 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 49696d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 496970 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 496973 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 496975 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 496979 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 49697d fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 496980 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 496981 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 496985 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 496987 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 49698b fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 49698f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 496993 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496995 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49699bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x496995u); }
  /* 49699b mov ecx, eax */ ecx = eax;
  /* 49699d call 0x4ca1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x4969a2u); f_4ca1c0(c); RC_CHECKRET(0x4969a2u, 0x4ca1c0u, 0x4969a2u); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x49699du); }
L_4969a2:
  /* 4969a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4969a3 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4969a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x496930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4969b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4390);
  /* 4969b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4969b1 mov esi, ecx */ esi = ecx;
  /* 4969b3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4969b4 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 4969b6 call dword ptr [edi + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4969b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x4969b6u); s0 = ST(0); FPOP(); }
  /* 4969b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4969ba mov ecx, esi */ ecx = esi;
  /* 4969bc fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4969bf call dword ptr [edi + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4969c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4969bfu); }
  /* 4969c2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4969c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4969c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4969b0u); RC_RETCHK(ebp, 0x4969b0u); RC_RETCHK(esi, 0x4969b0u); RC_RETCHK(edi, 0x4969b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4969d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4391);
  /* 4969d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4969d0u); RC_RETCHK(ecx, 0x4969d0u); RC_RETCHK(edx, 0x4969d0u); RC_RETCHK(ebx, 0x4969d0u); RC_RETCHK(ebp, 0x4969d0u); RC_RETCHK(esi, 0x4969d0u); RC_RETCHK(edi, 0x4969d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4969e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4392);
  /* 4969e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4969e0u); RC_RETCHK(ecx, 0x4969e0u); RC_RETCHK(edx, 0x4969e0u); RC_RETCHK(ebx, 0x4969e0u); RC_RETCHK(ebp, 0x4969e0u); RC_RETCHK(esi, 0x4969e0u); RC_RETCHK(edi, 0x4969e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4969f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4393);
  /* 4969f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4969f0u); RC_RETCHK(ecx, 0x4969f0u); RC_RETCHK(edx, 0x4969f0u); RC_RETCHK(ebx, 0x4969f0u); RC_RETCHK(ebp, 0x4969f0u); RC_RETCHK(esi, 0x4969f0u); RC_RETCHK(edi, 0x4969f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_496a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4394);
  /* 496a00 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 496a04 lea eax, [ecx + 0x20] */ eax = (uint32_t)(ecx + 0x20u);
  /* 496a07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496a08 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 496a0a mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 496a0c mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 496a0f mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 496a12 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 496a15 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 496a18 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 496a1c add ecx, 0x2c */ { uint32_t a = ecx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 496a1f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496a21 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 496a23 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 496a26 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 496a29 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 496a2c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 496a2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496a30 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x496a00u); RC_RETCHK(ebp, 0x496a00u); RC_RETCHK(esi, 0x496a00u); RC_RETCHK(edi, 0x496a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_496a40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4395);
  /* 496a40 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496a43 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 496a47 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 496a48 mov esi, ecx */ esi = ecx;
  /* 496a4a fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 496a4d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 496a4e mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 496a51 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 496a54 fld st(0) */ s1 = (s0);
  /* 496a56 fmul dword ptr [esi + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 496a59 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 496a5c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496a5e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 496a62 fld st(0) */ s1 = (s0);
  /* 496a64 fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 496a67 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 496a6b fmul dword ptr [esi + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 496a6e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 496a72 je 0x496a7d */ if (zf) { goto L_496a7d; }
  /* 496a74 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 496a76 mov ecx, edi */ ecx = edi;
  /* 496a78 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x496a7du); f_4db590(c); RC_CHECKRET(0x496a7du, 0x4db590u, 0x496a7du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x496a78u); }
L_496a7d:
  /* 496a7d mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 496a80 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 496a84 fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 496a87 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 496a8a fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 496a8e add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 496a91 fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 496a94 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 496a98 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 496a9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 496a9d fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 496a9f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 496aa0 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 496aa4 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 496aa8 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 496aac call 0x4e1230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6602)) { c->esp -= 4; ST32(c->esp, 0x496ab1u); f_4e1230(c); RC_CHECKRET(0x496ab1u, 0x4e1230u, 0x496ab1u); } else rc_native(c, 0x4e1230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x496aacu); }
  /* 496ab1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496ab4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 496ab5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 496ab6 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 496ab9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x496a40u); RC_RETCHK(edi, 0x496a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_496ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4396);
  /* 496ac0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 496ac2 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 496ac7 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x496acau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 496aca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x496ac0u); RC_RETCHK(ebp, 0x496ac0u); RC_RETCHK(esi, 0x496ac0u); RC_RETCHK(edi, 0x496ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_496ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4397);
  /* 496ad0 mov byte ptr [ecx + 0x3c], 1 */ ST8((uint32_t)(ecx + 0x3cu), 0x1u);
  /* 496ad4 mov eax, 0x41000000 */ eax = 0x41000000u;
  /* 496ad9 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 496adc mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 496adf mov eax, 0x3e19999a */ eax = 0x3e19999au;
  /* 496ae4 mov dword ptr [ecx + 0x4c], 0x447a0000 */ ST32((uint32_t)(ecx + 0x4cu), 0x447a0000u);
  /* 496aeb mov dword ptr [ecx + 0x54], eax */ ST32((uint32_t)(ecx + 0x54u), eax);
  /* 496aee mov dword ptr [ecx + 0x50], eax */ ST32((uint32_t)(ecx + 0x50u), eax);
  /* 496af1 mov dword ptr [ecx + 0x58], 0 */ ST32((uint32_t)(ecx + 0x58u), 0x0u);
  /* 496af8 mov dword ptr [ecx + 0x5c], 0x3f800000 */ ST32((uint32_t)(ecx + 0x5cu), 0x3f800000u);
  /* 496aff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x496ad0u); RC_RETCHK(edx, 0x496ad0u); RC_RETCHK(ebx, 0x496ad0u); RC_RETCHK(ebp, 0x496ad0u); RC_RETCHK(esi, 0x496ad0u); RC_RETCHK(edi, 0x496ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_496b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4398);
  /* 496b00 mov dword ptr [ecx + 0x48], 0 */ ST32((uint32_t)(ecx + 0x48u), 0x0u);
  /* 496b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x496b00u); RC_RETCHK(ecx, 0x496b00u); RC_RETCHK(edx, 0x496b00u); RC_RETCHK(ebx, 0x496b00u); RC_RETCHK(ebp, 0x496b00u); RC_RETCHK(esi, 0x496b00u); RC_RETCHK(edi, 0x496b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_496b10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4399);
  /* 496b10 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 496b14 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 496b18 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 496b1a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496b1d jp 0x496b3f */ if (pf) { goto L_496b3f; }
  /* 496b1f fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 496b23 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 496b27 fsubr dword ptr [esp + 8] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x8u)) - s0;
  /* 496b2b fcom dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 496b2f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 496b31 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496b34 jp 0x496b5c */ if (pf) { goto L_496b5c; }
  /* 496b36 fstp st(0) */ s0 = s0; ;
  /* 496b38 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 496b3c ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x496b10u); RC_RETCHK(edx, 0x496b10u); RC_RETCHK(ebx, 0x496b10u); RC_RETCHK(ebp, 0x496b10u); RC_RETCHK(esi, 0x496b10u); RC_RETCHK(edi, 0x496b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_496b3f:
  /* 496b3f fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 496b43 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 496b47 fadd dword ptr [esp + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 496b4b fcom dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 496b4f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 496b51 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 496b54 jne 0x496b5c */ if (!zf) { goto L_496b5c; }
  /* 496b56 fstp st(0) */ s0 = s0; ;
  /* 496b58 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  goto L_496b5c;
L_496b5c:
  /* 496b5c ret 0x14 */ FPUSH(s0); c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x496b10u); RC_RETCHK(edx, 0x496b10u); RC_RETCHK(ebx, 0x496b10u); RC_RETCHK(ebp, 0x496b10u); RC_RETCHK(esi, 0x496b10u); RC_RETCHK(edi, 0x496b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

