#include "recomp.h"
#include "leaves.h"

void f_84b570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38500);
  /* 84b570 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 84b575 mov edx, 0x959590 */ edx = 0x959590u;
  /* 84b57a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b57c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b580:
  /* 84b580 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b582 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b585 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b586 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b588 jne 0x84b580 */ if (!zf) { BARRIER; goto L_84b580; }
  /* 84b58a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b570u); RC_RETCHK(ebp, 0x84b570u); RC_RETCHK(esi, 0x84b570u); RC_RETCHK(edi, 0x84b570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38501);
  /* 84b590 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 84b595 mov edx, 0x959878 */ edx = 0x959878u;
  /* 84b59a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b59c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b5a0:
  /* 84b5a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b5a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b5a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b5a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b5a8 jne 0x84b5a0 */ if (!zf) { BARRIER; goto L_84b5a0; }
  /* 84b5aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b590u); RC_RETCHK(ebp, 0x84b590u); RC_RETCHK(esi, 0x84b590u); RC_RETCHK(edi, 0x84b590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38502);
  /* 84b5b0 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 84b5b5 mov edx, 0x9595c0 */ edx = 0x9595c0u;
  /* 84b5ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b5bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b5c0:
  /* 84b5c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b5c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b5c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b5c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b5c8 jne 0x84b5c0 */ if (!zf) { BARRIER; goto L_84b5c0; }
  /* 84b5ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b5b0u); RC_RETCHK(ebp, 0x84b5b0u); RC_RETCHK(esi, 0x84b5b0u); RC_RETCHK(edi, 0x84b5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38503);
  /* 84b5d0 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 84b5d5 mov edx, 0x9597ec */ edx = 0x9597ecu;
  /* 84b5da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b5dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b5e0:
  /* 84b5e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b5e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b5e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b5e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b5e8 jne 0x84b5e0 */ if (!zf) { BARRIER; goto L_84b5e0; }
  /* 84b5ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b5d0u); RC_RETCHK(ebp, 0x84b5d0u); RC_RETCHK(esi, 0x84b5d0u); RC_RETCHK(edi, 0x84b5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38504);
  /* 84b5f0 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 84b5f5 mov edx, 0x959758 */ edx = 0x959758u;
  /* 84b5fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b5fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b600:
  /* 84b600 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b602 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b605 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b606 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b608 jne 0x84b600 */ if (!zf) { BARRIER; goto L_84b600; }
  /* 84b60a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b5f0u); RC_RETCHK(ebp, 0x84b5f0u); RC_RETCHK(esi, 0x84b5f0u); RC_RETCHK(edi, 0x84b5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38505);
  /* 84b610 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 84b615 mov edx, 0x9595e0 */ edx = 0x9595e0u;
  /* 84b61a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b61c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b620:
  /* 84b620 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b622 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b625 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b626 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b628 jne 0x84b620 */ if (!zf) { BARRIER; goto L_84b620; }
  /* 84b62a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b610u); RC_RETCHK(ebp, 0x84b610u); RC_RETCHK(esi, 0x84b610u); RC_RETCHK(edi, 0x84b610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38506);
  /* 84b630 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 84b635 mov edx, 0x95965c */ edx = 0x95965cu;
  /* 84b63a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b63c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b640:
  /* 84b640 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b642 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b645 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b646 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b648 jne 0x84b640 */ if (!zf) { BARRIER; goto L_84b640; }
  /* 84b64a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b630u); RC_RETCHK(ebp, 0x84b630u); RC_RETCHK(esi, 0x84b630u); RC_RETCHK(edi, 0x84b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38507);
  /* 84b650 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 84b655 mov edx, 0x95963c */ edx = 0x95963cu;
  /* 84b65a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b65c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b660:
  /* 84b660 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b662 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b665 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b666 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b668 jne 0x84b660 */ if (!zf) { BARRIER; goto L_84b660; }
  /* 84b66a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b650u); RC_RETCHK(ebp, 0x84b650u); RC_RETCHK(esi, 0x84b650u); RC_RETCHK(edi, 0x84b650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38508);
  /* 84b670 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 84b675 mov edx, 0x959854 */ edx = 0x959854u;
  /* 84b67a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b67c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b680:
  /* 84b680 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b682 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b685 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b686 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b688 jne 0x84b680 */ if (!zf) { BARRIER; goto L_84b680; }
  /* 84b68a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b670u); RC_RETCHK(ebp, 0x84b670u); RC_RETCHK(esi, 0x84b670u); RC_RETCHK(edi, 0x84b670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38509);
  /* 84b690 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 84b695 mov byte ptr [0x9595f0], al */ ST8((uint32_t)(0x9595f0u), (eax & 0xffu));
  /* 84b69a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b690u); RC_RETCHK(edx, 0x84b690u); RC_RETCHK(ebx, 0x84b690u); RC_RETCHK(ebp, 0x84b690u); RC_RETCHK(esi, 0x84b690u); RC_RETCHK(edi, 0x84b690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38510);
  /* 84b6a0 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 84b6a5 mov edx, 0x9596ac */ edx = 0x9596acu;
  /* 84b6aa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b6ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b6b0:
  /* 84b6b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b6b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b6b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b6b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b6b8 jne 0x84b6b0 */ if (!zf) { BARRIER; goto L_84b6b0; }
  /* 84b6ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b6a0u); RC_RETCHK(ebp, 0x84b6a0u); RC_RETCHK(esi, 0x84b6a0u); RC_RETCHK(edi, 0x84b6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38511);
  /* 84b6c0 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 84b6c5 mov edx, 0x9597fc */ edx = 0x9597fcu;
  /* 84b6ca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b6cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b6d0:
  /* 84b6d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b6d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b6d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b6d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b6d8 jne 0x84b6d0 */ if (!zf) { BARRIER; goto L_84b6d0; }
  /* 84b6da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b6c0u); RC_RETCHK(ebp, 0x84b6c0u); RC_RETCHK(esi, 0x84b6c0u); RC_RETCHK(edi, 0x84b6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38512);
  /* 84b6e0 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 84b6e5 mov edx, 0x95968c */ edx = 0x95968cu;
  /* 84b6ea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b6ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b6f0:
  /* 84b6f0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b6f2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b6f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b6f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b6f8 jne 0x84b6f0 */ if (!zf) { BARRIER; goto L_84b6f0; }
  /* 84b6fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b6e0u); RC_RETCHK(ebp, 0x84b6e0u); RC_RETCHK(esi, 0x84b6e0u); RC_RETCHK(edi, 0x84b6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38513);
  /* 84b700 mov dword ptr [0x959864], 0x4096cbe4 */ ST32((uint32_t)(0x959864u), 0x4096cbe4u);
  /* 84b70a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84b700u); RC_RETCHK(ecx, 0x84b700u); RC_RETCHK(edx, 0x84b700u); RC_RETCHK(ebx, 0x84b700u); RC_RETCHK(ebp, 0x84b700u); RC_RETCHK(esi, 0x84b700u); RC_RETCHK(edi, 0x84b700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38514);
  /* 84b710 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 84b715 mov dword ptr [0x91f998], eax */ ST32((uint32_t)(0x91f998u), eax);
  /* 84b71a mov dword ptr [0x977154], 0x91f994 */ ST32((uint32_t)(0x977154u), 0x91f994u);
  /* 84b724 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b710u); RC_RETCHK(edx, 0x84b710u); RC_RETCHK(ebx, 0x84b710u); RC_RETCHK(ebp, 0x84b710u); RC_RETCHK(esi, 0x84b710u); RC_RETCHK(edi, 0x84b710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38515);
  /* 84b730 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 84b735 mov dword ptr [0x91f9ac], eax */ ST32((uint32_t)(0x91f9acu), eax);
  /* 84b73a mov dword ptr [0x977154], 0x91f9a8 */ ST32((uint32_t)(0x977154u), 0x91f9a8u);
  /* 84b744 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b730u); RC_RETCHK(edx, 0x84b730u); RC_RETCHK(ebx, 0x84b730u); RC_RETCHK(ebp, 0x84b730u); RC_RETCHK(esi, 0x84b730u); RC_RETCHK(edi, 0x84b730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38516);
  /* 84b750 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 84b755 mov dword ptr [0x91f9c0], eax */ ST32((uint32_t)(0x91f9c0u), eax);
  /* 84b75a mov dword ptr [0x977154], 0x91f9bc */ ST32((uint32_t)(0x977154u), 0x91f9bcu);
  /* 84b764 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b750u); RC_RETCHK(edx, 0x84b750u); RC_RETCHK(ebx, 0x84b750u); RC_RETCHK(ebp, 0x84b750u); RC_RETCHK(esi, 0x84b750u); RC_RETCHK(edi, 0x84b750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38517);
  /* 84b770 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 84b775 mov dword ptr [0x91f9d4], eax */ ST32((uint32_t)(0x91f9d4u), eax);
  /* 84b77a mov dword ptr [0x977154], 0x91f9d0 */ ST32((uint32_t)(0x977154u), 0x91f9d0u);
  /* 84b784 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b770u); RC_RETCHK(edx, 0x84b770u); RC_RETCHK(ebx, 0x84b770u); RC_RETCHK(ebp, 0x84b770u); RC_RETCHK(esi, 0x84b770u); RC_RETCHK(edi, 0x84b770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38518);
  /* 84b790 push 0x880ec8 */ { uint32_t v = 0x880ec8u; esp -= 4; ST32(esp, v); }
  /* 84b795 mov ecx, 0x95966c */ ecx = 0x95966cu;
  /* 84b79a call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x84b79fu); f_4018d0(c); RC_CHECKRET(0x84b79fu, 0x4018d0u, 0x84b79fu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84b79f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b790u); RC_RETCHK(ebp, 0x84b790u); RC_RETCHK(esi, 0x84b790u); RC_RETCHK(edi, 0x84b790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38519);
  /* 84b7a0 push 0x880ebc */ { uint32_t v = 0x880ebcu; esp -= 4; ST32(esp, v); }
  /* 84b7a5 mov ecx, 0x9597cc */ ecx = 0x9597ccu;
  /* 84b7aa call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x84b7afu); f_4018d0(c); RC_CHECKRET(0x84b7afu, 0x4018d0u, 0x84b7afu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84b7af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b7a0u); RC_RETCHK(ebp, 0x84b7a0u); RC_RETCHK(esi, 0x84b7a0u); RC_RETCHK(edi, 0x84b7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38520);
  /* 84b7b0 push 0x880ed4 */ { uint32_t v = 0x880ed4u; esp -= 4; ST32(esp, v); }
  /* 84b7b5 mov ecx, 0x959830 */ ecx = 0x959830u;
  /* 84b7ba call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x84b7bfu); f_4018d0(c); RC_CHECKRET(0x84b7bfu, 0x4018d0u, 0x84b7bfu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84b7bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b7b0u); RC_RETCHK(ebp, 0x84b7b0u); RC_RETCHK(esi, 0x84b7b0u); RC_RETCHK(edi, 0x84b7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38521);
  /* 84b7c0 push 0x8815e8 */ { uint32_t v = 0x8815e8u; esp -= 4; ST32(esp, v); }
  /* 84b7c5 mov ecx, 0x9596cc */ ecx = 0x9596ccu;
  /* 84b7ca call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x84b7cfu); f_4018d0(c); RC_CHECKRET(0x84b7cfu, 0x4018d0u, 0x84b7cfu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84b7cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b7c0u); RC_RETCHK(ebp, 0x84b7c0u); RC_RETCHK(esi, 0x84b7c0u); RC_RETCHK(edi, 0x84b7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38522);
  /* 84b7d0 push 0x8815f4 */ { uint32_t v = 0x8815f4u; esp -= 4; ST32(esp, v); }
  /* 84b7d5 mov ecx, 0x95980c */ ecx = 0x95980cu;
  /* 84b7da call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x84b7dfu); f_4018d0(c); RC_CHECKRET(0x84b7dfu, 0x4018d0u, 0x84b7dfu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84b7df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b7d0u); RC_RETCHK(ebp, 0x84b7d0u); RC_RETCHK(esi, 0x84b7d0u); RC_RETCHK(edi, 0x84b7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38523);
  /* 84b7e0 mov ecx, 0x9597c0 */ ecx = 0x9597c0u;
  /* 84b7e5 call 0x5e39d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(12470)) { c->esp -= 4; ST32(c->esp, 0x84b7eau); f_5e39d0(c); RC_CHECKRET(0x84b7eau, 0x5e39d0u, 0x84b7eau); } else rc_native(c, 0x5e39d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b7ea push 0x866820 */ { uint32_t v = 0x866820u; esp -= 4; ST32(esp, v); }
  /* 84b7ef mov dword ptr [0x9597c4], eax */ ST32((uint32_t)(0x9597c4u), eax);
  /* 84b7f4 mov dword ptr [0x9597c8], 0 */ ST32((uint32_t)(0x9597c8u), 0x0u);
  /* 84b7fe call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b803u); f_822293(c); RC_CHECKRET(0x84b803u, 0x822293u, 0x84b803u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b803 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b804 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38524);
  /* 84b810 mov dword ptr [0x95976c], 0x40c90fdb */ ST32((uint32_t)(0x95976cu), 0x40c90fdbu);
  /* 84b81a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84b810u); RC_RETCHK(ecx, 0x84b810u); RC_RETCHK(edx, 0x84b810u); RC_RETCHK(ebx, 0x84b810u); RC_RETCHK(ebp, 0x84b810u); RC_RETCHK(esi, 0x84b810u); RC_RETCHK(edi, 0x84b810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38525);
  /* 84b820 mov dword ptr [0x959740], 0x3fc90fdb */ ST32((uint32_t)(0x959740u), 0x3fc90fdbu);
  /* 84b82a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84b820u); RC_RETCHK(ecx, 0x84b820u); RC_RETCHK(edx, 0x84b820u); RC_RETCHK(ebx, 0x84b820u); RC_RETCHK(ebp, 0x84b820u); RC_RETCHK(esi, 0x84b820u); RC_RETCHK(edi, 0x84b820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38526);
  /* 84b830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b832 push 0x881600 */ { uint32_t v = 0x881600u; esp -= 4; ST32(esp, v); }
  /* 84b837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b839 mov ecx, 0x959850 */ ecx = 0x959850u;
  /* 84b83e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b843u); f_547a00(c); RC_CHECKRET(0x84b843u, 0x547a00u, 0x84b843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b843 push 0x866550 */ { uint32_t v = 0x866550u; esp -= 4; ST32(esp, v); }
  /* 84b848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b84du); f_822293(c); RC_CHECKRET(0x84b84du, 0x822293u, 0x84b84du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b84d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b84e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38527);
  /* 84b850 mov dword ptr [0x95979c], 0x880968 */ ST32((uint32_t)(0x95979cu), 0x880968u);
  /* 84b85a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84b850u); RC_RETCHK(ecx, 0x84b850u); RC_RETCHK(edx, 0x84b850u); RC_RETCHK(ebx, 0x84b850u); RC_RETCHK(ebp, 0x84b850u); RC_RETCHK(esi, 0x84b850u); RC_RETCHK(edi, 0x84b850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38528);
  /* 84b860 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b862 push 0x8813b8 */ { uint32_t v = 0x8813b8u; esp -= 4; ST32(esp, v); }
  /* 84b867 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b869 mov ecx, 0x959768 */ ecx = 0x959768u;
  /* 84b86e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b873u); f_547a00(c); RC_CHECKRET(0x84b873u, 0x547a00u, 0x84b873u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b873 push 0x866590 */ { uint32_t v = 0x866590u; esp -= 4; ST32(esp, v); }
  /* 84b878 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b87du); f_822293(c); RC_CHECKRET(0x84b87du, 0x822293u, 0x84b87du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b87d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b87e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38529);
  /* 84b880 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b882 push 0x881614 */ { uint32_t v = 0x881614u; esp -= 4; ST32(esp, v); }
  /* 84b887 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b889 mov ecx, 0x959780 */ ecx = 0x959780u;
  /* 84b88e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b893u); f_547a00(c); RC_CHECKRET(0x84b893u, 0x547a00u, 0x84b893u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b893 push 0x866620 */ { uint32_t v = 0x866620u; esp -= 4; ST32(esp, v); }
  /* 84b898 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b89du); f_822293(c); RC_CHECKRET(0x84b89du, 0x822293u, 0x84b89du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b89d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b89e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38530);
  /* 84b8a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b8a2 push 0x881620 */ { uint32_t v = 0x881620u; esp -= 4; ST32(esp, v); }
  /* 84b8a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b8a9 mov ecx, 0x959794 */ ecx = 0x959794u;
  /* 84b8ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b8b3u); f_547a00(c); RC_CHECKRET(0x84b8b3u, 0x547a00u, 0x84b8b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b8b3 push 0x866630 */ { uint32_t v = 0x866630u; esp -= 4; ST32(esp, v); }
  /* 84b8b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b8bdu); f_822293(c); RC_CHECKRET(0x84b8bdu, 0x822293u, 0x84b8bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b8bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b8be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38531);
  /* 84b8c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b8c2 push 0x881630 */ { uint32_t v = 0x881630u; esp -= 4; ST32(esp, v); }
  /* 84b8c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b8c9 mov ecx, 0x9597a8 */ ecx = 0x9597a8u;
  /* 84b8ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b8d3u); f_547a00(c); RC_CHECKRET(0x84b8d3u, 0x547a00u, 0x84b8d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b8d3 push 0x866660 */ { uint32_t v = 0x866660u; esp -= 4; ST32(esp, v); }
  /* 84b8d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b8ddu); f_822293(c); RC_CHECKRET(0x84b8ddu, 0x822293u, 0x84b8ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b8dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b8de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38532);
  /* 84b8e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b8e2 push 0x881640 */ { uint32_t v = 0x881640u; esp -= 4; ST32(esp, v); }
  /* 84b8e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b8e9 mov ecx, 0x9597bc */ ecx = 0x9597bcu;
  /* 84b8ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b8f3u); f_547a00(c); RC_CHECKRET(0x84b8f3u, 0x547a00u, 0x84b8f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b8f3 push 0x866670 */ { uint32_t v = 0x866670u; esp -= 4; ST32(esp, v); }
  /* 84b8f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b8fdu); f_822293(c); RC_CHECKRET(0x84b8fdu, 0x822293u, 0x84b8fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b8fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b8fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38533);
  /* 84b900 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b902 push 0x881650 */ { uint32_t v = 0x881650u; esp -= 4; ST32(esp, v); }
  /* 84b907 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b909 mov ecx, 0x959784 */ ecx = 0x959784u;
  /* 84b90e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b913u); f_547a00(c); RC_CHECKRET(0x84b913u, 0x547a00u, 0x84b913u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b913 push 0x866680 */ { uint32_t v = 0x866680u; esp -= 4; ST32(esp, v); }
  /* 84b918 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b91du); f_822293(c); RC_CHECKRET(0x84b91du, 0x822293u, 0x84b91du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b91d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b91e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38534);
  /* 84b920 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b922 push 0x881620 */ { uint32_t v = 0x881620u; esp -= 4; ST32(esp, v); }
  /* 84b927 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b929 mov ecx, 0x959798 */ ecx = 0x959798u;
  /* 84b92e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b933u); f_547a00(c); RC_CHECKRET(0x84b933u, 0x547a00u, 0x84b933u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b933 push 0x866690 */ { uint32_t v = 0x866690u; esp -= 4; ST32(esp, v); }
  /* 84b938 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b93du); f_822293(c); RC_CHECKRET(0x84b93du, 0x822293u, 0x84b93du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b93d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b93e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38535);
  /* 84b940 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b942 push 0x881660 */ { uint32_t v = 0x881660u; esp -= 4; ST32(esp, v); }
  /* 84b947 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b949 mov ecx, 0x9597b8 */ ecx = 0x9597b8u;
  /* 84b94e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b953u); f_547a00(c); RC_CHECKRET(0x84b953u, 0x547a00u, 0x84b953u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b953 push 0x8666a0 */ { uint32_t v = 0x8666a0u; esp -= 4; ST32(esp, v); }
  /* 84b958 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b95du); f_822293(c); RC_CHECKRET(0x84b95du, 0x822293u, 0x84b95du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b95d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b95e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38536);
  /* 84b960 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b962 push 0x881678 */ { uint32_t v = 0x881678u; esp -= 4; ST32(esp, v); }
  /* 84b967 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b969 mov ecx, 0x9597a0 */ ecx = 0x9597a0u;
  /* 84b96e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b973u); f_547a00(c); RC_CHECKRET(0x84b973u, 0x547a00u, 0x84b973u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b973 push 0x8666c0 */ { uint32_t v = 0x8666c0u; esp -= 4; ST32(esp, v); }
  /* 84b978 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b97du); f_822293(c); RC_CHECKRET(0x84b97du, 0x822293u, 0x84b97du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b97d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b97e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38537);
  /* 84b980 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b982 push 0x881684 */ { uint32_t v = 0x881684u; esp -= 4; ST32(esp, v); }
  /* 84b987 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b989 mov ecx, 0x95982c */ ecx = 0x95982cu;
  /* 84b98e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b993u); f_547a00(c); RC_CHECKRET(0x84b993u, 0x547a00u, 0x84b993u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b993 push 0x8666d0 */ { uint32_t v = 0x8666d0u; esp -= 4; ST32(esp, v); }
  /* 84b998 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b99du); f_822293(c); RC_CHECKRET(0x84b99du, 0x822293u, 0x84b99du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b99d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b99e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38538);
  /* 84b9a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b9a2 push 0x88168c */ { uint32_t v = 0x88168cu; esp -= 4; ST32(esp, v); }
  /* 84b9a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b9a9 mov ecx, 0x959790 */ ecx = 0x959790u;
  /* 84b9ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b9b3u); f_547a00(c); RC_CHECKRET(0x84b9b3u, 0x547a00u, 0x84b9b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b9b3 push 0x8666e0 */ { uint32_t v = 0x8666e0u; esp -= 4; ST32(esp, v); }
  /* 84b9b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b9bdu); f_822293(c); RC_CHECKRET(0x84b9bdu, 0x822293u, 0x84b9bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b9bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b9be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38539);
  /* 84b9c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b9c2 push 0x88169c */ { uint32_t v = 0x88169cu; esp -= 4; ST32(esp, v); }
  /* 84b9c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b9c9 mov ecx, 0x95978c */ ecx = 0x95978cu;
  /* 84b9ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b9d3u); f_547a00(c); RC_CHECKRET(0x84b9d3u, 0x547a00u, 0x84b9d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b9d3 push 0x8666f0 */ { uint32_t v = 0x8666f0u; esp -= 4; ST32(esp, v); }
  /* 84b9d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b9ddu); f_822293(c); RC_CHECKRET(0x84b9ddu, 0x822293u, 0x84b9ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b9dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b9de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38540);
  /* 84b9e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b9e2 push 0x8816ac */ { uint32_t v = 0x8816acu; esp -= 4; ST32(esp, v); }
  /* 84b9e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b9e9 mov ecx, 0x959788 */ ecx = 0x959788u;
  /* 84b9ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b9f3u); f_547a00(c); RC_CHECKRET(0x84b9f3u, 0x547a00u, 0x84b9f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b9f3 push 0x866700 */ { uint32_t v = 0x866700u; esp -= 4; ST32(esp, v); }
  /* 84b9f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b9fdu); f_822293(c); RC_CHECKRET(0x84b9fdu, 0x822293u, 0x84b9fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b9fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b9fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ba00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38541);
  /* 84ba00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ba02 push 0x8816c0 */ { uint32_t v = 0x8816c0u; esp -= 4; ST32(esp, v); }
  /* 84ba07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ba09 mov ecx, 0x9597b4 */ ecx = 0x9597b4u;
  /* 84ba0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ba13u); f_547a00(c); RC_CHECKRET(0x84ba13u, 0x547a00u, 0x84ba13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ba13 push 0x866710 */ { uint32_t v = 0x866710u; esp -= 4; ST32(esp, v); }
  /* 84ba18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ba1du); f_822293(c); RC_CHECKRET(0x84ba1du, 0x822293u, 0x84ba1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ba1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ba1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ba20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38542);
  /* 84ba20 mov eax, dword ptr [0x95aaac] */ eax = LD32((uint32_t)(0x95aaacu));
  /* 84ba25 mov ecx, dword ptr [0x95a968] */ ecx = LD32((uint32_t)(0x95a968u));
  /* 84ba2b push 0x8667b0 */ { uint32_t v = 0x8667b0u; esp -= 4; ST32(esp, v); }
  /* 84ba30 mov dword ptr [0x9597ac], eax */ ST32((uint32_t)(0x9597acu), eax);
  /* 84ba35 mov dword ptr [0x9597b0], ecx */ ST32((uint32_t)(0x9597b0u), ecx);
  /* 84ba3b call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ba40u); f_822293(c); RC_CHECKRET(0x84ba40u, 0x822293u, 0x84ba40u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ba40 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ba41 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ba50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38543);
  /* 84ba50 mov eax, dword ptr [0x95a968] */ eax = LD32((uint32_t)(0x95a968u));
  /* 84ba55 push 0x8667e0 */ { uint32_t v = 0x8667e0u; esp -= 4; ST32(esp, v); }
  /* 84ba5a mov dword ptr [0x9597a4], eax */ ST32((uint32_t)(0x9597a4u), eax);
  /* 84ba5f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ba64u); f_822293(c); RC_CHECKRET(0x84ba64u, 0x822293u, 0x84ba64u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ba64 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ba65 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ba70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38544);
  /* 84ba70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 84ba75 mov byte ptr [0x959a68], al */ ST8((uint32_t)(0x959a68u), (eax & 0xffu));
  /* 84ba7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84ba70u); RC_RETCHK(edx, 0x84ba70u); RC_RETCHK(ebx, 0x84ba70u); RC_RETCHK(ebp, 0x84ba70u); RC_RETCHK(esi, 0x84ba70u); RC_RETCHK(edi, 0x84ba70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84ba80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38545);
  /* 84ba80 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 84ba85 mov byte ptr [0x959a69], al */ ST8((uint32_t)(0x959a69u), (eax & 0xffu));
  /* 84ba8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84ba80u); RC_RETCHK(edx, 0x84ba80u); RC_RETCHK(ebx, 0x84ba80u); RC_RETCHK(ebp, 0x84ba80u); RC_RETCHK(esi, 0x84ba80u); RC_RETCHK(edi, 0x84ba80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38546);
  /* 84ba90 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 84ba95 mov byte ptr [0x959f18], al */ ST8((uint32_t)(0x959f18u), (eax & 0xffu));
  /* 84ba9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84ba90u); RC_RETCHK(edx, 0x84ba90u); RC_RETCHK(ebx, 0x84ba90u); RC_RETCHK(ebp, 0x84ba90u); RC_RETCHK(esi, 0x84ba90u); RC_RETCHK(edi, 0x84ba90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84baa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38547);
  /* 84baa0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 84baa5 mov byte ptr [0x95a04c], al */ ST8((uint32_t)(0x95a04cu), (eax & 0xffu));
  /* 84baaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84baa0u); RC_RETCHK(edx, 0x84baa0u); RC_RETCHK(ebx, 0x84baa0u); RC_RETCHK(ebp, 0x84baa0u); RC_RETCHK(esi, 0x84baa0u); RC_RETCHK(edi, 0x84baa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84bab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38548);
  /* 84bab0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 84bab5 mov byte ptr [0x959f3c], al */ ST8((uint32_t)(0x959f3cu), (eax & 0xffu));
  /* 84baba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84bab0u); RC_RETCHK(edx, 0x84bab0u); RC_RETCHK(ebx, 0x84bab0u); RC_RETCHK(ebp, 0x84bab0u); RC_RETCHK(esi, 0x84bab0u); RC_RETCHK(edi, 0x84bab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84bac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38549);
  /* 84bac0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 84bac1 mov ebp, esp */ ebp = esp;
  /* 84bac3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84bac6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84bac9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 84bacc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84bacd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 84bad1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84bad2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 84bad6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 84bad7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 84badb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84badc mov ecx, 0x959ff0 */ ecx = 0x959ff0u;
  /* 84bae1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 84bae9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 84baf1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 84baf9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 84bb01 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 84bb09 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 84bb11 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 84bb19 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 84bb21 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 84bb29 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 84bb31 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 84bb39 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 84bb41 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 84bb49 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 84bb51 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 84bb59 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 84bb61 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x84bb66u); f_4019a0(c); RC_CHECKRET(0x84bb66u, 0x4019a0u, 0x84bb66u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84bb66 mov esp, ebp */ esp = ebp;
  /* 84bb68 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 84bb69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bac0u); RC_RETCHK(ebp, 0x84bac0u); RC_RETCHK(esi, 0x84bac0u); RC_RETCHK(edi, 0x84bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_84bb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38550);
  /* 84bb70 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 84bb75 mov edx, 0x959f2c */ edx = 0x959f2cu;
  /* 84bb7a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bb7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bb80:
  /* 84bb80 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bb82 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bb85 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bb86 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bb88 jne 0x84bb80 */ if (!zf) { BARRIER; goto L_84bb80; }
  /* 84bb8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bb70u); RC_RETCHK(ebp, 0x84bb70u); RC_RETCHK(esi, 0x84bb70u); RC_RETCHK(edi, 0x84bb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38551);
  goto L_84bb90;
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
L_84bb90:
  /* 84bb90 mov ecx, 0x959ee8 */ ecx = 0x959ee8u;
  /* 84bb95 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_84bba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38552);
  /* 84bba0 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 84bba5 mov edx, 0x959ec8 */ edx = 0x959ec8u;
  /* 84bbaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bbac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bbb0:
  /* 84bbb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bbb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bbb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bbb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bbb8 jne 0x84bbb0 */ if (!zf) { BARRIER; goto L_84bbb0; }
  /* 84bbba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bba0u); RC_RETCHK(ebp, 0x84bba0u); RC_RETCHK(esi, 0x84bba0u); RC_RETCHK(edi, 0x84bba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38553);
  /* 84bbc0 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 84bbc5 mov edx, 0x959eac */ edx = 0x959eacu;
  /* 84bbca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bbcc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bbd0:
  /* 84bbd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bbd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bbd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bbd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bbd8 jne 0x84bbd0 */ if (!zf) { BARRIER; goto L_84bbd0; }
  /* 84bbda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bbc0u); RC_RETCHK(ebp, 0x84bbc0u); RC_RETCHK(esi, 0x84bbc0u); RC_RETCHK(edi, 0x84bbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38554);
  /* 84bbe0 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 84bbe5 mov edx, 0x95a060 */ edx = 0x95a060u;
  /* 84bbea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bbec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bbf0:
  /* 84bbf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bbf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bbf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bbf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bbf8 jne 0x84bbf0 */ if (!zf) { BARRIER; goto L_84bbf0; }
  /* 84bbfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bbe0u); RC_RETCHK(ebp, 0x84bbe0u); RC_RETCHK(esi, 0x84bbe0u); RC_RETCHK(edi, 0x84bbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38555);
  /* 84bc00 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 84bc05 mov edx, 0x959f1c */ edx = 0x959f1cu;
  /* 84bc0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bc0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bc10:
  /* 84bc10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bc12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bc15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bc16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bc18 jne 0x84bc10 */ if (!zf) { BARRIER; goto L_84bc10; }
  /* 84bc1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bc00u); RC_RETCHK(ebp, 0x84bc00u); RC_RETCHK(esi, 0x84bc00u); RC_RETCHK(edi, 0x84bc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38556);
  /* 84bc20 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 84bc25 mov edx, 0x95a0b0 */ edx = 0x95a0b0u;
  /* 84bc2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bc2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bc30:
  /* 84bc30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bc32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bc35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bc36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bc38 jne 0x84bc30 */ if (!zf) { BARRIER; goto L_84bc30; }
  /* 84bc3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bc20u); RC_RETCHK(ebp, 0x84bc20u); RC_RETCHK(esi, 0x84bc20u); RC_RETCHK(edi, 0x84bc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38557);
  /* 84bc40 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 84bc45 mov edx, 0x959fc4 */ edx = 0x959fc4u;
  /* 84bc4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bc4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bc50:
  /* 84bc50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bc52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bc55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bc56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bc58 jne 0x84bc50 */ if (!zf) { BARRIER; goto L_84bc50; }
  /* 84bc5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bc40u); RC_RETCHK(ebp, 0x84bc40u); RC_RETCHK(esi, 0x84bc40u); RC_RETCHK(edi, 0x84bc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38558);
  /* 84bc60 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 84bc65 mov edx, 0x959f08 */ edx = 0x959f08u;
  /* 84bc6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bc6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bc70:
  /* 84bc70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bc72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bc75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bc76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bc78 jne 0x84bc70 */ if (!zf) { BARRIER; goto L_84bc70; }
  /* 84bc7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bc60u); RC_RETCHK(ebp, 0x84bc60u); RC_RETCHK(esi, 0x84bc60u); RC_RETCHK(edi, 0x84bc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38559);
  /* 84bc80 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 84bc85 mov edx, 0x95a03c */ edx = 0x95a03cu;
  /* 84bc8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bc8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bc90:
  /* 84bc90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bc92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bc95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bc96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bc98 jne 0x84bc90 */ if (!zf) { BARRIER; goto L_84bc90; }
  /* 84bc9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bc80u); RC_RETCHK(ebp, 0x84bc80u); RC_RETCHK(esi, 0x84bc80u); RC_RETCHK(edi, 0x84bc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38560);
  /* 84bca0 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 84bca5 mov edx, 0x959f6c */ edx = 0x959f6cu;
  /* 84bcaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bcac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bcb0:
  /* 84bcb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bcb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bcb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bcb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bcb8 jne 0x84bcb0 */ if (!zf) { BARRIER; goto L_84bcb0; }
  /* 84bcba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bca0u); RC_RETCHK(ebp, 0x84bca0u); RC_RETCHK(esi, 0x84bca0u); RC_RETCHK(edi, 0x84bca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38561);
  /* 84bcc0 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 84bcc5 mov edx, 0x959f40 */ edx = 0x959f40u;
  /* 84bcca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bccc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bcd0:
  /* 84bcd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bcd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bcd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bcd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bcd8 jne 0x84bcd0 */ if (!zf) { BARRIER; goto L_84bcd0; }
  /* 84bcda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bcc0u); RC_RETCHK(ebp, 0x84bcc0u); RC_RETCHK(esi, 0x84bcc0u); RC_RETCHK(edi, 0x84bcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38562);
  /* 84bce0 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 84bce5 mov edx, 0x959fa4 */ edx = 0x959fa4u;
  /* 84bcea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bcec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bcf0:
  /* 84bcf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bcf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bcf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bcf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bcf8 jne 0x84bcf0 */ if (!zf) { BARRIER; goto L_84bcf0; }
  /* 84bcfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bce0u); RC_RETCHK(ebp, 0x84bce0u); RC_RETCHK(esi, 0x84bce0u); RC_RETCHK(edi, 0x84bce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38563);
  /* 84bd00 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 84bd05 mov edx, 0x959fd4 */ edx = 0x959fd4u;
  /* 84bd0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bd0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bd10:
  /* 84bd10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bd12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bd15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bd16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bd18 jne 0x84bd10 */ if (!zf) { BARRIER; goto L_84bd10; }
  /* 84bd1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bd00u); RC_RETCHK(ebp, 0x84bd00u); RC_RETCHK(esi, 0x84bd00u); RC_RETCHK(edi, 0x84bd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38564);
  /* 84bd20 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 84bd25 mov edx, 0x959e9c */ edx = 0x959e9cu;
  /* 84bd2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bd2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bd30:
  /* 84bd30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bd32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bd35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bd36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bd38 jne 0x84bd30 */ if (!zf) { BARRIER; goto L_84bd30; }
  /* 84bd3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bd20u); RC_RETCHK(ebp, 0x84bd20u); RC_RETCHK(esi, 0x84bd20u); RC_RETCHK(edi, 0x84bd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38565);
  /* 84bd40 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 84bd45 mov edx, 0x95a0c0 */ edx = 0x95a0c0u;
  /* 84bd4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bd4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bd50:
  /* 84bd50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bd52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bd55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bd56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bd58 jne 0x84bd50 */ if (!zf) { BARRIER; goto L_84bd50; }
  /* 84bd5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bd40u); RC_RETCHK(ebp, 0x84bd40u); RC_RETCHK(esi, 0x84bd40u); RC_RETCHK(edi, 0x84bd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38566);
  /* 84bd60 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 84bd65 mov edx, 0x959ed8 */ edx = 0x959ed8u;
  /* 84bd6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bd6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bd70:
  /* 84bd70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bd72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bd75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bd76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bd78 jne 0x84bd70 */ if (!zf) { BARRIER; goto L_84bd70; }
  /* 84bd7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bd60u); RC_RETCHK(ebp, 0x84bd60u); RC_RETCHK(esi, 0x84bd60u); RC_RETCHK(edi, 0x84bd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38567);
  /* 84bd80 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 84bd85 mov edx, 0x95a074 */ edx = 0x95a074u;
  /* 84bd8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bd8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bd90:
  /* 84bd90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bd92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bd95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bd96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bd98 jne 0x84bd90 */ if (!zf) { BARRIER; goto L_84bd90; }
  /* 84bd9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bd80u); RC_RETCHK(ebp, 0x84bd80u); RC_RETCHK(esi, 0x84bd80u); RC_RETCHK(edi, 0x84bd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38568);
  /* 84bda0 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 84bda5 mov edx, 0x95a050 */ edx = 0x95a050u;
  /* 84bdaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bdac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bdb0:
  /* 84bdb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bdb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bdb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bdb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bdb8 jne 0x84bdb0 */ if (!zf) { BARRIER; goto L_84bdb0; }
  /* 84bdba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bda0u); RC_RETCHK(ebp, 0x84bda0u); RC_RETCHK(esi, 0x84bda0u); RC_RETCHK(edi, 0x84bda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bdc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38569);
  /* 84bdc0 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 84bdc5 mov edx, 0x959eec */ edx = 0x959eecu;
  /* 84bdca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bdcc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bdd0:
  /* 84bdd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bdd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bdd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bdd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bdd8 jne 0x84bdd0 */ if (!zf) { BARRIER; goto L_84bdd0; }
  /* 84bdda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bdc0u); RC_RETCHK(ebp, 0x84bdc0u); RC_RETCHK(esi, 0x84bdc0u); RC_RETCHK(edi, 0x84bdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38570);
  /* 84bde0 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 84bde5 mov edx, 0x959f80 */ edx = 0x959f80u;
  /* 84bdea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84bdec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bdf0:
  /* 84bdf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bdf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bdf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bdf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bdf8 jne 0x84bdf0 */ if (!zf) { BARRIER; goto L_84bdf0; }
  /* 84bdfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bde0u); RC_RETCHK(ebp, 0x84bde0u); RC_RETCHK(esi, 0x84bde0u); RC_RETCHK(edi, 0x84bde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84be00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38571);
  /* 84be00 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 84be05 mov edx, 0x959f5c */ edx = 0x959f5cu;
  /* 84be0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84be0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84be10:
  /* 84be10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84be12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84be15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84be16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84be18 jne 0x84be10 */ if (!zf) { BARRIER; goto L_84be10; }
  /* 84be1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84be00u); RC_RETCHK(ebp, 0x84be00u); RC_RETCHK(esi, 0x84be00u); RC_RETCHK(edi, 0x84be00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84be20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38572);
  /* 84be20 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 84be25 mov edx, 0x95a0a0 */ edx = 0x95a0a0u;
  /* 84be2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84be2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84be30:
  /* 84be30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84be32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84be35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84be36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84be38 jne 0x84be30 */ if (!zf) { BARRIER; goto L_84be30; }
  /* 84be3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84be20u); RC_RETCHK(ebp, 0x84be20u); RC_RETCHK(esi, 0x84be20u); RC_RETCHK(edi, 0x84be20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84be40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38573);
  /* 84be40 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 84be45 mov byte ptr [0x959f04], al */ ST8((uint32_t)(0x959f04u), (eax & 0xffu));
  /* 84be4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84be40u); RC_RETCHK(edx, 0x84be40u); RC_RETCHK(ebx, 0x84be40u); RC_RETCHK(ebp, 0x84be40u); RC_RETCHK(esi, 0x84be40u); RC_RETCHK(edi, 0x84be40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84be50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38574);
  /* 84be50 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 84be55 mov edx, 0x959fb4 */ edx = 0x959fb4u;
  /* 84be5a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84be5c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84be60:
  /* 84be60 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84be62 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84be65 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84be66 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84be68 jne 0x84be60 */ if (!zf) { BARRIER; goto L_84be60; }
  /* 84be6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84be50u); RC_RETCHK(ebp, 0x84be50u); RC_RETCHK(esi, 0x84be50u); RC_RETCHK(edi, 0x84be50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84be70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38575);
  /* 84be70 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 84be75 mov edx, 0x95a090 */ edx = 0x95a090u;
  /* 84be7a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84be7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84be80:
  /* 84be80 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84be82 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84be85 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84be86 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84be88 jne 0x84be80 */ if (!zf) { BARRIER; goto L_84be80; }
  /* 84be8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84be70u); RC_RETCHK(ebp, 0x84be70u); RC_RETCHK(esi, 0x84be70u); RC_RETCHK(edi, 0x84be70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84be90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38576);
  /* 84be90 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 84be95 mov edx, 0x959f90 */ edx = 0x959f90u;
  /* 84be9a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84be9c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84bea0:
  /* 84bea0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84bea2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84bea5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84bea6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84bea8 jne 0x84bea0 */ if (!zf) { BARRIER; goto L_84bea0; }
  /* 84beaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84be90u); RC_RETCHK(ebp, 0x84be90u); RC_RETCHK(esi, 0x84be90u); RC_RETCHK(edi, 0x84be90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84beb0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38577);
  /* 84beb0 fld qword ptr [0x882458] */ s0 = ((f80)LDF64((uint32_t)(0x882458u)));
  /* 84beb6 fld qword ptr [0x882450] */ s1 = ((f80)LDF64((uint32_t)(0x882450u)));
  /* 84bebc call 0x82232c */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26284)) { c->esp -= 4; ST32(c->esp, 0x84bec1u); f_82232c(c); RC_CHECKRET(0x84bec1u, 0x82232cu, 0x84bec1u); } else rc_native(c, 0x82232cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x84bebcu); s0 = ST(0); FPOP(); }
  /* 84bec1 fstp dword ptr [0x95a070] */ STF32((uint32_t)(0x95a070u), s0); ;
  /* 84bec7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84bed0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38578);
  /* 84bed0 fld qword ptr [0x882458] */ s0 = ((f80)LDF64((uint32_t)(0x882458u)));
  /* 84bed6 fld qword ptr [0x882460] */ s1 = ((f80)LDF64((uint32_t)(0x882460u)));
  /* 84bedc call 0x82232c */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26284)) { c->esp -= 4; ST32(c->esp, 0x84bee1u); f_82232c(c); RC_CHECKRET(0x84bee1u, 0x82232cu, 0x84bee1u); } else rc_native(c, 0x82232cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x84bedcu); s0 = ST(0); FPOP(); }
  /* 84bee1 fstp dword ptr [0x959f7c] */ STF32((uint32_t)(0x959f7cu), s0); ;
  /* 84bee7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84bef0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38579);
  /* 84bef0 fld qword ptr [0x882458] */ s0 = ((f80)LDF64((uint32_t)(0x882458u)));
  /* 84bef6 fld qword ptr [0x882468] */ s1 = ((f80)LDF64((uint32_t)(0x882468u)));
  /* 84befc call 0x82232c */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26284)) { c->esp -= 4; ST32(c->esp, 0x84bf01u); f_82232c(c); RC_CHECKRET(0x84bf01u, 0x82232cu, 0x84bf01u); } else rc_native(c, 0x82232cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x84befcu); s0 = ST(0); FPOP(); }
  /* 84bf01 fstp dword ptr [0x959efc] */ STF32((uint32_t)(0x959efcu), s0); ;
  /* 84bf07 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84bf10(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38580);
  /* 84bf10 fld qword ptr [0x882458] */ s0 = ((f80)LDF64((uint32_t)(0x882458u)));
  /* 84bf16 fld qword ptr [0x882470] */ s1 = ((f80)LDF64((uint32_t)(0x882470u)));
  /* 84bf1c call 0x82232c */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26284)) { c->esp -= 4; ST32(c->esp, 0x84bf21u); f_82232c(c); RC_CHECKRET(0x84bf21u, 0x82232cu, 0x84bf21u); } else rc_native(c, 0x82232cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x84bf1cu); s0 = ST(0); FPOP(); }
  /* 84bf21 fstp dword ptr [0x959f00] */ STF32((uint32_t)(0x959f00u), s0); ;
  /* 84bf27 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84bf30(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38581);
  /* 84bf30 fld qword ptr [0x882458] */ s0 = ((f80)LDF64((uint32_t)(0x882458u)));
  /* 84bf36 fld qword ptr [0x882478] */ s1 = ((f80)LDF64((uint32_t)(0x882478u)));
  /* 84bf3c call 0x82232c */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26284)) { c->esp -= 4; ST32(c->esp, 0x84bf41u); f_82232c(c); RC_CHECKRET(0x84bf41u, 0x82232cu, 0x84bf41u); } else rc_native(c, 0x82232cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x84bf3cu); s0 = ST(0); FPOP(); }
  /* 84bf41 fstp dword ptr [0x959fa0] */ STF32((uint32_t)(0x959fa0u), s0); ;
  /* 84bf47 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84bf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38582);
  /* 84bf50 mov eax, dword ptr [0x959e78] */ eax = LD32((uint32_t)(0x959e78u));
  /* 84bf55 mov ecx, dword ptr [0x959e7c] */ ecx = LD32((uint32_t)(0x959e7cu));
  /* 84bf5b mov edx, dword ptr [0x959e80] */ edx = LD32((uint32_t)(0x959e80u));
  /* 84bf61 mov dword ptr [0x959ebc], eax */ ST32((uint32_t)(0x959ebcu), eax);
  /* 84bf66 mov dword ptr [0x959ec0], ecx */ ST32((uint32_t)(0x959ec0u), ecx);
  /* 84bf6c mov dword ptr [0x959ec4], edx */ ST32((uint32_t)(0x959ec4u), edx);
  /* 84bf72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bf50u); RC_RETCHK(ebp, 0x84bf50u); RC_RETCHK(esi, 0x84bf50u); RC_RETCHK(edi, 0x84bf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84bf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38583);
  /* 84bf80 mov ecx, 0x959fe4 */ ecx = 0x959fe4u;
  /* 84bf85 jmp 0x599070 */ SYNC_OUT; rc_tail(c, 0x599070u); return;
}

void f_84bf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38584);
  /* 84bf90 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 84bf95 mov byte ptr [0x95a938], al */ ST8((uint32_t)(0x95a938u), (eax & 0xffu));
  /* 84bf9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84bf90u); RC_RETCHK(edx, 0x84bf90u); RC_RETCHK(ebx, 0x84bf90u); RC_RETCHK(ebp, 0x84bf90u); RC_RETCHK(esi, 0x84bf90u); RC_RETCHK(edi, 0x84bf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84bfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38585);
  /* 84bfa0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 84bfa5 mov byte ptr [0x95b784], al */ ST8((uint32_t)(0x95b784u), (eax & 0xffu));
  /* 84bfaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84bfa0u); RC_RETCHK(edx, 0x84bfa0u); RC_RETCHK(ebx, 0x84bfa0u); RC_RETCHK(ebp, 0x84bfa0u); RC_RETCHK(esi, 0x84bfa0u); RC_RETCHK(edi, 0x84bfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84bfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38586);
  /* 84bfb0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 84bfb5 mov byte ptr [0x95a8f4], al */ ST8((uint32_t)(0x95a8f4u), (eax & 0xffu));
  /* 84bfba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84bfb0u); RC_RETCHK(edx, 0x84bfb0u); RC_RETCHK(ebx, 0x84bfb0u); RC_RETCHK(ebp, 0x84bfb0u); RC_RETCHK(esi, 0x84bfb0u); RC_RETCHK(edi, 0x84bfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84bfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38587);
  /* 84bfc0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 84bfc1 mov ebp, esp */ ebp = esp;
  /* 84bfc3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84bfc6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84bfc9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 84bfcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84bfcd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 84bfd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84bfd2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 84bfd6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 84bfd7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 84bfdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84bfdc mov ecx, 0x95b870 */ ecx = 0x95b870u;
  /* 84bfe1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 84bfe9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 84bff1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 84bff9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 84c001 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 84c009 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 84c011 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 84c019 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 84c021 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 84c029 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 84c031 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 84c039 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 84c041 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 84c049 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 84c051 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 84c059 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 84c061 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x84c066u); f_4019a0(c); RC_CHECKRET(0x84c066u, 0x4019a0u, 0x84c066u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84c066 mov esp, ebp */ esp = ebp;
  /* 84c068 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 84c069 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84bfc0u); RC_RETCHK(ebp, 0x84bfc0u); RC_RETCHK(esi, 0x84bfc0u); RC_RETCHK(edi, 0x84bfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_84c070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38588);
  /* 84c070 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 84c075 mov edx, 0x95a978 */ edx = 0x95a978u;
  /* 84c07a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c07c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c080:
  /* 84c080 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c082 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c085 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c086 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c088 jne 0x84c080 */ if (!zf) { BARRIER; goto L_84c080; }
  /* 84c08a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c070u); RC_RETCHK(ebp, 0x84c070u); RC_RETCHK(esi, 0x84c070u); RC_RETCHK(edi, 0x84c070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38589);
  goto L_84c090;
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
L_84c090:
  /* 84c090 mov ecx, 0x95a8e8 */ ecx = 0x95a8e8u;
  /* 84c095 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_84c0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38590);
  /* 84c0a0 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 84c0a5 mov edx, 0x95ac18 */ edx = 0x95ac18u;
  /* 84c0aa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c0ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c0b0:
  /* 84c0b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c0b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c0b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c0b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c0b8 jne 0x84c0b0 */ if (!zf) { BARRIER; goto L_84c0b0; }
  /* 84c0ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c0a0u); RC_RETCHK(ebp, 0x84c0a0u); RC_RETCHK(esi, 0x84c0a0u); RC_RETCHK(edi, 0x84c0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38591);
  /* 84c0c0 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 84c0c5 mov edx, 0x95a888 */ edx = 0x95a888u;
  /* 84c0ca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c0cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c0d0:
  /* 84c0d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c0d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c0d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c0d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c0d8 jne 0x84c0d0 */ if (!zf) { BARRIER; goto L_84c0d0; }
  /* 84c0da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c0c0u); RC_RETCHK(ebp, 0x84c0c0u); RC_RETCHK(esi, 0x84c0c0u); RC_RETCHK(edi, 0x84c0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38592);
  /* 84c0e0 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 84c0e5 mov edx, 0x95b7f4 */ edx = 0x95b7f4u;
  /* 84c0ea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c0ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c0f0:
  /* 84c0f0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c0f2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c0f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c0f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c0f8 jne 0x84c0f0 */ if (!zf) { BARRIER; goto L_84c0f0; }
  /* 84c0fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c0e0u); RC_RETCHK(ebp, 0x84c0e0u); RC_RETCHK(esi, 0x84c0e0u); RC_RETCHK(edi, 0x84c0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38593);
  /* 84c100 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 84c105 mov edx, 0x95a9f4 */ edx = 0x95a9f4u;
  /* 84c10a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c10c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c110:
  /* 84c110 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c112 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c115 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c116 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c118 jne 0x84c110 */ if (!zf) { BARRIER; goto L_84c110; }
  /* 84c11a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c100u); RC_RETCHK(ebp, 0x84c100u); RC_RETCHK(esi, 0x84c100u); RC_RETCHK(edi, 0x84c100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38594);
  /* 84c120 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 84c125 mov edx, 0x95ad3c */ edx = 0x95ad3cu;
  /* 84c12a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c12c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c130:
  /* 84c130 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c132 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c135 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c136 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c138 jne 0x84c130 */ if (!zf) { BARRIER; goto L_84c130; }
  /* 84c13a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c120u); RC_RETCHK(ebp, 0x84c120u); RC_RETCHK(esi, 0x84c120u); RC_RETCHK(edi, 0x84c120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38595);
  /* 84c140 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 84c145 mov edx, 0x95b78c */ edx = 0x95b78cu;
  /* 84c14a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c14c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c150:
  /* 84c150 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c152 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c155 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c156 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c158 jne 0x84c150 */ if (!zf) { BARRIER; goto L_84c150; }
  /* 84c15a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c140u); RC_RETCHK(ebp, 0x84c140u); RC_RETCHK(esi, 0x84c140u); RC_RETCHK(edi, 0x84c140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38596);
  /* 84c160 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 84c165 mov edx, 0x95a8f8 */ edx = 0x95a8f8u;
  /* 84c16a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c16c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c170:
  /* 84c170 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c172 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c175 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c176 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c178 jne 0x84c170 */ if (!zf) { BARRIER; goto L_84c170; }
  /* 84c17a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c160u); RC_RETCHK(ebp, 0x84c160u); RC_RETCHK(esi, 0x84c160u); RC_RETCHK(edi, 0x84c160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38597);
  /* 84c180 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 84c185 mov edx, 0x95aa50 */ edx = 0x95aa50u;
  /* 84c18a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c18c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c190:
  /* 84c190 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c192 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c195 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c196 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c198 jne 0x84c190 */ if (!zf) { BARRIER; goto L_84c190; }
  /* 84c19a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c180u); RC_RETCHK(ebp, 0x84c180u); RC_RETCHK(esi, 0x84c180u); RC_RETCHK(edi, 0x84c180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38598);
  /* 84c1a0 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 84c1a5 mov edx, 0x95ab64 */ edx = 0x95ab64u;
  /* 84c1aa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c1ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c1b0:
  /* 84c1b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c1b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c1b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c1b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c1b8 jne 0x84c1b0 */ if (!zf) { BARRIER; goto L_84c1b0; }
  /* 84c1ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c1a0u); RC_RETCHK(ebp, 0x84c1a0u); RC_RETCHK(esi, 0x84c1a0u); RC_RETCHK(edi, 0x84c1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38599);
  /* 84c1c0 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 84c1c5 mov edx, 0x95a9c4 */ edx = 0x95a9c4u;
  /* 84c1ca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c1cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c1d0:
  /* 84c1d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c1d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c1d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c1d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c1d8 jne 0x84c1d0 */ if (!zf) { BARRIER; goto L_84c1d0; }
  /* 84c1da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c1c0u); RC_RETCHK(ebp, 0x84c1c0u); RC_RETCHK(esi, 0x84c1c0u); RC_RETCHK(edi, 0x84c1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38600);
  /* 84c1e0 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 84c1e5 mov edx, 0x95abc0 */ edx = 0x95abc0u;
  /* 84c1ea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c1ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c1f0:
  /* 84c1f0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c1f2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c1f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c1f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c1f8 jne 0x84c1f0 */ if (!zf) { BARRIER; goto L_84c1f0; }
  /* 84c1fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c1e0u); RC_RETCHK(ebp, 0x84c1e0u); RC_RETCHK(esi, 0x84c1e0u); RC_RETCHK(edi, 0x84c1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38601);
  /* 84c200 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 84c205 mov edx, 0x95b920 */ edx = 0x95b920u;
  /* 84c20a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c20c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c210:
  /* 84c210 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c212 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c215 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c216 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c218 jne 0x84c210 */ if (!zf) { BARRIER; goto L_84c210; }
  /* 84c21a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c200u); RC_RETCHK(ebp, 0x84c200u); RC_RETCHK(esi, 0x84c200u); RC_RETCHK(edi, 0x84c200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38602);
  /* 84c220 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 84c225 mov edx, 0x95a8d4 */ edx = 0x95a8d4u;
  /* 84c22a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c22c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c230:
  /* 84c230 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c232 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c235 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c236 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c238 jne 0x84c230 */ if (!zf) { BARRIER; goto L_84c230; }
  /* 84c23a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c220u); RC_RETCHK(ebp, 0x84c220u); RC_RETCHK(esi, 0x84c220u); RC_RETCHK(edi, 0x84c220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38603);
  /* 84c240 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 84c245 mov edx, 0x95a870 */ edx = 0x95a870u;
  /* 84c24a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c24c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c250:
  /* 84c250 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c252 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c255 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c256 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c258 jne 0x84c250 */ if (!zf) { BARRIER; goto L_84c250; }
  /* 84c25a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c240u); RC_RETCHK(ebp, 0x84c240u); RC_RETCHK(esi, 0x84c240u); RC_RETCHK(edi, 0x84c240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38604);
  /* 84c260 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 84c265 mov edx, 0x95ac84 */ edx = 0x95ac84u;
  /* 84c26a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c26c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c270:
  /* 84c270 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c272 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c275 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c276 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c278 jne 0x84c270 */ if (!zf) { BARRIER; goto L_84c270; }
  /* 84c27a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c260u); RC_RETCHK(ebp, 0x84c260u); RC_RETCHK(esi, 0x84c260u); RC_RETCHK(edi, 0x84c260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38605);
  /* 84c280 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 84c285 mov edx, 0x95ab78 */ edx = 0x95ab78u;
  /* 84c28a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c28c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c290:
  /* 84c290 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c292 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c295 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c296 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c298 jne 0x84c290 */ if (!zf) { BARRIER; goto L_84c290; }
  /* 84c29a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c280u); RC_RETCHK(ebp, 0x84c280u); RC_RETCHK(esi, 0x84c280u); RC_RETCHK(edi, 0x84c280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38606);
  /* 84c2a0 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 84c2a5 mov edx, 0x95acfc */ edx = 0x95acfcu;
  /* 84c2aa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c2ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c2b0:
  /* 84c2b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c2b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c2b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c2b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c2b8 jne 0x84c2b0 */ if (!zf) { BARRIER; goto L_84c2b0; }
  /* 84c2ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c2a0u); RC_RETCHK(ebp, 0x84c2a0u); RC_RETCHK(esi, 0x84c2a0u); RC_RETCHK(edi, 0x84c2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38607);
  /* 84c2c0 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 84c2c5 mov edx, 0x95ac44 */ edx = 0x95ac44u;
  /* 84c2ca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c2cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c2d0:
  /* 84c2d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c2d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c2d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c2d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c2d8 jne 0x84c2d0 */ if (!zf) { BARRIER; goto L_84c2d0; }
  /* 84c2da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c2c0u); RC_RETCHK(ebp, 0x84c2c0u); RC_RETCHK(esi, 0x84c2c0u); RC_RETCHK(edi, 0x84c2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38608);
  /* 84c2e0 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 84c2e5 mov edx, 0x95ab38 */ edx = 0x95ab38u;
  /* 84c2ea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c2ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c2f0:
  /* 84c2f0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c2f2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c2f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c2f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c2f8 jne 0x84c2f0 */ if (!zf) { BARRIER; goto L_84c2f0; }
  /* 84c2fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c2e0u); RC_RETCHK(ebp, 0x84c2e0u); RC_RETCHK(esi, 0x84c2e0u); RC_RETCHK(edi, 0x84c2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38609);
  /* 84c300 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 84c305 mov edx, 0x95aa6c */ edx = 0x95aa6cu;
  /* 84c30a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c30c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c310:
  /* 84c310 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c312 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c315 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c316 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c318 jne 0x84c310 */ if (!zf) { BARRIER; goto L_84c310; }
  /* 84c31a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c300u); RC_RETCHK(ebp, 0x84c300u); RC_RETCHK(esi, 0x84c300u); RC_RETCHK(edi, 0x84c300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38610);
  /* 84c320 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 84c325 mov edx, 0x95ba34 */ edx = 0x95ba34u;
  /* 84c32a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c32c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c330:
  /* 84c330 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c332 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c335 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c336 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c338 jne 0x84c330 */ if (!zf) { BARRIER; goto L_84c330; }
  /* 84c33a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c320u); RC_RETCHK(ebp, 0x84c320u); RC_RETCHK(esi, 0x84c320u); RC_RETCHK(edi, 0x84c320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38611);
  /* 84c340 mov eax, dword ptr [0x91fd10] */ eax = LD32((uint32_t)(0x91fd10u));
  /* 84c345 mov dword ptr [0x95bb00], eax */ ST32((uint32_t)(0x95bb00u), eax);
  /* 84c34a mov dword ptr [0x95bb04], eax */ ST32((uint32_t)(0x95bb04u), eax);
  /* 84c34f mov dword ptr [0x95bb08], eax */ ST32((uint32_t)(0x95bb08u), eax);
  /* 84c354 mov dword ptr [0x95bb0c], eax */ ST32((uint32_t)(0x95bb0cu), eax);
  /* 84c359 mov dword ptr [0x95bb10], eax */ ST32((uint32_t)(0x95bb10u), eax);
  /* 84c35e mov dword ptr [0x95bb14], eax */ ST32((uint32_t)(0x95bb14u), eax);
  /* 84c363 mov dword ptr [0x95bb18], eax */ ST32((uint32_t)(0x95bb18u), eax);
  /* 84c368 mov dword ptr [0x95bb1c], eax */ ST32((uint32_t)(0x95bb1cu), eax);
  /* 84c36d mov dword ptr [0x95bb20], eax */ ST32((uint32_t)(0x95bb20u), eax);
  /* 84c372 mov dword ptr [0x95bb24], eax */ ST32((uint32_t)(0x95bb24u), eax);
  /* 84c377 mov dword ptr [0x95bb28], eax */ ST32((uint32_t)(0x95bb28u), eax);
  /* 84c37c mov dword ptr [0x95bb2c], eax */ ST32((uint32_t)(0x95bb2cu), eax);
  /* 84c381 mov dword ptr [0x95bb30], eax */ ST32((uint32_t)(0x95bb30u), eax);
  /* 84c386 mov dword ptr [0x95bb34], eax */ ST32((uint32_t)(0x95bb34u), eax);
  /* 84c38b mov dword ptr [0x95bb38], eax */ ST32((uint32_t)(0x95bb38u), eax);
  /* 84c390 mov dword ptr [0x95bb3c], eax */ ST32((uint32_t)(0x95bb3cu), eax);
  /* 84c395 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84c340u); RC_RETCHK(edx, 0x84c340u); RC_RETCHK(ebx, 0x84c340u); RC_RETCHK(ebp, 0x84c340u); RC_RETCHK(esi, 0x84c340u); RC_RETCHK(edi, 0x84c340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84c3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38612);
  /* 84c3a0 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 84c3a5 mov byte ptr [0x95abd4], al */ ST8((uint32_t)(0x95abd4u), (eax & 0xffu));
  /* 84c3aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84c3a0u); RC_RETCHK(edx, 0x84c3a0u); RC_RETCHK(ebx, 0x84c3a0u); RC_RETCHK(ebp, 0x84c3a0u); RC_RETCHK(esi, 0x84c3a0u); RC_RETCHK(edi, 0x84c3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84c3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38613);
  /* 84c3b0 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 84c3b5 mov edx, 0x95b9fc */ edx = 0x95b9fcu;
  /* 84c3ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c3bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c3c0:
  /* 84c3c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c3c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c3c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c3c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c3c8 jne 0x84c3c0 */ if (!zf) { BARRIER; goto L_84c3c0; }
  /* 84c3ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c3b0u); RC_RETCHK(ebp, 0x84c3b0u); RC_RETCHK(esi, 0x84c3b0u); RC_RETCHK(edi, 0x84c3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38614);
  /* 84c3d0 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 84c3d5 mov edx, 0x95aac8 */ edx = 0x95aac8u;
  /* 84c3da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c3dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c3e0:
  /* 84c3e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c3e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c3e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c3e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c3e8 jne 0x84c3e0 */ if (!zf) { BARRIER; goto L_84c3e0; }
  /* 84c3ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c3d0u); RC_RETCHK(ebp, 0x84c3d0u); RC_RETCHK(esi, 0x84c3d0u); RC_RETCHK(edi, 0x84c3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38615);
  /* 84c3f0 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 84c3f5 mov edx, 0x95ab50 */ edx = 0x95ab50u;
  /* 84c3fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84c3fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84c400:
  /* 84c400 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84c402 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84c405 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c406 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84c408 jne 0x84c400 */ if (!zf) { BARRIER; goto L_84c400; }
  /* 84c40a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84c3f0u); RC_RETCHK(ebp, 0x84c3f0u); RC_RETCHK(esi, 0x84c3f0u); RC_RETCHK(edi, 0x84c3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84c410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38616);
  /* 84c410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c412 push 0x8870dc */ { uint32_t v = 0x8870dcu; esp -= 4; ST32(esp, v); }
  /* 84c417 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c419 mov ecx, 0x95b930 */ ecx = 0x95b930u;
  /* 84c41e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c423u); f_547a00(c); RC_CHECKRET(0x84c423u, 0x547a00u, 0x84c423u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c423 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c425 push 0x8870c8 */ { uint32_t v = 0x8870c8u; esp -= 4; ST32(esp, v); }
  /* 84c42a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c42c mov ecx, 0x95b934 */ ecx = 0x95b934u;
  /* 84c431 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c436u); f_547a00(c); RC_CHECKRET(0x84c436u, 0x547a00u, 0x84c436u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c436 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c438 push 0x8870b8 */ { uint32_t v = 0x8870b8u; esp -= 4; ST32(esp, v); }
  /* 84c43d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c43f mov ecx, 0x95b938 */ ecx = 0x95b938u;
  /* 84c444 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c449u); f_547a00(c); RC_CHECKRET(0x84c449u, 0x547a00u, 0x84c449u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c449 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c44b push 0x8870a8 */ { uint32_t v = 0x8870a8u; esp -= 4; ST32(esp, v); }
  /* 84c450 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c452 mov ecx, 0x95b93c */ ecx = 0x95b93cu;
  /* 84c457 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c45cu); f_547a00(c); RC_CHECKRET(0x84c45cu, 0x547a00u, 0x84c45cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c45c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c45e push 0x887094 */ { uint32_t v = 0x887094u; esp -= 4; ST32(esp, v); }
  /* 84c463 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c465 mov ecx, 0x95b940 */ ecx = 0x95b940u;
  /* 84c46a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c46fu); f_547a00(c); RC_CHECKRET(0x84c46fu, 0x547a00u, 0x84c46fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c46f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c471 push 0x887080 */ { uint32_t v = 0x887080u; esp -= 4; ST32(esp, v); }
  /* 84c476 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c478 mov ecx, 0x95b944 */ ecx = 0x95b944u;
  /* 84c47d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c482u); f_547a00(c); RC_CHECKRET(0x84c482u, 0x547a00u, 0x84c482u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c482 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c484 push 0x887070 */ { uint32_t v = 0x887070u; esp -= 4; ST32(esp, v); }
  /* 84c489 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c48b mov ecx, 0x95b948 */ ecx = 0x95b948u;
  /* 84c490 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c495u); f_547a00(c); RC_CHECKRET(0x84c495u, 0x547a00u, 0x84c495u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c495 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c497 push 0x887060 */ { uint32_t v = 0x887060u; esp -= 4; ST32(esp, v); }
  /* 84c49c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c49e mov ecx, 0x95b94c */ ecx = 0x95b94cu;
  /* 84c4a3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c4a8u); f_547a00(c); RC_CHECKRET(0x84c4a8u, 0x547a00u, 0x84c4a8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c4a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4aa push 0x887050 */ { uint32_t v = 0x887050u; esp -= 4; ST32(esp, v); }
  /* 84c4af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4b1 mov ecx, 0x95b950 */ ecx = 0x95b950u;
  /* 84c4b6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c4bbu); f_547a00(c); RC_CHECKRET(0x84c4bbu, 0x547a00u, 0x84c4bbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c4bb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4bd push 0x887044 */ { uint32_t v = 0x887044u; esp -= 4; ST32(esp, v); }
  /* 84c4c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4c4 mov ecx, 0x95b954 */ ecx = 0x95b954u;
  /* 84c4c9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c4ceu); f_547a00(c); RC_CHECKRET(0x84c4ceu, 0x547a00u, 0x84c4ceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c4ce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4d0 push 0x887034 */ { uint32_t v = 0x887034u; esp -= 4; ST32(esp, v); }
  /* 84c4d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4d7 mov ecx, 0x95b958 */ ecx = 0x95b958u;
  /* 84c4dc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c4e1u); f_547a00(c); RC_CHECKRET(0x84c4e1u, 0x547a00u, 0x84c4e1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c4e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4e3 push 0x887020 */ { uint32_t v = 0x887020u; esp -= 4; ST32(esp, v); }
  /* 84c4e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c4ea mov ecx, 0x95b95c */ ecx = 0x95b95cu;
  /* 84c4ef call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c4f4u); f_547a00(c); RC_CHECKRET(0x84c4f4u, 0x547a00u, 0x84c4f4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c4f4 push 0x866890 */ { uint32_t v = 0x866890u; esp -= 4; ST32(esp, v); }
  /* 84c4f9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c4feu); f_822293(c); RC_CHECKRET(0x84c4feu, 0x822293u, 0x84c4feu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c4fe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c4ff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38617);
  /* 84c500 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84c503 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c505 push 0x8870f0 */ { uint32_t v = 0x8870f0u; esp -= 4; ST32(esp, v); }
  /* 84c50a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c50c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84c510 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c515u); f_547a00(c); RC_CHECKRET(0x84c515u, 0x547a00u, 0x84c515u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c515 mov ecx, 0x95ab14 */ ecx = 0x95ab14u;
  /* 84c51a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84c51fu); fi_50db50(c); RC_CHECKRET(0x84c51fu, 0x50db50u, 0x84c51fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84c51f push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 84c521 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84c522 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84c526 mov eax, esp */ eax = esp;
  /* 84c528 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84c52a mov ecx, 0x95ab14 */ ecx = 0x95ab14u;
  /* 84c52f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84c533 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84c538u); fi_4201e0(c); RC_CHECKRET(0x84c538u, 0x4201e0u, 0x84c538u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84c538 push 0x8668c0 */ { uint32_t v = 0x8668c0u; esp -= 4; ST32(esp, v); }
  /* 84c53d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c542u); f_822293(c); RC_CHECKRET(0x84c542u, 0x822293u, 0x84c542u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c542 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84c545 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38618);
  /* 84c550 mov dword ptr [0x95aaf8], 0x40c90fdb */ ST32((uint32_t)(0x95aaf8u), 0x40c90fdbu);
  /* 84c55a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84c550u); RC_RETCHK(ecx, 0x84c550u); RC_RETCHK(edx, 0x84c550u); RC_RETCHK(ebx, 0x84c550u); RC_RETCHK(ebp, 0x84c550u); RC_RETCHK(esi, 0x84c550u); RC_RETCHK(edi, 0x84c550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84c560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38619);
  /* 84c560 mov dword ptr [0x95af3c], 0x3fc90fdb */ ST32((uint32_t)(0x95af3cu), 0x3fc90fdbu);
  /* 84c56a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84c560u); RC_RETCHK(ecx, 0x84c560u); RC_RETCHK(edx, 0x84c560u); RC_RETCHK(ebx, 0x84c560u); RC_RETCHK(ebp, 0x84c560u); RC_RETCHK(esi, 0x84c560u); RC_RETCHK(edi, 0x84c560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84c570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38620);
  /* 84c570 mov eax, 0x95af84 */ eax = 0x95af84u;
  /* 84c575 mov ecx, 0x80 */ ecx = 0x80u;
  /* 84c57a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_84c580:
  /* 84c580 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 84c586 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84c589 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84c58a jne 0x84c580 */ if (!zf) { BARRIER; goto L_84c580; }
  /* 84c58c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x84c570u); RC_RETCHK(ebp, 0x84c570u); RC_RETCHK(esi, 0x84c570u); RC_RETCHK(edi, 0x84c570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx); return;
}

void f_84c590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38621);
  /* 84c590 mov ecx, 0x95a958 */ ecx = 0x95a958u;
  /* 84c595 call 0x43d2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1441)) { c->esp -= 4; ST32(c->esp, 0x84c59au); fi_43d2c0(c); RC_CHECKRET(0x84c59au, 0x43d2c0u, 0x84c59au); } else rc_native(c, 0x43d2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 84c59a push 0x867cf0 */ { uint32_t v = 0x867cf0u; esp -= 4; ST32(esp, v); }
  /* 84c59f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c5a4u); f_822293(c); RC_CHECKRET(0x84c5a4u, 0x822293u, 0x84c5a4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c5a4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c5a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38622);
  /* 84c5b0 mov ecx, 0x95af50 */ ecx = 0x95af50u;
  /* 84c5b5 call 0x43d2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1441)) { c->esp -= 4; ST32(c->esp, 0x84c5bau); fi_43d2c0(c); RC_CHECKRET(0x84c5bau, 0x43d2c0u, 0x84c5bau); } else rc_native(c, 0x43d2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 84c5ba push 0x867d00 */ { uint32_t v = 0x867d00u; esp -= 4; ST32(esp, v); }
  /* 84c5bf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c5c4u); f_822293(c); RC_CHECKRET(0x84c5c4u, 0x822293u, 0x84c5c4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c5c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c5c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38623);
  /* 84c5d0 push 0x867d20 */ { uint32_t v = 0x867d20u; esp -= 4; ST32(esp, v); }
  /* 84c5d5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c5dau); f_822293(c); RC_CHECKRET(0x84c5dau, 0x822293u, 0x84c5dau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c5da pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c5db ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38624);
  /* 84c5e0 mov ecx, 0x95b9b4 */ ecx = 0x95b9b4u;
  /* 84c5e5 call 0x509b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7310)) { c->esp -= 4; ST32(c->esp, 0x84c5eau); f_509b50(c); RC_CHECKRET(0x84c5eau, 0x509b50u, 0x84c5eau); } else rc_native(c, 0x509b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 84c5ea push 0x867fa0 */ { uint32_t v = 0x867fa0u; esp -= 4; ST32(esp, v); }
  /* 84c5ef call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c5f4u); f_822293(c); RC_CHECKRET(0x84c5f4u, 0x822293u, 0x84c5f4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c5f4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c5f5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38625);
  /* 84c600 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c602 push 0x8870fc */ { uint32_t v = 0x8870fcu; esp -= 4; ST32(esp, v); }
  /* 84c607 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c609 mov ecx, 0x95af40 */ ecx = 0x95af40u;
  /* 84c60e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c613u); f_547a00(c); RC_CHECKRET(0x84c613u, 0x547a00u, 0x84c613u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c613 push 0x866950 */ { uint32_t v = 0x866950u; esp -= 4; ST32(esp, v); }
  /* 84c618 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c61du); f_822293(c); RC_CHECKRET(0x84c61du, 0x822293u, 0x84c61du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c61d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c61e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38626);
  /* 84c620 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c622 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c624 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c626 mov ecx, 0x95b8c0 */ ecx = 0x95b8c0u;
  /* 84c62b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c630u); f_547a00(c); RC_CHECKRET(0x84c630u, 0x547a00u, 0x84c630u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c630 push 0x8669a0 */ { uint32_t v = 0x8669a0u; esp -= 4; ST32(esp, v); }
  /* 84c635 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c63au); f_822293(c); RC_CHECKRET(0x84c63au, 0x822293u, 0x84c63au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c63a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c63b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38627);
  /* 84c640 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c642 push 0x887108 */ { uint32_t v = 0x887108u; esp -= 4; ST32(esp, v); }
  /* 84c647 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c649 mov ecx, 0x95b9dc */ ecx = 0x95b9dcu;
  /* 84c64e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c653u); f_547a00(c); RC_CHECKRET(0x84c653u, 0x547a00u, 0x84c653u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c653 push 0x8669b0 */ { uint32_t v = 0x8669b0u; esp -= 4; ST32(esp, v); }
  /* 84c658 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c65du); f_822293(c); RC_CHECKRET(0x84c65du, 0x822293u, 0x84c65du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c65d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c65e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38628);
  /* 84c660 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c662 push 0x887114 */ { uint32_t v = 0x887114u; esp -= 4; ST32(esp, v); }
  /* 84c667 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c669 mov ecx, 0x95af4c */ ecx = 0x95af4cu;
  /* 84c66e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c673u); f_547a00(c); RC_CHECKRET(0x84c673u, 0x547a00u, 0x84c673u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c673 push 0x8669c0 */ { uint32_t v = 0x8669c0u; esp -= 4; ST32(esp, v); }
  /* 84c678 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c67du); f_822293(c); RC_CHECKRET(0x84c67du, 0x822293u, 0x84c67du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c67d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c67e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38629);
  /* 84c680 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c682 push 0x887120 */ { uint32_t v = 0x887120u; esp -= 4; ST32(esp, v); }
  /* 84c687 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c689 mov ecx, 0x95ac70 */ ecx = 0x95ac70u;
  /* 84c68e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c693u); f_547a00(c); RC_CHECKRET(0x84c693u, 0x547a00u, 0x84c693u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c693 push 0x8669d0 */ { uint32_t v = 0x8669d0u; esp -= 4; ST32(esp, v); }
  /* 84c698 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c69du); f_822293(c); RC_CHECKRET(0x84c69du, 0x822293u, 0x84c69du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c69d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c69e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38630);
  /* 84c6a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c6a2 push 0x887130 */ { uint32_t v = 0x887130u; esp -= 4; ST32(esp, v); }
  /* 84c6a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c6a9 mov ecx, 0x95acdc */ ecx = 0x95acdcu;
  /* 84c6ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c6b3u); f_547a00(c); RC_CHECKRET(0x84c6b3u, 0x547a00u, 0x84c6b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c6b3 push 0x8669e0 */ { uint32_t v = 0x8669e0u; esp -= 4; ST32(esp, v); }
  /* 84c6b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c6bdu); f_822293(c); RC_CHECKRET(0x84c6bdu, 0x822293u, 0x84c6bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c6bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c6be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38631);
  /* 84c6c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c6c2 push 0x887140 */ { uint32_t v = 0x887140u; esp -= 4; ST32(esp, v); }
  /* 84c6c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c6c9 mov ecx, 0x95ba18 */ ecx = 0x95ba18u;
  /* 84c6ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c6d3u); f_547a00(c); RC_CHECKRET(0x84c6d3u, 0x547a00u, 0x84c6d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c6d3 push 0x8669f0 */ { uint32_t v = 0x8669f0u; esp -= 4; ST32(esp, v); }
  /* 84c6d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c6ddu); f_822293(c); RC_CHECKRET(0x84c6ddu, 0x822293u, 0x84c6ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c6dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c6de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38632);
  /* 84c6e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c6e2 push 0x88714c */ { uint32_t v = 0x88714cu; esp -= 4; ST32(esp, v); }
  /* 84c6e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c6e9 mov ecx, 0x95aafc */ ecx = 0x95aafcu;
  /* 84c6ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c6f3u); f_547a00(c); RC_CHECKRET(0x84c6f3u, 0x547a00u, 0x84c6f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c6f3 push 0x866a00 */ { uint32_t v = 0x866a00u; esp -= 4; ST32(esp, v); }
  /* 84c6f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c6fdu); f_822293(c); RC_CHECKRET(0x84c6fdu, 0x822293u, 0x84c6fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c6fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c6fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38633);
  /* 84c700 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c702 push 0x88715c */ { uint32_t v = 0x88715cu; esp -= 4; ST32(esp, v); }
  /* 84c707 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c709 mov ecx, 0x95b964 */ ecx = 0x95b964u;
  /* 84c70e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c713u); f_547a00(c); RC_CHECKRET(0x84c713u, 0x547a00u, 0x84c713u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c713 push 0x866a10 */ { uint32_t v = 0x866a10u; esp -= 4; ST32(esp, v); }
  /* 84c718 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c71du); f_822293(c); RC_CHECKRET(0x84c71du, 0x822293u, 0x84c71du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c71d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c71e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38634);
  /* 84c720 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c722 push 0x887170 */ { uint32_t v = 0x887170u; esp -= 4; ST32(esp, v); }
  /* 84c727 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c729 mov ecx, 0x95b804 */ ecx = 0x95b804u;
  /* 84c72e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c733u); f_547a00(c); RC_CHECKRET(0x84c733u, 0x547a00u, 0x84c733u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c733 push 0x866a20 */ { uint32_t v = 0x866a20u; esp -= 4; ST32(esp, v); }
  /* 84c738 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c73du); f_822293(c); RC_CHECKRET(0x84c73du, 0x822293u, 0x84c73du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c73d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c73e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38635);
  /* 84c740 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c742 push 0x887188 */ { uint32_t v = 0x887188u; esp -= 4; ST32(esp, v); }
  /* 84c747 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c749 mov ecx, 0x95a8b4 */ ecx = 0x95a8b4u;
  /* 84c74e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c753u); f_547a00(c); RC_CHECKRET(0x84c753u, 0x547a00u, 0x84c753u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c753 push 0x866a30 */ { uint32_t v = 0x866a30u; esp -= 4; ST32(esp, v); }
  /* 84c758 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c75du); f_822293(c); RC_CHECKRET(0x84c75du, 0x822293u, 0x84c75du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c75d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c75e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38636);
  /* 84c760 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c762 push 0x8871a0 */ { uint32_t v = 0x8871a0u; esp -= 4; ST32(esp, v); }
  /* 84c767 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c769 mov ecx, 0x95a98c */ ecx = 0x95a98cu;
  /* 84c76e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c773u); f_547a00(c); RC_CHECKRET(0x84c773u, 0x547a00u, 0x84c773u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c773 push 0x866a40 */ { uint32_t v = 0x866a40u; esp -= 4; ST32(esp, v); }
  /* 84c778 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c77du); f_822293(c); RC_CHECKRET(0x84c77du, 0x822293u, 0x84c77du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c77d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c77e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38637);
  /* 84c780 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c782 push 0x8871b4 */ { uint32_t v = 0x8871b4u; esp -= 4; ST32(esp, v); }
  /* 84c787 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c789 mov ecx, 0x95b9a0 */ ecx = 0x95b9a0u;
  /* 84c78e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c793u); f_547a00(c); RC_CHECKRET(0x84c793u, 0x547a00u, 0x84c793u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c793 push 0x866a50 */ { uint32_t v = 0x866a50u; esp -= 4; ST32(esp, v); }
  /* 84c798 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c79du); f_822293(c); RC_CHECKRET(0x84c79du, 0x822293u, 0x84c79du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c79d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c79e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38638);
  /* 84c7a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c7a2 push 0x8871c4 */ { uint32_t v = 0x8871c4u; esp -= 4; ST32(esp, v); }
  /* 84c7a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c7a9 mov ecx, 0x95ac80 */ ecx = 0x95ac80u;
  /* 84c7ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c7b3u); f_547a00(c); RC_CHECKRET(0x84c7b3u, 0x547a00u, 0x84c7b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c7b3 push 0x866a60 */ { uint32_t v = 0x866a60u; esp -= 4; ST32(esp, v); }
  /* 84c7b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c7bdu); f_822293(c); RC_CHECKRET(0x84c7bdu, 0x822293u, 0x84c7bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c7bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c7be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38639);
  /* 84c7c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c7c2 push 0x8871d4 */ { uint32_t v = 0x8871d4u; esp -= 4; ST32(esp, v); }
  /* 84c7c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c7c9 mov ecx, 0x95ad20 */ ecx = 0x95ad20u;
  /* 84c7ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c7d3u); f_547a00(c); RC_CHECKRET(0x84c7d3u, 0x547a00u, 0x84c7d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c7d3 push 0x866a70 */ { uint32_t v = 0x866a70u; esp -= 4; ST32(esp, v); }
  /* 84c7d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c7ddu); f_822293(c); RC_CHECKRET(0x84c7ddu, 0x822293u, 0x84c7ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c7dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c7de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38640);
  /* 84c7e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c7e2 push 0x8871e4 */ { uint32_t v = 0x8871e4u; esp -= 4; ST32(esp, v); }
  /* 84c7e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c7e9 mov ecx, 0x95ba1c */ ecx = 0x95ba1cu;
  /* 84c7ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c7f3u); f_547a00(c); RC_CHECKRET(0x84c7f3u, 0x547a00u, 0x84c7f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c7f3 push 0x866a80 */ { uint32_t v = 0x866a80u; esp -= 4; ST32(esp, v); }
  /* 84c7f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c7fdu); f_822293(c); RC_CHECKRET(0x84c7fdu, 0x822293u, 0x84c7fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c7fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c7fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38641);
  /* 84c800 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c802 push 0x8871f4 */ { uint32_t v = 0x8871f4u; esp -= 4; ST32(esp, v); }
  /* 84c807 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c809 mov ecx, 0x95a860 */ ecx = 0x95a860u;
  /* 84c80e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c813u); f_547a00(c); RC_CHECKRET(0x84c813u, 0x547a00u, 0x84c813u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c813 push 0x866a90 */ { uint32_t v = 0x866a90u; esp -= 4; ST32(esp, v); }
  /* 84c818 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c81du); f_822293(c); RC_CHECKRET(0x84c81du, 0x822293u, 0x84c81du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c81d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c81e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38642);
  /* 84c820 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c822 push 0x887204 */ { uint32_t v = 0x887204u; esp -= 4; ST32(esp, v); }
  /* 84c827 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c829 mov ecx, 0x95acc4 */ ecx = 0x95acc4u;
  /* 84c82e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c833u); f_547a00(c); RC_CHECKRET(0x84c833u, 0x547a00u, 0x84c833u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c833 push 0x866aa0 */ { uint32_t v = 0x866aa0u; esp -= 4; ST32(esp, v); }
  /* 84c838 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c83du); f_822293(c); RC_CHECKRET(0x84c83du, 0x822293u, 0x84c83du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c83d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c83e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38643);
  /* 84c840 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c842 push 0x887218 */ { uint32_t v = 0x887218u; esp -= 4; ST32(esp, v); }
  /* 84c847 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c849 mov ecx, 0x95ba28 */ ecx = 0x95ba28u;
  /* 84c84e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c853u); f_547a00(c); RC_CHECKRET(0x84c853u, 0x547a00u, 0x84c853u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c853 push 0x866ab0 */ { uint32_t v = 0x866ab0u; esp -= 4; ST32(esp, v); }
  /* 84c858 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c85du); f_822293(c); RC_CHECKRET(0x84c85du, 0x822293u, 0x84c85du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c85d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c85e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38644);
  /* 84c860 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c862 push 0x887230 */ { uint32_t v = 0x887230u; esp -= 4; ST32(esp, v); }
  /* 84c867 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c869 mov ecx, 0x95aa24 */ ecx = 0x95aa24u;
  /* 84c86e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c873u); f_547a00(c); RC_CHECKRET(0x84c873u, 0x547a00u, 0x84c873u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c873 push 0x866ac0 */ { uint32_t v = 0x866ac0u; esp -= 4; ST32(esp, v); }
  /* 84c878 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c87du); f_822293(c); RC_CHECKRET(0x84c87du, 0x822293u, 0x84c87du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c87d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c87e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38645);
  /* 84c880 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c882 push 0x887248 */ { uint32_t v = 0x887248u; esp -= 4; ST32(esp, v); }
  /* 84c887 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c889 mov ecx, 0x95a8a0 */ ecx = 0x95a8a0u;
  /* 84c88e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c893u); f_547a00(c); RC_CHECKRET(0x84c893u, 0x547a00u, 0x84c893u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c893 push 0x866ad0 */ { uint32_t v = 0x866ad0u; esp -= 4; ST32(esp, v); }
  /* 84c898 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c89du); f_822293(c); RC_CHECKRET(0x84c89du, 0x822293u, 0x84c89du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c89d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c89e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38646);
  /* 84c8a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c8a2 push 0x88725c */ { uint32_t v = 0x88725cu; esp -= 4; ST32(esp, v); }
  /* 84c8a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c8a9 mov ecx, 0x95aa0c */ ecx = 0x95aa0cu;
  /* 84c8ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c8b3u); f_547a00(c); RC_CHECKRET(0x84c8b3u, 0x547a00u, 0x84c8b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c8b3 push 0x866ae0 */ { uint32_t v = 0x866ae0u; esp -= 4; ST32(esp, v); }
  /* 84c8b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c8bdu); f_822293(c); RC_CHECKRET(0x84c8bdu, 0x822293u, 0x84c8bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c8bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c8be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38647);
  /* 84c8c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c8c2 push 0x88726c */ { uint32_t v = 0x88726cu; esp -= 4; ST32(esp, v); }
  /* 84c8c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c8c9 mov ecx, 0x95aa3c */ ecx = 0x95aa3cu;
  /* 84c8ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c8d3u); f_547a00(c); RC_CHECKRET(0x84c8d3u, 0x547a00u, 0x84c8d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c8d3 push 0x866af0 */ { uint32_t v = 0x866af0u; esp -= 4; ST32(esp, v); }
  /* 84c8d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c8ddu); f_822293(c); RC_CHECKRET(0x84c8ddu, 0x822293u, 0x84c8ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c8dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c8de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38648);
  /* 84c8e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c8e2 push 0x88727c */ { uint32_t v = 0x88727cu; esp -= 4; ST32(esp, v); }
  /* 84c8e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c8e9 mov ecx, 0x95ad28 */ ecx = 0x95ad28u;
  /* 84c8ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c8f3u); f_547a00(c); RC_CHECKRET(0x84c8f3u, 0x547a00u, 0x84c8f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c8f3 push 0x866b00 */ { uint32_t v = 0x866b00u; esp -= 4; ST32(esp, v); }
  /* 84c8f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c8fdu); f_822293(c); RC_CHECKRET(0x84c8fdu, 0x822293u, 0x84c8fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c8fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c8fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38649);
  /* 84c900 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c902 push 0x88728c */ { uint32_t v = 0x88728cu; esp -= 4; ST32(esp, v); }
  /* 84c907 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c909 mov ecx, 0x95ab1c */ ecx = 0x95ab1cu;
  /* 84c90e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c913u); f_547a00(c); RC_CHECKRET(0x84c913u, 0x547a00u, 0x84c913u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c913 push 0x866b10 */ { uint32_t v = 0x866b10u; esp -= 4; ST32(esp, v); }
  /* 84c918 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c91du); f_822293(c); RC_CHECKRET(0x84c91du, 0x822293u, 0x84c91du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c91d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c91e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38650);
  /* 84c920 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c922 push 0x88729c */ { uint32_t v = 0x88729cu; esp -= 4; ST32(esp, v); }
  /* 84c927 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c929 mov ecx, 0x95b970 */ ecx = 0x95b970u;
  /* 84c92e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c933u); f_547a00(c); RC_CHECKRET(0x84c933u, 0x547a00u, 0x84c933u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c933 push 0x866b20 */ { uint32_t v = 0x866b20u; esp -= 4; ST32(esp, v); }
  /* 84c938 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c93du); f_822293(c); RC_CHECKRET(0x84c93du, 0x822293u, 0x84c93du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c93d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c93e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38651);
  /* 84c940 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c942 push 0x8872ac */ { uint32_t v = 0x8872acu; esp -= 4; ST32(esp, v); }
  /* 84c947 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c949 mov ecx, 0x95b8dc */ ecx = 0x95b8dcu;
  /* 84c94e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c953u); f_547a00(c); RC_CHECKRET(0x84c953u, 0x547a00u, 0x84c953u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c953 push 0x866b30 */ { uint32_t v = 0x866b30u; esp -= 4; ST32(esp, v); }
  /* 84c958 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c95du); f_822293(c); RC_CHECKRET(0x84c95du, 0x822293u, 0x84c95du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c95d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c95e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38652);
  /* 84c960 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c962 push 0x8872b8 */ { uint32_t v = 0x8872b8u; esp -= 4; ST32(esp, v); }
  /* 84c967 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c969 mov ecx, 0x95b8cc */ ecx = 0x95b8ccu;
  /* 84c96e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c973u); f_547a00(c); RC_CHECKRET(0x84c973u, 0x547a00u, 0x84c973u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c973 push 0x866b40 */ { uint32_t v = 0x866b40u; esp -= 4; ST32(esp, v); }
  /* 84c978 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c97du); f_822293(c); RC_CHECKRET(0x84c97du, 0x822293u, 0x84c97du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c97d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c97e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38653);
  /* 84c980 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c982 push 0x8872c8 */ { uint32_t v = 0x8872c8u; esp -= 4; ST32(esp, v); }
  /* 84c987 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c989 mov ecx, 0x95acf4 */ ecx = 0x95acf4u;
  /* 84c98e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c993u); f_547a00(c); RC_CHECKRET(0x84c993u, 0x547a00u, 0x84c993u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c993 push 0x866b50 */ { uint32_t v = 0x866b50u; esp -= 4; ST32(esp, v); }
  /* 84c998 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c99du); f_822293(c); RC_CHECKRET(0x84c99du, 0x822293u, 0x84c99du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c99d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c99e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38654);
  /* 84c9a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c9a2 push 0x8872d8 */ { uint32_t v = 0x8872d8u; esp -= 4; ST32(esp, v); }
  /* 84c9a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c9a9 mov ecx, 0x95a950 */ ecx = 0x95a950u;
  /* 84c9ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c9b3u); f_547a00(c); RC_CHECKRET(0x84c9b3u, 0x547a00u, 0x84c9b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c9b3 push 0x866b60 */ { uint32_t v = 0x866b60u; esp -= 4; ST32(esp, v); }
  /* 84c9b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c9bdu); f_822293(c); RC_CHECKRET(0x84c9bdu, 0x822293u, 0x84c9bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c9bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c9be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38655);
  /* 84c9c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c9c2 push 0x87f1c0 */ { uint32_t v = 0x87f1c0u; esp -= 4; ST32(esp, v); }
  /* 84c9c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c9c9 mov ecx, 0x95aa68 */ ecx = 0x95aa68u;
  /* 84c9ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c9d3u); f_547a00(c); RC_CHECKRET(0x84c9d3u, 0x547a00u, 0x84c9d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c9d3 push 0x866b70 */ { uint32_t v = 0x866b70u; esp -= 4; ST32(esp, v); }
  /* 84c9d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c9ddu); f_822293(c); RC_CHECKRET(0x84c9ddu, 0x822293u, 0x84c9ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c9dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c9de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84c9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38656);
  /* 84c9e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c9e2 push 0x8872e4 */ { uint32_t v = 0x8872e4u; esp -= 4; ST32(esp, v); }
  /* 84c9e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84c9e9 mov ecx, 0x95a8a4 */ ecx = 0x95a8a4u;
  /* 84c9ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84c9f3u); f_547a00(c); RC_CHECKRET(0x84c9f3u, 0x547a00u, 0x84c9f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84c9f3 push 0x866b80 */ { uint32_t v = 0x866b80u; esp -= 4; ST32(esp, v); }
  /* 84c9f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84c9fdu); f_822293(c); RC_CHECKRET(0x84c9fdu, 0x822293u, 0x84c9fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84c9fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84c9fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ca00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38657);
  /* 84ca00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca02 push 0x8872f8 */ { uint32_t v = 0x8872f8u; esp -= 4; ST32(esp, v); }
  /* 84ca07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca09 mov ecx, 0x95aae0 */ ecx = 0x95aae0u;
  /* 84ca0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ca13u); f_547a00(c); RC_CHECKRET(0x84ca13u, 0x547a00u, 0x84ca13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ca13 push 0x866b90 */ { uint32_t v = 0x866b90u; esp -= 4; ST32(esp, v); }
  /* 84ca18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ca1du); f_822293(c); RC_CHECKRET(0x84ca1du, 0x822293u, 0x84ca1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ca1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ca1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ca20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38658);
  /* 84ca20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca22 push 0x88730c */ { uint32_t v = 0x88730cu; esp -= 4; ST32(esp, v); }
  /* 84ca27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca29 mov ecx, 0x95ba20 */ ecx = 0x95ba20u;
  /* 84ca2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ca33u); f_547a00(c); RC_CHECKRET(0x84ca33u, 0x547a00u, 0x84ca33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ca33 push 0x866ba0 */ { uint32_t v = 0x866ba0u; esp -= 4; ST32(esp, v); }
  /* 84ca38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ca3du); f_822293(c); RC_CHECKRET(0x84ca3du, 0x822293u, 0x84ca3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ca3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ca3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ca40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38659);
  /* 84ca40 push 0x867fd0 */ { uint32_t v = 0x867fd0u; esp -= 4; ST32(esp, v); }
  /* 84ca45 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ca4au); f_822293(c); RC_CHECKRET(0x84ca4au, 0x822293u, 0x84ca4au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ca4a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ca4b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ca50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38660);
  /* 84ca50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca52 push 0x8709d8 */ { uint32_t v = 0x8709d8u; esp -= 4; ST32(esp, v); }
  /* 84ca57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca59 mov ecx, 0x95a968 */ ecx = 0x95a968u;
  /* 84ca5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ca63u); f_547a00(c); RC_CHECKRET(0x84ca63u, 0x547a00u, 0x84ca63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ca63 push 0x866bb0 */ { uint32_t v = 0x866bb0u; esp -= 4; ST32(esp, v); }
  /* 84ca68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ca6du); f_822293(c); RC_CHECKRET(0x84ca6du, 0x822293u, 0x84ca6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ca6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ca6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ca70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38661);
  /* 84ca70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca72 push 0x8709c8 */ { uint32_t v = 0x8709c8u; esp -= 4; ST32(esp, v); }
  /* 84ca77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca79 mov ecx, 0x95b780 */ ecx = 0x95b780u;
  /* 84ca7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ca83u); f_547a00(c); RC_CHECKRET(0x84ca83u, 0x547a00u, 0x84ca83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ca83 push 0x866bc0 */ { uint32_t v = 0x866bc0u; esp -= 4; ST32(esp, v); }
  /* 84ca88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ca8du); f_822293(c); RC_CHECKRET(0x84ca8du, 0x822293u, 0x84ca8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ca8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ca8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ca90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38662);
  /* 84ca90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca92 push 0x8709bc */ { uint32_t v = 0x8709bcu; esp -= 4; ST32(esp, v); }
  /* 84ca97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ca99 mov ecx, 0x95ac10 */ ecx = 0x95ac10u;
  /* 84ca9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84caa3u); f_547a00(c); RC_CHECKRET(0x84caa3u, 0x547a00u, 0x84caa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84caa3 push 0x866bd0 */ { uint32_t v = 0x866bd0u; esp -= 4; ST32(esp, v); }
  /* 84caa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84caadu); f_822293(c); RC_CHECKRET(0x84caadu, 0x822293u, 0x84caadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84caad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84caae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38663);
  /* 84cab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cab2 push 0x8709b0 */ { uint32_t v = 0x8709b0u; esp -= 4; ST32(esp, v); }
  /* 84cab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cab9 mov ecx, 0x95a93c */ ecx = 0x95a93cu;
  /* 84cabe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cac3u); f_547a00(c); RC_CHECKRET(0x84cac3u, 0x547a00u, 0x84cac3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cac3 push 0x866be0 */ { uint32_t v = 0x866be0u; esp -= 4; ST32(esp, v); }
  /* 84cac8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cacdu); f_822293(c); RC_CHECKRET(0x84cacdu, 0x822293u, 0x84cacdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cacd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cace ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38664);
  /* 84cad0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cad2 push 0x8709a8 */ { uint32_t v = 0x8709a8u; esp -= 4; ST32(esp, v); }
  /* 84cad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cad9 mov ecx, 0x95aaac */ ecx = 0x95aaacu;
  /* 84cade call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cae3u); f_547a00(c); RC_CHECKRET(0x84cae3u, 0x547a00u, 0x84cae3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cae3 push 0x866bf0 */ { uint32_t v = 0x866bf0u; esp -= 4; ST32(esp, v); }
  /* 84cae8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84caedu); f_822293(c); RC_CHECKRET(0x84caedu, 0x822293u, 0x84caedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84caed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84caee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84caf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38665);
  /* 84caf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84caf2 push 0x87099c */ { uint32_t v = 0x87099cu; esp -= 4; ST32(esp, v); }
  /* 84caf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84caf9 mov ecx, 0x95ba24 */ ecx = 0x95ba24u;
  /* 84cafe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cb03u); f_547a00(c); RC_CHECKRET(0x84cb03u, 0x547a00u, 0x84cb03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cb03 push 0x866c00 */ { uint32_t v = 0x866c00u; esp -= 4; ST32(esp, v); }
  /* 84cb08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cb0du); f_822293(c); RC_CHECKRET(0x84cb0du, 0x822293u, 0x84cb0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cb0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cb0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38666);
  /* 84cb10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb12 push 0x870990 */ { uint32_t v = 0x870990u; esp -= 4; ST32(esp, v); }
  /* 84cb17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb19 mov ecx, 0x95ab74 */ ecx = 0x95ab74u;
  /* 84cb1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cb23u); f_547a00(c); RC_CHECKRET(0x84cb23u, 0x547a00u, 0x84cb23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cb23 push 0x866c10 */ { uint32_t v = 0x866c10u; esp -= 4; ST32(esp, v); }
  /* 84cb28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cb2du); f_822293(c); RC_CHECKRET(0x84cb2du, 0x822293u, 0x84cb2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cb2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cb2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38667);
  /* 84cb30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb32 push 0x870984 */ { uint32_t v = 0x870984u; esp -= 4; ST32(esp, v); }
  /* 84cb37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb39 mov ecx, 0x95a8e4 */ ecx = 0x95a8e4u;
  /* 84cb3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cb43u); f_547a00(c); RC_CHECKRET(0x84cb43u, 0x547a00u, 0x84cb43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cb43 push 0x866c20 */ { uint32_t v = 0x866c20u; esp -= 4; ST32(esp, v); }
  /* 84cb48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cb4du); f_822293(c); RC_CHECKRET(0x84cb4du, 0x822293u, 0x84cb4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cb4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cb4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38668);
  /* 84cb50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb52 push 0x870978 */ { uint32_t v = 0x870978u; esp -= 4; ST32(esp, v); }
  /* 84cb57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb59 mov ecx, 0x95a8c4 */ ecx = 0x95a8c4u;
  /* 84cb5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cb63u); f_547a00(c); RC_CHECKRET(0x84cb63u, 0x547a00u, 0x84cb63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cb63 push 0x866c30 */ { uint32_t v = 0x866c30u; esp -= 4; ST32(esp, v); }
  /* 84cb68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cb6du); f_822293(c); RC_CHECKRET(0x84cb6du, 0x822293u, 0x84cb6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cb6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cb6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38669);
  /* 84cb70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb72 push 0x87096c */ { uint32_t v = 0x87096cu; esp -= 4; ST32(esp, v); }
  /* 84cb77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb79 mov ecx, 0x95af60 */ ecx = 0x95af60u;
  /* 84cb7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cb83u); f_547a00(c); RC_CHECKRET(0x84cb83u, 0x547a00u, 0x84cb83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cb83 push 0x866c40 */ { uint32_t v = 0x866c40u; esp -= 4; ST32(esp, v); }
  /* 84cb88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cb8du); f_822293(c); RC_CHECKRET(0x84cb8du, 0x822293u, 0x84cb8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cb8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cb8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38670);
  /* 84cb90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb92 push 0x87095c */ { uint32_t v = 0x87095cu; esp -= 4; ST32(esp, v); }
  /* 84cb97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cb99 mov ecx, 0x95b9f0 */ ecx = 0x95b9f0u;
  /* 84cb9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cba3u); f_547a00(c); RC_CHECKRET(0x84cba3u, 0x547a00u, 0x84cba3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cba3 push 0x866c50 */ { uint32_t v = 0x866c50u; esp -= 4; ST32(esp, v); }
  /* 84cba8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cbadu); f_822293(c); RC_CHECKRET(0x84cbadu, 0x822293u, 0x84cbadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cbad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cbae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38671);
  /* 84cbb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cbb2 push 0x870954 */ { uint32_t v = 0x870954u; esp -= 4; ST32(esp, v); }
  /* 84cbb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cbb9 mov ecx, 0x95b998 */ ecx = 0x95b998u;
  /* 84cbbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cbc3u); f_547a00(c); RC_CHECKRET(0x84cbc3u, 0x547a00u, 0x84cbc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cbc3 push 0x866c60 */ { uint32_t v = 0x866c60u; esp -= 4; ST32(esp, v); }
  /* 84cbc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cbcdu); f_822293(c); RC_CHECKRET(0x84cbcdu, 0x822293u, 0x84cbcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cbcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cbce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38672);
  /* 84cbd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cbd2 push 0x870948 */ { uint32_t v = 0x870948u; esp -= 4; ST32(esp, v); }
  /* 84cbd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cbd9 mov ecx, 0x95a868 */ ecx = 0x95a868u;
  /* 84cbde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cbe3u); f_547a00(c); RC_CHECKRET(0x84cbe3u, 0x547a00u, 0x84cbe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cbe3 push 0x866c70 */ { uint32_t v = 0x866c70u; esp -= 4; ST32(esp, v); }
  /* 84cbe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cbedu); f_822293(c); RC_CHECKRET(0x84cbedu, 0x822293u, 0x84cbedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cbed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cbee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38673);
  /* 84cbf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cbf2 push 0x870934 */ { uint32_t v = 0x870934u; esp -= 4; ST32(esp, v); }
  /* 84cbf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cbf9 mov ecx, 0x95aaf0 */ ecx = 0x95aaf0u;
  /* 84cbfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cc03u); f_547a00(c); RC_CHECKRET(0x84cc03u, 0x547a00u, 0x84cc03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cc03 push 0x866c80 */ { uint32_t v = 0x866c80u; esp -= 4; ST32(esp, v); }
  /* 84cc08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cc0du); f_822293(c); RC_CHECKRET(0x84cc0du, 0x822293u, 0x84cc0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cc0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cc0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38674);
  /* 84cc10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc12 push 0x870920 */ { uint32_t v = 0x870920u; esp -= 4; ST32(esp, v); }
  /* 84cc17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc19 mov ecx, 0x95abd8 */ ecx = 0x95abd8u;
  /* 84cc1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cc23u); f_547a00(c); RC_CHECKRET(0x84cc23u, 0x547a00u, 0x84cc23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cc23 push 0x866c90 */ { uint32_t v = 0x866c90u; esp -= 4; ST32(esp, v); }
  /* 84cc28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cc2du); f_822293(c); RC_CHECKRET(0x84cc2du, 0x822293u, 0x84cc2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cc2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cc2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38675);
  /* 84cc30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc32 push 0x870904 */ { uint32_t v = 0x870904u; esp -= 4; ST32(esp, v); }
  /* 84cc37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc39 mov ecx, 0x95aac0 */ ecx = 0x95aac0u;
  /* 84cc3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cc43u); f_547a00(c); RC_CHECKRET(0x84cc43u, 0x547a00u, 0x84cc43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cc43 push 0x866ca0 */ { uint32_t v = 0x866ca0u; esp -= 4; ST32(esp, v); }
  /* 84cc48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cc4du); f_822293(c); RC_CHECKRET(0x84cc4du, 0x822293u, 0x84cc4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cc4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cc4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38676);
  /* 84cc50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc52 push 0x8708f8 */ { uint32_t v = 0x8708f8u; esp -= 4; ST32(esp, v); }
  /* 84cc57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc59 mov ecx, 0x95b968 */ ecx = 0x95b968u;
  /* 84cc5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cc63u); f_547a00(c); RC_CHECKRET(0x84cc63u, 0x547a00u, 0x84cc63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cc63 push 0x866cb0 */ { uint32_t v = 0x866cb0u; esp -= 4; ST32(esp, v); }
  /* 84cc68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cc6du); f_822293(c); RC_CHECKRET(0x84cc6du, 0x822293u, 0x84cc6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cc6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cc6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38677);
  /* 84cc70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc72 push 0x8708e8 */ { uint32_t v = 0x8708e8u; esp -= 4; ST32(esp, v); }
  /* 84cc77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc79 mov ecx, 0x95b9f4 */ ecx = 0x95b9f4u;
  /* 84cc7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cc83u); f_547a00(c); RC_CHECKRET(0x84cc83u, 0x547a00u, 0x84cc83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cc83 push 0x866cc0 */ { uint32_t v = 0x866cc0u; esp -= 4; ST32(esp, v); }
  /* 84cc88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cc8du); f_822293(c); RC_CHECKRET(0x84cc8du, 0x822293u, 0x84cc8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cc8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cc8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38678);
  /* 84cc90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc92 push 0x8708e0 */ { uint32_t v = 0x8708e0u; esp -= 4; ST32(esp, v); }
  /* 84cc97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cc99 mov ecx, 0x95a8c8 */ ecx = 0x95a8c8u;
  /* 84cc9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cca3u); f_547a00(c); RC_CHECKRET(0x84cca3u, 0x547a00u, 0x84cca3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cca3 push 0x866cd0 */ { uint32_t v = 0x866cd0u; esp -= 4; ST32(esp, v); }
  /* 84cca8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ccadu); f_822293(c); RC_CHECKRET(0x84ccadu, 0x822293u, 0x84ccadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ccad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ccae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ccb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38679);
  /* 84ccb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ccb2 push 0x8708d4 */ { uint32_t v = 0x8708d4u; esp -= 4; ST32(esp, v); }
  /* 84ccb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ccb9 mov ecx, 0x95a940 */ ecx = 0x95a940u;
  /* 84ccbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ccc3u); f_547a00(c); RC_CHECKRET(0x84ccc3u, 0x547a00u, 0x84ccc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ccc3 push 0x866ce0 */ { uint32_t v = 0x866ce0u; esp -= 4; ST32(esp, v); }
  /* 84ccc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cccdu); f_822293(c); RC_CHECKRET(0x84cccdu, 0x822293u, 0x84cccdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cccd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ccce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ccd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38680);
  /* 84ccd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ccd2 push 0x8708cc */ { uint32_t v = 0x8708ccu; esp -= 4; ST32(esp, v); }
  /* 84ccd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ccd9 mov ecx, 0x95a974 */ ecx = 0x95a974u;
  /* 84ccde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cce3u); f_547a00(c); RC_CHECKRET(0x84cce3u, 0x547a00u, 0x84cce3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cce3 push 0x866cf0 */ { uint32_t v = 0x866cf0u; esp -= 4; ST32(esp, v); }
  /* 84cce8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ccedu); f_822293(c); RC_CHECKRET(0x84ccedu, 0x822293u, 0x84ccedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cced pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ccee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ccf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38681);
  /* 84ccf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ccf2 push 0x8708c0 */ { uint32_t v = 0x8708c0u; esp -= 4; ST32(esp, v); }
  /* 84ccf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ccf9 mov ecx, 0x95a988 */ ecx = 0x95a988u;
  /* 84ccfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cd03u); f_547a00(c); RC_CHECKRET(0x84cd03u, 0x547a00u, 0x84cd03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cd03 push 0x866d00 */ { uint32_t v = 0x866d00u; esp -= 4; ST32(esp, v); }
  /* 84cd08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cd0du); f_822293(c); RC_CHECKRET(0x84cd0du, 0x822293u, 0x84cd0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cd0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cd0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38682);
  /* 84cd10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd12 push 0x8708b8 */ { uint32_t v = 0x8708b8u; esp -= 4; ST32(esp, v); }
  /* 84cd17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd19 mov ecx, 0x95a92c */ ecx = 0x95a92cu;
  /* 84cd1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cd23u); f_547a00(c); RC_CHECKRET(0x84cd23u, 0x547a00u, 0x84cd23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cd23 push 0x866d10 */ { uint32_t v = 0x866d10u; esp -= 4; ST32(esp, v); }
  /* 84cd28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cd2du); f_822293(c); RC_CHECKRET(0x84cd2du, 0x822293u, 0x84cd2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cd2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cd2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38683);
  /* 84cd30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd32 push 0x8708ac */ { uint32_t v = 0x8708acu; esp -= 4; ST32(esp, v); }
  /* 84cd37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd39 mov ecx, 0x95ba2c */ ecx = 0x95ba2cu;
  /* 84cd3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cd43u); f_547a00(c); RC_CHECKRET(0x84cd43u, 0x547a00u, 0x84cd43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cd43 push 0x866d20 */ { uint32_t v = 0x866d20u; esp -= 4; ST32(esp, v); }
  /* 84cd48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cd4du); f_822293(c); RC_CHECKRET(0x84cd4du, 0x822293u, 0x84cd4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cd4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cd4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38684);
  /* 84cd50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd52 push 0x8708a4 */ { uint32_t v = 0x8708a4u; esp -= 4; ST32(esp, v); }
  /* 84cd57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd59 mov ecx, 0x95af38 */ ecx = 0x95af38u;
  /* 84cd5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cd63u); f_547a00(c); RC_CHECKRET(0x84cd63u, 0x547a00u, 0x84cd63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cd63 push 0x866d30 */ { uint32_t v = 0x866d30u; esp -= 4; ST32(esp, v); }
  /* 84cd68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cd6du); f_822293(c); RC_CHECKRET(0x84cd6du, 0x822293u, 0x84cd6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cd6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cd6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38685);
  /* 84cd70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd72 push 0x87088c */ { uint32_t v = 0x87088cu; esp -= 4; ST32(esp, v); }
  /* 84cd77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd79 mov ecx, 0x95ba64 */ ecx = 0x95ba64u;
  /* 84cd7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cd83u); f_547a00(c); RC_CHECKRET(0x84cd83u, 0x547a00u, 0x84cd83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cd83 push 0x866d40 */ { uint32_t v = 0x866d40u; esp -= 4; ST32(esp, v); }
  /* 84cd88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cd8du); f_822293(c); RC_CHECKRET(0x84cd8du, 0x822293u, 0x84cd8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cd8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cd8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38686);
  /* 84cd90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd92 push 0x870880 */ { uint32_t v = 0x870880u; esp -= 4; ST32(esp, v); }
  /* 84cd97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cd99 mov ecx, 0x95a910 */ ecx = 0x95a910u;
  /* 84cd9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cda3u); f_547a00(c); RC_CHECKRET(0x84cda3u, 0x547a00u, 0x84cda3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cda3 push 0x866d50 */ { uint32_t v = 0x866d50u; esp -= 4; ST32(esp, v); }
  /* 84cda8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cdadu); f_822293(c); RC_CHECKRET(0x84cdadu, 0x822293u, 0x84cdadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cdad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cdae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38687);
  /* 84cdb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cdb2 push 0x870874 */ { uint32_t v = 0x870874u; esp -= 4; ST32(esp, v); }
  /* 84cdb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cdb9 mov ecx, 0x95aae4 */ ecx = 0x95aae4u;
  /* 84cdbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cdc3u); f_547a00(c); RC_CHECKRET(0x84cdc3u, 0x547a00u, 0x84cdc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cdc3 push 0x866d60 */ { uint32_t v = 0x866d60u; esp -= 4; ST32(esp, v); }
  /* 84cdc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cdcdu); f_822293(c); RC_CHECKRET(0x84cdcdu, 0x822293u, 0x84cdcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cdcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cdce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38688);
  /* 84cdd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cdd2 push 0x870868 */ { uint32_t v = 0x870868u; esp -= 4; ST32(esp, v); }
  /* 84cdd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cdd9 mov ecx, 0x95a854 */ ecx = 0x95a854u;
  /* 84cdde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cde3u); f_547a00(c); RC_CHECKRET(0x84cde3u, 0x547a00u, 0x84cde3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cde3 push 0x866d70 */ { uint32_t v = 0x866d70u; esp -= 4; ST32(esp, v); }
  /* 84cde8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cdedu); f_822293(c); RC_CHECKRET(0x84cdedu, 0x822293u, 0x84cdedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cded pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cdee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38689);
  /* 84cdf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cdf2 push 0x87085c */ { uint32_t v = 0x87085cu; esp -= 4; ST32(esp, v); }
  /* 84cdf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cdf9 mov ecx, 0x95ad34 */ ecx = 0x95ad34u;
  /* 84cdfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ce03u); f_547a00(c); RC_CHECKRET(0x84ce03u, 0x547a00u, 0x84ce03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ce03 push 0x866d80 */ { uint32_t v = 0x866d80u; esp -= 4; ST32(esp, v); }
  /* 84ce08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ce0du); f_822293(c); RC_CHECKRET(0x84ce0du, 0x822293u, 0x84ce0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ce0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ce0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ce10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38690);
  /* 84ce10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce12 push 0x870850 */ { uint32_t v = 0x870850u; esp -= 4; ST32(esp, v); }
  /* 84ce17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce19 mov ecx, 0x95b8c4 */ ecx = 0x95b8c4u;
  /* 84ce1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ce23u); f_547a00(c); RC_CHECKRET(0x84ce23u, 0x547a00u, 0x84ce23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ce23 push 0x866d90 */ { uint32_t v = 0x866d90u; esp -= 4; ST32(esp, v); }
  /* 84ce28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ce2du); f_822293(c); RC_CHECKRET(0x84ce2du, 0x822293u, 0x84ce2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ce2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ce2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ce30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38691);
  /* 84ce30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce32 push 0x870844 */ { uint32_t v = 0x870844u; esp -= 4; ST32(esp, v); }
  /* 84ce37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce39 mov ecx, 0x95ab30 */ ecx = 0x95ab30u;
  /* 84ce3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ce43u); f_547a00(c); RC_CHECKRET(0x84ce43u, 0x547a00u, 0x84ce43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ce43 push 0x866da0 */ { uint32_t v = 0x866da0u; esp -= 4; ST32(esp, v); }
  /* 84ce48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ce4du); f_822293(c); RC_CHECKRET(0x84ce4du, 0x822293u, 0x84ce4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ce4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ce4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ce50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38692);
  /* 84ce50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce52 push 0x87082c */ { uint32_t v = 0x87082cu; esp -= 4; ST32(esp, v); }
  /* 84ce57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce59 mov ecx, 0x95aca4 */ ecx = 0x95aca4u;
  /* 84ce5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ce63u); f_547a00(c); RC_CHECKRET(0x84ce63u, 0x547a00u, 0x84ce63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ce63 push 0x866db0 */ { uint32_t v = 0x866db0u; esp -= 4; ST32(esp, v); }
  /* 84ce68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ce6du); f_822293(c); RC_CHECKRET(0x84ce6du, 0x822293u, 0x84ce6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ce6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ce6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ce70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38693);
  /* 84ce70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce72 push 0x870824 */ { uint32_t v = 0x870824u; esp -= 4; ST32(esp, v); }
  /* 84ce77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce79 mov ecx, 0x95b9f8 */ ecx = 0x95b9f8u;
  /* 84ce7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ce83u); f_547a00(c); RC_CHECKRET(0x84ce83u, 0x547a00u, 0x84ce83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ce83 push 0x866dc0 */ { uint32_t v = 0x866dc0u; esp -= 4; ST32(esp, v); }
  /* 84ce88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ce8du); f_822293(c); RC_CHECKRET(0x84ce8du, 0x822293u, 0x84ce8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ce8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ce8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ce90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38694);
  /* 84ce90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce92 push 0x870818 */ { uint32_t v = 0x870818u; esp -= 4; ST32(esp, v); }
  /* 84ce97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ce99 mov ecx, 0x95ad2c */ ecx = 0x95ad2cu;
  /* 84ce9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cea3u); f_547a00(c); RC_CHECKRET(0x84cea3u, 0x547a00u, 0x84cea3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cea3 push 0x866dd0 */ { uint32_t v = 0x866dd0u; esp -= 4; ST32(esp, v); }
  /* 84cea8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ceadu); f_822293(c); RC_CHECKRET(0x84ceadu, 0x822293u, 0x84ceadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cead pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ceae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ceb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38695);
  /* 84ceb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ceb2 push 0x87080c */ { uint32_t v = 0x87080cu; esp -= 4; ST32(esp, v); }
  /* 84ceb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ceb9 mov ecx, 0x95aa20 */ ecx = 0x95aa20u;
  /* 84cebe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cec3u); f_547a00(c); RC_CHECKRET(0x84cec3u, 0x547a00u, 0x84cec3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cec3 push 0x866de0 */ { uint32_t v = 0x866de0u; esp -= 4; ST32(esp, v); }
  /* 84cec8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cecdu); f_822293(c); RC_CHECKRET(0x84cecdu, 0x822293u, 0x84cecdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cecd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cece ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ced0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38696);
  /* 84ced0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ced2 push 0x870800 */ { uint32_t v = 0x870800u; esp -= 4; ST32(esp, v); }
  /* 84ced7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ced9 mov ecx, 0x95baf8 */ ecx = 0x95baf8u;
  /* 84cede call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cee3u); f_547a00(c); RC_CHECKRET(0x84cee3u, 0x547a00u, 0x84cee3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cee3 push 0x866df0 */ { uint32_t v = 0x866df0u; esp -= 4; ST32(esp, v); }
  /* 84cee8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ceedu); f_822293(c); RC_CHECKRET(0x84ceedu, 0x822293u, 0x84ceedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ceed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ceee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38697);
  /* 84cef0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cef2 push 0x8707f4 */ { uint32_t v = 0x8707f4u; esp -= 4; ST32(esp, v); }
  /* 84cef7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cef9 mov ecx, 0x95b7e4 */ ecx = 0x95b7e4u;
  /* 84cefe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cf03u); f_547a00(c); RC_CHECKRET(0x84cf03u, 0x547a00u, 0x84cf03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cf03 push 0x866e00 */ { uint32_t v = 0x866e00u; esp -= 4; ST32(esp, v); }
  /* 84cf08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cf0du); f_822293(c); RC_CHECKRET(0x84cf0du, 0x822293u, 0x84cf0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cf0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cf0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38698);
  /* 84cf10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf12 push 0x8707e4 */ { uint32_t v = 0x8707e4u; esp -= 4; ST32(esp, v); }
  /* 84cf17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf19 mov ecx, 0x95b7f0 */ ecx = 0x95b7f0u;
  /* 84cf1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cf23u); f_547a00(c); RC_CHECKRET(0x84cf23u, 0x547a00u, 0x84cf23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cf23 push 0x866e10 */ { uint32_t v = 0x866e10u; esp -= 4; ST32(esp, v); }
  /* 84cf28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cf2du); f_822293(c); RC_CHECKRET(0x84cf2du, 0x822293u, 0x84cf2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cf2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cf2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38699);
  /* 84cf30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf32 push 0x8707d8 */ { uint32_t v = 0x8707d8u; esp -= 4; ST32(esp, v); }
  /* 84cf37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf39 mov ecx, 0x95b7d0 */ ecx = 0x95b7d0u;
  /* 84cf3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cf43u); f_547a00(c); RC_CHECKRET(0x84cf43u, 0x547a00u, 0x84cf43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cf43 push 0x866e20 */ { uint32_t v = 0x866e20u; esp -= 4; ST32(esp, v); }
  /* 84cf48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cf4du); f_822293(c); RC_CHECKRET(0x84cf4du, 0x822293u, 0x84cf4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cf4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cf4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38700);
  /* 84cf50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf52 push 0x8707cc */ { uint32_t v = 0x8707ccu; esp -= 4; ST32(esp, v); }
  /* 84cf57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf59 mov ecx, 0x95b98c */ ecx = 0x95b98cu;
  /* 84cf5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cf63u); f_547a00(c); RC_CHECKRET(0x84cf63u, 0x547a00u, 0x84cf63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cf63 push 0x866e30 */ { uint32_t v = 0x866e30u; esp -= 4; ST32(esp, v); }
  /* 84cf68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cf6du); f_822293(c); RC_CHECKRET(0x84cf6du, 0x822293u, 0x84cf6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cf6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cf6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cf70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38701);
  /* 84cf70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf72 push 0x8707b8 */ { uint32_t v = 0x8707b8u; esp -= 4; ST32(esp, v); }
  /* 84cf77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf79 mov ecx, 0x95aa28 */ ecx = 0x95aa28u;
  /* 84cf7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cf83u); f_547a00(c); RC_CHECKRET(0x84cf83u, 0x547a00u, 0x84cf83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cf83 push 0x866e40 */ { uint32_t v = 0x866e40u; esp -= 4; ST32(esp, v); }
  /* 84cf88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cf8du); f_822293(c); RC_CHECKRET(0x84cf8du, 0x822293u, 0x84cf8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cf8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cf8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38702);
  /* 84cf90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf92 push 0x8707a8 */ { uint32_t v = 0x8707a8u; esp -= 4; ST32(esp, v); }
  /* 84cf97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cf99 mov ecx, 0x95aaf4 */ ecx = 0x95aaf4u;
  /* 84cf9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cfa3u); f_547a00(c); RC_CHECKRET(0x84cfa3u, 0x547a00u, 0x84cfa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cfa3 push 0x866e50 */ { uint32_t v = 0x866e50u; esp -= 4; ST32(esp, v); }
  /* 84cfa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cfadu); f_822293(c); RC_CHECKRET(0x84cfadu, 0x822293u, 0x84cfadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cfad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cfae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38703);
  /* 84cfb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cfb2 push 0x870794 */ { uint32_t v = 0x870794u; esp -= 4; ST32(esp, v); }
  /* 84cfb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cfb9 mov ecx, 0x95af70 */ ecx = 0x95af70u;
  /* 84cfbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cfc3u); f_547a00(c); RC_CHECKRET(0x84cfc3u, 0x547a00u, 0x84cfc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cfc3 push 0x866e60 */ { uint32_t v = 0x866e60u; esp -= 4; ST32(esp, v); }
  /* 84cfc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cfcdu); f_822293(c); RC_CHECKRET(0x84cfcdu, 0x822293u, 0x84cfcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cfcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cfce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38704);
  /* 84cfd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cfd2 push 0x870784 */ { uint32_t v = 0x870784u; esp -= 4; ST32(esp, v); }
  /* 84cfd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cfd9 mov ecx, 0x95ac54 */ ecx = 0x95ac54u;
  /* 84cfde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84cfe3u); f_547a00(c); RC_CHECKRET(0x84cfe3u, 0x547a00u, 0x84cfe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84cfe3 push 0x866e70 */ { uint32_t v = 0x866e70u; esp -= 4; ST32(esp, v); }
  /* 84cfe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84cfedu); f_822293(c); RC_CHECKRET(0x84cfedu, 0x822293u, 0x84cfedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84cfed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84cfee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84cff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38705);
  /* 84cff0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cff2 push 0x870770 */ { uint32_t v = 0x870770u; esp -= 4; ST32(esp, v); }
  /* 84cff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84cff9 mov ecx, 0x95b82c */ ecx = 0x95b82cu;
  /* 84cffe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d003u); f_547a00(c); RC_CHECKRET(0x84d003u, 0x547a00u, 0x84d003u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d003 push 0x866e80 */ { uint32_t v = 0x866e80u; esp -= 4; ST32(esp, v); }
  /* 84d008 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d00du); f_822293(c); RC_CHECKRET(0x84d00du, 0x822293u, 0x84d00du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d00d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d00e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38706);
  /* 84d010 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d012 push 0x87075c */ { uint32_t v = 0x87075cu; esp -= 4; ST32(esp, v); }
  /* 84d017 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d019 mov ecx, 0x95a880 */ ecx = 0x95a880u;
  /* 84d01e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d023u); f_547a00(c); RC_CHECKRET(0x84d023u, 0x547a00u, 0x84d023u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d023 push 0x866e90 */ { uint32_t v = 0x866e90u; esp -= 4; ST32(esp, v); }
  /* 84d028 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d02du); f_822293(c); RC_CHECKRET(0x84d02du, 0x822293u, 0x84d02du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d02d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d02e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38707);
  /* 84d030 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d032 push 0x870750 */ { uint32_t v = 0x870750u; esp -= 4; ST32(esp, v); }
  /* 84d037 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d039 mov ecx, 0x95ab4c */ ecx = 0x95ab4cu;
  /* 84d03e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d043u); f_547a00(c); RC_CHECKRET(0x84d043u, 0x547a00u, 0x84d043u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d043 push 0x866ea0 */ { uint32_t v = 0x866ea0u; esp -= 4; ST32(esp, v); }
  /* 84d048 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d04du); f_822293(c); RC_CHECKRET(0x84d04du, 0x822293u, 0x84d04du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d04d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d04e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38708);
  /* 84d050 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d052 push 0x87073c */ { uint32_t v = 0x87073cu; esp -= 4; ST32(esp, v); }
  /* 84d057 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d059 mov ecx, 0x95b9d4 */ ecx = 0x95b9d4u;
  /* 84d05e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d063u); f_547a00(c); RC_CHECKRET(0x84d063u, 0x547a00u, 0x84d063u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d063 push 0x866eb0 */ { uint32_t v = 0x866eb0u; esp -= 4; ST32(esp, v); }
  /* 84d068 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d06du); f_822293(c); RC_CHECKRET(0x84d06du, 0x822293u, 0x84d06du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d06d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d06e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38709);
  /* 84d070 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d072 push 0x870728 */ { uint32_t v = 0x870728u; esp -= 4; ST32(esp, v); }
  /* 84d077 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d079 mov ecx, 0x95ac9c */ ecx = 0x95ac9cu;
  /* 84d07e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d083u); f_547a00(c); RC_CHECKRET(0x84d083u, 0x547a00u, 0x84d083u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d083 push 0x866ec0 */ { uint32_t v = 0x866ec0u; esp -= 4; ST32(esp, v); }
  /* 84d088 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d08du); f_822293(c); RC_CHECKRET(0x84d08du, 0x822293u, 0x84d08du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d08d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d08e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38710);
  /* 84d090 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d092 push 0x870714 */ { uint32_t v = 0x870714u; esp -= 4; ST32(esp, v); }
  /* 84d097 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d099 mov ecx, 0x95a9dc */ ecx = 0x95a9dcu;
  /* 84d09e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d0a3u); f_547a00(c); RC_CHECKRET(0x84d0a3u, 0x547a00u, 0x84d0a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d0a3 push 0x866ed0 */ { uint32_t v = 0x866ed0u; esp -= 4; ST32(esp, v); }
  /* 84d0a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d0adu); f_822293(c); RC_CHECKRET(0x84d0adu, 0x822293u, 0x84d0adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d0ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d0ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38711);
  /* 84d0b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d0b2 push 0x870700 */ { uint32_t v = 0x870700u; esp -= 4; ST32(esp, v); }
  /* 84d0b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d0b9 mov ecx, 0x95b7c4 */ ecx = 0x95b7c4u;
  /* 84d0be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d0c3u); f_547a00(c); RC_CHECKRET(0x84d0c3u, 0x547a00u, 0x84d0c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d0c3 push 0x866ee0 */ { uint32_t v = 0x866ee0u; esp -= 4; ST32(esp, v); }
  /* 84d0c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d0cdu); f_822293(c); RC_CHECKRET(0x84d0cdu, 0x822293u, 0x84d0cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d0cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d0ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38712);
  /* 84d0d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d0d2 push 0x8706f8 */ { uint32_t v = 0x8706f8u; esp -= 4; ST32(esp, v); }
  /* 84d0d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d0d9 mov ecx, 0x95ab60 */ ecx = 0x95ab60u;
  /* 84d0de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d0e3u); f_547a00(c); RC_CHECKRET(0x84d0e3u, 0x547a00u, 0x84d0e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d0e3 push 0x866ef0 */ { uint32_t v = 0x866ef0u; esp -= 4; ST32(esp, v); }
  /* 84d0e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d0edu); f_822293(c); RC_CHECKRET(0x84d0edu, 0x822293u, 0x84d0edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d0ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d0ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38713);
  /* 84d0f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d0f2 push 0x8706e8 */ { uint32_t v = 0x8706e8u; esp -= 4; ST32(esp, v); }
  /* 84d0f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d0f9 mov ecx, 0x95ac00 */ ecx = 0x95ac00u;
  /* 84d0fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d103u); f_547a00(c); RC_CHECKRET(0x84d103u, 0x547a00u, 0x84d103u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d103 push 0x866f00 */ { uint32_t v = 0x866f00u; esp -= 4; ST32(esp, v); }
  /* 84d108 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d10du); f_822293(c); RC_CHECKRET(0x84d10du, 0x822293u, 0x84d10du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d10d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d10e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38714);
  /* 84d110 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d112 push 0x8706d8 */ { uint32_t v = 0x8706d8u; esp -= 4; ST32(esp, v); }
  /* 84d117 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d119 mov ecx, 0x95b978 */ ecx = 0x95b978u;
  /* 84d11e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d123u); f_547a00(c); RC_CHECKRET(0x84d123u, 0x547a00u, 0x84d123u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d123 push 0x866f10 */ { uint32_t v = 0x866f10u; esp -= 4; ST32(esp, v); }
  /* 84d128 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d12du); f_822293(c); RC_CHECKRET(0x84d12du, 0x822293u, 0x84d12du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d12d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d12e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38715);
  /* 84d130 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d132 push 0x8706c8 */ { uint32_t v = 0x8706c8u; esp -= 4; ST32(esp, v); }
  /* 84d137 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d139 mov ecx, 0x95ac08 */ ecx = 0x95ac08u;
  /* 84d13e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d143u); f_547a00(c); RC_CHECKRET(0x84d143u, 0x547a00u, 0x84d143u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d143 push 0x866f20 */ { uint32_t v = 0x866f20u; esp -= 4; ST32(esp, v); }
  /* 84d148 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d14du); f_822293(c); RC_CHECKRET(0x84d14du, 0x822293u, 0x84d14du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d14d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d14e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38716);
  /* 84d150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d152 push 0x8706bc */ { uint32_t v = 0x8706bcu; esp -= 4; ST32(esp, v); }
  /* 84d157 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d159 mov ecx, 0x95a96c */ ecx = 0x95a96cu;
  /* 84d15e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d163u); f_547a00(c); RC_CHECKRET(0x84d163u, 0x547a00u, 0x84d163u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d163 push 0x866f30 */ { uint32_t v = 0x866f30u; esp -= 4; ST32(esp, v); }
  /* 84d168 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d16du); f_822293(c); RC_CHECKRET(0x84d16du, 0x822293u, 0x84d16du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d16d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d16e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38717);
  /* 84d170 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d172 push 0x8706b0 */ { uint32_t v = 0x8706b0u; esp -= 4; ST32(esp, v); }
  /* 84d177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d179 mov ecx, 0x95ac74 */ ecx = 0x95ac74u;
  /* 84d17e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d183u); f_547a00(c); RC_CHECKRET(0x84d183u, 0x547a00u, 0x84d183u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d183 push 0x866f40 */ { uint32_t v = 0x866f40u; esp -= 4; ST32(esp, v); }
  /* 84d188 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d18du); f_822293(c); RC_CHECKRET(0x84d18du, 0x822293u, 0x84d18du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d18d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d18e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38718);
  /* 84d190 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d192 push 0x8706a4 */ { uint32_t v = 0x8706a4u; esp -= 4; ST32(esp, v); }
  /* 84d197 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d199 mov ecx, 0x95aa1c */ ecx = 0x95aa1cu;
  /* 84d19e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d1a3u); f_547a00(c); RC_CHECKRET(0x84d1a3u, 0x547a00u, 0x84d1a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d1a3 push 0x866f50 */ { uint32_t v = 0x866f50u; esp -= 4; ST32(esp, v); }
  /* 84d1a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d1adu); f_822293(c); RC_CHECKRET(0x84d1adu, 0x822293u, 0x84d1adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d1ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d1ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84d1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38719);
  /* 84d1b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d1b2 push 0x870690 */ { uint32_t v = 0x870690u; esp -= 4; ST32(esp, v); }
  /* 84d1b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84d1b9 mov ecx, 0x95aa4c */ ecx = 0x95aa4cu;
  /* 84d1be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84d1c3u); f_547a00(c); RC_CHECKRET(0x84d1c3u, 0x547a00u, 0x84d1c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84d1c3 push 0x866f60 */ { uint32_t v = 0x866f60u; esp -= 4; ST32(esp, v); }
  /* 84d1c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84d1cdu); f_822293(c); RC_CHECKRET(0x84d1cdu, 0x822293u, 0x84d1cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84d1cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84d1ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

