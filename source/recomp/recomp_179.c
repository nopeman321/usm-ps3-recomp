#include "recomp.h"
#include "leaves.h"

void f_854a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39380);
  /* 854a30 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 854a35 mov edx, 0x96c224 */ edx = 0x96c224u;
  /* 854a3a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854a3c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854a40:
  /* 854a40 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854a42 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854a45 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854a46 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854a48 jne 0x854a40 */ if (!zf) { BARRIER; goto L_854a40; }
  /* 854a4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854a30u); RC_RETCHK(ebp, 0x854a30u); RC_RETCHK(esi, 0x854a30u); RC_RETCHK(edi, 0x854a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39381);
  /* 854a50 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 854a55 mov edx, 0x96bf44 */ edx = 0x96bf44u;
  /* 854a5a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854a5c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854a60:
  /* 854a60 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854a62 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854a65 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854a66 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854a68 jne 0x854a60 */ if (!zf) { BARRIER; goto L_854a60; }
  /* 854a6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854a50u); RC_RETCHK(ebp, 0x854a50u); RC_RETCHK(esi, 0x854a50u); RC_RETCHK(edi, 0x854a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39382);
  /* 854a70 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 854a75 mov edx, 0x96c244 */ edx = 0x96c244u;
  /* 854a7a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854a7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854a80:
  /* 854a80 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854a82 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854a85 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854a86 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854a88 jne 0x854a80 */ if (!zf) { BARRIER; goto L_854a80; }
  /* 854a8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854a70u); RC_RETCHK(ebp, 0x854a70u); RC_RETCHK(esi, 0x854a70u); RC_RETCHK(edi, 0x854a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39383);
  /* 854a90 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 854a95 mov edx, 0x96c438 */ edx = 0x96c438u;
  /* 854a9a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854a9c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854aa0:
  /* 854aa0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854aa2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854aa5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854aa6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854aa8 jne 0x854aa0 */ if (!zf) { BARRIER; goto L_854aa0; }
  /* 854aaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854a90u); RC_RETCHK(ebp, 0x854a90u); RC_RETCHK(esi, 0x854a90u); RC_RETCHK(edi, 0x854a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39384);
  /* 854ab0 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 854ab5 mov edx, 0x96bebc */ edx = 0x96bebcu;
  /* 854aba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854abc lea esp, [esp] */ esp = (uint32_t)(esp);
L_854ac0:
  /* 854ac0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854ac2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854ac5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854ac6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854ac8 jne 0x854ac0 */ if (!zf) { BARRIER; goto L_854ac0; }
  /* 854aca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854ab0u); RC_RETCHK(ebp, 0x854ab0u); RC_RETCHK(esi, 0x854ab0u); RC_RETCHK(edi, 0x854ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39385);
  /* 854ad0 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 854ad5 mov edx, 0x96be94 */ edx = 0x96be94u;
  /* 854ada sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854adc lea esp, [esp] */ esp = (uint32_t)(esp);
L_854ae0:
  /* 854ae0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854ae2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854ae5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854ae6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854ae8 jne 0x854ae0 */ if (!zf) { BARRIER; goto L_854ae0; }
  /* 854aea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854ad0u); RC_RETCHK(ebp, 0x854ad0u); RC_RETCHK(esi, 0x854ad0u); RC_RETCHK(edi, 0x854ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39386);
  /* 854af0 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 854af5 mov edx, 0x96c2b8 */ edx = 0x96c2b8u;
  /* 854afa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854afc lea esp, [esp] */ esp = (uint32_t)(esp);
L_854b00:
  /* 854b00 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854b02 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854b05 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854b06 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854b08 jne 0x854b00 */ if (!zf) { BARRIER; goto L_854b00; }
  /* 854b0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854af0u); RC_RETCHK(ebp, 0x854af0u); RC_RETCHK(esi, 0x854af0u); RC_RETCHK(edi, 0x854af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39387);
  /* 854b10 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 854b15 mov edx, 0x96c234 */ edx = 0x96c234u;
  /* 854b1a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854b1c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854b20:
  /* 854b20 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854b22 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854b25 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854b26 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854b28 jne 0x854b20 */ if (!zf) { BARRIER; goto L_854b20; }
  /* 854b2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854b10u); RC_RETCHK(ebp, 0x854b10u); RC_RETCHK(esi, 0x854b10u); RC_RETCHK(edi, 0x854b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39388);
  /* 854b30 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 854b35 mov edx, 0x96c354 */ edx = 0x96c354u;
  /* 854b3a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854b3c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854b40:
  /* 854b40 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854b42 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854b45 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854b46 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854b48 jne 0x854b40 */ if (!zf) { BARRIER; goto L_854b40; }
  /* 854b4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854b30u); RC_RETCHK(ebp, 0x854b30u); RC_RETCHK(esi, 0x854b30u); RC_RETCHK(edi, 0x854b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39389);
  /* 854b50 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 854b55 mov edx, 0x96c280 */ edx = 0x96c280u;
  /* 854b5a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854b5c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854b60:
  /* 854b60 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854b62 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854b65 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854b66 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854b68 jne 0x854b60 */ if (!zf) { BARRIER; goto L_854b60; }
  /* 854b6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854b50u); RC_RETCHK(ebp, 0x854b50u); RC_RETCHK(esi, 0x854b50u); RC_RETCHK(edi, 0x854b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39390);
  /* 854b70 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 854b75 mov edx, 0x96bf98 */ edx = 0x96bf98u;
  /* 854b7a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854b7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854b80:
  /* 854b80 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854b82 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854b85 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854b86 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854b88 jne 0x854b80 */ if (!zf) { BARRIER; goto L_854b80; }
  /* 854b8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854b70u); RC_RETCHK(ebp, 0x854b70u); RC_RETCHK(esi, 0x854b70u); RC_RETCHK(edi, 0x854b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39391);
  /* 854b90 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 854b95 mov edx, 0x96bf78 */ edx = 0x96bf78u;
  /* 854b9a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854b9c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854ba0:
  /* 854ba0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854ba2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854ba5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854ba6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854ba8 jne 0x854ba0 */ if (!zf) { BARRIER; goto L_854ba0; }
  /* 854baa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854b90u); RC_RETCHK(ebp, 0x854b90u); RC_RETCHK(esi, 0x854b90u); RC_RETCHK(edi, 0x854b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39392);
  /* 854bb0 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 854bb5 mov edx, 0x96c4a0 */ edx = 0x96c4a0u;
  /* 854bba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854bbc lea esp, [esp] */ esp = (uint32_t)(esp);
L_854bc0:
  /* 854bc0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854bc2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854bc5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854bc6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854bc8 jne 0x854bc0 */ if (!zf) { BARRIER; goto L_854bc0; }
  /* 854bca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854bb0u); RC_RETCHK(ebp, 0x854bb0u); RC_RETCHK(esi, 0x854bb0u); RC_RETCHK(edi, 0x854bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39393);
  /* 854bd0 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 854bd5 mov byte ptr [0x96beb8], al */ ST8((uint32_t)(0x96beb8u), (eax & 0xffu));
  /* 854bda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x854bd0u); RC_RETCHK(edx, 0x854bd0u); RC_RETCHK(ebx, 0x854bd0u); RC_RETCHK(ebp, 0x854bd0u); RC_RETCHK(esi, 0x854bd0u); RC_RETCHK(edi, 0x854bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_854be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39394);
  /* 854be0 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 854be5 mov edx, 0x96bee8 */ edx = 0x96bee8u;
  /* 854bea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854bec lea esp, [esp] */ esp = (uint32_t)(esp);
L_854bf0:
  /* 854bf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854bf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854bf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854bf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854bf8 jne 0x854bf0 */ if (!zf) { BARRIER; goto L_854bf0; }
  /* 854bfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854be0u); RC_RETCHK(ebp, 0x854be0u); RC_RETCHK(esi, 0x854be0u); RC_RETCHK(edi, 0x854be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39395);
  /* 854c00 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 854c05 mov edx, 0x96bef8 */ edx = 0x96bef8u;
  /* 854c0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854c0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854c10:
  /* 854c10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854c12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854c15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854c16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854c18 jne 0x854c10 */ if (!zf) { BARRIER; goto L_854c10; }
  /* 854c1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854c00u); RC_RETCHK(ebp, 0x854c00u); RC_RETCHK(esi, 0x854c00u); RC_RETCHK(edi, 0x854c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39396);
  /* 854c20 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 854c25 mov edx, 0x96c214 */ edx = 0x96c214u;
  /* 854c2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 854c2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_854c30:
  /* 854c30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 854c32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 854c35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 854c36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 854c38 jne 0x854c30 */ if (!zf) { BARRIER; goto L_854c30; }
  /* 854c3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x854c20u); RC_RETCHK(ebp, 0x854c20u); RC_RETCHK(esi, 0x854c20u); RC_RETCHK(edi, 0x854c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_854c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39397);
  /* 854c40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854c42 push 0x8a4ad8 */ { uint32_t v = 0x8a4ad8u; esp -= 4; ST32(esp, v); }
  /* 854c47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854c49 mov ecx, 0x96c124 */ ecx = 0x96c124u;
  /* 854c4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854c53u); f_547a00(c); RC_CHECKRET(0x854c53u, 0x547a00u, 0x854c53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854c53 push 0x869810 */ { uint32_t v = 0x869810u; esp -= 4; ST32(esp, v); }
  /* 854c58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854c5du); f_822293(c); RC_CHECKRET(0x854c5du, 0x822293u, 0x854c5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854c5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854c5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39398);
  /* 854c60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854c62 push 0x8a4ae8 */ { uint32_t v = 0x8a4ae8u; esp -= 4; ST32(esp, v); }
  /* 854c67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854c69 mov ecx, 0x96c460 */ ecx = 0x96c460u;
  /* 854c6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854c73u); f_547a00(c); RC_CHECKRET(0x854c73u, 0x547a00u, 0x854c73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854c73 push 0x869820 */ { uint32_t v = 0x869820u; esp -= 4; ST32(esp, v); }
  /* 854c78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854c7du); f_822293(c); RC_CHECKRET(0x854c7du, 0x822293u, 0x854c7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854c7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854c7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39399);
  /* 854c80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854c82 push 0x8a4af8 */ { uint32_t v = 0x8a4af8u; esp -= 4; ST32(esp, v); }
  /* 854c87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854c89 mov ecx, 0x96c104 */ ecx = 0x96c104u;
  /* 854c8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854c93u); f_547a00(c); RC_CHECKRET(0x854c93u, 0x547a00u, 0x854c93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854c93 push 0x869830 */ { uint32_t v = 0x869830u; esp -= 4; ST32(esp, v); }
  /* 854c98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854c9du); f_822293(c); RC_CHECKRET(0x854c9du, 0x822293u, 0x854c9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854c9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854c9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39400);
  /* 854ca0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ca2 push 0x8a4b08 */ { uint32_t v = 0x8a4b08u; esp -= 4; ST32(esp, v); }
  /* 854ca7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ca9 mov ecx, 0x96c0e4 */ ecx = 0x96c0e4u;
  /* 854cae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854cb3u); f_547a00(c); RC_CHECKRET(0x854cb3u, 0x547a00u, 0x854cb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854cb3 push 0x869840 */ { uint32_t v = 0x869840u; esp -= 4; ST32(esp, v); }
  /* 854cb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854cbdu); f_822293(c); RC_CHECKRET(0x854cbdu, 0x822293u, 0x854cbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854cbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854cbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39401);
  /* 854cc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854cc2 push 0x8a4b18 */ { uint32_t v = 0x8a4b18u; esp -= 4; ST32(esp, v); }
  /* 854cc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854cc9 mov ecx, 0x96c168 */ ecx = 0x96c168u;
  /* 854cce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854cd3u); f_547a00(c); RC_CHECKRET(0x854cd3u, 0x547a00u, 0x854cd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854cd3 push 0x869850 */ { uint32_t v = 0x869850u; esp -= 4; ST32(esp, v); }
  /* 854cd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854cddu); f_822293(c); RC_CHECKRET(0x854cddu, 0x822293u, 0x854cddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854cdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854cde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39402);
  /* 854ce0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ce2 push 0x8a4b28 */ { uint32_t v = 0x8a4b28u; esp -= 4; ST32(esp, v); }
  /* 854ce7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ce9 mov ecx, 0x96c380 */ ecx = 0x96c380u;
  /* 854cee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854cf3u); f_547a00(c); RC_CHECKRET(0x854cf3u, 0x547a00u, 0x854cf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854cf3 push 0x869860 */ { uint32_t v = 0x869860u; esp -= 4; ST32(esp, v); }
  /* 854cf8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854cfdu); f_822293(c); RC_CHECKRET(0x854cfdu, 0x822293u, 0x854cfdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854cfd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854cfe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39403);
  /* 854d00 mov dword ptr [0x96bf64], 0x40c90fdb */ ST32((uint32_t)(0x96bf64u), 0x40c90fdbu);
  /* 854d0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x854d00u); RC_RETCHK(ecx, 0x854d00u); RC_RETCHK(edx, 0x854d00u); RC_RETCHK(ebx, 0x854d00u); RC_RETCHK(ebp, 0x854d00u); RC_RETCHK(esi, 0x854d00u); RC_RETCHK(edi, 0x854d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_854d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39404);
  /* 854d10 mov dword ptr [0x96c378], 0x3fc90fdb */ ST32((uint32_t)(0x96c378u), 0x3fc90fdbu);
  /* 854d1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x854d10u); RC_RETCHK(ecx, 0x854d10u); RC_RETCHK(edx, 0x854d10u); RC_RETCHK(ebx, 0x854d10u); RC_RETCHK(ebp, 0x854d10u); RC_RETCHK(esi, 0x854d10u); RC_RETCHK(edi, 0x854d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_854d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39405);
  /* 854d20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d22 push 0x8a4b3c */ { uint32_t v = 0x8a4b3cu; esp -= 4; ST32(esp, v); }
  /* 854d27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d29 mov ecx, 0x96c3a4 */ ecx = 0x96c3a4u;
  /* 854d2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854d33u); f_547a00(c); RC_CHECKRET(0x854d33u, 0x547a00u, 0x854d33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854d33 push 0x869870 */ { uint32_t v = 0x869870u; esp -= 4; ST32(esp, v); }
  /* 854d38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854d3du); f_822293(c); RC_CHECKRET(0x854d3du, 0x822293u, 0x854d3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854d3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854d3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39406);
  /* 854d40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d42 push 0x8a4b48 */ { uint32_t v = 0x8a4b48u; esp -= 4; ST32(esp, v); }
  /* 854d47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d49 mov ecx, 0x96c0d8 */ ecx = 0x96c0d8u;
  /* 854d4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854d53u); f_547a00(c); RC_CHECKRET(0x854d53u, 0x547a00u, 0x854d53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854d53 push 0x869880 */ { uint32_t v = 0x869880u; esp -= 4; ST32(esp, v); }
  /* 854d58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854d5du); f_822293(c); RC_CHECKRET(0x854d5du, 0x822293u, 0x854d5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854d5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854d5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39407);
  /* 854d60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d62 push 0x8a4b60 */ { uint32_t v = 0x8a4b60u; esp -= 4; ST32(esp, v); }
  /* 854d67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d69 mov ecx, 0x96c1d8 */ ecx = 0x96c1d8u;
  /* 854d6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854d73u); f_547a00(c); RC_CHECKRET(0x854d73u, 0x547a00u, 0x854d73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854d73 push 0x869910 */ { uint32_t v = 0x869910u; esp -= 4; ST32(esp, v); }
  /* 854d78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854d7du); f_822293(c); RC_CHECKRET(0x854d7du, 0x822293u, 0x854d7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854d7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854d7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39408);
  /* 854d80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d82 push 0x8a4b68 */ { uint32_t v = 0x8a4b68u; esp -= 4; ST32(esp, v); }
  /* 854d87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854d89 mov ecx, 0x96c184 */ ecx = 0x96c184u;
  /* 854d8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854d93u); f_547a00(c); RC_CHECKRET(0x854d93u, 0x547a00u, 0x854d93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854d93 push 0x869920 */ { uint32_t v = 0x869920u; esp -= 4; ST32(esp, v); }
  /* 854d98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854d9du); f_822293(c); RC_CHECKRET(0x854d9du, 0x822293u, 0x854d9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854d9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854d9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39409);
  /* 854da0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854da2 push 0x8a4b70 */ { uint32_t v = 0x8a4b70u; esp -= 4; ST32(esp, v); }
  /* 854da7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854da9 mov ecx, 0x96c0f0 */ ecx = 0x96c0f0u;
  /* 854dae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854db3u); f_547a00(c); RC_CHECKRET(0x854db3u, 0x547a00u, 0x854db3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854db3 push 0x869970 */ { uint32_t v = 0x869970u; esp -= 4; ST32(esp, v); }
  /* 854db8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854dbdu); f_822293(c); RC_CHECKRET(0x854dbdu, 0x822293u, 0x854dbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854dbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854dbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39410);
  /* 854dc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854dc2 push 0x8a4b84 */ { uint32_t v = 0x8a4b84u; esp -= 4; ST32(esp, v); }
  /* 854dc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854dc9 mov ecx, 0x96c42c */ ecx = 0x96c42cu;
  /* 854dce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854dd3u); f_547a00(c); RC_CHECKRET(0x854dd3u, 0x547a00u, 0x854dd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854dd3 push 0x869980 */ { uint32_t v = 0x869980u; esp -= 4; ST32(esp, v); }
  /* 854dd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854dddu); f_822293(c); RC_CHECKRET(0x854dddu, 0x822293u, 0x854dddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854ddd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854dde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39411);
  /* 854de0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854de2 push 0x8a4b94 */ { uint32_t v = 0x8a4b94u; esp -= 4; ST32(esp, v); }
  /* 854de7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854de9 mov ecx, 0x96c1c8 */ ecx = 0x96c1c8u;
  /* 854dee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854df3u); f_547a00(c); RC_CHECKRET(0x854df3u, 0x547a00u, 0x854df3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854df3 push 0x869990 */ { uint32_t v = 0x869990u; esp -= 4; ST32(esp, v); }
  /* 854df8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854dfdu); f_822293(c); RC_CHECKRET(0x854dfdu, 0x822293u, 0x854dfdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854dfd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854dfe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39412);
  /* 854e00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e02 push 0x8a4ba0 */ { uint32_t v = 0x8a4ba0u; esp -= 4; ST32(esp, v); }
  /* 854e07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e09 mov ecx, 0x96c388 */ ecx = 0x96c388u;
  /* 854e0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854e13u); f_547a00(c); RC_CHECKRET(0x854e13u, 0x547a00u, 0x854e13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854e13 push 0x8699a0 */ { uint32_t v = 0x8699a0u; esp -= 4; ST32(esp, v); }
  /* 854e18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854e1du); f_822293(c); RC_CHECKRET(0x854e1du, 0x822293u, 0x854e1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854e1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854e1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39413);
  /* 854e20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e22 push 0x8a4bac */ { uint32_t v = 0x8a4bacu; esp -= 4; ST32(esp, v); }
  /* 854e27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e29 mov ecx, 0x96c2ac */ ecx = 0x96c2acu;
  /* 854e2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854e33u); f_547a00(c); RC_CHECKRET(0x854e33u, 0x547a00u, 0x854e33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854e33 push 0x8699b0 */ { uint32_t v = 0x8699b0u; esp -= 4; ST32(esp, v); }
  /* 854e38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854e3du); f_822293(c); RC_CHECKRET(0x854e3du, 0x822293u, 0x854e3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854e3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854e3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39414);
  /* 854e40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e42 push 0x8a4bb8 */ { uint32_t v = 0x8a4bb8u; esp -= 4; ST32(esp, v); }
  /* 854e47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e49 mov ecx, 0x96c340 */ ecx = 0x96c340u;
  /* 854e4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854e53u); f_547a00(c); RC_CHECKRET(0x854e53u, 0x547a00u, 0x854e53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854e53 push 0x8699c0 */ { uint32_t v = 0x8699c0u; esp -= 4; ST32(esp, v); }
  /* 854e58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854e5du); f_822293(c); RC_CHECKRET(0x854e5du, 0x822293u, 0x854e5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854e5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854e5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39415);
  /* 854e60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e62 push 0x87eb2c */ { uint32_t v = 0x87eb2cu; esp -= 4; ST32(esp, v); }
  /* 854e67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e69 mov ecx, 0x96c494 */ ecx = 0x96c494u;
  /* 854e6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854e73u); f_547a00(c); RC_CHECKRET(0x854e73u, 0x547a00u, 0x854e73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854e73 push 0x8699d0 */ { uint32_t v = 0x8699d0u; esp -= 4; ST32(esp, v); }
  /* 854e78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854e7du); f_822293(c); RC_CHECKRET(0x854e7du, 0x822293u, 0x854e7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854e7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854e7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39416);
  /* 854e80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e82 push 0x8a4bc4 */ { uint32_t v = 0x8a4bc4u; esp -= 4; ST32(esp, v); }
  /* 854e87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854e89 mov ecx, 0x96c0ac */ ecx = 0x96c0acu;
  /* 854e8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854e93u); f_547a00(c); RC_CHECKRET(0x854e93u, 0x547a00u, 0x854e93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854e93 push 0x8699e0 */ { uint32_t v = 0x8699e0u; esp -= 4; ST32(esp, v); }
  /* 854e98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854e9du); f_822293(c); RC_CHECKRET(0x854e9du, 0x822293u, 0x854e9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854e9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854e9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39417);
  /* 854ea0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ea2 push 0x8a4bd8 */ { uint32_t v = 0x8a4bd8u; esp -= 4; ST32(esp, v); }
  /* 854ea7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ea9 mov ecx, 0x96bfc4 */ ecx = 0x96bfc4u;
  /* 854eae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854eb3u); f_547a00(c); RC_CHECKRET(0x854eb3u, 0x547a00u, 0x854eb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854eb3 push 0x869a00 */ { uint32_t v = 0x869a00u; esp -= 4; ST32(esp, v); }
  /* 854eb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854ebdu); f_822293(c); RC_CHECKRET(0x854ebdu, 0x822293u, 0x854ebdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854ebd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854ebe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39418);
  /* 854ec0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ec2 push 0x8a4be0 */ { uint32_t v = 0x8a4be0u; esp -= 4; ST32(esp, v); }
  /* 854ec7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ec9 mov ecx, 0x96c0b0 */ ecx = 0x96c0b0u;
  /* 854ece call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854ed3u); f_547a00(c); RC_CHECKRET(0x854ed3u, 0x547a00u, 0x854ed3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854ed3 push 0x869a10 */ { uint32_t v = 0x869a10u; esp -= 4; ST32(esp, v); }
  /* 854ed8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854eddu); f_822293(c); RC_CHECKRET(0x854eddu, 0x822293u, 0x854eddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854edd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854ede ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39419);
  /* 854ee0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ee2 push 0x8a4be8 */ { uint32_t v = 0x8a4be8u; esp -= 4; ST32(esp, v); }
  /* 854ee7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854ee9 mov ecx, 0x96c0bc */ ecx = 0x96c0bcu;
  /* 854eee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854ef3u); f_547a00(c); RC_CHECKRET(0x854ef3u, 0x547a00u, 0x854ef3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854ef3 push 0x869a20 */ { uint32_t v = 0x869a20u; esp -= 4; ST32(esp, v); }
  /* 854ef8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854efdu); f_822293(c); RC_CHECKRET(0x854efdu, 0x822293u, 0x854efdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854efd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854efe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39420);
  /* 854f00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f02 push 0x8a4400 */ { uint32_t v = 0x8a4400u; esp -= 4; ST32(esp, v); }
  /* 854f07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f09 mov ecx, 0x96c004 */ ecx = 0x96c004u;
  /* 854f0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854f13u); f_547a00(c); RC_CHECKRET(0x854f13u, 0x547a00u, 0x854f13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854f13 push 0x869a30 */ { uint32_t v = 0x869a30u; esp -= 4; ST32(esp, v); }
  /* 854f18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854f1du); f_822293(c); RC_CHECKRET(0x854f1du, 0x822293u, 0x854f1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854f1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854f1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39421);
  /* 854f20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f22 push 0x8a4414 */ { uint32_t v = 0x8a4414u; esp -= 4; ST32(esp, v); }
  /* 854f27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f29 mov ecx, 0x96c29c */ ecx = 0x96c29cu;
  /* 854f2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854f33u); f_547a00(c); RC_CHECKRET(0x854f33u, 0x547a00u, 0x854f33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854f33 push 0x869a50 */ { uint32_t v = 0x869a50u; esp -= 4; ST32(esp, v); }
  /* 854f38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854f3du); f_822293(c); RC_CHECKRET(0x854f3du, 0x822293u, 0x854f3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854f3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854f3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39422);
  /* 854f40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f42 push 0x8a4424 */ { uint32_t v = 0x8a4424u; esp -= 4; ST32(esp, v); }
  /* 854f47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f49 mov ecx, 0x96c498 */ ecx = 0x96c498u;
  /* 854f4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854f53u); f_547a00(c); RC_CHECKRET(0x854f53u, 0x547a00u, 0x854f53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854f53 push 0x869a70 */ { uint32_t v = 0x869a70u; esp -= 4; ST32(esp, v); }
  /* 854f58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854f5du); f_822293(c); RC_CHECKRET(0x854f5du, 0x822293u, 0x854f5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854f5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854f5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39423);
  /* 854f60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f62 push 0x8a4438 */ { uint32_t v = 0x8a4438u; esp -= 4; ST32(esp, v); }
  /* 854f67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f69 mov ecx, 0x96c420 */ ecx = 0x96c420u;
  /* 854f6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854f73u); f_547a00(c); RC_CHECKRET(0x854f73u, 0x547a00u, 0x854f73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854f73 push 0x869a90 */ { uint32_t v = 0x869a90u; esp -= 4; ST32(esp, v); }
  /* 854f78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854f7du); f_822293(c); RC_CHECKRET(0x854f7du, 0x822293u, 0x854f7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854f7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854f7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39424);
  /* 854f80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f82 push 0x8a444c */ { uint32_t v = 0x8a444cu; esp -= 4; ST32(esp, v); }
  /* 854f87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854f89 mov ecx, 0x96c448 */ ecx = 0x96c448u;
  /* 854f8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854f93u); f_547a00(c); RC_CHECKRET(0x854f93u, 0x547a00u, 0x854f93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854f93 push 0x869ab0 */ { uint32_t v = 0x869ab0u; esp -= 4; ST32(esp, v); }
  /* 854f98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854f9du); f_822293(c); RC_CHECKRET(0x854f9du, 0x822293u, 0x854f9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854f9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854f9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39425);
  /* 854fa0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854fa2 push 0x8a4460 */ { uint32_t v = 0x8a4460u; esp -= 4; ST32(esp, v); }
  /* 854fa7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854fa9 mov ecx, 0x96c150 */ ecx = 0x96c150u;
  /* 854fae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854fb3u); f_547a00(c); RC_CHECKRET(0x854fb3u, 0x547a00u, 0x854fb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854fb3 push 0x869ad0 */ { uint32_t v = 0x869ad0u; esp -= 4; ST32(esp, v); }
  /* 854fb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854fbdu); f_822293(c); RC_CHECKRET(0x854fbdu, 0x822293u, 0x854fbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854fbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854fbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39426);
  /* 854fc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854fc2 push 0x8a4474 */ { uint32_t v = 0x8a4474u; esp -= 4; ST32(esp, v); }
  /* 854fc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854fc9 mov ecx, 0x96c364 */ ecx = 0x96c364u;
  /* 854fce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854fd3u); f_547a00(c); RC_CHECKRET(0x854fd3u, 0x547a00u, 0x854fd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854fd3 push 0x869af0 */ { uint32_t v = 0x869af0u; esp -= 4; ST32(esp, v); }
  /* 854fd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854fddu); f_822293(c); RC_CHECKRET(0x854fddu, 0x822293u, 0x854fddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854fdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854fde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_854fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39427);
  /* 854fe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854fe2 push 0x8a448c */ { uint32_t v = 0x8a448cu; esp -= 4; ST32(esp, v); }
  /* 854fe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 854fe9 mov ecx, 0x96c38c */ ecx = 0x96c38cu;
  /* 854fee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x854ff3u); f_547a00(c); RC_CHECKRET(0x854ff3u, 0x547a00u, 0x854ff3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 854ff3 push 0x869b10 */ { uint32_t v = 0x869b10u; esp -= 4; ST32(esp, v); }
  /* 854ff8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x854ffdu); f_822293(c); RC_CHECKRET(0x854ffdu, 0x822293u, 0x854ffdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 854ffd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 854ffe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39428);
  /* 855000 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855002 push 0x8a44a4 */ { uint32_t v = 0x8a44a4u; esp -= 4; ST32(esp, v); }
  /* 855007 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855009 mov ecx, 0x96c450 */ ecx = 0x96c450u;
  /* 85500e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855013u); f_547a00(c); RC_CHECKRET(0x855013u, 0x547a00u, 0x855013u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855013 push 0x869b30 */ { uint32_t v = 0x869b30u; esp -= 4; ST32(esp, v); }
  /* 855018 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85501du); f_822293(c); RC_CHECKRET(0x85501du, 0x822293u, 0x85501du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85501d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85501e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39429);
  /* 855020 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855022 push 0x8a44b8 */ { uint32_t v = 0x8a44b8u; esp -= 4; ST32(esp, v); }
  /* 855027 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855029 mov ecx, 0x96bfb8 */ ecx = 0x96bfb8u;
  /* 85502e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855033u); f_547a00(c); RC_CHECKRET(0x855033u, 0x547a00u, 0x855033u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855033 push 0x869b50 */ { uint32_t v = 0x869b50u; esp -= 4; ST32(esp, v); }
  /* 855038 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85503du); f_822293(c); RC_CHECKRET(0x85503du, 0x822293u, 0x85503du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85503d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85503e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39430);
  /* 855040 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855042 push 0x8a44d0 */ { uint32_t v = 0x8a44d0u; esp -= 4; ST32(esp, v); }
  /* 855047 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855049 mov ecx, 0x96c198 */ ecx = 0x96c198u;
  /* 85504e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855053u); f_547a00(c); RC_CHECKRET(0x855053u, 0x547a00u, 0x855053u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855053 push 0x869b70 */ { uint32_t v = 0x869b70u; esp -= 4; ST32(esp, v); }
  /* 855058 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85505du); f_822293(c); RC_CHECKRET(0x85505du, 0x822293u, 0x85505du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85505d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85505e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39431);
  /* 855060 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855062 push 0x8a44e4 */ { uint32_t v = 0x8a44e4u; esp -= 4; ST32(esp, v); }
  /* 855067 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855069 mov ecx, 0x96c1ac */ ecx = 0x96c1acu;
  /* 85506e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855073u); f_547a00(c); RC_CHECKRET(0x855073u, 0x547a00u, 0x855073u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855073 push 0x869b90 */ { uint32_t v = 0x869b90u; esp -= 4; ST32(esp, v); }
  /* 855078 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85507du); f_822293(c); RC_CHECKRET(0x85507du, 0x822293u, 0x85507du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85507d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85507e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39432);
  /* 855080 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855082 push 0x8a4aa8 */ { uint32_t v = 0x8a4aa8u; esp -= 4; ST32(esp, v); }
  /* 855087 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855089 mov ecx, 0x96c278 */ ecx = 0x96c278u;
  /* 85508e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855093u); f_547a00(c); RC_CHECKRET(0x855093u, 0x547a00u, 0x855093u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855093 push 0x869bb0 */ { uint32_t v = 0x869bb0u; esp -= 4; ST32(esp, v); }
  /* 855098 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85509du); f_822293(c); RC_CHECKRET(0x85509du, 0x822293u, 0x85509du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85509d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85509e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8550a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39433);
  /* 8550a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8550a2 push 0x8a4ab0 */ { uint32_t v = 0x8a4ab0u; esp -= 4; ST32(esp, v); }
  /* 8550a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8550a9 mov ecx, 0x96c3b8 */ ecx = 0x96c3b8u;
  /* 8550ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8550b3u); f_547a00(c); RC_CHECKRET(0x8550b3u, 0x547a00u, 0x8550b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8550b3 push 0x869bc0 */ { uint32_t v = 0x869bc0u; esp -= 4; ST32(esp, v); }
  /* 8550b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8550bdu); f_822293(c); RC_CHECKRET(0x8550bdu, 0x822293u, 0x8550bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8550bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8550be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8550c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39434);
  /* 8550c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8550c2 push 0x8a4bf8 */ { uint32_t v = 0x8a4bf8u; esp -= 4; ST32(esp, v); }
  /* 8550c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8550c9 mov ecx, 0x96c3a0 */ ecx = 0x96c3a0u;
  /* 8550ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8550d3u); f_547a00(c); RC_CHECKRET(0x8550d3u, 0x547a00u, 0x8550d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8550d3 push 0x869ef0 */ { uint32_t v = 0x869ef0u; esp -= 4; ST32(esp, v); }
  /* 8550d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8550ddu); f_822293(c); RC_CHECKRET(0x8550ddu, 0x822293u, 0x8550ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8550dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8550de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8550e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39435);
  /* 8550e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8550e2 push 0x8a4c08 */ { uint32_t v = 0x8a4c08u; esp -= 4; ST32(esp, v); }
  /* 8550e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8550e9 mov ecx, 0x96c408 */ ecx = 0x96c408u;
  /* 8550ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8550f3u); f_547a00(c); RC_CHECKRET(0x8550f3u, 0x547a00u, 0x8550f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8550f3 push 0x869f20 */ { uint32_t v = 0x869f20u; esp -= 4; ST32(esp, v); }
  /* 8550f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8550fdu); f_822293(c); RC_CHECKRET(0x8550fdu, 0x822293u, 0x8550fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8550fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8550fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39436);
  /* 855100 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855102 push 0x8a4c20 */ { uint32_t v = 0x8a4c20u; esp -= 4; ST32(esp, v); }
  /* 855107 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855109 mov ecx, 0x96c0fc */ ecx = 0x96c0fcu;
  /* 85510e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855113u); f_547a00(c); RC_CHECKRET(0x855113u, 0x547a00u, 0x855113u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855113 push 0x869f30 */ { uint32_t v = 0x869f30u; esp -= 4; ST32(esp, v); }
  /* 855118 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85511du); f_822293(c); RC_CHECKRET(0x85511du, 0x822293u, 0x85511du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85511d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85511e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39437);
  /* 855120 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855122 push 0x8a4c38 */ { uint32_t v = 0x8a4c38u; esp -= 4; ST32(esp, v); }
  /* 855127 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855129 mov ecx, 0x96c470 */ ecx = 0x96c470u;
  /* 85512e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855133u); f_547a00(c); RC_CHECKRET(0x855133u, 0x547a00u, 0x855133u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855133 push 0x869f40 */ { uint32_t v = 0x869f40u; esp -= 4; ST32(esp, v); }
  /* 855138 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85513du); f_822293(c); RC_CHECKRET(0x85513du, 0x822293u, 0x85513du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85513d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85513e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39438);
  /* 855140 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855142 push 0x8a4c40 */ { uint32_t v = 0x8a4c40u; esp -= 4; ST32(esp, v); }
  /* 855147 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855149 mov ecx, 0x96c1b4 */ ecx = 0x96c1b4u;
  /* 85514e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855153u); f_547a00(c); RC_CHECKRET(0x855153u, 0x547a00u, 0x855153u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855153 push 0x869f50 */ { uint32_t v = 0x869f50u; esp -= 4; ST32(esp, v); }
  /* 855158 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85515du); f_822293(c); RC_CHECKRET(0x85515du, 0x822293u, 0x85515du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85515d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85515e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39439);
  /* 855160 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855162 push 0x8a4c40 */ { uint32_t v = 0x8a4c40u; esp -= 4; ST32(esp, v); }
  /* 855167 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855169 mov ecx, 0x96c484 */ ecx = 0x96c484u;
  /* 85516e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855173u); f_547a00(c); RC_CHECKRET(0x855173u, 0x547a00u, 0x855173u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855173 push 0x869f60 */ { uint32_t v = 0x869f60u; esp -= 4; ST32(esp, v); }
  /* 855178 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85517du); f_822293(c); RC_CHECKRET(0x85517du, 0x822293u, 0x85517du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85517d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85517e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39440);
  /* 855180 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855182 push 0x8a4c40 */ { uint32_t v = 0x8a4c40u; esp -= 4; ST32(esp, v); }
  /* 855187 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855189 mov ecx, 0x96c3ec */ ecx = 0x96c3ecu;
  /* 85518e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855193u); f_547a00(c); RC_CHECKRET(0x855193u, 0x547a00u, 0x855193u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855193 push 0x869f70 */ { uint32_t v = 0x869f70u; esp -= 4; ST32(esp, v); }
  /* 855198 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85519du); f_822293(c); RC_CHECKRET(0x85519du, 0x822293u, 0x85519du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85519d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85519e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8551a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39441);
  /* 8551a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8551a2 push 0x8a4c50 */ { uint32_t v = 0x8a4c50u; esp -= 4; ST32(esp, v); }
  /* 8551a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8551a9 mov ecx, 0x96c3dc */ ecx = 0x96c3dcu;
  /* 8551ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8551b3u); f_547a00(c); RC_CHECKRET(0x8551b3u, 0x547a00u, 0x8551b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8551b3 push 0x869f80 */ { uint32_t v = 0x869f80u; esp -= 4; ST32(esp, v); }
  /* 8551b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8551bdu); f_822293(c); RC_CHECKRET(0x8551bdu, 0x822293u, 0x8551bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8551bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8551be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8551c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39442);
  /* 8551c0 mov ecx, 0x96c2e4 */ ecx = 0x96c2e4u;
  /* 8551c5 call 0x43d2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1441)) { c->esp -= 4; ST32(c->esp, 0x8551cau); fi_43d2c0(c); RC_CHECKRET(0x8551cau, 0x43d2c0u, 0x8551cau); } else rc_native(c, 0x43d2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 8551ca push 0x86ad40 */ { uint32_t v = 0x86ad40u; esp -= 4; ST32(esp, v); }
  /* 8551cf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8551d4u); f_822293(c); RC_CHECKRET(0x8551d4u, 0x822293u, 0x8551d4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8551d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8551d5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8551e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39443);
  /* 8551e0 mov ecx, 0x96bfd4 */ ecx = 0x96bfd4u;
  /* 8551e5 call 0x43d2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1441)) { c->esp -= 4; ST32(c->esp, 0x8551eau); fi_43d2c0(c); RC_CHECKRET(0x8551eau, 0x43d2c0u, 0x8551eau); } else rc_native(c, 0x43d2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 8551ea push 0x86ad50 */ { uint32_t v = 0x86ad50u; esp -= 4; ST32(esp, v); }
  /* 8551ef call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8551f4u); f_822293(c); RC_CHECKRET(0x8551f4u, 0x822293u, 0x8551f4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8551f4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8551f5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39444);
  /* 855200 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855202 push 0x8a4c64 */ { uint32_t v = 0x8a4c64u; esp -= 4; ST32(esp, v); }
  /* 855207 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855209 mov ecx, 0x96c11c */ ecx = 0x96c11cu;
  /* 85520e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855213u); f_547a00(c); RC_CHECKRET(0x855213u, 0x547a00u, 0x855213u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855213 push 0x869f90 */ { uint32_t v = 0x869f90u; esp -= 4; ST32(esp, v); }
  /* 855218 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85521du); f_822293(c); RC_CHECKRET(0x85521du, 0x822293u, 0x85521du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85521d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85521e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39445);
  /* 855220 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855222 push 0x8a4c74 */ { uint32_t v = 0x8a4c74u; esp -= 4; ST32(esp, v); }
  /* 855227 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855229 mov ecx, 0x96c108 */ ecx = 0x96c108u;
  /* 85522e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855233u); f_547a00(c); RC_CHECKRET(0x855233u, 0x547a00u, 0x855233u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855233 push 0x869fa0 */ { uint32_t v = 0x869fa0u; esp -= 4; ST32(esp, v); }
  /* 855238 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85523du); f_822293(c); RC_CHECKRET(0x85523du, 0x822293u, 0x85523du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85523d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85523e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39446);
  /* 855240 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855242 push 0x8a4c84 */ { uint32_t v = 0x8a4c84u; esp -= 4; ST32(esp, v); }
  /* 855247 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855249 mov ecx, 0x96c0c4 */ ecx = 0x96c0c4u;
  /* 85524e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855253u); f_547a00(c); RC_CHECKRET(0x855253u, 0x547a00u, 0x855253u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855253 push 0x869fb0 */ { uint32_t v = 0x869fb0u; esp -= 4; ST32(esp, v); }
  /* 855258 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85525du); f_822293(c); RC_CHECKRET(0x85525du, 0x822293u, 0x85525du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85525d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85525e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39447);
  /* 855260 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855262 push 0x8a4c98 */ { uint32_t v = 0x8a4c98u; esp -= 4; ST32(esp, v); }
  /* 855267 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855269 mov ecx, 0x96c2dc */ ecx = 0x96c2dcu;
  /* 85526e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855273u); f_547a00(c); RC_CHECKRET(0x855273u, 0x547a00u, 0x855273u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855273 push 0x869fc0 */ { uint32_t v = 0x869fc0u; esp -= 4; ST32(esp, v); }
  /* 855278 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85527du); f_822293(c); RC_CHECKRET(0x85527du, 0x822293u, 0x85527du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85527d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85527e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39448);
  /* 855280 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855282 push 0x8a4cac */ { uint32_t v = 0x8a4cacu; esp -= 4; ST32(esp, v); }
  /* 855287 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855289 mov ecx, 0x96c120 */ ecx = 0x96c120u;
  /* 85528e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855293u); f_547a00(c); RC_CHECKRET(0x855293u, 0x547a00u, 0x855293u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855293 push 0x869fd0 */ { uint32_t v = 0x869fd0u; esp -= 4; ST32(esp, v); }
  /* 855298 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85529du); f_822293(c); RC_CHECKRET(0x85529du, 0x822293u, 0x85529du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85529d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85529e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8552a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39449);
  /* 8552a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8552a2 push 0x8a4cc0 */ { uint32_t v = 0x8a4cc0u; esp -= 4; ST32(esp, v); }
  /* 8552a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8552a9 mov ecx, 0x96bfac */ ecx = 0x96bfacu;
  /* 8552ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8552b3u); f_547a00(c); RC_CHECKRET(0x8552b3u, 0x547a00u, 0x8552b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8552b3 push 0x869fe0 */ { uint32_t v = 0x869fe0u; esp -= 4; ST32(esp, v); }
  /* 8552b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8552bdu); f_822293(c); RC_CHECKRET(0x8552bdu, 0x822293u, 0x8552bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8552bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8552be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8552c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39450);
  /* 8552c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8552c2 push 0x8a4ccc */ { uint32_t v = 0x8a4cccu; esp -= 4; ST32(esp, v); }
  /* 8552c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8552c9 mov ecx, 0x96c15c */ ecx = 0x96c15cu;
  /* 8552ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8552d3u); f_547a00(c); RC_CHECKRET(0x8552d3u, 0x547a00u, 0x8552d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8552d3 push 0x869ff0 */ { uint32_t v = 0x869ff0u; esp -= 4; ST32(esp, v); }
  /* 8552d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8552ddu); f_822293(c); RC_CHECKRET(0x8552ddu, 0x822293u, 0x8552ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8552dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8552de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8552e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39451);
  /* 8552e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8552e2 push 0x8a4cdc */ { uint32_t v = 0x8a4cdcu; esp -= 4; ST32(esp, v); }
  /* 8552e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8552e9 mov ecx, 0x96c0cc */ ecx = 0x96c0ccu;
  /* 8552ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8552f3u); f_547a00(c); RC_CHECKRET(0x8552f3u, 0x547a00u, 0x8552f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8552f3 push 0x86a000 */ { uint32_t v = 0x86a000u; esp -= 4; ST32(esp, v); }
  /* 8552f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8552fdu); f_822293(c); RC_CHECKRET(0x8552fdu, 0x822293u, 0x8552fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8552fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8552fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39452);
  /* 855300 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855302 push 0x8a4ce8 */ { uint32_t v = 0x8a4ce8u; esp -= 4; ST32(esp, v); }
  /* 855307 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855309 mov ecx, 0x96c008 */ ecx = 0x96c008u;
  /* 85530e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855313u); f_547a00(c); RC_CHECKRET(0x855313u, 0x547a00u, 0x855313u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855313 push 0x86a010 */ { uint32_t v = 0x86a010u; esp -= 4; ST32(esp, v); }
  /* 855318 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85531du); f_822293(c); RC_CHECKRET(0x85531du, 0x822293u, 0x85531du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85531d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85531e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39453);
  /* 855320 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855322 push 0x8a4cf8 */ { uint32_t v = 0x8a4cf8u; esp -= 4; ST32(esp, v); }
  /* 855327 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855329 mov ecx, 0x96c094 */ ecx = 0x96c094u;
  /* 85532e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855333u); f_547a00(c); RC_CHECKRET(0x855333u, 0x547a00u, 0x855333u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855333 push 0x86a020 */ { uint32_t v = 0x86a020u; esp -= 4; ST32(esp, v); }
  /* 855338 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85533du); f_822293(c); RC_CHECKRET(0x85533du, 0x822293u, 0x85533du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85533d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85533e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39454);
  /* 855340 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855342 push 0x8a4d08 */ { uint32_t v = 0x8a4d08u; esp -= 4; ST32(esp, v); }
  /* 855347 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855349 mov ecx, 0x96c0d0 */ ecx = 0x96c0d0u;
  /* 85534e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855353u); f_547a00(c); RC_CHECKRET(0x855353u, 0x547a00u, 0x855353u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855353 push 0x86a030 */ { uint32_t v = 0x86a030u; esp -= 4; ST32(esp, v); }
  /* 855358 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85535du); f_822293(c); RC_CHECKRET(0x85535du, 0x822293u, 0x85535du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85535d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85535e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39455);
  /* 855360 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855362 push 0x8a4d20 */ { uint32_t v = 0x8a4d20u; esp -= 4; ST32(esp, v); }
  /* 855367 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855369 mov ecx, 0x96c0f4 */ ecx = 0x96c0f4u;
  /* 85536e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855373u); f_547a00(c); RC_CHECKRET(0x855373u, 0x547a00u, 0x855373u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855373 push 0x86a050 */ { uint32_t v = 0x86a050u; esp -= 4; ST32(esp, v); }
  /* 855378 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85537du); f_822293(c); RC_CHECKRET(0x85537du, 0x822293u, 0x85537du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85537d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85537e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39456);
  /* 855380 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855382 push 0x8a4d24 */ { uint32_t v = 0x8a4d24u; esp -= 4; ST32(esp, v); }
  /* 855387 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855389 mov ecx, 0x96c0e8 */ ecx = 0x96c0e8u;
  /* 85538e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855393u); f_547a00(c); RC_CHECKRET(0x855393u, 0x547a00u, 0x855393u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855393 push 0x86a060 */ { uint32_t v = 0x86a060u; esp -= 4; ST32(esp, v); }
  /* 855398 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85539du); f_822293(c); RC_CHECKRET(0x85539du, 0x822293u, 0x85539du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85539d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85539e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8553a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39457);
  /* 8553a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8553a2 push 0x8a4d38 */ { uint32_t v = 0x8a4d38u; esp -= 4; ST32(esp, v); }
  /* 8553a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8553a9 mov ecx, 0x96c024 */ ecx = 0x96c024u;
  /* 8553ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8553b3u); f_547a00(c); RC_CHECKRET(0x8553b3u, 0x547a00u, 0x8553b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8553b3 push 0x86a070 */ { uint32_t v = 0x86a070u; esp -= 4; ST32(esp, v); }
  /* 8553b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8553bdu); f_822293(c); RC_CHECKRET(0x8553bdu, 0x822293u, 0x8553bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8553bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8553be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8553c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39458);
  /* 8553c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8553c2 push 0x8a4d4c */ { uint32_t v = 0x8a4d4cu; esp -= 4; ST32(esp, v); }
  /* 8553c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8553c9 mov ecx, 0x96bfec */ ecx = 0x96bfecu;
  /* 8553ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8553d3u); f_547a00(c); RC_CHECKRET(0x8553d3u, 0x547a00u, 0x8553d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8553d3 push 0x86a080 */ { uint32_t v = 0x86a080u; esp -= 4; ST32(esp, v); }
  /* 8553d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8553ddu); f_822293(c); RC_CHECKRET(0x8553ddu, 0x822293u, 0x8553ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8553dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8553de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8553e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39459);
  /* 8553e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8553e2 push 0x8a4d64 */ { uint32_t v = 0x8a4d64u; esp -= 4; ST32(esp, v); }
  /* 8553e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8553e9 mov ecx, 0x96c344 */ ecx = 0x96c344u;
  /* 8553ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8553f3u); f_547a00(c); RC_CHECKRET(0x8553f3u, 0x547a00u, 0x8553f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8553f3 push 0x86a090 */ { uint32_t v = 0x86a090u; esp -= 4; ST32(esp, v); }
  /* 8553f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8553fdu); f_822293(c); RC_CHECKRET(0x8553fdu, 0x822293u, 0x8553fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8553fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8553fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39460);
  /* 855400 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855402 push 0x8a4d78 */ { uint32_t v = 0x8a4d78u; esp -= 4; ST32(esp, v); }
  /* 855407 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855409 mov ecx, 0x96c0c0 */ ecx = 0x96c0c0u;
  /* 85540e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855413u); f_547a00(c); RC_CHECKRET(0x855413u, 0x547a00u, 0x855413u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855413 push 0x86a0a0 */ { uint32_t v = 0x86a0a0u; esp -= 4; ST32(esp, v); }
  /* 855418 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85541du); f_822293(c); RC_CHECKRET(0x85541du, 0x822293u, 0x85541du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85541d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85541e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39461);
  /* 855420 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855422 push 0x8a4d80 */ { uint32_t v = 0x8a4d80u; esp -= 4; ST32(esp, v); }
  /* 855427 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855429 mov ecx, 0x96c14c */ ecx = 0x96c14cu;
  /* 85542e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855433u); f_547a00(c); RC_CHECKRET(0x855433u, 0x547a00u, 0x855433u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855433 push 0x86a0b0 */ { uint32_t v = 0x86a0b0u; esp -= 4; ST32(esp, v); }
  /* 855438 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85543du); f_822293(c); RC_CHECKRET(0x85543du, 0x822293u, 0x85543du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85543d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85543e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39462);
  /* 855440 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855442 push 0x8a4d98 */ { uint32_t v = 0x8a4d98u; esp -= 4; ST32(esp, v); }
  /* 855447 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855449 mov ecx, 0x96c3d4 */ ecx = 0x96c3d4u;
  /* 85544e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855453u); f_547a00(c); RC_CHECKRET(0x855453u, 0x547a00u, 0x855453u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855453 push 0x86a0c0 */ { uint32_t v = 0x86a0c0u; esp -= 4; ST32(esp, v); }
  /* 855458 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85545du); f_822293(c); RC_CHECKRET(0x85545du, 0x822293u, 0x85545du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85545d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85545e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39463);
  /* 855460 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855462 push 0x8a4da4 */ { uint32_t v = 0x8a4da4u; esp -= 4; ST32(esp, v); }
  /* 855467 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855469 mov ecx, 0x96c41c */ ecx = 0x96c41cu;
  /* 85546e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855473u); f_547a00(c); RC_CHECKRET(0x855473u, 0x547a00u, 0x855473u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855473 push 0x86a0d0 */ { uint32_t v = 0x86a0d0u; esp -= 4; ST32(esp, v); }
  /* 855478 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85547du); f_822293(c); RC_CHECKRET(0x85547du, 0x822293u, 0x85547du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85547d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85547e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39464);
  /* 855480 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855482 push 0x87eb2c */ { uint32_t v = 0x87eb2cu; esp -= 4; ST32(esp, v); }
  /* 855487 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855489 mov ecx, 0x96c1e8 */ ecx = 0x96c1e8u;
  /* 85548e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855493u); f_547a00(c); RC_CHECKRET(0x855493u, 0x547a00u, 0x855493u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855493 push 0x86a0e0 */ { uint32_t v = 0x86a0e0u; esp -= 4; ST32(esp, v); }
  /* 855498 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85549du); f_822293(c); RC_CHECKRET(0x85549du, 0x822293u, 0x85549du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85549d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85549e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8554a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39465);
  /* 8554a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8554a2 push 0x87f868 */ { uint32_t v = 0x87f868u; esp -= 4; ST32(esp, v); }
  /* 8554a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8554a9 mov ecx, 0x96c4c0 */ ecx = 0x96c4c0u;
  /* 8554ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8554b3u); f_547a00(c); RC_CHECKRET(0x8554b3u, 0x547a00u, 0x8554b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8554b3 push 0x86a0f0 */ { uint32_t v = 0x86a0f0u; esp -= 4; ST32(esp, v); }
  /* 8554b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8554bdu); f_822293(c); RC_CHECKRET(0x8554bdu, 0x822293u, 0x8554bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8554bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8554be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8554c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39466);
  /* 8554c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8554c2 push 0x8a4db0 */ { uint32_t v = 0x8a4db0u; esp -= 4; ST32(esp, v); }
  /* 8554c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8554c9 mov ecx, 0x96c1f0 */ ecx = 0x96c1f0u;
  /* 8554ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8554d3u); f_547a00(c); RC_CHECKRET(0x8554d3u, 0x547a00u, 0x8554d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8554d3 push 0x86a100 */ { uint32_t v = 0x86a100u; esp -= 4; ST32(esp, v); }
  /* 8554d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8554ddu); f_822293(c); RC_CHECKRET(0x8554ddu, 0x822293u, 0x8554ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8554dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8554de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8554e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39467);
  /* 8554e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8554e2 push 0x8a4db8 */ { uint32_t v = 0x8a4db8u; esp -= 4; ST32(esp, v); }
  /* 8554e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8554e9 mov ecx, 0x96c254 */ ecx = 0x96c254u;
  /* 8554ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8554f3u); f_547a00(c); RC_CHECKRET(0x8554f3u, 0x547a00u, 0x8554f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8554f3 push 0x86a110 */ { uint32_t v = 0x86a110u; esp -= 4; ST32(esp, v); }
  /* 8554f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8554fdu); f_822293(c); RC_CHECKRET(0x8554fdu, 0x822293u, 0x8554fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8554fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8554fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39468);
  /* 855500 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855502 push 0x8a4dcc */ { uint32_t v = 0x8a4dccu; esp -= 4; ST32(esp, v); }
  /* 855507 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855509 mov ecx, 0x96c1e0 */ ecx = 0x96c1e0u;
  /* 85550e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855513u); f_547a00(c); RC_CHECKRET(0x855513u, 0x547a00u, 0x855513u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855513 push 0x86a120 */ { uint32_t v = 0x86a120u; esp -= 4; ST32(esp, v); }
  /* 855518 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85551du); f_822293(c); RC_CHECKRET(0x85551du, 0x822293u, 0x85551du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85551d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85551e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39469);
  /* 855520 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855522 push 0x8a4de0 */ { uint32_t v = 0x8a4de0u; esp -= 4; ST32(esp, v); }
  /* 855527 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855529 mov ecx, 0x96c46c */ ecx = 0x96c46cu;
  /* 85552e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855533u); f_547a00(c); RC_CHECKRET(0x855533u, 0x547a00u, 0x855533u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855533 push 0x86a130 */ { uint32_t v = 0x86a130u; esp -= 4; ST32(esp, v); }
  /* 855538 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85553du); f_822293(c); RC_CHECKRET(0x85553du, 0x822293u, 0x85553du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85553d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85553e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39470);
  /* 855540 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855542 push 0x8a4df8 */ { uint32_t v = 0x8a4df8u; esp -= 4; ST32(esp, v); }
  /* 855547 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855549 mov ecx, 0x96bfa8 */ ecx = 0x96bfa8u;
  /* 85554e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855553u); f_547a00(c); RC_CHECKRET(0x855553u, 0x547a00u, 0x855553u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855553 push 0x86a140 */ { uint32_t v = 0x86a140u; esp -= 4; ST32(esp, v); }
  /* 855558 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85555du); f_822293(c); RC_CHECKRET(0x85555du, 0x822293u, 0x85555du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85555d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85555e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39471);
  /* 855560 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855562 push 0x8a4e10 */ { uint32_t v = 0x8a4e10u; esp -= 4; ST32(esp, v); }
  /* 855567 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855569 mov ecx, 0x96bfb4 */ ecx = 0x96bfb4u;
  /* 85556e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855573u); f_547a00(c); RC_CHECKRET(0x855573u, 0x547a00u, 0x855573u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855573 push 0x86a150 */ { uint32_t v = 0x86a150u; esp -= 4; ST32(esp, v); }
  /* 855578 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85557du); f_822293(c); RC_CHECKRET(0x85557du, 0x822293u, 0x85557du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85557d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85557e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39472);
  /* 855580 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855582 push 0x8a4e1c */ { uint32_t v = 0x8a4e1cu; esp -= 4; ST32(esp, v); }
  /* 855587 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855589 mov ecx, 0x96c10c */ ecx = 0x96c10cu;
  /* 85558e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855593u); f_547a00(c); RC_CHECKRET(0x855593u, 0x547a00u, 0x855593u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855593 push 0x86a160 */ { uint32_t v = 0x86a160u; esp -= 4; ST32(esp, v); }
  /* 855598 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85559du); f_822293(c); RC_CHECKRET(0x85559du, 0x822293u, 0x85559du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85559d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85559e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8555a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39473);
  /* 8555a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8555a2 push 0x8a4e28 */ { uint32_t v = 0x8a4e28u; esp -= 4; ST32(esp, v); }
  /* 8555a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8555a9 mov ecx, 0x96c350 */ ecx = 0x96c350u;
  /* 8555ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8555b3u); f_547a00(c); RC_CHECKRET(0x8555b3u, 0x547a00u, 0x8555b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8555b3 push 0x86a170 */ { uint32_t v = 0x86a170u; esp -= 4; ST32(esp, v); }
  /* 8555b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8555bdu); f_822293(c); RC_CHECKRET(0x8555bdu, 0x822293u, 0x8555bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8555bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8555be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8555c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39474);
  /* 8555c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8555c2 push 0x8a4e34 */ { uint32_t v = 0x8a4e34u; esp -= 4; ST32(esp, v); }
  /* 8555c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8555c9 mov ecx, 0x96c3e4 */ ecx = 0x96c3e4u;
  /* 8555ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8555d3u); f_547a00(c); RC_CHECKRET(0x8555d3u, 0x547a00u, 0x8555d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8555d3 push 0x86a180 */ { uint32_t v = 0x86a180u; esp -= 4; ST32(esp, v); }
  /* 8555d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8555ddu); f_822293(c); RC_CHECKRET(0x8555ddu, 0x822293u, 0x8555ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8555dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8555de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8555e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39475);
  /* 8555e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8555e2 push 0x8a4e3c */ { uint32_t v = 0x8a4e3cu; esp -= 4; ST32(esp, v); }
  /* 8555e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8555e9 mov ecx, 0x96bff0 */ ecx = 0x96bff0u;
  /* 8555ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8555f3u); f_547a00(c); RC_CHECKRET(0x8555f3u, 0x547a00u, 0x8555f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8555f3 push 0x86a190 */ { uint32_t v = 0x86a190u; esp -= 4; ST32(esp, v); }
  /* 8555f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8555fdu); f_822293(c); RC_CHECKRET(0x8555fdu, 0x822293u, 0x8555fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8555fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8555fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39476);
  /* 855600 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855602 push 0x8a4e48 */ { uint32_t v = 0x8a4e48u; esp -= 4; ST32(esp, v); }
  /* 855607 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855609 mov ecx, 0x96c174 */ ecx = 0x96c174u;
  /* 85560e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855613u); f_547a00(c); RC_CHECKRET(0x855613u, 0x547a00u, 0x855613u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855613 push 0x86a1a0 */ { uint32_t v = 0x86a1a0u; esp -= 4; ST32(esp, v); }
  /* 855618 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85561du); f_822293(c); RC_CHECKRET(0x85561du, 0x822293u, 0x85561du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85561d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85561e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39477);
  /* 855620 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855622 push 0x8a4e58 */ { uint32_t v = 0x8a4e58u; esp -= 4; ST32(esp, v); }
  /* 855627 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855629 mov ecx, 0x96c458 */ ecx = 0x96c458u;
  /* 85562e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855633u); f_547a00(c); RC_CHECKRET(0x855633u, 0x547a00u, 0x855633u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855633 push 0x86a1b0 */ { uint32_t v = 0x86a1b0u; esp -= 4; ST32(esp, v); }
  /* 855638 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85563du); f_822293(c); RC_CHECKRET(0x85563du, 0x822293u, 0x85563du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85563d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85563e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39478);
  /* 855640 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855642 push 0x8a4d20 */ { uint32_t v = 0x8a4d20u; esp -= 4; ST32(esp, v); }
  /* 855647 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855649 mov ecx, 0x96c414 */ ecx = 0x96c414u;
  /* 85564e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855653u); f_547a00(c); RC_CHECKRET(0x855653u, 0x547a00u, 0x855653u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855653 push 0x86a1c0 */ { uint32_t v = 0x86a1c0u; esp -= 4; ST32(esp, v); }
  /* 855658 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85565du); f_822293(c); RC_CHECKRET(0x85565du, 0x822293u, 0x85565du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85565d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85565e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39479);
  /* 855660 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855662 push 0x880c70 */ { uint32_t v = 0x880c70u; esp -= 4; ST32(esp, v); }
  /* 855667 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855669 mov ecx, 0x96c160 */ ecx = 0x96c160u;
  /* 85566e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855673u); f_547a00(c); RC_CHECKRET(0x855673u, 0x547a00u, 0x855673u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855673 push 0x86a1d0 */ { uint32_t v = 0x86a1d0u; esp -= 4; ST32(esp, v); }
  /* 855678 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85567du); f_822293(c); RC_CHECKRET(0x85567du, 0x822293u, 0x85567du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85567d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85567e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855680(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39480);
  /* 855680 fld qword ptr [0x87f0b8] */ s0 = ((f80)LDF64((uint32_t)(0x87f0b8u)));
  /* 855686 fcos  */ s0 = rc_fcos(s0);
  /* 855688 fstp dword ptr [0x96c478] */ STF32((uint32_t)(0x96c478u), s0); ;
  /* 85568e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x855680u); RC_RETCHK(ecx, 0x855680u); RC_RETCHK(edx, 0x855680u); RC_RETCHK(ebx, 0x855680u); RC_RETCHK(ebp, 0x855680u); RC_RETCHK(esi, 0x855680u); RC_RETCHK(edi, 0x855680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_855690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39481);
  /* 855690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855692 push 0x8a4e68 */ { uint32_t v = 0x8a4e68u; esp -= 4; ST32(esp, v); }
  /* 855697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855699 mov ecx, 0x96c204 */ ecx = 0x96c204u;
  /* 85569e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8556a3u); f_547a00(c); RC_CHECKRET(0x8556a3u, 0x547a00u, 0x8556a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8556a3 push 0x86a200 */ { uint32_t v = 0x86a200u; esp -= 4; ST32(esp, v); }
  /* 8556a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8556adu); f_822293(c); RC_CHECKRET(0x8556adu, 0x822293u, 0x8556adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8556ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8556ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8556b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39482);
  /* 8556b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8556b2 push 0x87fedc */ { uint32_t v = 0x87fedcu; esp -= 4; ST32(esp, v); }
  /* 8556b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8556b9 mov ecx, 0x96c170 */ ecx = 0x96c170u;
  /* 8556be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8556c3u); f_547a00(c); RC_CHECKRET(0x8556c3u, 0x547a00u, 0x8556c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8556c3 push 0x86a210 */ { uint32_t v = 0x86a210u; esp -= 4; ST32(esp, v); }
  /* 8556c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8556cdu); f_822293(c); RC_CHECKRET(0x8556cdu, 0x822293u, 0x8556cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8556cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8556ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8556d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39483);
  /* 8556d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8556d2 push 0x8a4e84 */ { uint32_t v = 0x8a4e84u; esp -= 4; ST32(esp, v); }
  /* 8556d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8556d9 mov ecx, 0x96c454 */ ecx = 0x96c454u;
  /* 8556de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8556e3u); f_547a00(c); RC_CHECKRET(0x8556e3u, 0x547a00u, 0x8556e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8556e3 push 0x86a220 */ { uint32_t v = 0x86a220u; esp -= 4; ST32(esp, v); }
  /* 8556e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8556edu); f_822293(c); RC_CHECKRET(0x8556edu, 0x822293u, 0x8556edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8556ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8556ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8556f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39484);
  /* 8556f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8556f2 push 0x880068 */ { uint32_t v = 0x880068u; esp -= 4; ST32(esp, v); }
  /* 8556f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8556f9 mov ecx, 0x96c1c4 */ ecx = 0x96c1c4u;
  /* 8556fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855703u); f_547a00(c); RC_CHECKRET(0x855703u, 0x547a00u, 0x855703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855703 push 0x86a230 */ { uint32_t v = 0x86a230u; esp -= 4; ST32(esp, v); }
  /* 855708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85570du); f_822293(c); RC_CHECKRET(0x85570du, 0x822293u, 0x85570du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85570d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85570e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39485);
  /* 855710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855712 push 0x88007c */ { uint32_t v = 0x88007cu; esp -= 4; ST32(esp, v); }
  /* 855717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855719 mov ecx, 0x96c0d4 */ ecx = 0x96c0d4u;
  /* 85571e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855723u); f_547a00(c); RC_CHECKRET(0x855723u, 0x547a00u, 0x855723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855723 push 0x86a240 */ { uint32_t v = 0x86a240u; esp -= 4; ST32(esp, v); }
  /* 855728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85572du); f_822293(c); RC_CHECKRET(0x85572du, 0x822293u, 0x85572du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85572d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85572e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39486);
  /* 855730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855732 push 0x887fb8 */ { uint32_t v = 0x887fb8u; esp -= 4; ST32(esp, v); }
  /* 855737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855739 mov ecx, 0x96c158 */ ecx = 0x96c158u;
  /* 85573e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855743u); f_547a00(c); RC_CHECKRET(0x855743u, 0x547a00u, 0x855743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855743 push 0x86a2b0 */ { uint32_t v = 0x86a2b0u; esp -= 4; ST32(esp, v); }
  /* 855748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85574du); f_822293(c); RC_CHECKRET(0x85574du, 0x822293u, 0x85574du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85574d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85574e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39487);
  /* 855750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855752 push 0x8a4e98 */ { uint32_t v = 0x8a4e98u; esp -= 4; ST32(esp, v); }
  /* 855757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855759 mov ecx, 0x96c08c */ ecx = 0x96c08cu;
  /* 85575e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855763u); f_547a00(c); RC_CHECKRET(0x855763u, 0x547a00u, 0x855763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855763 push 0x86a2c0 */ { uint32_t v = 0x86a2c0u; esp -= 4; ST32(esp, v); }
  /* 855768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85576du); f_822293(c); RC_CHECKRET(0x85576du, 0x822293u, 0x85576du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85576d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85576e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39488);
  /* 855770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855772 push 0x8a4eac */ { uint32_t v = 0x8a4eacu; esp -= 4; ST32(esp, v); }
  /* 855777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855779 mov ecx, 0x96bfbc */ ecx = 0x96bfbcu;
  /* 85577e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855783u); f_547a00(c); RC_CHECKRET(0x855783u, 0x547a00u, 0x855783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855783 push 0x86a2d0 */ { uint32_t v = 0x86a2d0u; esp -= 4; ST32(esp, v); }
  /* 855788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85578du); f_822293(c); RC_CHECKRET(0x85578du, 0x822293u, 0x85578du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85578d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85578e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39489);
  /* 855790 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855792 push 0x8a4ec0 */ { uint32_t v = 0x8a4ec0u; esp -= 4; ST32(esp, v); }
  /* 855797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855799 mov ecx, 0x96c290 */ ecx = 0x96c290u;
  /* 85579e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8557a3u); f_547a00(c); RC_CHECKRET(0x8557a3u, 0x547a00u, 0x8557a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8557a3 push 0x86a2e0 */ { uint32_t v = 0x86a2e0u; esp -= 4; ST32(esp, v); }
  /* 8557a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8557adu); f_822293(c); RC_CHECKRET(0x8557adu, 0x822293u, 0x8557adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8557ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8557ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8557b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39490);
  /* 8557b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8557b2 push 0x8a4ec8 */ { uint32_t v = 0x8a4ec8u; esp -= 4; ST32(esp, v); }
  /* 8557b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8557b9 mov ecx, 0x96bfc8 */ ecx = 0x96bfc8u;
  /* 8557be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8557c3u); f_547a00(c); RC_CHECKRET(0x8557c3u, 0x547a00u, 0x8557c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8557c3 push 0x86a2f0 */ { uint32_t v = 0x86a2f0u; esp -= 4; ST32(esp, v); }
  /* 8557c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8557cdu); f_822293(c); RC_CHECKRET(0x8557cdu, 0x822293u, 0x8557cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8557cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8557ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8557d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39491);
  /* 8557d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8557d2 push 0x8a4ee0 */ { uint32_t v = 0x8a4ee0u; esp -= 4; ST32(esp, v); }
  /* 8557d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8557d9 mov ecx, 0x96c020 */ ecx = 0x96c020u;
  /* 8557de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8557e3u); f_547a00(c); RC_CHECKRET(0x8557e3u, 0x547a00u, 0x8557e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8557e3 push 0x86a300 */ { uint32_t v = 0x86a300u; esp -= 4; ST32(esp, v); }
  /* 8557e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8557edu); f_822293(c); RC_CHECKRET(0x8557edu, 0x822293u, 0x8557edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8557ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8557ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8557f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39492);
  /* 8557f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8557f2 push 0x8a4ef8 */ { uint32_t v = 0x8a4ef8u; esp -= 4; ST32(esp, v); }
  /* 8557f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8557f9 mov ecx, 0x96c0f8 */ ecx = 0x96c0f8u;
  /* 8557fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855803u); f_547a00(c); RC_CHECKRET(0x855803u, 0x547a00u, 0x855803u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855803 push 0x86a310 */ { uint32_t v = 0x86a310u; esp -= 4; ST32(esp, v); }
  /* 855808 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85580du); f_822293(c); RC_CHECKRET(0x85580du, 0x822293u, 0x85580du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85580d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85580e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39493);
  /* 855810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855812 push 0x8a4f0c */ { uint32_t v = 0x8a4f0cu; esp -= 4; ST32(esp, v); }
  /* 855817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855819 mov ecx, 0x96c4cc */ ecx = 0x96c4ccu;
  /* 85581e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855823u); f_547a00(c); RC_CHECKRET(0x855823u, 0x547a00u, 0x855823u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855823 push 0x86a320 */ { uint32_t v = 0x86a320u; esp -= 4; ST32(esp, v); }
  /* 855828 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85582du); f_822293(c); RC_CHECKRET(0x85582du, 0x822293u, 0x85582du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85582d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85582e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39494);
  /* 855830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855832 push 0x8a4f2c */ { uint32_t v = 0x8a4f2cu; esp -= 4; ST32(esp, v); }
  /* 855837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855839 mov ecx, 0x96c00c */ ecx = 0x96c00cu;
  /* 85583e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855843u); f_547a00(c); RC_CHECKRET(0x855843u, 0x547a00u, 0x855843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855843 push 0x86a330 */ { uint32_t v = 0x86a330u; esp -= 4; ST32(esp, v); }
  /* 855848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85584du); f_822293(c); RC_CHECKRET(0x85584du, 0x822293u, 0x85584du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85584d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85584e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39495);
  /* 855850 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855852 push 0x8a4f4c */ { uint32_t v = 0x8a4f4cu; esp -= 4; ST32(esp, v); }
  /* 855857 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855859 mov ecx, 0x96bfb0 */ ecx = 0x96bfb0u;
  /* 85585e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855863u); f_547a00(c); RC_CHECKRET(0x855863u, 0x547a00u, 0x855863u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855863 push 0x86a340 */ { uint32_t v = 0x86a340u; esp -= 4; ST32(esp, v); }
  /* 855868 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85586du); f_822293(c); RC_CHECKRET(0x85586du, 0x822293u, 0x85586du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85586d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85586e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39496);
  /* 855870 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855872 push 0x8a4f6c */ { uint32_t v = 0x8a4f6cu; esp -= 4; ST32(esp, v); }
  /* 855877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855879 mov ecx, 0x96c154 */ ecx = 0x96c154u;
  /* 85587e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855883u); f_547a00(c); RC_CHECKRET(0x855883u, 0x547a00u, 0x855883u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855883 push 0x86a350 */ { uint32_t v = 0x86a350u; esp -= 4; ST32(esp, v); }
  /* 855888 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85588du); f_822293(c); RC_CHECKRET(0x85588du, 0x822293u, 0x85588du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85588d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85588e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39497);
  /* 855890 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855892 push 0x8a4f8c */ { uint32_t v = 0x8a4f8cu; esp -= 4; ST32(esp, v); }
  /* 855897 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855899 mov ecx, 0x96c1d0 */ ecx = 0x96c1d0u;
  /* 85589e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8558a3u); f_547a00(c); RC_CHECKRET(0x8558a3u, 0x547a00u, 0x8558a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8558a3 push 0x86a360 */ { uint32_t v = 0x86a360u; esp -= 4; ST32(esp, v); }
  /* 8558a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8558adu); f_822293(c); RC_CHECKRET(0x8558adu, 0x822293u, 0x8558adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8558ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8558ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8558b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39498);
  /* 8558b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8558b2 push 0x8a4fac */ { uint32_t v = 0x8a4facu; esp -= 4; ST32(esp, v); }
  /* 8558b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8558b9 mov ecx, 0x96bfcc */ ecx = 0x96bfccu;
  /* 8558be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8558c3u); f_547a00(c); RC_CHECKRET(0x8558c3u, 0x547a00u, 0x8558c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8558c3 push 0x86a370 */ { uint32_t v = 0x86a370u; esp -= 4; ST32(esp, v); }
  /* 8558c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8558cdu); f_822293(c); RC_CHECKRET(0x8558cdu, 0x822293u, 0x8558cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8558cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8558ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8558d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39499);
  /* 8558d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8558d2 push 0x8a4fc8 */ { uint32_t v = 0x8a4fc8u; esp -= 4; ST32(esp, v); }
  /* 8558d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8558d9 mov ecx, 0x96c0a8 */ ecx = 0x96c0a8u;
  /* 8558de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8558e3u); f_547a00(c); RC_CHECKRET(0x8558e3u, 0x547a00u, 0x8558e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8558e3 push 0x86a380 */ { uint32_t v = 0x86a380u; esp -= 4; ST32(esp, v); }
  /* 8558e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8558edu); f_822293(c); RC_CHECKRET(0x8558edu, 0x822293u, 0x8558edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8558ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8558ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8558f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39500);
  /* 8558f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8558f2 push 0x8a4fe8 */ { uint32_t v = 0x8a4fe8u; esp -= 4; ST32(esp, v); }
  /* 8558f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8558f9 mov ecx, 0x96c044 */ ecx = 0x96c044u;
  /* 8558fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855903u); f_547a00(c); RC_CHECKRET(0x855903u, 0x547a00u, 0x855903u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855903 push 0x86a390 */ { uint32_t v = 0x86a390u; esp -= 4; ST32(esp, v); }
  /* 855908 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85590du); f_822293(c); RC_CHECKRET(0x85590du, 0x822293u, 0x85590du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85590d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85590e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39501);
  /* 855910 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855912 push 0x8a5000 */ { uint32_t v = 0x8a5000u; esp -= 4; ST32(esp, v); }
  /* 855917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855919 mov ecx, 0x96c200 */ ecx = 0x96c200u;
  /* 85591e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855923u); f_547a00(c); RC_CHECKRET(0x855923u, 0x547a00u, 0x855923u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855923 push 0x86a3a0 */ { uint32_t v = 0x86a3a0u; esp -= 4; ST32(esp, v); }
  /* 855928 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85592du); f_822293(c); RC_CHECKRET(0x85592du, 0x822293u, 0x85592du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85592d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85592e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39502);
  /* 855930 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855932 push 0x8a5020 */ { uint32_t v = 0x8a5020u; esp -= 4; ST32(esp, v); }
  /* 855937 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855939 mov ecx, 0x96c410 */ ecx = 0x96c410u;
  /* 85593e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855943u); f_547a00(c); RC_CHECKRET(0x855943u, 0x547a00u, 0x855943u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855943 push 0x86a3b0 */ { uint32_t v = 0x86a3b0u; esp -= 4; ST32(esp, v); }
  /* 855948 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85594du); f_822293(c); RC_CHECKRET(0x85594du, 0x822293u, 0x85594du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85594d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85594e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39503);
  /* 855950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855952 push 0x8a5038 */ { uint32_t v = 0x8a5038u; esp -= 4; ST32(esp, v); }
  /* 855957 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855959 mov ecx, 0x96c25c */ ecx = 0x96c25cu;
  /* 85595e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855963u); f_547a00(c); RC_CHECKRET(0x855963u, 0x547a00u, 0x855963u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855963 push 0x86a3c0 */ { uint32_t v = 0x86a3c0u; esp -= 4; ST32(esp, v); }
  /* 855968 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85596du); f_822293(c); RC_CHECKRET(0x85596du, 0x822293u, 0x85596du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85596d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85596e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39504);
  /* 855970 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855972 push 0x8a5058 */ { uint32_t v = 0x8a5058u; esp -= 4; ST32(esp, v); }
  /* 855977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855979 mov ecx, 0x96c488 */ ecx = 0x96c488u;
  /* 85597e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855983u); f_547a00(c); RC_CHECKRET(0x855983u, 0x547a00u, 0x855983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855983 push 0x86a3d0 */ { uint32_t v = 0x86a3d0u; esp -= 4; ST32(esp, v); }
  /* 855988 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85598du); f_822293(c); RC_CHECKRET(0x85598du, 0x822293u, 0x85598du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85598d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85598e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39505);
  /* 855990 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855992 push 0x8a5070 */ { uint32_t v = 0x8a5070u; esp -= 4; ST32(esp, v); }
  /* 855997 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855999 mov ecx, 0x96c1a4 */ ecx = 0x96c1a4u;
  /* 85599e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8559a3u); f_547a00(c); RC_CHECKRET(0x8559a3u, 0x547a00u, 0x8559a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8559a3 push 0x86a3e0 */ { uint32_t v = 0x86a3e0u; esp -= 4; ST32(esp, v); }
  /* 8559a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8559adu); f_822293(c); RC_CHECKRET(0x8559adu, 0x822293u, 0x8559adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8559ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8559ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8559b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39506);
  /* 8559b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8559b2 push 0x8a5090 */ { uint32_t v = 0x8a5090u; esp -= 4; ST32(esp, v); }
  /* 8559b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8559b9 mov ecx, 0x96c390 */ ecx = 0x96c390u;
  /* 8559be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8559c3u); f_547a00(c); RC_CHECKRET(0x8559c3u, 0x547a00u, 0x8559c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8559c3 push 0x86a3f0 */ { uint32_t v = 0x86a3f0u; esp -= 4; ST32(esp, v); }
  /* 8559c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8559cdu); f_822293(c); RC_CHECKRET(0x8559cdu, 0x822293u, 0x8559cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8559cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8559ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8559d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39507);
  /* 8559d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8559d2 push 0x8a50a8 */ { uint32_t v = 0x8a50a8u; esp -= 4; ST32(esp, v); }
  /* 8559d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8559d9 mov ecx, 0x96c1a8 */ ecx = 0x96c1a8u;
  /* 8559de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8559e3u); f_547a00(c); RC_CHECKRET(0x8559e3u, 0x547a00u, 0x8559e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8559e3 push 0x86a400 */ { uint32_t v = 0x86a400u; esp -= 4; ST32(esp, v); }
  /* 8559e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8559edu); f_822293(c); RC_CHECKRET(0x8559edu, 0x822293u, 0x8559edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8559ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8559ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8559f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39508);
  /* 8559f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8559f2 push 0x8a50c8 */ { uint32_t v = 0x8a50c8u; esp -= 4; ST32(esp, v); }
  /* 8559f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8559f9 mov ecx, 0x96c190 */ ecx = 0x96c190u;
  /* 8559fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855a03u); f_547a00(c); RC_CHECKRET(0x855a03u, 0x547a00u, 0x855a03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855a03 push 0x86a410 */ { uint32_t v = 0x86a410u; esp -= 4; ST32(esp, v); }
  /* 855a08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855a0du); f_822293(c); RC_CHECKRET(0x855a0du, 0x822293u, 0x855a0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855a0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855a0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39509);
  /* 855a10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a12 push 0x8a50d8 */ { uint32_t v = 0x8a50d8u; esp -= 4; ST32(esp, v); }
  /* 855a17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a19 mov ecx, 0x96c02c */ ecx = 0x96c02cu;
  /* 855a1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855a23u); f_547a00(c); RC_CHECKRET(0x855a23u, 0x547a00u, 0x855a23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855a23 push 0x86a420 */ { uint32_t v = 0x86a420u; esp -= 4; ST32(esp, v); }
  /* 855a28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855a2du); f_822293(c); RC_CHECKRET(0x855a2du, 0x822293u, 0x855a2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855a2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855a2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39510);
  /* 855a30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a32 push 0x8a50e4 */ { uint32_t v = 0x8a50e4u; esp -= 4; ST32(esp, v); }
  /* 855a37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a39 mov ecx, 0x96c1b8 */ ecx = 0x96c1b8u;
  /* 855a3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855a43u); f_547a00(c); RC_CHECKRET(0x855a43u, 0x547a00u, 0x855a43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855a43 push 0x86a430 */ { uint32_t v = 0x86a430u; esp -= 4; ST32(esp, v); }
  /* 855a48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855a4du); f_822293(c); RC_CHECKRET(0x855a4du, 0x822293u, 0x855a4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855a4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855a4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39511);
  /* 855a50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a52 push 0x8a50fc */ { uint32_t v = 0x8a50fcu; esp -= 4; ST32(esp, v); }
  /* 855a57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a59 mov ecx, 0x96c1fc */ ecx = 0x96c1fcu;
  /* 855a5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855a63u); f_547a00(c); RC_CHECKRET(0x855a63u, 0x547a00u, 0x855a63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855a63 push 0x86a440 */ { uint32_t v = 0x86a440u; esp -= 4; ST32(esp, v); }
  /* 855a68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855a6du); f_822293(c); RC_CHECKRET(0x855a6du, 0x822293u, 0x855a6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855a6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855a6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39512);
  /* 855a70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a72 push 0x8a5110 */ { uint32_t v = 0x8a5110u; esp -= 4; ST32(esp, v); }
  /* 855a77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a79 mov ecx, 0x96c18c */ ecx = 0x96c18cu;
  /* 855a7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855a83u); f_547a00(c); RC_CHECKRET(0x855a83u, 0x547a00u, 0x855a83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855a83 push 0x86a450 */ { uint32_t v = 0x86a450u; esp -= 4; ST32(esp, v); }
  /* 855a88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855a8du); f_822293(c); RC_CHECKRET(0x855a8du, 0x822293u, 0x855a8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855a8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855a8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39513);
  /* 855a90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a92 push 0x8a5124 */ { uint32_t v = 0x8a5124u; esp -= 4; ST32(esp, v); }
  /* 855a97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855a99 mov ecx, 0x96c434 */ ecx = 0x96c434u;
  /* 855a9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855aa3u); f_547a00(c); RC_CHECKRET(0x855aa3u, 0x547a00u, 0x855aa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855aa3 push 0x86a460 */ { uint32_t v = 0x86a460u; esp -= 4; ST32(esp, v); }
  /* 855aa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855aadu); f_822293(c); RC_CHECKRET(0x855aadu, 0x822293u, 0x855aadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855aad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855aae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39514);
  /* 855ab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ab2 push 0x8a50d8 */ { uint32_t v = 0x8a50d8u; esp -= 4; ST32(esp, v); }
  /* 855ab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ab9 mov ecx, 0x96c1f4 */ ecx = 0x96c1f4u;
  /* 855abe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855ac3u); f_547a00(c); RC_CHECKRET(0x855ac3u, 0x547a00u, 0x855ac3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855ac3 push 0x86a470 */ { uint32_t v = 0x86a470u; esp -= 4; ST32(esp, v); }
  /* 855ac8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855acdu); f_822293(c); RC_CHECKRET(0x855acdu, 0x822293u, 0x855acdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855acd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855ace ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39515);
  /* 855ad0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ad2 push 0x8a5138 */ { uint32_t v = 0x8a5138u; esp -= 4; ST32(esp, v); }
  /* 855ad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ad9 mov ecx, 0x96c17c */ ecx = 0x96c17cu;
  /* 855ade call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855ae3u); f_547a00(c); RC_CHECKRET(0x855ae3u, 0x547a00u, 0x855ae3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855ae3 push 0x86a480 */ { uint32_t v = 0x86a480u; esp -= 4; ST32(esp, v); }
  /* 855ae8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855aedu); f_822293(c); RC_CHECKRET(0x855aedu, 0x822293u, 0x855aedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855aed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855aee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39516);
  /* 855af0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855af2 push 0x8a5144 */ { uint32_t v = 0x8a5144u; esp -= 4; ST32(esp, v); }
  /* 855af7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855af9 mov ecx, 0x96c1a0 */ ecx = 0x96c1a0u;
  /* 855afe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855b03u); f_547a00(c); RC_CHECKRET(0x855b03u, 0x547a00u, 0x855b03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855b03 push 0x86a490 */ { uint32_t v = 0x86a490u; esp -= 4; ST32(esp, v); }
  /* 855b08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855b0du); f_822293(c); RC_CHECKRET(0x855b0du, 0x822293u, 0x855b0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855b0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855b0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39517);
  /* 855b10 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 855b13 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855b15 push 0x8a5154 */ { uint32_t v = 0x8a5154u; esp -= 4; ST32(esp, v); }
  /* 855b1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855b1c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 855b20 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855b25u); f_547a00(c); RC_CHECKRET(0x855b25u, 0x547a00u, 0x855b25u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855b25 mov ecx, 0x96c48c */ ecx = 0x96c48cu;
  /* 855b2a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x855b2fu); fi_50db50(c); RC_CHECKRET(0x855b2fu, 0x50db50u, 0x855b2fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 855b2f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 855b31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 855b32 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 855b36 mov eax, esp */ eax = esp;
  /* 855b38 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 855b3a mov ecx, 0x96c48c */ ecx = 0x96c48cu;
  /* 855b3f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 855b43 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x855b48u); fi_4201e0(c); RC_CHECKRET(0x855b48u, 0x4201e0u, 0x855b48u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 855b48 push 0x86a4a0 */ { uint32_t v = 0x86a4a0u; esp -= 4; ST32(esp, v); }
  /* 855b4d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855b52u); f_822293(c); RC_CHECKRET(0x855b52u, 0x822293u, 0x855b52u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855b52 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 855b55 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39518);
  /* 855b60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855b62 push 0x8a5154 */ { uint32_t v = 0x8a5154u; esp -= 4; ST32(esp, v); }
  /* 855b67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855b69 mov ecx, 0x96c1e4 */ ecx = 0x96c1e4u;
  /* 855b6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855b73u); f_547a00(c); RC_CHECKRET(0x855b73u, 0x547a00u, 0x855b73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855b73 push 0x86a4b0 */ { uint32_t v = 0x86a4b0u; esp -= 4; ST32(esp, v); }
  /* 855b78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855b7du); f_822293(c); RC_CHECKRET(0x855b7du, 0x822293u, 0x855b7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855b7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855b7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39519);
  /* 855b80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855b82 push 0x8a5154 */ { uint32_t v = 0x8a5154u; esp -= 4; ST32(esp, v); }
  /* 855b87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855b89 mov ecx, 0x96c258 */ ecx = 0x96c258u;
  /* 855b8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855b93u); f_547a00(c); RC_CHECKRET(0x855b93u, 0x547a00u, 0x855b93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855b93 push 0x86a4c0 */ { uint32_t v = 0x86a4c0u; esp -= 4; ST32(esp, v); }
  /* 855b98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855b9du); f_822293(c); RC_CHECKRET(0x855b9du, 0x822293u, 0x855b9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855b9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855b9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39520);
  /* 855ba0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ba2 push 0x87eb2c */ { uint32_t v = 0x87eb2cu; esp -= 4; ST32(esp, v); }
  /* 855ba7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ba9 mov ecx, 0x96c048 */ ecx = 0x96c048u;
  /* 855bae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855bb3u); f_547a00(c); RC_CHECKRET(0x855bb3u, 0x547a00u, 0x855bb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855bb3 push 0x86a4d0 */ { uint32_t v = 0x86a4d0u; esp -= 4; ST32(esp, v); }
  /* 855bb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855bbdu); f_822293(c); RC_CHECKRET(0x855bbdu, 0x822293u, 0x855bbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855bbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855bbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39521);
  /* 855bc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855bc2 push 0x8a5160 */ { uint32_t v = 0x8a5160u; esp -= 4; ST32(esp, v); }
  /* 855bc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855bc9 mov ecx, 0x96c2cc */ ecx = 0x96c2ccu;
  /* 855bce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855bd3u); f_547a00(c); RC_CHECKRET(0x855bd3u, 0x547a00u, 0x855bd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855bd3 push 0x86a4e0 */ { uint32_t v = 0x86a4e0u; esp -= 4; ST32(esp, v); }
  /* 855bd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855bddu); f_822293(c); RC_CHECKRET(0x855bddu, 0x822293u, 0x855bddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855bdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855bde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39522);
  /* 855be0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855be2 push 0x87eb2c */ { uint32_t v = 0x87eb2cu; esp -= 4; ST32(esp, v); }
  /* 855be7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855be9 mov ecx, 0x96c0dc */ ecx = 0x96c0dcu;
  /* 855bee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855bf3u); f_547a00(c); RC_CHECKRET(0x855bf3u, 0x547a00u, 0x855bf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855bf3 push 0x86a4f0 */ { uint32_t v = 0x86a4f0u; esp -= 4; ST32(esp, v); }
  /* 855bf8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855bfdu); f_822293(c); RC_CHECKRET(0x855bfdu, 0x822293u, 0x855bfdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855bfd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855bfe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39523);
  /* 855c00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c02 push 0x8a5170 */ { uint32_t v = 0x8a5170u; esp -= 4; ST32(esp, v); }
  /* 855c07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c09 mov ecx, 0x96c45c */ ecx = 0x96c45cu;
  /* 855c0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855c13u); f_547a00(c); RC_CHECKRET(0x855c13u, 0x547a00u, 0x855c13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855c13 push 0x86a500 */ { uint32_t v = 0x86a500u; esp -= 4; ST32(esp, v); }
  /* 855c18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855c1du); f_822293(c); RC_CHECKRET(0x855c1du, 0x822293u, 0x855c1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855c1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855c1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39524);
  /* 855c20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c22 push 0x8a5184 */ { uint32_t v = 0x8a5184u; esp -= 4; ST32(esp, v); }
  /* 855c27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c29 mov ecx, 0x96c19c */ ecx = 0x96c19cu;
  /* 855c2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855c33u); f_547a00(c); RC_CHECKRET(0x855c33u, 0x547a00u, 0x855c33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855c33 push 0x86a510 */ { uint32_t v = 0x86a510u; esp -= 4; ST32(esp, v); }
  /* 855c38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855c3du); f_822293(c); RC_CHECKRET(0x855c3du, 0x822293u, 0x855c3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855c3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855c3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39525);
  /* 855c40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c42 push 0x8a45bc */ { uint32_t v = 0x8a45bcu; esp -= 4; ST32(esp, v); }
  /* 855c47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c49 mov ecx, 0x96c260 */ ecx = 0x96c260u;
  /* 855c4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855c53u); f_547a00(c); RC_CHECKRET(0x855c53u, 0x547a00u, 0x855c53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855c53 push 0x86a520 */ { uint32_t v = 0x86a520u; esp -= 4; ST32(esp, v); }
  /* 855c58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855c5du); f_822293(c); RC_CHECKRET(0x855c5du, 0x822293u, 0x855c5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855c5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855c5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39526);
  /* 855c60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c62 push 0x8a5198 */ { uint32_t v = 0x8a5198u; esp -= 4; ST32(esp, v); }
  /* 855c67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c69 mov ecx, 0x96c294 */ ecx = 0x96c294u;
  /* 855c6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855c73u); f_547a00(c); RC_CHECKRET(0x855c73u, 0x547a00u, 0x855c73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855c73 push 0x86a530 */ { uint32_t v = 0x86a530u; esp -= 4; ST32(esp, v); }
  /* 855c78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855c7du); f_822293(c); RC_CHECKRET(0x855c7du, 0x822293u, 0x855c7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855c7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855c7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39527);
  /* 855c80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c82 push 0x8a51ac */ { uint32_t v = 0x8a51acu; esp -= 4; ST32(esp, v); }
  /* 855c87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855c89 mov ecx, 0x96bfd0 */ ecx = 0x96bfd0u;
  /* 855c8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855c93u); f_547a00(c); RC_CHECKRET(0x855c93u, 0x547a00u, 0x855c93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855c93 push 0x86a540 */ { uint32_t v = 0x86a540u; esp -= 4; ST32(esp, v); }
  /* 855c98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855c9du); f_822293(c); RC_CHECKRET(0x855c9du, 0x822293u, 0x855c9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855c9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855c9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39528);
  /* 855ca0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 855ca3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ca5 push 0x8a51bc */ { uint32_t v = 0x8a51bcu; esp -= 4; ST32(esp, v); }
  /* 855caa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855cac lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 855cb0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855cb5u); f_547a00(c); RC_CHECKRET(0x855cb5u, 0x547a00u, 0x855cb5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855cb5 mov ecx, 0x96c018 */ ecx = 0x96c018u;
  /* 855cba call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x855cbfu); fi_50db50(c); RC_CHECKRET(0x855cbfu, 0x50db50u, 0x855cbfu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 855cbf push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 855cc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 855cc2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 855cc6 mov eax, esp */ eax = esp;
  /* 855cc8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 855cca mov ecx, 0x96c018 */ ecx = 0x96c018u;
  /* 855ccf mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 855cd3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x855cd8u); fi_4201e0(c); RC_CHECKRET(0x855cd8u, 0x4201e0u, 0x855cd8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 855cd8 push 0x86a550 */ { uint32_t v = 0x86a550u; esp -= 4; ST32(esp, v); }
  /* 855cdd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855ce2u); f_822293(c); RC_CHECKRET(0x855ce2u, 0x822293u, 0x855ce2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855ce2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 855ce5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39529);
  /* 855cf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855cf2 push 0x8a51c8 */ { uint32_t v = 0x8a51c8u; esp -= 4; ST32(esp, v); }
  /* 855cf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855cf9 mov ecx, 0x96c3b4 */ ecx = 0x96c3b4u;
  /* 855cfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855d03u); f_547a00(c); RC_CHECKRET(0x855d03u, 0x547a00u, 0x855d03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855d03 push 0x86a560 */ { uint32_t v = 0x86a560u; esp -= 4; ST32(esp, v); }
  /* 855d08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855d0du); f_822293(c); RC_CHECKRET(0x855d0du, 0x822293u, 0x855d0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855d0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855d0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39530);
  /* 855d10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d12 push 0x8a51dc */ { uint32_t v = 0x8a51dcu; esp -= 4; ST32(esp, v); }
  /* 855d17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d19 mov ecx, 0x96c1c0 */ ecx = 0x96c1c0u;
  /* 855d1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855d23u); f_547a00(c); RC_CHECKRET(0x855d23u, 0x547a00u, 0x855d23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855d23 push 0x86a570 */ { uint32_t v = 0x86a570u; esp -= 4; ST32(esp, v); }
  /* 855d28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855d2du); f_822293(c); RC_CHECKRET(0x855d2du, 0x822293u, 0x855d2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855d2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855d2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39531);
  /* 855d30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d32 push 0x8a51f4 */ { uint32_t v = 0x8a51f4u; esp -= 4; ST32(esp, v); }
  /* 855d37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d39 mov ecx, 0x96c49c */ ecx = 0x96c49cu;
  /* 855d3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855d43u); f_547a00(c); RC_CHECKRET(0x855d43u, 0x547a00u, 0x855d43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855d43 push 0x86a580 */ { uint32_t v = 0x86a580u; esp -= 4; ST32(esp, v); }
  /* 855d48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855d4du); f_822293(c); RC_CHECKRET(0x855d4du, 0x822293u, 0x855d4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855d4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855d4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39532);
  /* 855d50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d52 push 0x8a520c */ { uint32_t v = 0x8a520cu; esp -= 4; ST32(esp, v); }
  /* 855d57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d59 mov ecx, 0x96c088 */ ecx = 0x96c088u;
  /* 855d5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855d63u); f_547a00(c); RC_CHECKRET(0x855d63u, 0x547a00u, 0x855d63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855d63 push 0x86a590 */ { uint32_t v = 0x86a590u; esp -= 4; ST32(esp, v); }
  /* 855d68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855d6du); f_822293(c); RC_CHECKRET(0x855d6du, 0x822293u, 0x855d6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855d6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855d6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39533);
  /* 855d70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d72 push 0x87ed70 */ { uint32_t v = 0x87ed70u; esp -= 4; ST32(esp, v); }
  /* 855d77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d79 mov ecx, 0x96c178 */ ecx = 0x96c178u;
  /* 855d7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855d83u); f_547a00(c); RC_CHECKRET(0x855d83u, 0x547a00u, 0x855d83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855d83 push 0x86a5a0 */ { uint32_t v = 0x86a5a0u; esp -= 4; ST32(esp, v); }
  /* 855d88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855d8du); f_822293(c); RC_CHECKRET(0x855d8du, 0x822293u, 0x855d8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855d8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855d8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39534);
  /* 855d90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d92 push 0x87ed7c */ { uint32_t v = 0x87ed7cu; esp -= 4; ST32(esp, v); }
  /* 855d97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855d99 mov ecx, 0x96c0a4 */ ecx = 0x96c0a4u;
  /* 855d9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855da3u); f_547a00(c); RC_CHECKRET(0x855da3u, 0x547a00u, 0x855da3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855da3 push 0x86a5b0 */ { uint32_t v = 0x86a5b0u; esp -= 4; ST32(esp, v); }
  /* 855da8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855dadu); f_822293(c); RC_CHECKRET(0x855dadu, 0x822293u, 0x855dadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855dad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855dae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39535);
  /* 855db0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 855db3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855db5 push 0x8a521c */ { uint32_t v = 0x8a521cu; esp -= 4; ST32(esp, v); }
  /* 855dba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855dbc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 855dc0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855dc5u); f_547a00(c); RC_CHECKRET(0x855dc5u, 0x547a00u, 0x855dc5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855dc5 mov ecx, 0x96c2a4 */ ecx = 0x96c2a4u;
  /* 855dca call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x855dcfu); fi_50db50(c); RC_CHECKRET(0x855dcfu, 0x50db50u, 0x855dcfu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 855dcf push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 855dd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 855dd2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 855dd6 mov eax, esp */ eax = esp;
  /* 855dd8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 855dda mov ecx, 0x96c2a4 */ ecx = 0x96c2a4u;
  /* 855ddf mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 855de3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x855de8u); fi_4201e0(c); RC_CHECKRET(0x855de8u, 0x4201e0u, 0x855de8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 855de8 push 0x86a5d0 */ { uint32_t v = 0x86a5d0u; esp -= 4; ST32(esp, v); }
  /* 855ded call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855df2u); f_822293(c); RC_CHECKRET(0x855df2u, 0x822293u, 0x855df2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855df2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 855df5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39536);
  /* 855e00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e02 push 0x8a522c */ { uint32_t v = 0x8a522cu; esp -= 4; ST32(esp, v); }
  /* 855e07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e09 mov ecx, 0x96c010 */ ecx = 0x96c010u;
  /* 855e0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855e13u); f_547a00(c); RC_CHECKRET(0x855e13u, 0x547a00u, 0x855e13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855e13 push 0x86a5e0 */ { uint32_t v = 0x86a5e0u; esp -= 4; ST32(esp, v); }
  /* 855e18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855e1du); f_822293(c); RC_CHECKRET(0x855e1du, 0x822293u, 0x855e1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855e1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855e1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39537);
  /* 855e20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e22 push 0x8a521c */ { uint32_t v = 0x8a521cu; esp -= 4; ST32(esp, v); }
  /* 855e27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e29 mov ecx, 0x96c4b4 */ ecx = 0x96c4b4u;
  /* 855e2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855e33u); f_547a00(c); RC_CHECKRET(0x855e33u, 0x547a00u, 0x855e33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855e33 push 0x86a5f0 */ { uint32_t v = 0x86a5f0u; esp -= 4; ST32(esp, v); }
  /* 855e38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855e3du); f_822293(c); RC_CHECKRET(0x855e3du, 0x822293u, 0x855e3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855e3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855e3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39538);
  /* 855e40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e42 push 0x8a5238 */ { uint32_t v = 0x8a5238u; esp -= 4; ST32(esp, v); }
  /* 855e47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e49 mov ecx, 0x96c3f4 */ ecx = 0x96c3f4u;
  /* 855e4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855e53u); f_547a00(c); RC_CHECKRET(0x855e53u, 0x547a00u, 0x855e53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855e53 push 0x86a600 */ { uint32_t v = 0x86a600u; esp -= 4; ST32(esp, v); }
  /* 855e58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855e5du); f_822293(c); RC_CHECKRET(0x855e5du, 0x822293u, 0x855e5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855e5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855e5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39539);
  /* 855e60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e62 push 0x8a523c */ { uint32_t v = 0x8a523cu; esp -= 4; ST32(esp, v); }
  /* 855e67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e69 mov ecx, 0x96c1f8 */ ecx = 0x96c1f8u;
  /* 855e6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855e73u); f_547a00(c); RC_CHECKRET(0x855e73u, 0x547a00u, 0x855e73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855e73 push 0x86a610 */ { uint32_t v = 0x86a610u; esp -= 4; ST32(esp, v); }
  /* 855e78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855e7du); f_822293(c); RC_CHECKRET(0x855e7du, 0x822293u, 0x855e7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855e7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855e7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39540);
  /* 855e80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e82 push 0x8a5248 */ { uint32_t v = 0x8a5248u; esp -= 4; ST32(esp, v); }
  /* 855e87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855e89 mov ecx, 0x96c068 */ ecx = 0x96c068u;
  /* 855e8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855e93u); f_547a00(c); RC_CHECKRET(0x855e93u, 0x547a00u, 0x855e93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855e93 push 0x86a640 */ { uint32_t v = 0x86a640u; esp -= 4; ST32(esp, v); }
  /* 855e98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855e9du); f_822293(c); RC_CHECKRET(0x855e9du, 0x822293u, 0x855e9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855e9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855e9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39541);
  /* 855ea0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ea2 push 0x8a5258 */ { uint32_t v = 0x8a5258u; esp -= 4; ST32(esp, v); }
  /* 855ea7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ea9 mov ecx, 0x96c064 */ ecx = 0x96c064u;
  /* 855eae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855eb3u); f_547a00(c); RC_CHECKRET(0x855eb3u, 0x547a00u, 0x855eb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855eb3 push 0x86a650 */ { uint32_t v = 0x86a650u; esp -= 4; ST32(esp, v); }
  /* 855eb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855ebdu); f_822293(c); RC_CHECKRET(0x855ebdu, 0x822293u, 0x855ebdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855ebd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855ebe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39542);
  /* 855ec0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ec2 push 0x8a526c */ { uint32_t v = 0x8a526cu; esp -= 4; ST32(esp, v); }
  /* 855ec7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ec9 mov ecx, 0x96c4b0 */ ecx = 0x96c4b0u;
  /* 855ece call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855ed3u); f_547a00(c); RC_CHECKRET(0x855ed3u, 0x547a00u, 0x855ed3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855ed3 push 0x86a660 */ { uint32_t v = 0x86a660u; esp -= 4; ST32(esp, v); }
  /* 855ed8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855eddu); f_822293(c); RC_CHECKRET(0x855eddu, 0x822293u, 0x855eddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855edd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855ede ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39543);
  /* 855ee0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ee2 push 0x8a5280 */ { uint32_t v = 0x8a5280u; esp -= 4; ST32(esp, v); }
  /* 855ee7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855ee9 mov ecx, 0x96c05c */ ecx = 0x96c05cu;
  /* 855eee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855ef3u); f_547a00(c); RC_CHECKRET(0x855ef3u, 0x547a00u, 0x855ef3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855ef3 push 0x86a670 */ { uint32_t v = 0x86a670u; esp -= 4; ST32(esp, v); }
  /* 855ef8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855efdu); f_822293(c); RC_CHECKRET(0x855efdu, 0x822293u, 0x855efdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855efd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855efe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39544);
  /* 855f00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f02 push 0x8a5294 */ { uint32_t v = 0x8a5294u; esp -= 4; ST32(esp, v); }
  /* 855f07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f09 mov ecx, 0x96c060 */ ecx = 0x96c060u;
  /* 855f0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855f13u); f_547a00(c); RC_CHECKRET(0x855f13u, 0x547a00u, 0x855f13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855f13 push 0x86a680 */ { uint32_t v = 0x86a680u; esp -= 4; ST32(esp, v); }
  /* 855f18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855f1du); f_822293(c); RC_CHECKRET(0x855f1du, 0x822293u, 0x855f1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855f1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855f1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39545);
  /* 855f20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f22 push 0x8a52a4 */ { uint32_t v = 0x8a52a4u; esp -= 4; ST32(esp, v); }
  /* 855f27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f29 mov ecx, 0x96c0e0 */ ecx = 0x96c0e0u;
  /* 855f2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855f33u); f_547a00(c); RC_CHECKRET(0x855f33u, 0x547a00u, 0x855f33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855f33 push 0x86a690 */ { uint32_t v = 0x86a690u; esp -= 4; ST32(esp, v); }
  /* 855f38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855f3du); f_822293(c); RC_CHECKRET(0x855f3du, 0x822293u, 0x855f3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855f3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855f3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39546);
  /* 855f40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f42 push 0x8a52b8 */ { uint32_t v = 0x8a52b8u; esp -= 4; ST32(esp, v); }
  /* 855f47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f49 mov ecx, 0x96c194 */ ecx = 0x96c194u;
  /* 855f4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855f53u); f_547a00(c); RC_CHECKRET(0x855f53u, 0x547a00u, 0x855f53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855f53 push 0x86a6a0 */ { uint32_t v = 0x86a6a0u; esp -= 4; ST32(esp, v); }
  /* 855f58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855f5du); f_822293(c); RC_CHECKRET(0x855f5du, 0x822293u, 0x855f5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855f5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855f5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39547);
  /* 855f60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f62 push 0x8a52c0 */ { uint32_t v = 0x8a52c0u; esp -= 4; ST32(esp, v); }
  /* 855f67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f69 mov ecx, 0x96c3cc */ ecx = 0x96c3ccu;
  /* 855f6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855f73u); f_547a00(c); RC_CHECKRET(0x855f73u, 0x547a00u, 0x855f73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855f73 push 0x86a6b0 */ { uint32_t v = 0x86a6b0u; esp -= 4; ST32(esp, v); }
  /* 855f78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855f7du); f_822293(c); RC_CHECKRET(0x855f7du, 0x822293u, 0x855f7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855f7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855f7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39548);
  /* 855f80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f82 push 0x8a52d4 */ { uint32_t v = 0x8a52d4u; esp -= 4; ST32(esp, v); }
  /* 855f87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855f89 mov ecx, 0x96c050 */ ecx = 0x96c050u;
  /* 855f8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855f93u); f_547a00(c); RC_CHECKRET(0x855f93u, 0x547a00u, 0x855f93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855f93 push 0x86a6c0 */ { uint32_t v = 0x86a6c0u; esp -= 4; ST32(esp, v); }
  /* 855f98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855f9du); f_822293(c); RC_CHECKRET(0x855f9du, 0x822293u, 0x855f9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855f9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855f9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39549);
  /* 855fa0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855fa2 push 0x8a52b8 */ { uint32_t v = 0x8a52b8u; esp -= 4; ST32(esp, v); }
  /* 855fa7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855fa9 mov ecx, 0x96c014 */ ecx = 0x96c014u;
  /* 855fae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855fb3u); f_547a00(c); RC_CHECKRET(0x855fb3u, 0x547a00u, 0x855fb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855fb3 push 0x86a6d0 */ { uint32_t v = 0x86a6d0u; esp -= 4; ST32(esp, v); }
  /* 855fb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855fbdu); f_822293(c); RC_CHECKRET(0x855fbdu, 0x822293u, 0x855fbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855fbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855fbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39550);
  /* 855fc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855fc2 push 0x8a52e8 */ { uint32_t v = 0x8a52e8u; esp -= 4; ST32(esp, v); }
  /* 855fc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855fc9 mov ecx, 0x96c1d4 */ ecx = 0x96c1d4u;
  /* 855fce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855fd3u); f_547a00(c); RC_CHECKRET(0x855fd3u, 0x547a00u, 0x855fd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855fd3 push 0x86a6e0 */ { uint32_t v = 0x86a6e0u; esp -= 4; ST32(esp, v); }
  /* 855fd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855fddu); f_822293(c); RC_CHECKRET(0x855fddu, 0x822293u, 0x855fddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855fdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855fde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_855fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39551);
  /* 855fe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855fe2 push 0x8a52f8 */ { uint32_t v = 0x8a52f8u; esp -= 4; ST32(esp, v); }
  /* 855fe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 855fe9 mov ecx, 0x96c20c */ ecx = 0x96c20cu;
  /* 855fee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x855ff3u); f_547a00(c); RC_CHECKRET(0x855ff3u, 0x547a00u, 0x855ff3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 855ff3 push 0x86a6f0 */ { uint32_t v = 0x86a6f0u; esp -= 4; ST32(esp, v); }
  /* 855ff8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x855ffdu); f_822293(c); RC_CHECKRET(0x855ffdu, 0x822293u, 0x855ffdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 855ffd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 855ffe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39552);
  /* 856000 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 856003 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856005 push 0x8a5304 */ { uint32_t v = 0x8a5304u; esp -= 4; ST32(esp, v); }
  /* 85600a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85600c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 856010 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856015u); f_547a00(c); RC_CHECKRET(0x856015u, 0x547a00u, 0x856015u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856015 mov ecx, 0x96c098 */ ecx = 0x96c098u;
  /* 85601a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x85601fu); fi_50db50(c); RC_CHECKRET(0x85601fu, 0x50db50u, 0x85601fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 85601f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 856021 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 856022 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 856026 mov eax, esp */ eax = esp;
  /* 856028 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85602a mov ecx, 0x96c098 */ ecx = 0x96c098u;
  /* 85602f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 856033 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x856038u); fi_4201e0(c); RC_CHECKRET(0x856038u, 0x4201e0u, 0x856038u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 856038 push 0x86a700 */ { uint32_t v = 0x86a700u; esp -= 4; ST32(esp, v); }
  /* 85603d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x856042u); f_822293(c); RC_CHECKRET(0x856042u, 0x822293u, 0x856042u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 856042 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 856045 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39553);
  /* 856050 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856052 push 0x8a5314 */ { uint32_t v = 0x8a5314u; esp -= 4; ST32(esp, v); }
  /* 856057 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856059 mov ecx, 0x96c3a8 */ ecx = 0x96c3a8u;
  /* 85605e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856063u); f_547a00(c); RC_CHECKRET(0x856063u, 0x547a00u, 0x856063u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856063 push 0x86a710 */ { uint32_t v = 0x86a710u; esp -= 4; ST32(esp, v); }
  /* 856068 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85606du); f_822293(c); RC_CHECKRET(0x85606du, 0x822293u, 0x85606du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85606d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85606e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39554);
  /* 856070 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856072 push 0x8a5324 */ { uint32_t v = 0x8a5324u; esp -= 4; ST32(esp, v); }
  /* 856077 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856079 mov ecx, 0x96c384 */ ecx = 0x96c384u;
  /* 85607e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856083u); f_547a00(c); RC_CHECKRET(0x856083u, 0x547a00u, 0x856083u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856083 push 0x86a720 */ { uint32_t v = 0x86a720u; esp -= 4; ST32(esp, v); }
  /* 856088 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85608du); f_822293(c); RC_CHECKRET(0x85608du, 0x822293u, 0x85608du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85608d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85608e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39555);
  /* 856090 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856092 push 0x8a5338 */ { uint32_t v = 0x8a5338u; esp -= 4; ST32(esp, v); }
  /* 856097 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856099 mov ecx, 0x96c398 */ ecx = 0x96c398u;
  /* 85609e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8560a3u); f_547a00(c); RC_CHECKRET(0x8560a3u, 0x547a00u, 0x8560a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8560a3 push 0x86a730 */ { uint32_t v = 0x86a730u; esp -= 4; ST32(esp, v); }
  /* 8560a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8560adu); f_822293(c); RC_CHECKRET(0x8560adu, 0x822293u, 0x8560adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8560ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8560ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8560b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39556);
  /* 8560b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8560b2 push 0x8a5348 */ { uint32_t v = 0x8a5348u; esp -= 4; ST32(esp, v); }
  /* 8560b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8560b9 mov ecx, 0x96c038 */ ecx = 0x96c038u;
  /* 8560be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8560c3u); f_547a00(c); RC_CHECKRET(0x8560c3u, 0x547a00u, 0x8560c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8560c3 push 0x86a740 */ { uint32_t v = 0x86a740u; esp -= 4; ST32(esp, v); }
  /* 8560c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8560cdu); f_822293(c); RC_CHECKRET(0x8560cdu, 0x822293u, 0x8560cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8560cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8560ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8560d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39557);
  /* 8560d0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8560d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8560d5 push 0x8a5348 */ { uint32_t v = 0x8a5348u; esp -= 4; ST32(esp, v); }
  /* 8560da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8560dc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 8560e0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8560e5u); f_547a00(c); RC_CHECKRET(0x8560e5u, 0x547a00u, 0x8560e5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8560e5 mov ecx, 0x96c424 */ ecx = 0x96c424u;
  /* 8560ea call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x8560efu); fi_50db50(c); RC_CHECKRET(0x8560efu, 0x50db50u, 0x8560efu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 8560ef push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 8560f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8560f2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 8560f6 mov eax, esp */ eax = esp;
  /* 8560f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 8560fa mov ecx, 0x96c424 */ ecx = 0x96c424u;
  /* 8560ff mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 856103 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x856108u); fi_4201e0(c); RC_CHECKRET(0x856108u, 0x4201e0u, 0x856108u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 856108 push 0x86a750 */ { uint32_t v = 0x86a750u; esp -= 4; ST32(esp, v); }
  /* 85610d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x856112u); f_822293(c); RC_CHECKRET(0x856112u, 0x822293u, 0x856112u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 856112 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 856115 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39558);
  /* 856120 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856122 push 0x8a5350 */ { uint32_t v = 0x8a5350u; esp -= 4; ST32(esp, v); }
  /* 856127 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856129 mov ecx, 0x96c474 */ ecx = 0x96c474u;
  /* 85612e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856133u); f_547a00(c); RC_CHECKRET(0x856133u, 0x547a00u, 0x856133u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856133 push 0x86a760 */ { uint32_t v = 0x86a760u; esp -= 4; ST32(esp, v); }
  /* 856138 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85613du); f_822293(c); RC_CHECKRET(0x85613du, 0x822293u, 0x85613du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85613d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85613e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39559);
  /* 856140 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856142 push 0x8a535c */ { uint32_t v = 0x8a535cu; esp -= 4; ST32(esp, v); }
  /* 856147 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856149 mov ecx, 0x96c0b4 */ ecx = 0x96c0b4u;
  /* 85614e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856153u); f_547a00(c); RC_CHECKRET(0x856153u, 0x547a00u, 0x856153u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856153 push 0x86a770 */ { uint32_t v = 0x86a770u; esp -= 4; ST32(esp, v); }
  /* 856158 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85615du); f_822293(c); RC_CHECKRET(0x85615du, 0x822293u, 0x85615du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85615d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85615e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39560);
  /* 856160 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856162 push 0x8a5368 */ { uint32_t v = 0x8a5368u; esp -= 4; ST32(esp, v); }
  /* 856167 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856169 mov ecx, 0x96c44c */ ecx = 0x96c44cu;
  /* 85616e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856173u); f_547a00(c); RC_CHECKRET(0x856173u, 0x547a00u, 0x856173u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856173 push 0x86a780 */ { uint32_t v = 0x86a780u; esp -= 4; ST32(esp, v); }
  /* 856178 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85617du); f_822293(c); RC_CHECKRET(0x85617du, 0x822293u, 0x85617du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85617d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85617e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39561);
  /* 856180 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856182 push 0x8a5374 */ { uint32_t v = 0x8a5374u; esp -= 4; ST32(esp, v); }
  /* 856187 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856189 mov ecx, 0x96c37c */ ecx = 0x96c37cu;
  /* 85618e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856193u); f_547a00(c); RC_CHECKRET(0x856193u, 0x547a00u, 0x856193u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856193 push 0x86a790 */ { uint32_t v = 0x86a790u; esp -= 4; ST32(esp, v); }
  /* 856198 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85619du); f_822293(c); RC_CHECKRET(0x85619du, 0x822293u, 0x85619du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85619d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85619e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8561a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39562);
  /* 8561a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8561a2 push 0x8a5380 */ { uint32_t v = 0x8a5380u; esp -= 4; ST32(esp, v); }
  /* 8561a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8561a9 mov ecx, 0x96c39c */ ecx = 0x96c39cu;
  /* 8561ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8561b3u); f_547a00(c); RC_CHECKRET(0x8561b3u, 0x547a00u, 0x8561b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8561b3 push 0x86a7a0 */ { uint32_t v = 0x86a7a0u; esp -= 4; ST32(esp, v); }
  /* 8561b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8561bdu); f_822293(c); RC_CHECKRET(0x8561bdu, 0x822293u, 0x8561bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8561bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8561be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8561c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39563);
  /* 8561c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8561c2 push 0x8a5394 */ { uint32_t v = 0x8a5394u; esp -= 4; ST32(esp, v); }
  /* 8561c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8561c9 mov ecx, 0x96c2c8 */ ecx = 0x96c2c8u;
  /* 8561ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8561d3u); f_547a00(c); RC_CHECKRET(0x8561d3u, 0x547a00u, 0x8561d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8561d3 push 0x86a7b0 */ { uint32_t v = 0x86a7b0u; esp -= 4; ST32(esp, v); }
  /* 8561d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8561ddu); f_822293(c); RC_CHECKRET(0x8561ddu, 0x822293u, 0x8561ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8561dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8561de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8561e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39564);
  /* 8561e0 mov dword ptr [0x96c0b8], 0x3f860a92 */ ST32((uint32_t)(0x96c0b8u), 0x3f860a92u);
  /* 8561ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8561e0u); RC_RETCHK(ecx, 0x8561e0u); RC_RETCHK(edx, 0x8561e0u); RC_RETCHK(ebx, 0x8561e0u); RC_RETCHK(ebp, 0x8561e0u); RC_RETCHK(esi, 0x8561e0u); RC_RETCHK(edi, 0x8561e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8561f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39565);
  /* 8561f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8561f2 push 0x8a474c */ { uint32_t v = 0x8a474cu; esp -= 4; ST32(esp, v); }
  /* 8561f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8561f9 mov ecx, 0x96c3e0 */ ecx = 0x96c3e0u;
  /* 8561fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856203u); f_547a00(c); RC_CHECKRET(0x856203u, 0x547a00u, 0x856203u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856203 push 0x86a7c0 */ { uint32_t v = 0x86a7c0u; esp -= 4; ST32(esp, v); }
  /* 856208 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85620du); f_822293(c); RC_CHECKRET(0x85620du, 0x822293u, 0x85620du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85620d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85620e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39566);
  /* 856210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856212 push 0x88051c */ { uint32_t v = 0x88051cu; esp -= 4; ST32(esp, v); }
  /* 856217 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856219 mov ecx, 0x96c4d0 */ ecx = 0x96c4d0u;
  /* 85621e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856223u); f_547a00(c); RC_CHECKRET(0x856223u, 0x547a00u, 0x856223u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856223 push 0x86a810 */ { uint32_t v = 0x86a810u; esp -= 4; ST32(esp, v); }
  /* 856228 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85622du); f_822293(c); RC_CHECKRET(0x85622du, 0x822293u, 0x85622du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85622d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85622e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39567);
  /* 856230 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856232 push 0x8a53a4 */ { uint32_t v = 0x8a53a4u; esp -= 4; ST32(esp, v); }
  /* 856237 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856239 mov ecx, 0x96c4b8 */ ecx = 0x96c4b8u;
  /* 85623e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856243u); f_547a00(c); RC_CHECKRET(0x856243u, 0x547a00u, 0x856243u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856243 push 0x86a820 */ { uint32_t v = 0x86a820u; esp -= 4; ST32(esp, v); }
  /* 856248 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85624du); f_822293(c); RC_CHECKRET(0x85624du, 0x822293u, 0x85624du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85624d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85624e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39568);
  /* 856250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856252 push 0x8a53b4 */ { uint32_t v = 0x8a53b4u; esp -= 4; ST32(esp, v); }
  /* 856257 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856259 mov ecx, 0x96bf30 */ ecx = 0x96bf30u;
  /* 85625e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856263u); f_547a00(c); RC_CHECKRET(0x856263u, 0x547a00u, 0x856263u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856263 push 0x86a830 */ { uint32_t v = 0x86a830u; esp -= 4; ST32(esp, v); }
  /* 856268 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85626du); f_822293(c); RC_CHECKRET(0x85626du, 0x822293u, 0x85626du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85626d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85626e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39569);
  /* 856270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856272 push 0x8a53c8 */ { uint32_t v = 0x8a53c8u; esp -= 4; ST32(esp, v); }
  /* 856277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856279 mov ecx, 0x96beb4 */ ecx = 0x96beb4u;
  /* 85627e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856283u); f_547a00(c); RC_CHECKRET(0x856283u, 0x547a00u, 0x856283u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856283 push 0x86a840 */ { uint32_t v = 0x86a840u; esp -= 4; ST32(esp, v); }
  /* 856288 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85628du); f_822293(c); RC_CHECKRET(0x85628du, 0x822293u, 0x85628du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85628d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85628e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39570);
  /* 856290 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856292 push 0x8a53dc */ { uint32_t v = 0x8a53dcu; esp -= 4; ST32(esp, v); }
  /* 856297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856299 mov ecx, 0x96bf88 */ ecx = 0x96bf88u;
  /* 85629e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8562a3u); f_547a00(c); RC_CHECKRET(0x8562a3u, 0x547a00u, 0x8562a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8562a3 push 0x86a850 */ { uint32_t v = 0x86a850u; esp -= 4; ST32(esp, v); }
  /* 8562a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8562adu); f_822293(c); RC_CHECKRET(0x8562adu, 0x822293u, 0x8562adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8562ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8562ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8562b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39571);
  /* 8562b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8562b2 push 0x8a53f0 */ { uint32_t v = 0x8a53f0u; esp -= 4; ST32(esp, v); }
  /* 8562b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8562b9 mov ecx, 0x96c210 */ ecx = 0x96c210u;
  /* 8562be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8562c3u); f_547a00(c); RC_CHECKRET(0x8562c3u, 0x547a00u, 0x8562c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8562c3 push 0x86a860 */ { uint32_t v = 0x86a860u; esp -= 4; ST32(esp, v); }
  /* 8562c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8562cdu); f_822293(c); RC_CHECKRET(0x8562cdu, 0x822293u, 0x8562cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8562cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8562ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8562d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39572);
  /* 8562d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8562d2 push 0x8a5400 */ { uint32_t v = 0x8a5400u; esp -= 4; ST32(esp, v); }
  /* 8562d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8562d9 mov ecx, 0x96bf08 */ ecx = 0x96bf08u;
  /* 8562de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8562e3u); f_547a00(c); RC_CHECKRET(0x8562e3u, 0x547a00u, 0x8562e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8562e3 push 0x86a870 */ { uint32_t v = 0x86a870u; esp -= 4; ST32(esp, v); }
  /* 8562e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8562edu); f_822293(c); RC_CHECKRET(0x8562edu, 0x822293u, 0x8562edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8562ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8562ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8562f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39573);
  /* 8562f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8562f2 push 0x8a540c */ { uint32_t v = 0x8a540cu; esp -= 4; ST32(esp, v); }
  /* 8562f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8562f9 mov ecx, 0x96c3e8 */ ecx = 0x96c3e8u;
  /* 8562fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856303u); f_547a00(c); RC_CHECKRET(0x856303u, 0x547a00u, 0x856303u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856303 push 0x86a880 */ { uint32_t v = 0x86a880u; esp -= 4; ST32(esp, v); }
  /* 856308 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85630du); f_822293(c); RC_CHECKRET(0x85630du, 0x822293u, 0x85630du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85630d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85630e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39574);
  /* 856310 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856312 push 0x8a5414 */ { uint32_t v = 0x8a5414u; esp -= 4; ST32(esp, v); }
  /* 856317 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856319 mov ecx, 0x96c264 */ ecx = 0x96c264u;
  /* 85631e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856323u); f_547a00(c); RC_CHECKRET(0x856323u, 0x547a00u, 0x856323u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856323 push 0x86a890 */ { uint32_t v = 0x86a890u; esp -= 4; ST32(esp, v); }
  /* 856328 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85632du); f_822293(c); RC_CHECKRET(0x85632du, 0x822293u, 0x85632du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85632d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85632e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39575);
  /* 856330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856332 push 0x8a5420 */ { uint32_t v = 0x8a5420u; esp -= 4; ST32(esp, v); }
  /* 856337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856339 mov ecx, 0x96c2e0 */ ecx = 0x96c2e0u;
  /* 85633e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856343u); f_547a00(c); RC_CHECKRET(0x856343u, 0x547a00u, 0x856343u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856343 push 0x86a8a0 */ { uint32_t v = 0x86a8a0u; esp -= 4; ST32(esp, v); }
  /* 856348 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85634du); f_822293(c); RC_CHECKRET(0x85634du, 0x822293u, 0x85634du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85634d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85634e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39576);
  /* 856350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856352 push 0x8a542c */ { uint32_t v = 0x8a542cu; esp -= 4; ST32(esp, v); }
  /* 856357 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856359 mov ecx, 0x96c3d8 */ ecx = 0x96c3d8u;
  /* 85635e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856363u); f_547a00(c); RC_CHECKRET(0x856363u, 0x547a00u, 0x856363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856363 push 0x86a8b0 */ { uint32_t v = 0x86a8b0u; esp -= 4; ST32(esp, v); }
  /* 856368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85636du); f_822293(c); RC_CHECKRET(0x85636du, 0x822293u, 0x85636du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85636d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85636e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39577);
  /* 856370 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856372 push 0x8a5438 */ { uint32_t v = 0x8a5438u; esp -= 4; ST32(esp, v); }
  /* 856377 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856379 mov ecx, 0x96c464 */ ecx = 0x96c464u;
  /* 85637e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856383u); f_547a00(c); RC_CHECKRET(0x856383u, 0x547a00u, 0x856383u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856383 push 0x86a8c0 */ { uint32_t v = 0x86a8c0u; esp -= 4; ST32(esp, v); }
  /* 856388 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85638du); f_822293(c); RC_CHECKRET(0x85638du, 0x822293u, 0x85638du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85638d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85638e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39578);
  /* 856390 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856392 push 0x8a5448 */ { uint32_t v = 0x8a5448u; esp -= 4; ST32(esp, v); }
  /* 856397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856399 mov ecx, 0x96c3ac */ ecx = 0x96c3acu;
  /* 85639e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8563a3u); f_547a00(c); RC_CHECKRET(0x8563a3u, 0x547a00u, 0x8563a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8563a3 push 0x86a8d0 */ { uint32_t v = 0x86a8d0u; esp -= 4; ST32(esp, v); }
  /* 8563a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8563adu); f_822293(c); RC_CHECKRET(0x8563adu, 0x822293u, 0x8563adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8563ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8563ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8563b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39579);
  /* 8563b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8563b2 push 0x8a5458 */ { uint32_t v = 0x8a5458u; esp -= 4; ST32(esp, v); }
  /* 8563b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8563b9 mov ecx, 0x96bf14 */ ecx = 0x96bf14u;
  /* 8563be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8563c3u); f_547a00(c); RC_CHECKRET(0x8563c3u, 0x547a00u, 0x8563c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8563c3 push 0x86a8e0 */ { uint32_t v = 0x86a8e0u; esp -= 4; ST32(esp, v); }
  /* 8563c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8563cdu); f_822293(c); RC_CHECKRET(0x8563cdu, 0x822293u, 0x8563cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8563cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8563ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8563d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39580);
  /* 8563d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8563d2 push 0x8a546c */ { uint32_t v = 0x8a546cu; esp -= 4; ST32(esp, v); }
  /* 8563d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8563d9 mov ecx, 0x96bf18 */ ecx = 0x96bf18u;
  /* 8563de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8563e3u); f_547a00(c); RC_CHECKRET(0x8563e3u, 0x547a00u, 0x8563e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8563e3 push 0x86a8f0 */ { uint32_t v = 0x86a8f0u; esp -= 4; ST32(esp, v); }
  /* 8563e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8563edu); f_822293(c); RC_CHECKRET(0x8563edu, 0x822293u, 0x8563edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8563ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8563ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8563f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39581);
  /* 8563f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8563f2 push 0x8a5478 */ { uint32_t v = 0x8a5478u; esp -= 4; ST32(esp, v); }
  /* 8563f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8563f9 mov ecx, 0x96c298 */ ecx = 0x96c298u;
  /* 8563fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856403u); f_547a00(c); RC_CHECKRET(0x856403u, 0x547a00u, 0x856403u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856403 push 0x86a900 */ { uint32_t v = 0x86a900u; esp -= 4; ST32(esp, v); }
  /* 856408 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85640du); f_822293(c); RC_CHECKRET(0x85640du, 0x822293u, 0x85640du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85640d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85640e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39582);
  /* 856410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856412 push 0x8a5494 */ { uint32_t v = 0x8a5494u; esp -= 4; ST32(esp, v); }
  /* 856417 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856419 mov ecx, 0x96bf10 */ ecx = 0x96bf10u;
  /* 85641e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856423u); f_547a00(c); RC_CHECKRET(0x856423u, 0x547a00u, 0x856423u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856423 push 0x86a910 */ { uint32_t v = 0x86a910u; esp -= 4; ST32(esp, v); }
  /* 856428 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85642du); f_822293(c); RC_CHECKRET(0x85642du, 0x822293u, 0x85642du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85642d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85642e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39583);
  /* 856430 mov eax, dword ptr [0x96be7c] */ eax = LD32((uint32_t)(0x96be7cu));
  /* 856435 mov ecx, dword ptr [0x96be80] */ ecx = LD32((uint32_t)(0x96be80u));
  /* 85643b mov edx, dword ptr [0x96be84] */ edx = LD32((uint32_t)(0x96be84u));
  /* 856441 mov dword ptr [0x96bf34], eax */ ST32((uint32_t)(0x96bf34u), eax);
  /* 856446 mov dword ptr [0x96bf38], ecx */ ST32((uint32_t)(0x96bf38u), ecx);
  /* 85644c mov dword ptr [0x96bf3c], edx */ ST32((uint32_t)(0x96bf3cu), edx);
  /* 856452 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x856430u); RC_RETCHK(ebp, 0x856430u); RC_RETCHK(esi, 0x856430u); RC_RETCHK(edi, 0x856430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_856460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39584);
  /* 856460 mov eax, dword ptr [0x96be7c] */ eax = LD32((uint32_t)(0x96be7cu));
  /* 856465 mov ecx, dword ptr [0x96be80] */ ecx = LD32((uint32_t)(0x96be80u));
  /* 85646b mov edx, dword ptr [0x96be84] */ edx = LD32((uint32_t)(0x96be84u));
  /* 856471 mov dword ptr [0x96bf8c], eax */ ST32((uint32_t)(0x96bf8cu), eax);
  /* 856476 mov dword ptr [0x96bf90], ecx */ ST32((uint32_t)(0x96bf90u), ecx);
  /* 85647c mov dword ptr [0x96bf94], edx */ ST32((uint32_t)(0x96bf94u), edx);
  /* 856482 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x856460u); RC_RETCHK(ebp, 0x856460u); RC_RETCHK(esi, 0x856460u); RC_RETCHK(edi, 0x856460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_856490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39585);
  /* 856490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856492 push 0x8a54a8 */ { uint32_t v = 0x8a54a8u; esp -= 4; ST32(esp, v); }
  /* 856497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856499 mov ecx, 0x96c394 */ ecx = 0x96c394u;
  /* 85649e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8564a3u); f_547a00(c); RC_CHECKRET(0x8564a3u, 0x547a00u, 0x8564a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8564a3 push 0x86a920 */ { uint32_t v = 0x86a920u; esp -= 4; ST32(esp, v); }
  /* 8564a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8564adu); f_822293(c); RC_CHECKRET(0x8564adu, 0x822293u, 0x8564adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8564ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8564ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8564b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39586);
  /* 8564b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8564b2 push 0x8a5144 */ { uint32_t v = 0x8a5144u; esp -= 4; ST32(esp, v); }
  /* 8564b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8564b9 mov ecx, 0x96c054 */ ecx = 0x96c054u;
  /* 8564be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8564c3u); f_547a00(c); RC_CHECKRET(0x8564c3u, 0x547a00u, 0x8564c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8564c3 push 0x86a930 */ { uint32_t v = 0x86a930u; esp -= 4; ST32(esp, v); }
  /* 8564c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8564cdu); f_822293(c); RC_CHECKRET(0x8564cdu, 0x822293u, 0x8564cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8564cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8564ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8564d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39587);
  /* 8564d0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8564d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8564d5 push 0x8a54b8 */ { uint32_t v = 0x8a54b8u; esp -= 4; ST32(esp, v); }
  /* 8564da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8564dc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 8564e0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8564e5u); f_547a00(c); RC_CHECKRET(0x8564e5u, 0x547a00u, 0x8564e5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8564e5 mov ecx, 0x96c03c */ ecx = 0x96c03cu;
  /* 8564ea call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x8564efu); fi_50db50(c); RC_CHECKRET(0x8564efu, 0x50db50u, 0x8564efu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 8564ef push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 8564f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8564f2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 8564f6 mov eax, esp */ eax = esp;
  /* 8564f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 8564fa mov ecx, 0x96c03c */ ecx = 0x96c03cu;
  /* 8564ff mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 856503 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x856508u); fi_4201e0(c); RC_CHECKRET(0x856508u, 0x4201e0u, 0x856508u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 856508 push 0x86a940 */ { uint32_t v = 0x86a940u; esp -= 4; ST32(esp, v); }
  /* 85650d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x856512u); f_822293(c); RC_CHECKRET(0x856512u, 0x822293u, 0x856512u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 856512 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 856515 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39588);
  /* 856520 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856522 push 0x87fee8 */ { uint32_t v = 0x87fee8u; esp -= 4; ST32(esp, v); }
  /* 856527 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856529 mov ecx, 0x96c058 */ ecx = 0x96c058u;
  /* 85652e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856533u); f_547a00(c); RC_CHECKRET(0x856533u, 0x547a00u, 0x856533u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856533 push 0x86a950 */ { uint32_t v = 0x86a950u; esp -= 4; ST32(esp, v); }
  /* 856538 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85653du); f_822293(c); RC_CHECKRET(0x85653du, 0x822293u, 0x85653du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85653d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85653e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39589);
  /* 856540 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856542 push 0x87ff08 */ { uint32_t v = 0x87ff08u; esp -= 4; ST32(esp, v); }
  /* 856547 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856549 mov ecx, 0x96c4c4 */ ecx = 0x96c4c4u;
  /* 85654e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856553u); f_547a00(c); RC_CHECKRET(0x856553u, 0x547a00u, 0x856553u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856553 push 0x86a960 */ { uint32_t v = 0x86a960u; esp -= 4; ST32(esp, v); }
  /* 856558 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85655du); f_822293(c); RC_CHECKRET(0x85655du, 0x822293u, 0x85655du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85655d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85655e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39590);
  /* 856560 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856562 push 0x8a54b8 */ { uint32_t v = 0x8a54b8u; esp -= 4; ST32(esp, v); }
  /* 856567 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856569 mov ecx, 0x96c118 */ ecx = 0x96c118u;
  /* 85656e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856573u); f_547a00(c); RC_CHECKRET(0x856573u, 0x547a00u, 0x856573u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856573 push 0x86a970 */ { uint32_t v = 0x86a970u; esp -= 4; ST32(esp, v); }
  /* 856578 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85657du); f_822293(c); RC_CHECKRET(0x85657du, 0x822293u, 0x85657du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85657d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85657e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39591);
  /* 856580 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856582 push 0x87fee8 */ { uint32_t v = 0x87fee8u; esp -= 4; ST32(esp, v); }
  /* 856587 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856589 mov ecx, 0x96c2b0 */ ecx = 0x96c2b0u;
  /* 85658e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856593u); f_547a00(c); RC_CHECKRET(0x856593u, 0x547a00u, 0x856593u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856593 push 0x86a980 */ { uint32_t v = 0x86a980u; esp -= 4; ST32(esp, v); }
  /* 856598 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85659du); f_822293(c); RC_CHECKRET(0x85659du, 0x822293u, 0x85659du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85659d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85659e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8565a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39592);
  /* 8565a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8565a2 push 0x8a54c4 */ { uint32_t v = 0x8a54c4u; esp -= 4; ST32(esp, v); }
  /* 8565a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8565a9 mov ecx, 0x96c3f0 */ ecx = 0x96c3f0u;
  /* 8565ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8565b3u); f_547a00(c); RC_CHECKRET(0x8565b3u, 0x547a00u, 0x8565b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8565b3 push 0x86a990 */ { uint32_t v = 0x86a990u; esp -= 4; ST32(esp, v); }
  /* 8565b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8565bdu); f_822293(c); RC_CHECKRET(0x8565bdu, 0x822293u, 0x8565bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8565bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8565be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8565c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39593);
  /* 8565c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8565c2 push 0x87ff08 */ { uint32_t v = 0x87ff08u; esp -= 4; ST32(esp, v); }
  /* 8565c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8565c9 mov ecx, 0x96c028 */ ecx = 0x96c028u;
  /* 8565ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8565d3u); f_547a00(c); RC_CHECKRET(0x8565d3u, 0x547a00u, 0x8565d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8565d3 push 0x86a9a0 */ { uint32_t v = 0x86a9a0u; esp -= 4; ST32(esp, v); }
  /* 8565d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8565ddu); f_822293(c); RC_CHECKRET(0x8565ddu, 0x822293u, 0x8565ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8565dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8565de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8565e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39594);
  /* 8565e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8565e2 push 0x8a5170 */ { uint32_t v = 0x8a5170u; esp -= 4; ST32(esp, v); }
  /* 8565e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8565e9 mov ecx, 0x96bfc0 */ ecx = 0x96bfc0u;
  /* 8565ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8565f3u); f_547a00(c); RC_CHECKRET(0x8565f3u, 0x547a00u, 0x8565f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8565f3 push 0x86a9b0 */ { uint32_t v = 0x86a9b0u; esp -= 4; ST32(esp, v); }
  /* 8565f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8565fdu); f_822293(c); RC_CHECKRET(0x8565fdu, 0x822293u, 0x8565fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8565fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8565fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39595);
  /* 856600 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856602 push 0x8a54d0 */ { uint32_t v = 0x8a54d0u; esp -= 4; ST32(esp, v); }
  /* 856607 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856609 mov ecx, 0x96c430 */ ecx = 0x96c430u;
  /* 85660e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856613u); f_547a00(c); RC_CHECKRET(0x856613u, 0x547a00u, 0x856613u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856613 push 0x86a9c0 */ { uint32_t v = 0x86a9c0u; esp -= 4; ST32(esp, v); }
  /* 856618 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85661du); f_822293(c); RC_CHECKRET(0x85661du, 0x822293u, 0x85661du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85661d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85661e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39596);
  /* 856620 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856622 push 0x8a54dc */ { uint32_t v = 0x8a54dcu; esp -= 4; ST32(esp, v); }
  /* 856627 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856629 mov ecx, 0x96c468 */ ecx = 0x96c468u;
  /* 85662e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856633u); f_547a00(c); RC_CHECKRET(0x856633u, 0x547a00u, 0x856633u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856633 push 0x86a9d0 */ { uint32_t v = 0x86a9d0u; esp -= 4; ST32(esp, v); }
  /* 856638 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85663du); f_822293(c); RC_CHECKRET(0x85663du, 0x822293u, 0x85663du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85663d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85663e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39597);
  /* 856640 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856642 push 0x8a54e4 */ { uint32_t v = 0x8a54e4u; esp -= 4; ST32(esp, v); }
  /* 856647 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856649 mov ecx, 0x96c030 */ ecx = 0x96c030u;
  /* 85664e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856653u); f_547a00(c); RC_CHECKRET(0x856653u, 0x547a00u, 0x856653u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856653 push 0x86a9f0 */ { uint32_t v = 0x86a9f0u; esp -= 4; ST32(esp, v); }
  /* 856658 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85665du); f_822293(c); RC_CHECKRET(0x85665du, 0x822293u, 0x85665du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85665d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85665e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39598);
  /* 856660 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856662 push 0x8a54f4 */ { uint32_t v = 0x8a54f4u; esp -= 4; ST32(esp, v); }
  /* 856667 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856669 mov ecx, 0x96c1ec */ ecx = 0x96c1ecu;
  /* 85666e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856673u); f_547a00(c); RC_CHECKRET(0x856673u, 0x547a00u, 0x856673u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856673 push 0x86aa00 */ { uint32_t v = 0x86aa00u; esp -= 4; ST32(esp, v); }
  /* 856678 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85667du); f_822293(c); RC_CHECKRET(0x85667du, 0x822293u, 0x85667du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85667d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85667e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_856680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39599);
  /* 856680 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856682 push 0x8a5504 */ { uint32_t v = 0x8a5504u; esp -= 4; ST32(esp, v); }
  /* 856687 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 856689 mov ecx, 0x96bfe8 */ ecx = 0x96bfe8u;
  /* 85668e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x856693u); f_547a00(c); RC_CHECKRET(0x856693u, 0x547a00u, 0x856693u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 856693 push 0x86aa10 */ { uint32_t v = 0x86aa10u; esp -= 4; ST32(esp, v); }
  /* 856698 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85669du); f_822293(c); RC_CHECKRET(0x85669du, 0x822293u, 0x85669du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85669d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85669e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

