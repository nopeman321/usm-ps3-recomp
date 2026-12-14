#include "recomp.h"
#include "leaves.h"

void f_60b610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13640);
  /* 60b610 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60b611 mov esi, ecx */ esi = ecx;
  /* 60b613 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 60b616 cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b619 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60b61a mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 60b61e je 0x60b63a */ if (zf) { goto L_60b63a; }
  /* 60b620 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b622 jl 0x60b62c */ if ((sf!=of)) { goto L_60b62c; }
  /* 60b624 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60b627 mov eax, dword ptr [eax + edi*4] */ eax = LD32((uint32_t)(eax + edi*4));
  /* 60b62a jmp 0x60b62e */ goto L_60b62e;
L_60b62c:
  /* 60b62c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_60b62e:
  /* 60b62e mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 60b631 mov ecx, dword ptr [edx + ecx*4] */ ecx = LD32((uint32_t)(edx + ecx*4));
  /* 60b634 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60b636 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b637 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b63au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60b63a:
  /* 60b63a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b63c mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 60b63f jl 0x60b64c */ if ((sf!=of)) { goto L_60b64c; }
  /* 60b641 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60b644 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 60b647 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60b649 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b64cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60b64c:
  /* 60b64c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60b64e mov ecx, esi */ ecx = esi;
  /* 60b650 call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b653u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60b653 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60b654 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60b655 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60b610u); RC_RETCHK(ebp, 0x60b610u); RC_RETCHK(esi, 0x60b610u); RC_RETCHK(edi, 0x60b610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_60b660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13641);
  /* 60b660 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60b661 mov esi, ecx */ esi = ecx;
  /* 60b663 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60b666 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b668 jl 0x60b684 */ if ((sf!=of)) { goto L_60b684; }
  /* 60b66a mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60b66d cmp dword ptr [ecx + eax*4], 0 */ { uint32_t A = (uint32_t)(ecx + eax*4); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b671 je 0x60b684 */ if (zf) { goto L_60b684; }
  /* 60b673 mov edx, eax */ edx = eax;
  /* 60b675 mov eax, ecx */ eax = ecx;
  /* 60b677 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 60b67a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60b67e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60b680 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b681 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b684u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60b684:
  /* 60b684 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60b686 mov ecx, esi */ ecx = esi;
  /* 60b688 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b68bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60b68b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60b68c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60b660u); RC_RETCHK(ebp, 0x60b660u); RC_RETCHK(esi, 0x60b660u); RC_RETCHK(edi, 0x60b660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_60b690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13642);
  /* 60b690 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 60b693 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b695 jl 0x60b6a2 */ if ((sf!=of)) { goto L_60b6a2; }
  /* 60b697 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 60b69a mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 60b69d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60b69f jmp dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT; rc_jmp(c, t, 0x60b69fu); return; }
L_60b6a2:
  /* 60b6a2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60b6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13643);
  /* 60b6b0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 60b6b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b6b5 jl 0x60b6d4 */ if ((sf!=of)) { goto L_60b6d4; }
  /* 60b6b7 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 60b6ba cmp dword ptr [edx + eax*4], 0 */ { uint32_t A = (uint32_t)(edx + eax*4); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b6be je 0x60b6d4 */ if (zf) { goto L_60b6d4; }
  /* 60b6c0 mov ecx, edx */ ecx = edx;
  /* 60b6c2 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 60b6c5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60b6c9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60b6cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b6cc mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60b6d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b6d1 call dword ptr [edx + 0x70] */ { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b6d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60b6d4:
  /* 60b6d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x60b6b0u); RC_RETCHK(ebp, 0x60b6b0u); RC_RETCHK(esi, 0x60b6b0u); RC_RETCHK(edi, 0x60b6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60b6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13644);
  /* 60b6e0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 60b6e3 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 60b6e6 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 60b6e9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60b6eb jmp dword ptr [edx + 0xa0] */ { uint32_t t = LD32((uint32_t)(edx + 0xa0u)); SYNC_OUT; rc_jmp(c, t, 0x60b6ebu); return; }
}

void f_60b700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13645);
  /* 60b700 mov eax, ecx */ eax = ecx;
  /* 60b702 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60b704 mov dword ptr [eax], 0x893df0 */ ST32((uint32_t)(eax), 0x893df0u);
  /* 60b70a mov byte ptr [eax + 0x28], cl */ ST8((uint32_t)(eax + 0x28u), (ecx & 0xffu));
  /* 60b70d mov byte ptr [eax + 0x29], cl */ ST8((uint32_t)(eax + 0x29u), (ecx & 0xffu));
  /* 60b710 mov byte ptr [eax + 0x2a], cl */ ST8((uint32_t)(eax + 0x2au), (ecx & 0xffu));
  /* 60b713 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 60b716 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 60b719 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 60b71c mov byte ptr [eax + 0x29], cl */ ST8((uint32_t)(eax + 0x29u), (ecx & 0xffu));
  /* 60b71f mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 60b722 mov byte ptr [eax + 0x2a], cl */ ST8((uint32_t)(eax + 0x2au), (ecx & 0xffu));
  /* 60b725 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 60b728 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 60b72b mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 60b72e mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 60b731 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 60b734 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x60b700u); RC_RETCHK(ebx, 0x60b700u); RC_RETCHK(ebp, 0x60b700u); RC_RETCHK(esi, 0x60b700u); RC_RETCHK(edi, 0x60b700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60b740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13646);
  /* 60b740 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b743 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60b744 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60b745 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 60b749 mov eax, dword ptr [edi*4 + 0x937750] */ eax = LD32((uint32_t)(edi*4 + 0x937750u));
  /* 60b750 mov esi, ecx */ esi = ecx;
  /* 60b752 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b753 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60b757 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x60b75cu); f_4018d0(c); RC_CHECKRET(0x60b75cu, 0x4018d0u, 0x60b75cu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b75c lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 60b760 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60b761 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x60b766u); f_773290(c); RC_CHECKRET(0x60b766u, 0x773290u, 0x60b766u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b766 mov edx, dword ptr [edi*4 + 0x937750] */ edx = LD32((uint32_t)(edi*4 + 0x937750u));
  /* 60b76d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b770 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60b771 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60b775 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x60b77au); f_4018d0(c); RC_CHECKRET(0x60b77au, 0x4018d0u, 0x60b77au); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b77a lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 60b77e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b77f call 0x7792b0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23717)) { c->esp -= 4; ST32(c->esp, 0x60b784u); f_7792b0(c); RC_CHECKRET(0x60b784u, 0x7792b0u, 0x60b784u); } else rc_native(c, 0x7792b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b784 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b787 mov dword ptr [esi + edi*4 + 4], eax */ ST32((uint32_t)(esi + edi*4 + 0x4u), eax);
  /* 60b78b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60b78c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60b78d add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b790 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60b740u); RC_RETCHK(ebp, 0x60b740u); RC_RETCHK(esi, 0x60b740u); RC_RETCHK(edi, 0x60b740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60b7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13647);
  /* 60b7a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60b7a4 mov eax, dword ptr [ecx + eax*4 + 4] */ eax = LD32((uint32_t)(ecx + eax*4 + 0x4u));
  /* 60b7a8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b7aa je 0x60b7b3 */ if (zf) { goto L_60b7b3; }
  /* 60b7ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b7ad call 0x7793e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23721)) { c->esp -= 4; ST32(c->esp, 0x60b7b2u); f_7793e0(c); RC_CHECKRET(0x60b7b2u, 0x7793e0u, 0x60b7b2u); } else rc_native(c, 0x7793e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b7b2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_60b7b3:
  /* 60b7b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60b7a0u); RC_RETCHK(ebp, 0x60b7a0u); RC_RETCHK(esi, 0x60b7a0u); RC_RETCHK(edi, 0x60b7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60b7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13648);
  /* 60b7c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60b7c2 push 0x83501d */ { uint32_t v = 0x83501du; esp -= 4; ST32(esp, v); }
  /* 60b7c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60b7cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b7ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60b7d5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b7d8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 60b7d9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60b7da push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60b7db push 0x883d78 */ { uint32_t v = 0x883d78u; esp -= 4; ST32(esp, v); }
  /* 60b7e0 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 60b7e4 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 60b7ec call 0x41fca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(641)) { c->esp -= 4; ST32(c->esp, 0x60b7f1u); f_41fca0(c); RC_CHECKRET(0x60b7f1u, 0x41fca0u, 0x60b7f1u); } else rc_native(c, 0x41fca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b7f1 mov esi, eax */ esi = eax;
  /* 60b7f3 push 0x883dd0 */ { uint32_t v = 0x883dd0u; esp -= 4; ST32(esp, v); }
  /* 60b7f8 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 60b7fc inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60b7fd call 0x41fca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(641)) { c->esp -= 4; ST32(c->esp, 0x60b802u); f_41fca0(c); RC_CHECKRET(0x60b802u, 0x41fca0u, 0x60b802u); } else rc_native(c, 0x41fca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b802 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b805 jne 0x60b80b */ if (!zf) { goto L_60b80b; }
  /* 60b807 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
L_60b80b:
  /* 60b80b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b80c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60b80d lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 60b811 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b812 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 60b816 call 0x43d7d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(1451)) { c->esp -= 4; ST32(c->esp, 0x60b81bu); f_43d7d0(c); RC_CHECKRET(0x60b81bu, 0x43d7d0u, 0x60b81bu); } else rc_native(c, 0x43d7d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60b81b mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 60b81f xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_60b821:
  /* 60b821 mov eax, dword ptr [edi*4 + 0x937750] */ eax = LD32((uint32_t)(edi*4 + 0x937750u));
  /* 60b828 mov esi, ebp */ esi = ebp;
  /* 60b82a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_60b830:
  /* 60b830 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 60b832 mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60b834 cmp dl, byte ptr [esi] */ { uint32_t a = (edx & 0xffu), b = LD8((uint32_t)(esi)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60b836 jne 0x60b854 */ if (!zf) { goto L_60b854; }
  /* 60b838 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60b83a je 0x60b850 */ if (zf) { goto L_60b850; }
  /* 60b83c mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 60b83f mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60b841 cmp dl, byte ptr [esi + 1] */ { uint32_t a = (edx & 0xffu), b = LD8((uint32_t)(esi + 0x1u)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60b844 jne 0x60b854 */ if (!zf) { goto L_60b854; }
  /* 60b846 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60b849 add esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60b84c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60b84e jne 0x60b830 */ if (!zf) { BARRIER; goto L_60b830; }
L_60b850:
  /* 60b850 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60b852 jmp 0x60b859 */ goto L_60b859;
L_60b854:
  /* 60b854 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60b856 sbb eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_60b859:
  /* 60b859 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b85b je 0x60b8c2 */ if (zf) { goto L_60b8c2; }
  /* 60b85d inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60b85e cmp edi, 5 */ { uint32_t a = edi, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b861 jl 0x60b821 */ if ((sf!=of)) { BARRIER; goto L_60b821; }
  /* 60b863 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b865 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60b869 mov byte ptr [esp + 0x28], 4 */ ST8((uint32_t)(esp + 0x28u), 0x4u);
  /* 60b86e call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60b873u); f_4209c0(c); RC_CHECKRET(0x60b873u, 0x4209c0u, 0x60b873u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b873 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b875 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60b879 mov byte ptr [esp + 0x28], 0 */ ST8((uint32_t)(esp + 0x28u), 0x0u);
  /* 60b87e call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60b883u); fi_41f890(c); RC_CHECKRET(0x60b883u, 0x41f890u, 0x60b883u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60b883 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b885 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 60b889 mov dword ptr [esp + 0x28], 5 */ ST32((uint32_t)(esp + 0x28u), 0x5u);
  /* 60b891 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60b896u); f_4209c0(c); RC_CHECKRET(0x60b896u, 0x4209c0u, 0x60b896u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b896 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b898 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 60b89c mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 60b8a4 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60b8a9u); fi_41f890(c); RC_CHECKRET(0x60b8a9u, 0x41f890u, 0x60b8a9u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60b8a9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60b8aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60b8ab mov eax, 6 */ eax = 0x6u;
  /* 60b8b0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60b8b1 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 60b8b5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60b8bc add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b8bf ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x60b7c0u); RC_RETCHK(esi, 0x60b7c0u); RC_RETCHK(edi, 0x60b7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60b8c2:
  /* 60b8c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b8c4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60b8c8 mov byte ptr [esp + 0x28], 2 */ ST8((uint32_t)(esp + 0x28u), 0x2u);
  /* 60b8cd call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60b8d2u); f_4209c0(c); RC_CHECKRET(0x60b8d2u, 0x4209c0u, 0x60b8d2u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b8d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b8d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60b8d8 mov byte ptr [esp + 0x28], 0 */ ST8((uint32_t)(esp + 0x28u), 0x0u);
  /* 60b8dd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60b8e2u); fi_41f890(c); RC_CHECKRET(0x60b8e2u, 0x41f890u, 0x60b8e2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60b8e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b8e4 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 60b8e8 mov dword ptr [esp + 0x28], 3 */ ST32((uint32_t)(esp + 0x28u), 0x3u);
  /* 60b8f0 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60b8f5u); f_4209c0(c); RC_CHECKRET(0x60b8f5u, 0x4209c0u, 0x60b8f5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b8f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60b8f7 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 60b8fb mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 60b903 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60b908u); fi_41f890(c); RC_CHECKRET(0x60b908u, 0x41f890u, 0x60b908u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60b908 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 60b90c mov eax, edi */ eax = edi;
  /* 60b90e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60b90f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60b910 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60b911 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60b918 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b91b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x60b7c0u); RC_RETCHK(esi, 0x60b7c0u); RC_RETCHK(edi, 0x60b7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60b920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13649);
  /* 60b920 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60b921 mov esi, ecx */ esi = ecx;
  /* 60b923 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 60b926 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b928 je 0x60b930 */ if (zf) { goto L_60b930; }
  /* 60b92a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60b92c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60b92e call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60b930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60b930:
  /* 60b930 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 60b937 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60b938 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60b920u); RC_RETCHK(ebp, 0x60b920u); RC_RETCHK(esi, 0x60b920u); RC_RETCHK(edi, 0x60b920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_60b940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13650);
  /* 60b940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60b944 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b947 je 0x60b955 */ if (zf) { goto L_60b955; }
  /* 60b949 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b94c je 0x60b955 */ if (zf) { goto L_60b955; }
  /* 60b94e mov eax, dword ptr [ecx + eax*4 + 4] */ eax = LD32((uint32_t)(ecx + eax*4 + 0x4u));
  /* 60b952 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60b940u); RC_RETCHK(edx, 0x60b940u); RC_RETCHK(ebx, 0x60b940u); RC_RETCHK(ebp, 0x60b940u); RC_RETCHK(esi, 0x60b940u); RC_RETCHK(edi, 0x60b940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60b955:
  /* 60b955 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60b957 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60b940u); RC_RETCHK(edx, 0x60b940u); RC_RETCHK(ebx, 0x60b940u); RC_RETCHK(ebp, 0x60b940u); RC_RETCHK(esi, 0x60b940u); RC_RETCHK(edi, 0x60b940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60b960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13651);
  /* 60b960 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60b961 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60b966 mov cl, byte ptr [eax + 0x4d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x4du))) & 0xffu) << 0);
  /* 60b969 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60b96b jne 0x60b979 */ if (!zf) { goto L_60b979; }
  /* 60b96d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60b971 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 60b977 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60b978 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60b960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60b979:
  /* 60b979 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60b97a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 60b97e mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 60b982 mov eax, esp */ eax = esp;
  /* 60b984 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 60b988 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 60b98a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60b98b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60b98d call 0x5561d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(9246)) { c->esp -= 4; ST32(c->esp, 0x60b992u); f_5561d0(c); RC_CHECKRET(0x60b992u, 0x5561d0u, 0x60b992u); } else rc_native(c, 0x5561d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b992 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60b995 lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 60b998 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60b99du); f_50ef00(c); RC_CHECKRET(0x60b99du, 0x50ef00u, 0x60b99du); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b99d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60b99f je 0x60b9da */ if (zf) { goto L_60b9da; }
  /* 60b9a1 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 60b9a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60b9a6 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 60b9aa call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60b9afu); f_50ef00(c); RC_CHECKRET(0x60b9afu, 0x50ef00u, 0x60b9afu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b9af mov ecx, eax */ ecx = eax;
  /* 60b9b1 call 0x54d8f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9158)) { c->esp -= 4; ST32(c->esp, 0x60b9b6u); f_54d8f0(c); RC_CHECKRET(0x60b9b6u, 0x54d8f0u, 0x60b9b6u); } else rc_native(c, 0x54d8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b9b6 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 60b9ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60b9bb lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 60b9bf call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60b9c4u); f_50ef00(c); RC_CHECKRET(0x60b9c4u, 0x50ef00u, 0x60b9c4u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b9c4 mov ecx, eax */ ecx = eax;
  /* 60b9c6 call 0x54d7a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9157)) { c->esp -= 4; ST32(c->esp, 0x60b9cbu); f_54d7a0(c); RC_CHECKRET(0x60b9cbu, 0x54d7a0u, 0x60b9cbu); } else rc_native(c, 0x54d7a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60b9cb lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 60b9ce call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60b9d3u); f_50ef00(c); RC_CHECKRET(0x60b9d3u, 0x50ef00u, 0x60b9d3u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60b9d3 mov ecx, eax */ ecx = eax;
  /* 60b9d5 call 0x556100 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9243)) { c->esp -= 4; ST32(c->esp, 0x60b9dau); f_556100(c); RC_CHECKRET(0x60b9dau, 0x556100u, 0x60b9dau); } else rc_native(c, 0x556100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_60b9da:
  /* 60b9da mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60b9de mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 60b9e1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60b9e3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60b9e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60b960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60b9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13652);
  /* 60b9f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60b9f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60b9f2 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 60b9f6 mov eax, esp */ eax = esp;
  /* 60b9f8 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 60b9fc lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 60ba00 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 60ba02 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ba03 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60ba05 call 0x5561d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(9246)) { c->esp -= 4; ST32(c->esp, 0x60ba0au); f_5561d0(c); RC_CHECKRET(0x60ba0au, 0x5561d0u, 0x60ba0au); } else rc_native(c, 0x5561d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60ba0a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60ba0d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60ba11 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60ba16u); f_50ef00(c); RC_CHECKRET(0x60ba16u, 0x50ef00u, 0x60ba16u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ba16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ba18 je 0x60ba65 */ if (zf) { goto L_60ba65; }
  /* 60ba1a mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 60ba1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ba1f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60ba23 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60ba28u); f_50ef00(c); RC_CHECKRET(0x60ba28u, 0x50ef00u, 0x60ba28u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ba28 mov ecx, eax */ ecx = eax;
  /* 60ba2a call 0x54d8f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9158)) { c->esp -= 4; ST32(c->esp, 0x60ba2fu); f_54d8f0(c); RC_CHECKRET(0x60ba2fu, 0x54d8f0u, 0x60ba2fu); } else rc_native(c, 0x54d8f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60ba2f mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 60ba33 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ba34 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60ba38 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60ba3du); f_50ef00(c); RC_CHECKRET(0x60ba3du, 0x50ef00u, 0x60ba3du); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ba3d mov ecx, eax */ ecx = eax;
  /* 60ba3f call 0x54d7a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9157)) { c->esp -= 4; ST32(c->esp, 0x60ba44u); f_54d7a0(c); RC_CHECKRET(0x60ba44u, 0x54d7a0u, 0x60ba44u); } else rc_native(c, 0x54d7a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60ba44 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 60ba48 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ba49 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60ba4d call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60ba52u); f_50ef00(c); RC_CHECKRET(0x60ba52u, 0x50ef00u, 0x60ba52u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ba52 mov ecx, eax */ ecx = eax;
  /* 60ba54 call 0x556110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9244)) { c->esp -= 4; ST32(c->esp, 0x60ba59u); f_556110(c); RC_CHECKRET(0x60ba59u, 0x556110u, 0x60ba59u); } else rc_native(c, 0x556110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60ba59 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60ba5d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 60ba61 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60ba63 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60ba64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60ba65:
  /* 60ba65 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60ba69 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 60ba6d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60ba6f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60ba70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60ba80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13653);
  /* 60ba80 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60ba83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60ba84 call 0x50fa10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7671)) { c->esp -= 4; ST32(c->esp, 0x60ba89u); f_50fa10(c); RC_CHECKRET(0x60ba89u, 0x50fa10u, 0x60ba89u); } else rc_native(c, 0x50fa10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ba89 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60ba8b call 0x538420 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8885)) { c->esp -= 4; ST32(c->esp, 0x60ba90u); f_538420(c); RC_CHECKRET(0x60ba90u, 0x538420u, 0x60ba90u); } else rc_native(c, 0x538420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ba90 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 60ba94 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60ba97 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ba99 je 0x60bb94 */ if (zf) { goto L_60bb94; }
  /* 60ba9f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60baa1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60baa3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60baa4 call 0x54dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(9164)) { c->esp -= 4; ST32(c->esp, 0x60baa9u); f_54dc30(c); RC_CHECKRET(0x60baa9u, 0x54dc30u, 0x60baa9u); } else rc_native(c, 0x54dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60baa9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60baac mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 60bab0 mov ecx, esp */ ecx = esp;
  /* 60bab2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bab4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bab5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bab7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x60babcu); f_547a00(c); RC_CHECKRET(0x60babcu, 0x547a00u, 0x60babcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60babc lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 60bac0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60bac1 call 0x520490 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(8444)) { c->esp -= 4; ST32(c->esp, 0x60bac6u); f_520490(c); RC_CHECKRET(0x60bac6u, 0x520490u, 0x60bac6u); } else rc_native(c, 0x520490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bac6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bac9 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 60bacd call 0x50f220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7629)) { c->esp -= 4; ST32(c->esp, 0x60bad2u); f_50f220(c); RC_CHECKRET(0x60bad2u, 0x50f220u, 0x60bad2u); } else rc_native(c, 0x50f220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bad2 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bad5 jbe 0x60bb3a */ if ((cf|zf)) { goto L_60bb3a; }
  /* 60bad7 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 60badb call 0x50f230 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7630)) { c->esp -= 4; ST32(c->esp, 0x60bae0u); f_50f230(c); RC_CHECKRET(0x60bae0u, 0x50f230u, 0x60bae0u); } else rc_native(c, 0x50f230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bae0 cmp eax, 0x5dc0 */ { uint32_t a = eax, b = 0x5dc0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bae5 jbe 0x60bb13 */ if ((cf|zf)) { goto L_60bb13; }
  /* 60bae7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bae9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60baea mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 60baee mov ecx, esp */ ecx = esp;
  /* 60baf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60baf2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60baf3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60baf5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x60bafau); f_547a00(c); RC_CHECKRET(0x60bafau, 0x547a00u, 0x60bafau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60bafa lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 60bafe push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 60bb00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bb01 call 0x558e20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9275)) { c->esp -= 4; ST32(c->esp, 0x60bb06u); f_558e20(c); RC_CHECKRET(0x60bb06u, 0x558e20u, 0x60bb06u); } else rc_native(c, 0x558e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60bb06 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 60bb08 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bb0b mov dword ptr [0x96b488], edx */ ST32((uint32_t)(0x96b488u), edx);
  /* 60bb11 jmp 0x60bb61 */ goto L_60bb61;
L_60bb13:
  /* 60bb13 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bb14 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 60bb18 mov ecx, esp */ ecx = esp;
  /* 60bb1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bb1c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bb1d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bb1f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x60bb24u); f_547a00(c); RC_CHECKRET(0x60bb24u, 0x547a00u, 0x60bb24u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60bb24 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 60bb28 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 60bb2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60bb2b call 0x558fe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(ebx)); if (RC_ON(9276)) { c->esp -= 4; ST32(c->esp, 0x60bb30u); f_558fe0(c); RC_CHECKRET(0x60bb30u, 0x558fe0u, 0x60bb30u); } else rc_native(c, 0x558fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bb30 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 60bb32 mov dword ptr [0x96b488], ecx */ ST32((uint32_t)(0x96b488u), ecx);
  /* 60bb38 jmp 0x60bb5e */ goto L_60bb5e;
L_60bb3a:
  /* 60bb3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bb3b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 60bb3f mov ecx, esp */ ecx = esp;
  /* 60bb41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bb43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bb44 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bb46 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x60bb4bu); f_547a00(c); RC_CHECKRET(0x60bb4bu, 0x547a00u, 0x60bb4bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60bb4b lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 60bb4f push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 60bb51 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60bb52 call 0x5561d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(9246)) { c->esp -= 4; ST32(c->esp, 0x60bb57u); f_5561d0(c); RC_CHECKRET(0x60bb57u, 0x5561d0u, 0x60bb57u); } else rc_native(c, 0x5561d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60bb57 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 60bb59 mov dword ptr [0x96b488], eax */ ST32((uint32_t)(0x96b488u), eax);
L_60bb5e:
  /* 60bb5e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60bb61:
  /* 60bb61 mov ecx, 0x96b488 */ ecx = 0x96b488u;
  /* 60bb66 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60bb6bu); f_50ef00(c); RC_CHECKRET(0x60bb6bu, 0x50ef00u, 0x60bb6bu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bb6b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bb6d je 0x60bb80 */ if (zf) { goto L_60bb80; }
  /* 60bb6f mov ecx, 0x96b488 */ ecx = 0x96b488u;
  /* 60bb74 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60bb79u); f_50ef00(c); RC_CHECKRET(0x60bb79u, 0x50ef00u, 0x60bb79u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bb79 mov ecx, eax */ ecx = eax;
  /* 60bb7b call 0x5560f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9242)) { c->esp -= 4; ST32(c->esp, 0x60bb80u); f_5560f0(c); RC_CHECKRET(0x60bb80u, 0x5560f0u, 0x60bb80u); } else rc_native(c, 0x5560f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_60bb80:
  /* 60bb80 mov ecx, 0x96b488 */ ecx = 0x96b488u;
  /* 60bb85 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60bb8au); f_50ef00(c); RC_CHECKRET(0x60bb8au, 0x50ef00u, 0x60bb8au); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bb8a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bb8c setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 60bb8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60bb90 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bb93 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60ba80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60bb94:
  /* 60bb94 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 60bb96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60bb97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bb9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60ba80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60bba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13654);
  /* 60bba0 mov eax, dword ptr [0x987518] */ eax = LD32((uint32_t)(0x987518u));
  /* 60bba5 mov ecx, dword ptr [0x86f528] */ ecx = LD32((uint32_t)(0x86f528u));
  /* 60bbab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60bbac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bbad call dword ptr [0x86f52c] */ { uint32_t t = LD32((uint32_t)(0x86f52cu)); SYNC_OUT; rc_call(c, t, 0x60bbb3u); SYNC_IN; }
  /* 60bbb3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60bbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13655);
  /* 60bbc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60bbc0u); RC_RETCHK(ecx, 0x60bbc0u); RC_RETCHK(edx, 0x60bbc0u); RC_RETCHK(ebx, 0x60bbc0u); RC_RETCHK(ebp, 0x60bbc0u); RC_RETCHK(esi, 0x60bbc0u); RC_RETCHK(edi, 0x60bbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13656);
  /* 60bbd0 mov ecx, 0x96b488 */ ecx = 0x96b488u;
  /* 60bbd5 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60bbdau); f_50ef00(c); RC_CHECKRET(0x60bbdau, 0x50ef00u, 0x60bbdau); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bbda test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bbdc je 0x60bbef */ if (zf) { goto L_60bbef; }
  /* 60bbde mov ecx, 0x96b488 */ ecx = 0x96b488u;
  /* 60bbe3 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60bbe8u); f_50ef00(c); RC_CHECKRET(0x60bbe8u, 0x50ef00u, 0x60bbe8u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bbe8 mov ecx, eax */ ecx = eax;
  /* 60bbea call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x60bbefu); f_53e6f0(c); RC_CHECKRET(0x60bbefu, 0x53e6f0u, 0x60bbefu); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_60bbef:
  /* 60bbef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bbf0 call 0x520480 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(ebx)); if (RC_ON(8443)) { c->esp -= 4; ST32(c->esp, 0x60bbf5u); f_520480(c); RC_CHECKRET(0x60bbf5u, 0x520480u, 0x60bbf5u); } else rc_native(c, 0x520480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 60bbf5 call 0x520520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8445)) { c->esp -= 4; ST32(c->esp, 0x60bbfau); f_520520(c); RC_CHECKRET(0x60bbfau, 0x520520u, 0x60bbfau); } else rc_native(c, 0x520520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60bbfa push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 60bbfc call 0x538420 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8885)) { c->esp -= 4; ST32(c->esp, 0x60bc01u); f_538420(c); RC_CHECKRET(0x60bc01u, 0x538420u, 0x60bc01u); } else rc_native(c, 0x538420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bc01 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bc04 mov esi, 2 */ esi = 0x2u;
  /* 60bc09 lea esp, [esp] */ esp = (uint32_t)(esp);
L_60bc10:
  /* 60bc10 call 0x76e050 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x60bc15u); f_76e050(c); RC_CHECKRET(0x60bc15u, 0x76e050u, 0x60bc15u); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60bc15 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 60bc17 call 0x769db0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x60bc1cu); fi_769db0(c); RC_CHECKRET(0x60bc1cu, 0x769db0u, 0x60bc1cu); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60bc1c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bc1e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bc20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bc22 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bc24 call 0x76a380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x60bc29u); f_76a380(c); RC_CHECKRET(0x60bc29u, 0x76a380u, 0x60bc29u); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bc29 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60bc2b call 0x76ea10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x60bc30u); f_76ea10(c); RC_CHECKRET(0x60bc30u, 0x76ea10u, 0x60bc30u); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60bc30 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bc33 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60bc34 jne 0x60bc10 */ if (!zf) { BARRIER; goto L_60bc10; }
  /* 60bc36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60bc37 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60bc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13657);
  /* 60bc40 jmp 0x601580 */ SYNC_OUT; rc_tail(c, 0x601580u); return;
}

void f_60bc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13658);
  /* 60bc50 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 60bc52 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60bc56 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60bc58 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x60bc50u); RC_RETCHK(ebx, 0x60bc50u); RC_RETCHK(ebp, 0x60bc50u); RC_RETCHK(esi, 0x60bc50u); RC_RETCHK(edi, 0x60bc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60bc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13659);
  /* 60bc60 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 60bc64 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 60bc67 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bc69 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 60bc6c mov byte ptr [ecx + 0x24], al */ ST8((uint32_t)(ecx + 0x24u), (eax & 0xffu));
  /* 60bc6f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x60bc60u); RC_RETCHK(ebx, 0x60bc60u); RC_RETCHK(ebp, 0x60bc60u); RC_RETCHK(esi, 0x60bc60u); RC_RETCHK(edi, 0x60bc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60bc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13660);
  /* 60bc80 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 60bc83 mov cl, byte ptr [eax + 0x24] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x24u))) & 0xffu) << 0);
  /* 60bc86 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bc88 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 60bc8b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x60bc80u); RC_RETCHK(ebx, 0x60bc80u); RC_RETCHK(ebp, 0x60bc80u); RC_RETCHK(esi, 0x60bc80u); RC_RETCHK(edi, 0x60bc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60bc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13661);
  /* 60bc90 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 60bc94 mov byte ptr [ecx + 8], al */ ST8((uint32_t)(ecx + 0x8u), (eax & 0xffu));
  /* 60bc97 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60bc90u); RC_RETCHK(edx, 0x60bc90u); RC_RETCHK(ebx, 0x60bc90u); RC_RETCHK(ebp, 0x60bc90u); RC_RETCHK(esi, 0x60bc90u); RC_RETCHK(edi, 0x60bc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13662);
  /* 60bca0 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 60bca3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60bca0u); RC_RETCHK(edx, 0x60bca0u); RC_RETCHK(ebx, 0x60bca0u); RC_RETCHK(ebp, 0x60bca0u); RC_RETCHK(esi, 0x60bca0u); RC_RETCHK(edi, 0x60bca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13663);
  /* 60bcb0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 60bcb3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60bcb0u); RC_RETCHK(edx, 0x60bcb0u); RC_RETCHK(ebx, 0x60bcb0u); RC_RETCHK(ebp, 0x60bcb0u); RC_RETCHK(esi, 0x60bcb0u); RC_RETCHK(edi, 0x60bcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13664);
  /* 60bcc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60bcc0u); RC_RETCHK(ecx, 0x60bcc0u); RC_RETCHK(edx, 0x60bcc0u); RC_RETCHK(ebx, 0x60bcc0u); RC_RETCHK(ebp, 0x60bcc0u); RC_RETCHK(esi, 0x60bcc0u); RC_RETCHK(edi, 0x60bcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13665);
  /* 60bcd0 mov al, byte ptr [0x937764] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x937764u))) & 0xffu) << 0);
  /* 60bcd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60bcd0u); RC_RETCHK(edx, 0x60bcd0u); RC_RETCHK(ebx, 0x60bcd0u); RC_RETCHK(ebp, 0x60bcd0u); RC_RETCHK(esi, 0x60bcd0u); RC_RETCHK(edi, 0x60bcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13666);
  /* 60bce0 mov al, byte ptr [0x96b434] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96b434u))) & 0xffu) << 0);
  /* 60bce5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60bce0u); RC_RETCHK(edx, 0x60bce0u); RC_RETCHK(ebx, 0x60bce0u); RC_RETCHK(ebp, 0x60bce0u); RC_RETCHK(esi, 0x60bce0u); RC_RETCHK(edi, 0x60bce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13667);
  /* 60bcf0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x60bcf0u); RC_RETCHK(ecx, 0x60bcf0u); RC_RETCHK(edx, 0x60bcf0u); RC_RETCHK(ebx, 0x60bcf0u); RC_RETCHK(ebp, 0x60bcf0u); RC_RETCHK(esi, 0x60bcf0u); RC_RETCHK(edi, 0x60bcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60bd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13668);
  /* 60bd00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60bd04 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bd07 je 0x60bd20 */ if (zf) { goto L_60bd20; }
  /* 60bd09 lea esp, [esp] */ esp = (uint32_t)(esp);
L_60bd10:
  /* 60bd10 cmp byte ptr [eax], 0xa0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0xa0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bd13 jne 0x60bd18 */ if (!zf) { goto L_60bd18; }
  /* 60bd15 mov byte ptr [eax], 0x20 */ ST8((uint32_t)(eax), 0x20u);
L_60bd18:
  /* 60bd18 mov cl, byte ptr [eax + 1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 60bd1b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60bd1c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bd1e jne 0x60bd10 */ if (!zf) { BARRIER; goto L_60bd10; }
L_60bd20:
  /* 60bd20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x60bd00u); RC_RETCHK(ebx, 0x60bd00u); RC_RETCHK(ebp, 0x60bd00u); RC_RETCHK(esi, 0x60bd00u); RC_RETCHK(edi, 0x60bd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60bd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13669);
  /* 60bd30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bd31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bd32 mov esi, ecx */ esi = ecx;
  /* 60bd34 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60bd36 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 60bd39 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60bd3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60bd3d add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60bd3f add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60bd41 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60bd43 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bd45 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 60bd47 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 60bd4a jle 0x60bdae */ if ((zf|(sf!=of))) { goto L_60bdae; }
  /* 60bd4c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60bd4d mov ebx, dword ptr [0x86f280] */ ebx = LD32((uint32_t)(0x86f280u));
L_60bd53:
  /* 60bd53 push 0xa */ { uint32_t v = 0xau; esp -= 4; ST32(esp, v); }
  /* 60bd55 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 60bd59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60bd5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60bd5b call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60bd5du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60bd5d mov edx, dword ptr [0x96190c] */ edx = LD32((uint32_t)(0x96190cu));
  /* 60bd63 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 60bd67 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bd68 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60bd69 call 0x81c580 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26126)) { c->esp -= 4; ST32(c->esp, 0x60bd6eu); f_81c580(c); RC_CHECKRET(0x60bd6eu, 0x81c580u, 0x60bd6eu); } else rc_native(c, 0x81c580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60bd6e add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bd71 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bd73 jne 0x60bd86 */ if (!zf) { goto L_60bd86; }
  /* 60bd75 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60bd77 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 60bd7a mov edx, dword ptr [eax + edi*4] */ edx = LD32((uint32_t)(eax + edi*4));
  /* 60bd7d lea eax, [eax + edi*4] */ eax = (uint32_t)(eax + edi*4);
  /* 60bd80 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60bd82 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60bd84 jmp 0x60bd8b */ goto L_60bd8b;
L_60bd86:
  /* 60bd86 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60bd88 mov dword ptr [edx + edi*4], eax */ ST32((uint32_t)(edx + edi*4), eax);
L_60bd8b:
  /* 60bd8b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60bd8d mov eax, dword ptr [eax + edi*4] */ eax = LD32((uint32_t)(eax + edi*4));
  /* 60bd90 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bd93 je 0x60bda5 */ if (zf) { goto L_60bda5; }
L_60bd95:
  /* 60bd95 cmp byte ptr [eax], 0xa0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0xa0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bd98 jne 0x60bd9d */ if (!zf) { goto L_60bd9d; }
  /* 60bd9a mov byte ptr [eax], 0x20 */ ST8((uint32_t)(eax), 0x20u);
L_60bd9d:
  /* 60bd9d mov cl, byte ptr [eax + 1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 60bda0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60bda1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bda3 jne 0x60bd95 */ if (!zf) { BARRIER; goto L_60bd95; }
L_60bda5:
  /* 60bda5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60bda8 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60bda9 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bdab jl 0x60bd53 */ if ((sf!=of)) { BARRIER; goto L_60bd53; }
  /* 60bdad pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_60bdae:
  /* 60bdae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60bdaf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60bdb0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60bdb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60bd30u); RC_RETCHK(edi, 0x60bd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60bdc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13670);
  /* 60bdc0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60bdc2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 60bdc6 mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 60bdc9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x60bdc0u); RC_RETCHK(ebx, 0x60bdc0u); RC_RETCHK(ebp, 0x60bdc0u); RC_RETCHK(esi, 0x60bdc0u); RC_RETCHK(edi, 0x60bdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60bdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13671);
  /* 60bdd0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60bdd2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 60bdd6 mov eax, dword ptr [eax + ecx*4 + 0x778] */ eax = LD32((uint32_t)(eax + ecx*4 + 0x778u));
  /* 60bddd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x60bdd0u); RC_RETCHK(ebx, 0x60bdd0u); RC_RETCHK(ebp, 0x60bdd0u); RC_RETCHK(esi, 0x60bdd0u); RC_RETCHK(edi, 0x60bdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60be20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13672);
  /* 60be20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60be22 push 0x83502f */ { uint32_t v = 0x83502fu; esp -= 4; ST32(esp, v); }
  /* 60be27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60be2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60be2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60be35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60be36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60be37 mov esi, ecx */ esi = ecx;
  /* 60be39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60be3a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 60be3e mov dword ptr [esi], 0x893e00 */ ST32((uint32_t)(esi), 0x893e00u);
  /* 60be44 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 60be47 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60be49 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60be4b mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 60be53 jle 0x60be6d */ if ((zf|(sf!=of))) { goto L_60be6d; }
L_60be55:
  /* 60be55 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60be58 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 60be5b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60be5d je 0x60be65 */ if (zf) { goto L_60be65; }
  /* 60be5f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60be61 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60be63 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60be65u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60be65:
  /* 60be65 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 60be68 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60be69 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60be6b jl 0x60be55 */ if ((sf!=of)) { BARRIER; goto L_60be55; }
L_60be6d:
  /* 60be6d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60be70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60be71 mov dword ptr [esi], 0x893a98 */ ST32((uint32_t)(esi), 0x893a98u);
  /* 60be77 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x60be7cu); f_82209a(c); RC_CHECKRET(0x60be7cu, 0x82209au, 0x60be7cu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60be7c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 60be80 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60be83 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60be84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60be85 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60be8c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60be8f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60be20u); RC_RETCHK(edi, 0x60be20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60be90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13673);
  /* 60be90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60be91 mov esi, ecx */ esi = ecx;
  /* 60be93 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60be96 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60be98 jge 0x60bed4 */ if ((sf==of)) { goto L_60bed4; }
  /* 60be9a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60be9e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60bea0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60bea1 mov ecx, esi */ ecx = esi;
  /* 60bea3 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60bea6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60bea6 mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 60beaa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60beac je 0x60beb9 */ if (zf) { goto L_60beb9; }
  /* 60beae mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60beb4 call 0x54fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(9184)) { c->esp -= 4; ST32(c->esp, 0x60beb9u); f_54fbe0(c); RC_CHECKRET(0x60beb9u, 0x54fbe0u, 0x60beb9u); } else rc_native(c, 0x54fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_60beb9:
  /* 60beb9 mov edx, dword ptr [0x96f7d4] */ edx = LD32((uint32_t)(0x96f7d4u));
  /* 60bebf mov al, byte ptr [edx + 0x67] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x67u))) & 0xffu) << 0);
  /* 60bec2 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 60bec5 mov byte ptr [esi + 0x38], al */ ST8((uint32_t)(esi + 0x38u), (eax & 0xffu));
  /* 60bec8 mov edx, dword ptr [ecx + 0x2c] */ edx = LD32((uint32_t)(ecx + 0x2cu));
  /* 60becb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60becc call 0x7b0c50 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24915)) { c->esp -= 4; ST32(c->esp, 0x60bed1u); fi_7b0c50(c); RC_CHECKRET(0x60bed1u, 0x7b0c50u, 0x60bed1u); } else rc_native(c, 0x7b0c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 60bed1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60bed4:
  /* 60bed4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60bed5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x60be90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60bee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13674);
  /* 60bee0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bee1 mov esi, ecx */ esi = ecx;
  /* 60bee3 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60bee6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bee8 jl 0x60bf08 */ if ((sf!=of)) { goto L_60bf08; }
  /* 60beea mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60beec push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60beee call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60bef1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60bef1 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60bef7 call 0x53a880 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8912)) { c->esp -= 4; ST32(c->esp, 0x60befcu); f_53a880(c); RC_CHECKRET(0x60befcu, 0x53a880u, 0x60befcu); } else rc_native(c, 0x53a880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60befc mov cl, byte ptr [esi + 0x38] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x38u))) & 0xffu) << 0);
  /* 60beff mov edx, dword ptr [0x96f7d4] */ edx = LD32((uint32_t)(0x96f7d4u));
  /* 60bf05 mov byte ptr [edx + 0x67], cl */ ST8((uint32_t)(edx + 0x67u), (ecx & 0xffu));
L_60bf08:
  /* 60bf08 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60bf09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60bee0u); RC_RETCHK(edi, 0x60bee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60bf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13675);
  /* 60bf10 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bf13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60bf14 mov esi, ecx */ esi = ecx;
  /* 60bf16 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60bf19 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60bf1b jl 0x60c10c */ if ((sf!=of)) { goto L_60c10c; }
  /* 60bf21 call 0x582bb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(10313)) { c->esp -= 4; ST32(c->esp, 0x60bf26u); f_582bb0(c); RC_CHECKRET(0x60bf26u, 0x582bb0u, 0x60bf26u); } else rc_native(c, 0x582bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60bf26 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bf28 call 0x76c970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x60bf2du); f_76c970(c); RC_CHECKRET(0x60bf2du, 0x76c970u, 0x60bf2du); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bf2d mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 60bf32 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60bf35 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60bf37 jne 0x60bfea */ if (!zf) { goto L_60bfea; }
  /* 60bf3d lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 60bf41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60bf42 mov dword ptr [esp + 8], 0x3b4ccccd */ ST32((uint32_t)(esp + 0x8u), 0x3b4ccccdu);
  /* 60bf4a mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 60bf52 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 60bf5a mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 60bf62 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 60bf6a mov dword ptr [esp + 0x1c], 0x3b888887 */ ST32((uint32_t)(esp + 0x1cu), 0x3b888887u);
  /* 60bf72 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 60bf7a mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60bf82 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 60bf8a mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 60bf92 mov dword ptr [esp + 0x30], 0xbf800000 */ ST32((uint32_t)(esp + 0x30u), 0xbf800000u);
  /* 60bf9a mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 60bfa2 mov dword ptr [esp + 0x38], 0xbf800000 */ ST32((uint32_t)(esp + 0x38u), 0xbf800000u);
  /* 60bfaa mov dword ptr [esp + 0x3c], 0xbf800000 */ ST32((uint32_t)(esp + 0x3cu), 0xbf800000u);
  /* 60bfb2 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 60bfba mov dword ptr [esp + 0x44], 0x3f800000 */ ST32((uint32_t)(esp + 0x44u), 0x3f800000u);
  /* 60bfc2 call 0x76b8c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23398)) { c->esp -= 4; ST32(c->esp, 0x60bfc7u); fi_76b8c0(c); RC_CHECKRET(0x60bfc7u, 0x76b8c0u, 0x60bfc7u); } else rc_native(c, 0x76b8c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60bfc7 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60bfcc call 0x76b800 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23395)) { c->esp -= 4; ST32(c->esp, 0x60bfd1u); fi_76b800(c); RC_CHECKRET(0x60bfd1u, 0x76b800u, 0x60bfd1u); } else rc_native(c, 0x76b800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60bfd1 push 0x461c4000 */ { uint32_t v = 0x461c4000u; esp -= 4; ST32(esp, v); }
  /* 60bfd6 push 0x447a0000 */ { uint32_t v = 0x447a0000u; esp -= 4; ST32(esp, v); }
  /* 60bfdb call 0x76b870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23397)) { c->esp -= 4; ST32(c->esp, 0x60bfe0u); f_76b870(c); RC_CHECKRET(0x60bfe0u, 0x76b870u, 0x60bfe0u); } else rc_native(c, 0x76b870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60bfe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60bfe2 call 0x76aba0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23391)) { c->esp -= 4; ST32(c->esp, 0x60bfe7u); f_76aba0(c); RC_CHECKRET(0x60bfe7u, 0x76aba0u, 0x60bfe7u); } else rc_native(c, 0x76aba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60bfe7 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60bfea:
  /* 60bfea mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60bff0 call 0x5bae20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11567)) { c->esp -= 4; ST32(c->esp, 0x60bff5u); f_5bae20(c); RC_CHECKRET(0x60bff5u, 0x5bae20u, 0x60bff5u); } else rc_native(c, 0x5bae20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 60bff5 call 0x76a030 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x60bffau); fi_76a030(c); RC_CHECKRET(0x60bffau, 0x76a030u, 0x60bffau); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60bffa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60bffc call 0x76c970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x60c001u); f_76c970(c); RC_CHECKRET(0x60c001u, 0x76c970u, 0x60c001u); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c001 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 60c003 call 0x769db0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x60c008u); fi_769db0(c); RC_CHECKRET(0x60c008u, 0x769db0u, 0x60c008u); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c008 mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 60c00d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c010 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c012 jne 0x60c0c5 */ if (!zf) { goto L_60c0c5; }
  /* 60c018 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 60c01c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c01d mov dword ptr [esp + 8], 0x3b4ccccd */ ST32((uint32_t)(esp + 0x8u), 0x3b4ccccdu);
  /* 60c025 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 60c02d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 60c035 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 60c03d mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 60c045 mov dword ptr [esp + 0x1c], 0x3b888887 */ ST32((uint32_t)(esp + 0x1cu), 0x3b888887u);
  /* 60c04d mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 60c055 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60c05d mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 60c065 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 60c06d mov dword ptr [esp + 0x30], 0xbf800000 */ ST32((uint32_t)(esp + 0x30u), 0xbf800000u);
  /* 60c075 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 60c07d mov dword ptr [esp + 0x38], 0xbf800000 */ ST32((uint32_t)(esp + 0x38u), 0xbf800000u);
  /* 60c085 mov dword ptr [esp + 0x3c], 0xbf800000 */ ST32((uint32_t)(esp + 0x3cu), 0xbf800000u);
  /* 60c08d mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 60c095 mov dword ptr [esp + 0x44], 0x3f800000 */ ST32((uint32_t)(esp + 0x44u), 0x3f800000u);
  /* 60c09d call 0x76b8c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23398)) { c->esp -= 4; ST32(c->esp, 0x60c0a2u); fi_76b8c0(c); RC_CHECKRET(0x60c0a2u, 0x76b8c0u, 0x60c0a2u); } else rc_native(c, 0x76b8c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c0a2 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60c0a7 call 0x76b800 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23395)) { c->esp -= 4; ST32(c->esp, 0x60c0acu); fi_76b800(c); RC_CHECKRET(0x60c0acu, 0x76b800u, 0x60c0acu); } else rc_native(c, 0x76b800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c0ac push 0x461c4000 */ { uint32_t v = 0x461c4000u; esp -= 4; ST32(esp, v); }
  /* 60c0b1 push 0x447a0000 */ { uint32_t v = 0x447a0000u; esp -= 4; ST32(esp, v); }
  /* 60c0b6 call 0x76b870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23397)) { c->esp -= 4; ST32(c->esp, 0x60c0bbu); f_76b870(c); RC_CHECKRET(0x60c0bbu, 0x76b870u, 0x60c0bbu); } else rc_native(c, 0x76b870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c0bb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c0bd call 0x76aba0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23391)) { c->esp -= 4; ST32(c->esp, 0x60c0c2u); f_76aba0(c); RC_CHECKRET(0x60c0c2u, 0x76aba0u, 0x60c0c2u); } else rc_native(c, 0x76aba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60c0c2 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c0c5:
  /* 60c0c5 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60c0c8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c0ca jl 0x60c0fc */ if ((sf!=of)) { goto L_60c0fc; }
  /* 60c0cc mov edx, eax */ edx = eax;
  /* 60c0ce mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60c0d1 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 60c0d4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60c0d6 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c0d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c0d9 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60c0dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c0de jne 0x60c0fc */ if (!zf) { goto L_60c0fc; }
  /* 60c0e0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60c0e3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 60c0e5 cmp dword ptr [ecx + 0x9c], 3 */ { uint32_t A = (uint32_t)(ecx + 0x9cu); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c0ec je 0x60c0fc */ if (zf) { goto L_60c0fc; }
  /* 60c0ee mov edx, dword ptr [0x937b18] */ edx = LD32((uint32_t)(0x937b18u));
  /* 60c0f4 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 60c0f7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c0f9 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c0fcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60c0fc:
  /* 60c0fc mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60c102 call 0x594df0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(10849)) { c->esp -= 4; ST32(c->esp, 0x60c107u); f_594df0(c); RC_CHECKRET(0x60c107u, 0x594df0u, 0x60c107u); } else rc_native(c, 0x594df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c107 call 0x76a030 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x60c10cu); fi_76a030(c); RC_CHECKRET(0x60c10cu, 0x76a030u, 0x60c10cu); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_60c10c:
  /* 60c10c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c10d add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c110 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60bf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13676);
  /* 60c120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c121 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60c122 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 60c126 mov esi, ecx */ esi = ecx;
  /* 60c128 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60c12a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60c12b call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c12eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c12e cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c131 je 0x60c147 */ if (zf) { goto L_60c147; }
  /* 60c133 cmp edi, 1 */ { uint32_t a = edi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c136 je 0x60c147 */ if (zf) { goto L_60c147; }
  /* 60c138 mov ecx, dword ptr [0x96f7d4] */ ecx = LD32((uint32_t)(0x96f7d4u));
  /* 60c13e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60c13f mov byte ptr [ecx + 0x67], 1 */ ST8((uint32_t)(ecx + 0x67u), 0x1u);
  /* 60c143 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c144 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60c120u); RC_RETCHK(ebp, 0x60c120u); RC_RETCHK(esi, 0x60c120u); RC_RETCHK(edi, 0x60c120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_60c147:
  /* 60c147 mov al, byte ptr [esi + 0x38] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x38u))) & 0xffu) << 0);
  /* 60c14a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c14c jne 0x60c158 */ if (!zf) { goto L_60c158; }
  /* 60c14e mov edx, dword ptr [0x96f7d4] */ edx = LD32((uint32_t)(0x96f7d4u));
  /* 60c154 mov byte ptr [edx + 0x67], 0 */ ST8((uint32_t)(edx + 0x67u), 0x0u);
L_60c158:
  /* 60c158 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60c159 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c15a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60c120u); RC_RETCHK(ebp, 0x60c120u); RC_RETCHK(esi, 0x60c120u); RC_RETCHK(edi, 0x60c120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_60c160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13677);
  /* 60c160 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 60c163 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c165 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c167 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 60c16a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60c160u); RC_RETCHK(ebx, 0x60c160u); RC_RETCHK(ebp, 0x60c160u); RC_RETCHK(esi, 0x60c160u); RC_RETCHK(edi, 0x60c160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_60c170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13678);
  /* 60c170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c171 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60c172 mov edi, ecx */ edi = ecx;
  /* 60c174 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_60c176:
  /* 60c176 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 60c179 mov ecx, dword ptr [esi + eax] */ ecx = LD32((uint32_t)(esi + eax));
  /* 60c17c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60c17e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c181u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c181 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60c184 cmp esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c187 jl 0x60c176 */ if ((sf!=of)) { BARRIER; goto L_60c176; }
  /* 60c189 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60c18a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c18b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c170u); RC_RETCHK(ebp, 0x60c170u); RC_RETCHK(esi, 0x60c170u); RC_RETCHK(edi, 0x60c170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_60c190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13679);
  /* 60c190 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60c190u); RC_RETCHK(ecx, 0x60c190u); RC_RETCHK(edx, 0x60c190u); RC_RETCHK(ebx, 0x60c190u); RC_RETCHK(ebp, 0x60c190u); RC_RETCHK(esi, 0x60c190u); RC_RETCHK(edi, 0x60c190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60c1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13680);
  /* 60c1a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60c1a0u); RC_RETCHK(ecx, 0x60c1a0u); RC_RETCHK(edx, 0x60c1a0u); RC_RETCHK(ebx, 0x60c1a0u); RC_RETCHK(ebp, 0x60c1a0u); RC_RETCHK(esi, 0x60c1a0u); RC_RETCHK(edi, 0x60c1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60c1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13681);
  /* 60c1b0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c1b2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 60c1b4 mov dword ptr [ecx + 0x30], 5 */ ST32((uint32_t)(ecx + 0x30u), 0x5u);
  /* 60c1bb call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c1beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c1be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c1b0u); RC_RETCHK(ebp, 0x60c1b0u); RC_RETCHK(esi, 0x60c1b0u); RC_RETCHK(edi, 0x60c1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60c1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13682);
  /* 60c1c0 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 60c1c3 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c1c6 jle 0x60c1d7 */ if ((zf|(sf!=of))) { goto L_60c1d7; }
  /* 60c1c8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c1ca push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 60c1cc mov dword ptr [ecx + 0x30], 6 */ ST32((uint32_t)(ecx + 0x30u), 0x6u);
  /* 60c1d3 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c1d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c1d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c1c0u); RC_RETCHK(ebp, 0x60c1c0u); RC_RETCHK(esi, 0x60c1c0u); RC_RETCHK(edi, 0x60c1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_60c1d7:
  /* 60c1d7 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c1d8 mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 60c1db ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c1c0u); RC_RETCHK(ebp, 0x60c1c0u); RC_RETCHK(esi, 0x60c1c0u); RC_RETCHK(edi, 0x60c1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60c1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13683);
  /* 60c1e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c1e1 mov esi, ecx */ esi = ecx;
  /* 60c1e3 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60c1e6 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c1e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60c1ea mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 60c1ee mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 60c1f1 je 0x60c20f */ if (zf) { goto L_60c20f; }
  /* 60c1f3 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c1f5 jl 0x60c1ff */ if ((sf!=of)) { goto L_60c1ff; }
  /* 60c1f7 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c1fa mov ecx, dword ptr [ecx + edi*4] */ ecx = LD32((uint32_t)(ecx + edi*4));
  /* 60c1fd jmp 0x60c201 */ goto L_60c201;
L_60c1ff:
  /* 60c1ff xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_60c201:
  /* 60c201 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 60c204 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 60c207 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 60c209 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c20a mov ecx, eax */ ecx = eax;
  /* 60c20c call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c20fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60c20f:
  /* 60c20f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c211 mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 60c214 jl 0x60c221 */ if ((sf!=of)) { goto L_60c221; }
  /* 60c216 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60c219 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 60c21c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60c21e call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c221u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60c221:
  /* 60c221 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60c223 mov ecx, esi */ ecx = esi;
  /* 60c225 call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c228u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c228 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60c229 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c22a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60c1e0u); RC_RETCHK(ebp, 0x60c1e0u); RC_RETCHK(esi, 0x60c1e0u); RC_RETCHK(edi, 0x60c1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_60c230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13684);
  /* 60c230 mov edx, dword ptr [ecx + 0x30] */ edx = LD32((uint32_t)(ecx + 0x30u));
  /* 60c233 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c235 cmp edx, 0xa */ { uint32_t a = edx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c238 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 60c23b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60c230u); RC_RETCHK(ebx, 0x60c230u); RC_RETCHK(ebp, 0x60c230u); RC_RETCHK(esi, 0x60c230u); RC_RETCHK(edi, 0x60c230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_60c240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13685);
  /* 60c240 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c241 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c242 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c244 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c245 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 60c249 mov esi, ecx */ esi = ecx;
  /* 60c24b mov ecx, esp */ ecx = esp;
  /* 60c24d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c24f push 0x893e40 */ { uint32_t v = 0x893e40u; esp -= 4; ST32(esp, v); }
  /* 60c254 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c256 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x60c25bu); f_547a00(c); RC_CHECKRET(0x60c25bu, 0x547a00u, 0x60c25bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c25b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 60c25f push 0x1a */ { uint32_t v = 0x1au; esp -= 4; ST32(esp, v); }
  /* 60c261 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c262 call 0x558e20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9275)) { c->esp -= 4; ST32(c->esp, 0x60c267u); f_558e20(c); RC_CHECKRET(0x60c267u, 0x558e20u, 0x60c267u); } else rc_native(c, 0x558e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c267 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 60c269 add esi, 0x38 */ { uint32_t a = esi, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60c26c mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 60c26e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c271 mov ecx, esi */ ecx = esi;
  /* 60c273 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60c278u); f_50ef00(c); RC_CHECKRET(0x60c278u, 0x50ef00u, 0x60c278u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c278 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c27a je 0x60c28a */ if (zf) { goto L_60c28a; }
  /* 60c27c mov ecx, esi */ ecx = esi;
  /* 60c27e call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60c283u); f_50ef00(c); RC_CHECKRET(0x60c283u, 0x50ef00u, 0x60c283u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c283 mov ecx, eax */ ecx = eax;
  /* 60c285 call 0x556100 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9243)) { c->esp -= 4; ST32(c->esp, 0x60c28au); f_556100(c); RC_CHECKRET(0x60c28au, 0x556100u, 0x60c28au); } else rc_native(c, 0x556100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_60c28a:
  /* 60c28a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c28b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60c28c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60c240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13686);
  /* 60c290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c291 lea esi, [ecx + 0x38] */ esi = (uint32_t)(ecx + 0x38u);
  /* 60c294 mov ecx, esi */ ecx = esi;
  /* 60c296 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60c29bu); f_50ef00(c); RC_CHECKRET(0x60c29bu, 0x50ef00u, 0x60c29bu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c29b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c29d je 0x60c2ae */ if (zf) { goto L_60c2ae; }
  /* 60c29f mov ecx, esi */ ecx = esi;
  /* 60c2a1 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60c2a6u); f_50ef00(c); RC_CHECKRET(0x60c2a6u, 0x50ef00u, 0x60c2a6u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c2a6 mov ecx, eax */ ecx = eax;
  /* 60c2a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c2a9 jmp 0x53e6f0 */ SYNC_OUT; rc_tail(c, 0x53e6f0u); return;
L_60c2ae:
  /* 60c2ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c2af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13687);
  /* 60c2d0 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60c2d6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c2d8 push 0xc47a0000 */ { uint32_t v = 0xc47a0000u; esp -= 4; ST32(esp, v); }
  /* 60c2dd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c2df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c2e1 call 0x5241e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8538)) { c->esp -= 4; ST32(c->esp, 0x60c2e6u); f_5241e0(c); RC_CHECKRET(0x60c2e6u, 0x5241e0u, 0x60c2e6u); } else rc_native(c, 0x5241e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c2e6 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 60c2eb mov ecx, dword ptr [eax + 0x6c] */ ecx = LD32((uint32_t)(eax + 0x6cu));
  /* 60c2ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c2f0 call 0x578080 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(10026)) { c->esp -= 4; ST32(c->esp, 0x60c2f5u); f_578080(c); RC_CHECKRET(0x60c2f5u, 0x578080u, 0x60c2f5u); } else rc_native(c, 0x578080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 60c2f5 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60c2fb call 0x53a880 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8912)) { c->esp -= 4; ST32(c->esp, 0x60c300u); f_53a880(c); RC_CHECKRET(0x60c300u, 0x53a880u, 0x60c300u); } else rc_native(c, 0x53a880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60c300 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60c306 mov byte ptr [ecx + 0x15e], 0 */ ST8((uint32_t)(ecx + 0x15eu), 0x0u);
  /* 60c30d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60c2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13688);
  /* 60c310 mov eax, dword ptr [ecx + 0x5b8] */ eax = LD32((uint32_t)(ecx + 0x5b8u));
  /* 60c316 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c319 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c31a cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 60c31b mov esi, 5 */ esi = 0x5u;
  /* 60c320 idiv esi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 60c322 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c323 mov dword ptr [ecx + 0x5b8], edx */ ST32((uint32_t)(ecx + 0x5b8u), edx);
  /* 60c329 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60c310u); RC_RETCHK(ebx, 0x60c310u); RC_RETCHK(ebp, 0x60c310u); RC_RETCHK(esi, 0x60c310u); RC_RETCHK(edi, 0x60c310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_60c330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13689);
  /* 60c330 mov eax, dword ptr [ecx + 0x5b8] */ eax = LD32((uint32_t)(ecx + 0x5b8u));
  /* 60c336 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c337 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c338 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 60c339 mov esi, 5 */ esi = 0x5u;
  /* 60c33e idiv esi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 60c340 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c341 mov dword ptr [ecx + 0x5b8], edx */ ST32((uint32_t)(ecx + 0x5b8u), edx);
  /* 60c347 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60c330u); RC_RETCHK(ebx, 0x60c330u); RC_RETCHK(ebp, 0x60c330u); RC_RETCHK(esi, 0x60c330u); RC_RETCHK(edi, 0x60c330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_60c350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13690);
  /* 60c350 mov eax, ecx */ eax = ecx;
  /* 60c352 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c354 mov byte ptr [eax + 0xc], cl */ ST8((uint32_t)(eax + 0xcu), (ecx & 0xffu));
  /* 60c357 mov byte ptr [eax + 0xd], cl */ ST8((uint32_t)(eax + 0xdu), (ecx & 0xffu));
  /* 60c35a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60c35c mov byte ptr [eax + 0xc], cl */ ST8((uint32_t)(eax + 0xcu), (ecx & 0xffu));
  /* 60c35f mov byte ptr [eax + 0xd], cl */ ST8((uint32_t)(eax + 0xdu), (ecx & 0xffu));
  /* 60c362 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x60c350u); RC_RETCHK(ebx, 0x60c350u); RC_RETCHK(ebp, 0x60c350u); RC_RETCHK(esi, 0x60c350u); RC_RETCHK(edi, 0x60c350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60c370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13691);
  /* 60c370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c371 mov esi, ecx */ esi = ecx;
  /* 60c373 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c376 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c378 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c37bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c37b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 60c37e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60c380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c381 jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x60c381u); return; }
}

void f_60c390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13692);
  /* 60c390 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c391 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c392 mov esi, ecx */ esi = ecx;
  /* 60c394 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c397 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c399 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60c39b call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c39eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c39e sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c3a1 mov ecx, esp */ ecx = esp;
  /* 60c3a3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 60c3a7 push 0x893e54 */ { uint32_t v = 0x893e54u; esp -= 4; ST32(esp, v); }
  /* 60c3ac call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x60c3b1u); f_421100(c); RC_CHECKRET(0x60c3b1u, 0x421100u, 0x60c3b1u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60c3b1 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c3b4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60c3b6 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c3bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c3bc mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c3bf mov al, 0xb4 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xb4u) & 0xffu) << 0);
  /* 60c3c1 mov byte ptr [esp + 4], al */ ST8((uint32_t)(esp + 0x4u), (eax & 0xffu));
  /* 60c3c5 mov byte ptr [esp + 5], al */ ST8((uint32_t)(esp + 0x5u), (eax & 0xffu));
  /* 60c3c9 mov byte ptr [esp + 6], al */ ST8((uint32_t)(esp + 0x6u), (eax & 0xffu));
  /* 60c3cd mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c3cf mov byte ptr [esp + 7], 0xff */ ST8((uint32_t)(esp + 0x7u), 0xffu);
  /* 60c3d4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 60c3d8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60c3d9 call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c3dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c3df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c3e0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60c3e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c390u); RC_RETCHK(ebp, 0x60c390u); RC_RETCHK(esi, 0x60c390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13693);
  /* 60c3f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60c3f0u); RC_RETCHK(ecx, 0x60c3f0u); RC_RETCHK(edx, 0x60c3f0u); RC_RETCHK(ebx, 0x60c3f0u); RC_RETCHK(ebp, 0x60c3f0u); RC_RETCHK(esi, 0x60c3f0u); RC_RETCHK(edi, 0x60c3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60c400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13694);
  /* 60c400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60c400u); RC_RETCHK(ecx, 0x60c400u); RC_RETCHK(edx, 0x60c400u); RC_RETCHK(ebx, 0x60c400u); RC_RETCHK(ebp, 0x60c400u); RC_RETCHK(esi, 0x60c400u); RC_RETCHK(edi, 0x60c400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60c410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13695);
  /* 60c410 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c411 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c412 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c415 mov esi, ecx */ esi = ecx;
  /* 60c417 mov ecx, esp */ ecx = esp;
  /* 60c419 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 60c41d mov byte ptr [esi + 0xd], 1 */ ST8((uint32_t)(esi + 0xdu), 0x1u);
  /* 60c421 push 0x893e60 */ { uint32_t v = 0x893e60u; esp -= 4; ST32(esp, v); }
  /* 60c426 mov byte ptr [esi + 0xc], 0 */ ST8((uint32_t)(esi + 0xcu), 0x0u);
  /* 60c42a call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x60c42fu); f_421100(c); RC_CHECKRET(0x60c42fu, 0x421100u, 0x60c42fu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60c42f mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c432 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c434 call dword ptr [eax + 0x8c] */ { uint32_t t = LD32((uint32_t)(eax + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c43au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c43a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c43b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60c43c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c410u); RC_RETCHK(ebp, 0x60c410u); RC_RETCHK(esi, 0x60c410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13696);
  /* 60c440 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60c442 push 0x835049 */ { uint32_t v = 0x835049u; esp -= 4; ST32(esp, v); }
  /* 60c447 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60c44d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c44e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60c455 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c458 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c459 mov esi, ecx */ esi = ecx;
  /* 60c45b push 0x888238 */ { uint32_t v = 0x888238u; esp -= 4; ST32(esp, v); }
  /* 60c460 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 60c464 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x60c469u); f_421100(c); RC_CHECKRET(0x60c469u, 0x421100u, 0x60c469u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60c469 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 60c46d mov ecx, eax */ ecx = eax;
  /* 60c46f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c470 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c471 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 60c477 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60c47f call 0x5d5940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12164)) { c->esp -= 4; ST32(c->esp, 0x60c484u); f_5d5940(c); RC_CHECKRET(0x60c484u, 0x5d5940u, 0x60c484u); } else rc_native(c, 0x5d5940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60c484 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 60c48a mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 60c490 mov ecx, dword ptr [edx + 0x230] */ ecx = LD32((uint32_t)(edx + 0x230u));
  /* 60c496 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c498 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60c49a call dword ptr [eax + 0x1bc] */ { uint32_t t = LD32((uint32_t)(eax + 0x1bcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c4a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c4a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c4a2 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 60c4a6 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 60c4ae call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60c4b3u); f_4209c0(c); RC_CHECKRET(0x60c4b3u, 0x4209c0u, 0x60c4b3u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c4b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c4b5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 60c4b9 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 60c4c1 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60c4c6u); fi_41f890(c); RC_CHECKRET(0x60c4c6u, 0x41f890u, 0x60c4c6u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60c4c6 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 60c4ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c4cb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60c4d2 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c4d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60c440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13697);
  /* 60c4e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c4e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c4e2 mov esi, ecx */ esi = ecx;
  /* 60c4e4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 60c4e7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c4e9 jne 0x60c5d2 */ if (!zf) { goto L_60c5d2; }
  /* 60c4ef mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 60c4f1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c4f3 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 60c4f7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60c4f8 call dword ptr [eax + 0xbc] */ { uint32_t t = LD32((uint32_t)(eax + 0xbcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c4feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c4fe call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x60c503u); fi_439820(c); RC_CHECKRET(0x60c503u, 0x439820u, 0x60c503u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 60c503 cmp eax, 0x64 */ { uint32_t a = eax, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c506 jb 0x60c516 */ if (cf) { goto L_60c516; }
  /* 60c508 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c50a push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 60c50c call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x60c511u); f_59f750(c); RC_CHECKRET(0x60c511u, 0x59f750u, 0x60c511u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60c511 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c514 jmp 0x60c520 */ goto L_60c520;
L_60c516:
  /* 60c516 push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 60c518 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x60c51du); f_822046(c); RC_CHECKRET(0x60c51du, 0x822046u, 0x60c51du); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c51d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c520:
  /* 60c520 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c521 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 60c524 call 0x77ac40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23754)) { c->esp -= 4; ST32(c->esp, 0x60c529u); f_77ac40(c); RC_CHECKRET(0x60c529u, 0x77ac40u, 0x60c529u); } else rc_native(c, 0x77ac40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c529 mov ax, word ptr [esp + 0xa] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0xau))) & 0xffffu) << 0);
  /* 60c52e movzx ecx, ah */ ecx = (((eax >> 8) & 0xffu) & 0xffffffffu);
  /* 60c531 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 60c534 movzx edx, al */ edx = ((eax & 0xffu) & 0xffffffffu);
  /* 60c537 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60c53b or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c53d shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 60c540 movzx edx, ah */ edx = (((eax >> 8) & 0xffu) & 0xffffffffu);
  /* 60c543 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c545 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 60c548 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 60c54b or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c54d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c54e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 60c551 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c552 call 0x77ad10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23759)) { c->esp -= 4; ST32(c->esp, 0x60c557u); fi_77ad10(c); RC_CHECKRET(0x60c557u, 0x77ad10u, 0x60c557u); } else rc_native(c, 0x77ad10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c557 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c55a call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x60c55fu); fi_439820(c); RC_CHECKRET(0x60c55fu, 0x439820u, 0x60c55fu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 60c55f cmp eax, 0x64 */ { uint32_t a = eax, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c562 jb 0x60c572 */ if (cf) { goto L_60c572; }
  /* 60c564 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c566 push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 60c568 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x60c56du); f_59f750(c); RC_CHECKRET(0x60c56du, 0x59f750u, 0x60c56du); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60c56d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c570 jmp 0x60c57c */ goto L_60c57c;
L_60c572:
  /* 60c572 push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 60c574 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x60c579u); f_822046(c); RC_CHECKRET(0x60c579u, 0x822046u, 0x60c579u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c579 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c57c:
  /* 60c57c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c57d mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 60c580 call 0x77ac40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23754)) { c->esp -= 4; ST32(c->esp, 0x60c585u); f_77ac40(c); RC_CHECKRET(0x60c585u, 0x77ac40u, 0x60c585u); } else rc_native(c, 0x77ac40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c585 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 60c588 push 0xff000000 */ { uint32_t v = 0xff000000u; esp -= 4; ST32(esp, v); }
  /* 60c58d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60c58e call 0x77ad10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23759)) { c->esp -= 4; ST32(c->esp, 0x60c593u); fi_77ad10(c); RC_CHECKRET(0x60c593u, 0x77ad10u, 0x60c593u); } else rc_native(c, 0x77ad10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c593 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c596 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x60c59bu); fi_439820(c); RC_CHECKRET(0x60c59bu, 0x439820u, 0x60c59bu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 60c59b cmp eax, 0x64 */ { uint32_t a = eax, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c59e jb 0x60c5ae */ if (cf) { goto L_60c5ae; }
  /* 60c5a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60c5a2 push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 60c5a4 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x60c5a9u); f_59f750(c); RC_CHECKRET(0x60c5a9u, 0x59f750u, 0x60c5a9u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60c5a9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c5ac jmp 0x60c5b8 */ goto L_60c5b8;
L_60c5ae:
  /* 60c5ae push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 60c5b0 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x60c5b5u); f_822046(c); RC_CHECKRET(0x60c5b5u, 0x822046u, 0x60c5b5u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60c5b5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c5b8:
  /* 60c5b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c5b9 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 60c5bc call 0x77ac40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23754)) { c->esp -= 4; ST32(c->esp, 0x60c5c1u); f_77ac40(c); RC_CHECKRET(0x60c5c1u, 0x77ac40u, 0x60c5c1u); } else rc_native(c, 0x77ac40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c5c1 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 60c5c4 push 0xff000000 */ { uint32_t v = 0xff000000u; esp -= 4; ST32(esp, v); }
  /* 60c5c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c5ca call 0x77ad10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23759)) { c->esp -= 4; ST32(c->esp, 0x60c5cfu); fi_77ad10(c); RC_CHECKRET(0x60c5cfu, 0x77ad10u, 0x60c5cfu); } else rc_native(c, 0x77ad10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c5cf add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c5d2:
  /* 60c5d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c5d3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60c5d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60c4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_60c5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13698);
  /* 60c5e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c5e1 mov esi, ecx */ esi = ecx;
  /* 60c5e3 mov al, byte ptr [esi + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x24u))) & 0xffu) << 0);
  /* 60c5e6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c5e8 je 0x60c638 */ if (zf) { goto L_60c638; }
  /* 60c5ea mov al, byte ptr [esi + 0x25] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x25u))) & 0xffu) << 0);
  /* 60c5ed test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c5ef je 0x60c638 */ if (zf) { goto L_60c638; }
  /* 60c5f1 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 60c5f3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c5f5 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c5f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c5f8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 60c5fb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c5fd je 0x60c608 */ if (zf) { goto L_60c608; }
  /* 60c5ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c600 call 0x77afe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(23768)) { c->esp -= 4; ST32(c->esp, 0x60c605u); f_77afe0(c); RC_CHECKRET(0x60c605u, 0x77afe0u, 0x60c605u); } else rc_native(c, 0x77afe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 60c605 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c608:
  /* 60c608 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60c60b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c60d je 0x60c618 */ if (zf) { goto L_60c618; }
  /* 60c60f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c610 call 0x77afe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(23768)) { c->esp -= 4; ST32(c->esp, 0x60c615u); f_77afe0(c); RC_CHECKRET(0x60c615u, 0x77afe0u, 0x60c615u); } else rc_native(c, 0x77afe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 60c615 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c618:
  /* 60c618 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 60c61b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c61d je 0x60c628 */ if (zf) { goto L_60c628; }
  /* 60c61f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c620 call 0x77afe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(23768)) { c->esp -= 4; ST32(c->esp, 0x60c625u); f_77afe0(c); RC_CHECKRET(0x60c625u, 0x77afe0u, 0x60c625u); } else rc_native(c, 0x77afe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 60c625 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c628:
  /* 60c628 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 60c62b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c62d je 0x60c638 */ if (zf) { goto L_60c638; }
  /* 60c62f mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 60c632 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60c634 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c635 jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x60c635u); return; }
L_60c638:
  /* 60c638 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c639 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60c5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13699);
  /* 60c640 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c641 mov esi, ecx */ esi = ecx;
  /* 60c643 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 60c646 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c648 je 0x60c661 */ if (zf) { goto L_60c661; }
  /* 60c64a fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 60c64e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c64f fsub dword ptr [0x870d44] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 60c655 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 60c658 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c659 call 0x77ad70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x60c65eu); fi_77ad70(c); RC_CHECKRET(0x60c65eu, 0x77ad70u, 0x60c65eu); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x60c659u); }
  /* 60c65e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c661:
  /* 60c661 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 60c664 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c666 je 0x60c67f */ if (zf) { goto L_60c67f; }
  /* 60c668 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 60c66c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c66d fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 60c673 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 60c676 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c677 call 0x77ad70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x60c67cu); fi_77ad70(c); RC_CHECKRET(0x60c67cu, 0x77ad70u, 0x60c67cu); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x60c677u); }
  /* 60c67c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c67f:
  /* 60c67f mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 60c682 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c684 je 0x60c69d */ if (zf) { goto L_60c69d; }
  /* 60c686 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 60c68a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c68b fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 60c691 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 60c694 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c695 call 0x77ad70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x60c69au); fi_77ad70(c); RC_CHECKRET(0x60c69au, 0x77ad70u, 0x60c69au); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x60c695u); }
  /* 60c69a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c69d:
  /* 60c69d mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 60c69f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c6a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c6a2 jmp dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT; rc_jmp(c, t, 0x60c6a2u); return; }
}

void f_60c6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13700);
  /* 60c6b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60c6b4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 60c6b8 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c6bb mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 60c6bd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60c6c1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 60c6c4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 60c6c7 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60c6b0u); RC_RETCHK(ebp, 0x60c6b0u); RC_RETCHK(esi, 0x60c6b0u); RC_RETCHK(edi, 0x60c6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60c6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13701);
  /* 60c6d0 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 60c6d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c6d5 je 0x60c6e3 */ if (zf) { goto L_60c6e3; }
  /* 60c6d7 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 60c6db test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c6dd setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 60c6e0 mov byte ptr [ecx + 0x26], al */ ST8((uint32_t)(ecx + 0x26u), (eax & 0xffu));
L_60c6e3:
  /* 60c6e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60c6d0u); RC_RETCHK(edx, 0x60c6d0u); RC_RETCHK(ebx, 0x60c6d0u); RC_RETCHK(ebp, 0x60c6d0u); RC_RETCHK(esi, 0x60c6d0u); RC_RETCHK(edi, 0x60c6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60c6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13702);
  /* 60c6f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60c6f1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 60c6f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c6f6 mov esi, ecx */ esi = ecx;
  /* 60c6f8 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 60c6fa mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60c6fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60c6fd call dword ptr [eax + 0x7c] */ { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60c700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60c700 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 60c703 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c705 je 0x60c731 */ if (zf) { goto L_60c731; }
  /* 60c707 mov ax, word ptr [esp + 0xe] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0xeu))) & 0xffffu) << 0);
  /* 60c70c movzx ecx, ah */ ecx = (((eax >> 8) & 0xffu) & 0xffffffffu);
  /* 60c70f shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 60c712 movzx edx, al */ edx = ((eax & 0xffu) & 0xffffffffu);
  /* 60c715 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c717 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 60c71a movzx eax, bh */ eax = (((ebx >> 8) & 0xffu) & 0xffffffffu);
  /* 60c71d or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c71f movzx edx, bl */ edx = ((ebx & 0xffu) & 0xffffffffu);
  /* 60c722 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 60c725 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c727 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c728 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c729 call 0x77ad10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23759)) { c->esp -= 4; ST32(c->esp, 0x60c72eu); fi_77ad10(c); RC_CHECKRET(0x60c72eu, 0x77ad10u, 0x60c72eu); } else rc_native(c, 0x77ad10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 60c72e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60c731:
  /* 60c731 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60c732 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60c733 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60c6f0u); RC_RETCHK(ebp, 0x60c6f0u); RC_RETCHK(esi, 0x60c6f0u); RC_RETCHK(edi, 0x60c6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_60c740(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13703);
  /* 60c740 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 60c742 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 60c744 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60c746 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c749 jne 0x60c75a */ if (!zf) { goto L_60c75a; }
  /* 60c74b mov eax, 1 */ eax = 0x1u;
  /* 60c750 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60c752 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c754 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 60c757 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60c759 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60c740u); RC_RETCHK(ebx, 0x60c740u); RC_RETCHK(ebp, 0x60c740u); RC_RETCHK(esi, 0x60c740u); RC_RETCHK(edi, 0x60c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_60c75a:
  /* 60c75a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c75c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60c75e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c760 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 60c763 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60c765 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60c740u); RC_RETCHK(ebx, 0x60c740u); RC_RETCHK(ebp, 0x60c740u); RC_RETCHK(esi, 0x60c740u); RC_RETCHK(edi, 0x60c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_60c770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13704);
  /* 60c770 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 60c776 call 0x50d310 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7502)) { c->esp -= 4; ST32(c->esp, 0x60c77bu); fi_50d310(c); RC_CHECKRET(0x60c77bu, 0x50d310u, 0x60c77bu); } else rc_native(c, 0x50d310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x60c776u); }
  /* 60c77b mov ecx, eax */ ecx = eax;
  /* 60c77d call 0x4c0760 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x60c782u); f_4c0760(c); RC_CHECKRET(0x60c782u, 0x4c0760u, 0x60c782u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60c77du); }
  /* 60c782 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c784 je 0x60c78d */ if (zf) { goto L_60c78d; }
  /* 60c786 mov ecx, eax */ ecx = eax;
  /* 60c788 jmp 0x519c70 */ SYNC_OUT; rc_tail(c, 0x519c70u); return;
L_60c78d:
  /* 60c78d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 60c793 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60c770u); RC_RETCHK(ebp, 0x60c770u); RC_RETCHK(esi, 0x60c770u); RC_RETCHK(edi, 0x60c770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_60c7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13705);
  /* 60c7a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60c7a4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c7a6 jl 0x60c7e1 */ if ((sf!=of)) { goto L_60c7e1; }
  /* 60c7a8 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c7ab jge 0x60c7e1 */ if ((sf==of)) { goto L_60c7e1; }
  /* 60c7ad imul eax, eax, 0x2c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c7b0 lea eax, [eax + ecx + 0x64] */ eax = (uint32_t)(eax + ecx + 0x64u);
  /* 60c7b4 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c7b7 je 0x60c7e1 */ if (zf) { goto L_60c7e1; }
  /* 60c7b9 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 60c7bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c7bd mov byte ptr [ecx + 0x24], 0 */ ST8((uint32_t)(ecx + 0x24u), 0x0u);
  /* 60c7c1 lea esi, [eax + 0x28] */ esi = (uint32_t)(eax + 0x28u);
  /* 60c7c4 mov ecx, esi */ ecx = esi;
  /* 60c7c6 mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
  /* 60c7c9 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60c7ceu); f_50ef00(c); RC_CHECKRET(0x60c7ceu, 0x50ef00u, 0x60c7ceu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c7ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c7d0 je 0x60c7e0 */ if (zf) { goto L_60c7e0; }
  /* 60c7d2 mov ecx, esi */ ecx = esi;
  /* 60c7d4 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60c7d9u); f_50ef00(c); RC_CHECKRET(0x60c7d9u, 0x50ef00u, 0x60c7d9u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60c7d9 mov ecx, eax */ ecx = eax;
  /* 60c7db call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x60c7e0u); f_53e6f0(c); RC_CHECKRET(0x60c7e0u, 0x53e6f0u, 0x60c7e0u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_60c7e0:
  /* 60c7e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_60c7e1:
  /* 60c7e1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60c7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60c7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13706);
  /* 60c7f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60c7f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c7f6 jl 0x60c817 */ if ((sf!=of)) { goto L_60c817; }
  /* 60c7f8 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c7fb jge 0x60c817 */ if ((sf==of)) { goto L_60c817; }
  /* 60c7fd imul eax, eax, 0x2c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c800 lea eax, [eax + ecx + 0x64] */ eax = (uint32_t)(eax + ecx + 0x64u);
  /* 60c804 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c807 je 0x60c817 */ if (zf) { goto L_60c817; }
  /* 60c809 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60c80d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c80f je 0x60c817 */ if (zf) { goto L_60c817; }
  /* 60c811 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 60c814 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
L_60c817:
  /* 60c817 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x60c7f0u); RC_RETCHK(ebx, 0x60c7f0u); RC_RETCHK(ebp, 0x60c7f0u); RC_RETCHK(esi, 0x60c7f0u); RC_RETCHK(edi, 0x60c7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60c820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13707);
  /* 60c820 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60c824 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c826 jl 0x60c850 */ if ((sf!=of)) { goto L_60c850; }
  /* 60c828 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c82b jge 0x60c850 */ if ((sf==of)) { goto L_60c850; }
  /* 60c82d imul eax, eax, 0x2c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c830 lea eax, [eax + ecx + 0x64] */ eax = (uint32_t)(eax + ecx + 0x64u);
  /* 60c834 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c837 je 0x60c850 */ if (zf) { goto L_60c850; }
  /* 60c839 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60c83d mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 60c841 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c844 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60c846 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 60c84a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60c84d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_60c850:
  /* 60c850 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x60c820u); RC_RETCHK(ebp, 0x60c820u); RC_RETCHK(esi, 0x60c820u); RC_RETCHK(edi, 0x60c820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60c860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13708);
  /* 60c860 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60c864 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c866 jl 0x60c889 */ if ((sf!=of)) { goto L_60c889; }
  /* 60c868 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c86b jge 0x60c889 */ if ((sf==of)) { goto L_60c889; }
  /* 60c86d imul eax, eax, 0x2c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60c870 lea eax, [eax + ecx + 0x64] */ eax = (uint32_t)(eax + ecx + 0x64u);
  /* 60c874 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c877 je 0x60c889 */ if (zf) { goto L_60c889; }
  /* 60c879 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60c87d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c87f jl 0x60c889 */ if ((sf!=of)) { goto L_60c889; }
  /* 60c881 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c884 jge 0x60c889 */ if ((sf==of)) { goto L_60c889; }
  /* 60c886 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
L_60c889:
  /* 60c889 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x60c860u); RC_RETCHK(ebx, 0x60c860u); RC_RETCHK(ebp, 0x60c860u); RC_RETCHK(esi, 0x60c860u); RC_RETCHK(edi, 0x60c860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60c890(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13709);
  /* 60c890 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60c892 add ecx, 0x114 */ { uint32_t a = ecx, b = 0x114u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_60c898:
  /* 60c898 cmp dword ptr [ecx], 0xbf800000 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0xbf800000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c89e je 0x60c8cc */ if (zf) { goto L_60c8cc; }
  /* 60c8a0 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 60c8a2 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 60c8a6 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 60c8a9 fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 60c8ad fld st(0) */ s2 = (s1);
  /* 60c8af fmul st(1) */ s2 = s2 * s1;
  /* 60c8b1 fld st(2) */ s3 = (s0);
  /* 60c8b3 fmul st(3) */ s3 = s3 * s0;
  /* 60c8b5 faddp st(1) */ s2 = s2 + s3; ;
  /* 60c8b7 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 60c8bb fmul dword ptr [esp + 0x10] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 60c8bf fcompp  */ FCMP(s3, s2); ; ;
  /* 60c8c1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 60c8c3 fstp st(0) */ s1 = s1; ;
  /* 60c8c5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c8c8 fstp st(0) */ s0 = s0; ;
  /* 60c8ca je 0x60c8da */ if (zf) { goto L_60c8da; }
L_60c8cc:
  /* 60c8cc inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60c8cd add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60c8d0 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60c8d3 jl 0x60c898 */ if ((sf!=of)) { BARRIER; goto L_60c898; }
  /* 60c8d5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 60c8d7 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x60c890u); RC_RETCHK(ebp, 0x60c890u); RC_RETCHK(esi, 0x60c890u); RC_RETCHK(edi, 0x60c890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_60c8da:
  /* 60c8da mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 60c8dc ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x60c890u); RC_RETCHK(ebp, 0x60c890u); RC_RETCHK(esi, 0x60c890u); RC_RETCHK(edi, 0x60c890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60c8e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13710);
  /* 60c8e0 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 60c8e4 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c8e7 fcomp dword ptr [esp + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x34u))); ;
  /* 60c8eb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60c8ec push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 60c8ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60c8ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60c8ef fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60c8f1 mov esi, ecx */ esi = ecx;
  /* 60c8f3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c8f6 jnp 0x60cadf */ if (!pf) { goto L_60cadf; }
  /* 60c8fc fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 60c900 fcomp dword ptr [esp + 0x48] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x48u))); ;
  /* 60c904 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60c906 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c909 je 0x60cadf */ if (zf) { goto L_60cadf; }
  /* 60c90f mov eax, dword ptr [esi + 0x134] */ eax = LD32((uint32_t)(esi + 0x134u));
  /* 60c915 fld dword ptr [esi + 0x134] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x134u)));
  /* 60c91b mov edi, dword ptr [esp + 0x38] */ edi = LD32((uint32_t)(esp + 0x38u));
  /* 60c91f fchs  */ s0 = -s0;
  /* 60c921 mov ebx, dword ptr [esp + 0x3c] */ ebx = LD32((uint32_t)(esp + 0x3cu));
  /* 60c925 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 60c929 mov ebp, dword ptr [esp + 0x40] */ ebp = LD32((uint32_t)(esp + 0x40u));
  /* 60c92d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 60c931 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c932 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c935 mov ecx, esp */ ecx = esp;
  /* 60c937 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 60c939 mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 60c93c mov dword ptr [ecx + 8], ebp */ ST32((uint32_t)(ecx + 0x8u), ebp);
  /* 60c93f mov ecx, esi */ ecx = esi;
  /* 60c941 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 60c945 mov dword ptr [esp + 0x2c], ebx */ ST32((uint32_t)(esp + 0x2cu), ebx);
  /* 60c949 mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
  /* 60c94d call 0x60c890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13709)) { c->esp -= 4; ST32(c->esp, 0x60c952u); f_60c890(c); RC_CHECKRET(0x60c952u, 0x60c890u, 0x60c952u); } else rc_native(c, 0x60c890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60c94du); }
  /* 60c952 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c954 je 0x60c9b8 */ if (zf) { goto L_60c9b8; }
  /* 60c956 jmp 0x60c960 */ goto L_60c960;
L_60c960:
  /* 60c960 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 60c964 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 60c968 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 60c96c fcomp dword ptr [esp + 0x44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x44u))); ;
  /* 60c970 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60c972 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c975 jp 0x60c98d */ if (pf) { goto L_60c98d; }
  /* 60c977 mov edx, dword ptr [esi + 0x134] */ edx = LD32((uint32_t)(esi + 0x134u));
  /* 60c97d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 60c981 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 60c985 fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 60c989 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
L_60c98d:
  /* 60c98d mov eax, dword ptr [esi + 0x134] */ eax = LD32((uint32_t)(esi + 0x134u));
  /* 60c993 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 60c997 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60c998 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 60c99c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c99f mov ecx, esp */ ecx = esp;
  /* 60c9a1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 60c9a3 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 60c9a7 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 60c9aa mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 60c9ad mov ecx, esi */ ecx = esi;
  /* 60c9af call 0x60c890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13709)) { c->esp -= 4; ST32(c->esp, 0x60c9b4u); f_60c890(c); RC_CHECKRET(0x60c9b4u, 0x60c890u, 0x60c9b4u); } else rc_native(c, 0x60c890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60c9afu); }
  /* 60c9b4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c9b6 jne 0x60c960 */ if (!zf) { BARRIER; goto L_60c960; }
L_60c9b8:
  /* 60c9b8 mov eax, dword ptr [esi + 0x134] */ eax = LD32((uint32_t)(esi + 0x134u));
  /* 60c9be mov ecx, eax */ ecx = eax;
  /* 60c9c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60c9c1 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60c9c4 mov edx, esp */ edx = esp;
  /* 60c9c6 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 60c9c8 mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 60c9cb mov ecx, esi */ ecx = esi;
  /* 60c9cd mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 60c9d1 mov dword ptr [esp + 0x34], edi */ ST32((uint32_t)(esp + 0x34u), edi);
  /* 60c9d5 mov dword ptr [esp + 0x38], ebx */ ST32((uint32_t)(esp + 0x38u), ebx);
  /* 60c9d9 mov dword ptr [esp + 0x3c], ebp */ ST32((uint32_t)(esp + 0x3cu), ebp);
  /* 60c9dd mov dword ptr [edx + 8], ebp */ ST32((uint32_t)(edx + 0x8u), ebp);
  /* 60c9e0 call 0x60c890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13709)) { c->esp -= 4; ST32(c->esp, 0x60c9e5u); f_60c890(c); RC_CHECKRET(0x60c9e5u, 0x60c890u, 0x60c9e5u); } else rc_native(c, 0x60c890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60c9e0u); }
  /* 60c9e5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60c9e7 je 0x60ca3e */ if (zf) { goto L_60ca3e; }
  /* 60c9e9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_60c9f0:
  /* 60c9f0 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 60c9f4 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 60c9f8 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0);
  /* 60c9fc fcomp dword ptr [esp + 0x48] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x48u))); ;
  /* 60ca00 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60ca02 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60ca05 jne 0x60ca1b */ if (!zf) { goto L_60ca1b; }
  /* 60ca07 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 60ca0b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 60ca0f fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 60ca13 fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 60ca17 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
L_60ca1b:
  /* 60ca1b mov ecx, dword ptr [esi + 0x134] */ ecx = LD32((uint32_t)(esi + 0x134u));
  /* 60ca21 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 60ca25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ca26 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60ca29 mov edx, esp */ edx = esp;
  /* 60ca2b mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 60ca2d mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 60ca30 mov ecx, esi */ ecx = esi;
  /* 60ca32 mov dword ptr [edx + 8], ebp */ ST32((uint32_t)(edx + 0x8u), ebp);
  /* 60ca35 call 0x60c890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13709)) { c->esp -= 4; ST32(c->esp, 0x60ca3au); f_60c890(c); RC_CHECKRET(0x60ca3au, 0x60c890u, 0x60ca3au); } else rc_native(c, 0x60c890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60ca35u); }
  /* 60ca3a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60ca3c jne 0x60c9f0 */ if (!zf) { BARRIER; goto L_60c9f0; }
L_60ca3e:
  /* 60ca3e fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 60ca42 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 60ca46 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 60ca4a fsub dword ptr [esp + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 60ca4e fld dword ptr [esp + 0x40] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 60ca52 fsub dword ptr [esp + 0x20] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 60ca56 fld dword ptr [esp + 0x38] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 60ca5a fsub dword ptr [esp + 0x24] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 60ca5e fld dword ptr [esp + 0x3c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 60ca62 fsub dword ptr [esp + 0x28] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 60ca66 fld dword ptr [esp + 0x40] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 60ca6a fsub dword ptr [esp + 0x2c] */ s5 = s5 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 60ca6e fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s5); ;
  /* 60ca72 fld st(2) */ s5 = (s2);
  /* 60ca74 fmul st(3) */ s5 = s5 * s2;
  /* 60ca76 fld st(4) */ s6 = (s1);
  /* 60ca78 fmul st(5) */ s6 = s6 * s1;
  /* 60ca7a faddp st(1) */ s5 = s5 + s6; ;
  /* 60ca7c fld st(5) */ s6 = (s0);
  /* 60ca7e fmul st(6) */ s6 = s6 * s0;
  /* 60ca80 faddp st(1) */ s5 = s5 + s6; ;
  /* 60ca82 fld dword ptr [esp + 0x40] */ s6 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 60ca86 fmul dword ptr [esp + 0x40] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 60ca8a fld st(2) */ s7 = (s4);
  /* 60ca8c fmul st(3) */ s7 = s7 * s4;
  /* 60ca8e faddp st(1) */ s6 = s6 + s7; ;
  /* 60ca90 fld st(3) */ s7 = (s3);
  /* 60ca92 fmul st(4) */ s7 = s7 * s3;
  /* 60ca94 faddp st(1) */ s6 = s6 + s7; ;
  /* 60ca96 fcompp  */ FCMP(s6, s5); ; ;
  /* 60ca98 fstp st(0) */ s4 = s4; ;
  /* 60ca9a fstp st(0) */ s3 = s3; ;
  /* 60ca9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 60ca9e fstp st(0) */ s2 = s2; ;
  /* 60caa0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60caa3 fstp st(0) */ s1 = s1; ;
  /* 60caa5 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 60caa9 fstp st(0) */ s0 = s0; ;
  /* 60caab mov ecx, eax */ ecx = eax;
  /* 60caad jne 0x60cacd */ if (!zf) { goto L_60cacd; }
  /* 60caaf mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 60cab3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 60cab5 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 60cab9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 60cabc mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 60cac0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 60cac3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60cac4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60cac5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60cac6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60cac7 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60caca ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x60c8e0u); RC_RETCHK(ebp, 0x60c8e0u); RC_RETCHK(esi, 0x60c8e0u); RC_RETCHK(edi, 0x60c8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60cacd:
  /* 60cacd mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 60cacf mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 60cad2 mov dword ptr [ecx + 8], ebp */ ST32((uint32_t)(ecx + 0x8u), ebp);
  /* 60cad5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60cad6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60cad7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60cad8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60cad9 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60cadc ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x60c8e0u); RC_RETCHK(ebp, 0x60c8e0u); RC_RETCHK(esi, 0x60c8e0u); RC_RETCHK(edi, 0x60c8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60cadf:
  /* 60cadf mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 60cae3 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 60cae7 mov edx, eax */ edx = eax;
  /* 60cae9 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 60caeb mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 60caef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60caf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60caf1 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 60caf4 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 60caf8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60caf9 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 60cafc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60cafd add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60cb00 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x60c8e0u); RC_RETCHK(ebp, 0x60c8e0u); RC_RETCHK(esi, 0x60c8e0u); RC_RETCHK(edi, 0x60c8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60cb10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13711);
  /* 60cb10 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60cb16 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 60cb1a fmul dword ptr [0x87f1bc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60cb20 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60cb25u); f_822160(c); RC_CHECKRET(0x60cb25u, 0x822160u, 0x60cb25u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60cb20u); }
  /* 60cb25 mov ecx, eax */ ecx = eax;
  /* 60cb27 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 60cb2b fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 60cb2f fld dword ptr [0x87f1bc] */ s1 = ((rc_ff)LDF32((uint32_t)(0x87f1bcu)));
  /* 60cb35 fucompp  */ FCMP(s1, s0); ; ;
  /* 60cb37 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60cb39 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cb3c lea eax, [ecx + ecx - 2] */ eax = (uint32_t)(ecx + ecx + 0xfffffffeu);
  /* 60cb40 jnp 0x60cb45 */ if (!pf) { goto L_60cb45; }
  /* 60cb42 lea eax, [ecx + ecx] */ eax = (uint32_t)(ecx + ecx);
L_60cb45:
  /* 60cb45 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x60cb10u); RC_RETCHK(ebp, 0x60cb10u); RC_RETCHK(esi, 0x60cb10u); RC_RETCHK(edi, 0x60cb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60cb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13712);
  /* 60cb50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60cb54 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cb57 jne 0x60cba9 */ if (!zf) { goto L_60cba9; }
  /* 60cb59 mov edx, dword ptr [ecx + 0x138] */ edx = LD32((uint32_t)(ecx + 0x138u));
  /* 60cb5f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60cb63 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cb65 mov edx, dword ptr [ecx + 0x13c] */ edx = LD32((uint32_t)(ecx + 0x13cu));
  /* 60cb6b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cb6e mov edx, dword ptr [ecx + 0x140] */ edx = LD32((uint32_t)(ecx + 0x140u));
  /* 60cb74 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cb77 mov edx, dword ptr [ecx + 0x144] */ edx = LD32((uint32_t)(ecx + 0x144u));
  /* 60cb7d mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 60cb80 mov edx, dword ptr [ecx + 0x178] */ edx = LD32((uint32_t)(ecx + 0x178u));
  /* 60cb86 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60cb8a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cb8c mov edx, dword ptr [ecx + 0x17c] */ edx = LD32((uint32_t)(ecx + 0x17cu));
  /* 60cb92 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cb95 mov edx, dword ptr [ecx + 0x180] */ edx = LD32((uint32_t)(ecx + 0x180u));
  /* 60cb9b mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cb9e mov ecx, dword ptr [ecx + 0x184] */ ecx = LD32((uint32_t)(ecx + 0x184u));
  /* 60cba4 jmp 0x60cc4e */ goto L_60cc4e;
L_60cba9:
  /* 60cba9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cbac jne 0x60cbfe */ if (!zf) { goto L_60cbfe; }
  /* 60cbae mov edx, dword ptr [ecx + 0x148] */ edx = LD32((uint32_t)(ecx + 0x148u));
  /* 60cbb4 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60cbb8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cbba mov edx, dword ptr [ecx + 0x14c] */ edx = LD32((uint32_t)(ecx + 0x14cu));
  /* 60cbc0 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cbc3 mov edx, dword ptr [ecx + 0x150] */ edx = LD32((uint32_t)(ecx + 0x150u));
  /* 60cbc9 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cbcc mov edx, dword ptr [ecx + 0x154] */ edx = LD32((uint32_t)(ecx + 0x154u));
  /* 60cbd2 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 60cbd5 mov edx, dword ptr [ecx + 0x188] */ edx = LD32((uint32_t)(ecx + 0x188u));
  /* 60cbdb mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60cbdf mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cbe1 mov edx, dword ptr [ecx + 0x18c] */ edx = LD32((uint32_t)(ecx + 0x18cu));
  /* 60cbe7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cbea mov edx, dword ptr [ecx + 0x190] */ edx = LD32((uint32_t)(ecx + 0x190u));
  /* 60cbf0 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cbf3 mov ecx, dword ptr [ecx + 0x194] */ ecx = LD32((uint32_t)(ecx + 0x194u));
  /* 60cbf9 jmp 0x60ccc0 */ goto L_60ccc0;
L_60cbfe:
  /* 60cbfe cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cc01 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60cc05 jne 0x60cc79 */ if (!zf) { goto L_60cc79; }
  /* 60cc07 mov edx, dword ptr [ecx + 0x158] */ edx = LD32((uint32_t)(ecx + 0x158u));
  /* 60cc0d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cc0f mov edx, dword ptr [ecx + 0x15c] */ edx = LD32((uint32_t)(ecx + 0x15cu));
  /* 60cc15 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cc18 mov edx, dword ptr [ecx + 0x160] */ edx = LD32((uint32_t)(ecx + 0x160u));
  /* 60cc1e mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cc21 mov edx, dword ptr [ecx + 0x164] */ edx = LD32((uint32_t)(ecx + 0x164u));
  /* 60cc27 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 60cc2a mov edx, dword ptr [ecx + 0x198] */ edx = LD32((uint32_t)(ecx + 0x198u));
  /* 60cc30 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60cc34 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cc36 mov edx, dword ptr [ecx + 0x19c] */ edx = LD32((uint32_t)(ecx + 0x19cu));
  /* 60cc3c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cc3f mov edx, dword ptr [ecx + 0x1a0] */ edx = LD32((uint32_t)(ecx + 0x1a0u));
  /* 60cc45 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cc48 mov ecx, dword ptr [ecx + 0x1a4] */ ecx = LD32((uint32_t)(ecx + 0x1a4u));
  goto L_60cc4e;
L_60cc4e:
  /* 60cc4e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 60cc52 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 60cc55 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 60cc5a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60cc5c mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 60cc5e mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 60cc61 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 60cc64 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 60cc67 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 60cc6b mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 60cc6d mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 60cc70 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 60cc73 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 60cc76 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x60cb50u); RC_RETCHK(ebp, 0x60cb50u); RC_RETCHK(esi, 0x60cb50u); RC_RETCHK(edi, 0x60cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_60cc79:
  /* 60cc79 mov edx, dword ptr [ecx + 0x168] */ edx = LD32((uint32_t)(ecx + 0x168u));
  /* 60cc7f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cc81 mov edx, dword ptr [ecx + 0x16c] */ edx = LD32((uint32_t)(ecx + 0x16cu));
  /* 60cc87 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cc8a mov edx, dword ptr [ecx + 0x170] */ edx = LD32((uint32_t)(ecx + 0x170u));
  /* 60cc90 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cc93 mov edx, dword ptr [ecx + 0x174] */ edx = LD32((uint32_t)(ecx + 0x174u));
  /* 60cc99 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 60cc9c mov edx, dword ptr [ecx + 0x1a8] */ edx = LD32((uint32_t)(ecx + 0x1a8u));
  /* 60cca2 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60cca6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 60cca8 mov edx, dword ptr [ecx + 0x1ac] */ edx = LD32((uint32_t)(ecx + 0x1acu));
  /* 60ccae mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60ccb1 mov edx, dword ptr [ecx + 0x1b0] */ edx = LD32((uint32_t)(ecx + 0x1b0u));
  /* 60ccb7 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60ccba mov ecx, dword ptr [ecx + 0x1b4] */ ecx = LD32((uint32_t)(ecx + 0x1b4u));
  goto L_60ccc0;
L_60ccc0:
  /* 60ccc0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 60ccc4 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 60ccc7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60ccc9 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 60ccce mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 60ccd1 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 60ccd4 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 60ccd7 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 60ccd9 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 60ccdd mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 60ccdf mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 60cce2 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 60cce5 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 60cce8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x60cb50u); RC_RETCHK(ebp, 0x60cb50u); RC_RETCHK(esi, 0x60cb50u); RC_RETCHK(edi, 0x60cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60ccf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13713);
  /* 60ccf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60ccf0u); RC_RETCHK(ecx, 0x60ccf0u); RC_RETCHK(edx, 0x60ccf0u); RC_RETCHK(ebx, 0x60ccf0u); RC_RETCHK(ebp, 0x60ccf0u); RC_RETCHK(esi, 0x60ccf0u); RC_RETCHK(edi, 0x60ccf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60cd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13714);
  /* 60cd00 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 60cd03 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cd05 je 0x60cd0e */ if (zf) { goto L_60cd0e; }
  /* 60cd07 mov ecx, eax */ ecx = eax;
  /* 60cd09 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60cd0b jmp dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT; rc_jmp(c, t, 0x60cd0bu); return; }
L_60cd0e:
  /* 60cd0e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60cd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13715);
  /* 60cd20 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 60cd23 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cd25 je 0x60cd2e */ if (zf) { goto L_60cd2e; }
  /* 60cd27 mov ecx, eax */ ecx = eax;
  /* 60cd29 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60cd2b jmp dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT; rc_jmp(c, t, 0x60cd2bu); return; }
L_60cd2e:
  /* 60cd2e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60cd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13716);
  /* 60cd40 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 60cd43 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cd45 je 0x60cd4e */ if (zf) { goto L_60cd4e; }
  /* 60cd47 mov ecx, eax */ ecx = eax;
  /* 60cd49 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60cd4b jmp dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT; rc_jmp(c, t, 0x60cd4bu); return; }
L_60cd4e:
  /* 60cd4e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60cd60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13717);
  /* 60cd60 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60cd64 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 60cd6a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60cd6c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cd6f jp 0x60cd7b */ if (pf) { goto L_60cd7b; }
  /* 60cd71 mov dword ptr [ecx + 0x4c], 0 */ ST32((uint32_t)(ecx + 0x4cu), 0x0u);
  /* 60cd78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cd60u); RC_RETCHK(edx, 0x60cd60u); RC_RETCHK(ebx, 0x60cd60u); RC_RETCHK(ebp, 0x60cd60u); RC_RETCHK(esi, 0x60cd60u); RC_RETCHK(edi, 0x60cd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60cd7b:
  /* 60cd7b fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60cd7f fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 60cd85 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60cd87 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cd8a jne 0x60cd96 */ if (!zf) { goto L_60cd96; }
  /* 60cd8c mov dword ptr [ecx + 0x4c], 0x3f800000 */ ST32((uint32_t)(ecx + 0x4cu), 0x3f800000u);
  /* 60cd93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cd60u); RC_RETCHK(edx, 0x60cd60u); RC_RETCHK(ebx, 0x60cd60u); RC_RETCHK(ebp, 0x60cd60u); RC_RETCHK(esi, 0x60cd60u); RC_RETCHK(edi, 0x60cd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60cd96:
  /* 60cd96 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60cd9a mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 60cd9d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cd60u); RC_RETCHK(edx, 0x60cd60u); RC_RETCHK(ebx, 0x60cd60u); RC_RETCHK(ebp, 0x60cd60u); RC_RETCHK(esi, 0x60cd60u); RC_RETCHK(edi, 0x60cd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60cda0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13718);
  /* 60cda0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60cda4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 60cdaa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60cdac test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cdaf jp 0x60cdbb */ if (pf) { goto L_60cdbb; }
  /* 60cdb1 mov dword ptr [ecx + 0x50], 0 */ ST32((uint32_t)(ecx + 0x50u), 0x0u);
  /* 60cdb8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cda0u); RC_RETCHK(edx, 0x60cda0u); RC_RETCHK(ebx, 0x60cda0u); RC_RETCHK(ebp, 0x60cda0u); RC_RETCHK(esi, 0x60cda0u); RC_RETCHK(edi, 0x60cda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60cdbb:
  /* 60cdbb fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60cdbf fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 60cdc5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60cdc7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cdca jne 0x60cdd6 */ if (!zf) { goto L_60cdd6; }
  /* 60cdcc mov dword ptr [ecx + 0x50], 0x3f800000 */ ST32((uint32_t)(ecx + 0x50u), 0x3f800000u);
  /* 60cdd3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cda0u); RC_RETCHK(edx, 0x60cda0u); RC_RETCHK(ebx, 0x60cda0u); RC_RETCHK(ebp, 0x60cda0u); RC_RETCHK(esi, 0x60cda0u); RC_RETCHK(edi, 0x60cda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60cdd6:
  /* 60cdd6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60cdda mov dword ptr [ecx + 0x50], eax */ ST32((uint32_t)(ecx + 0x50u), eax);
  /* 60cddd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cda0u); RC_RETCHK(edx, 0x60cda0u); RC_RETCHK(ebx, 0x60cda0u); RC_RETCHK(ebp, 0x60cda0u); RC_RETCHK(esi, 0x60cda0u); RC_RETCHK(edi, 0x60cda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60cde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13719);
  /* 60cde0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60cde4 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 60cdeb cmp eax, dword ptr [ecx + 0x38] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cdee jne 0x60cdfa */ if (!zf) { goto L_60cdfa; }
  /* 60cdf0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 60cdf3 mov byte ptr [ecx + 0x54], 0 */ ST8((uint32_t)(ecx + 0x54u), 0x0u);
  /* 60cdf7 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
L_60cdfa:
  /* 60cdfa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cde0u); RC_RETCHK(edx, 0x60cde0u); RC_RETCHK(ebx, 0x60cde0u); RC_RETCHK(ebp, 0x60cde0u); RC_RETCHK(esi, 0x60cde0u); RC_RETCHK(edi, 0x60cde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ce00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13720);
  /* 60ce00 mov eax, ecx */ eax = ecx;
  /* 60ce02 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60ce04 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60ce06 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 60ce09 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 60ce0c mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 60ce0f mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 60ce12 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 60ce15 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 60ce18 mov byte ptr [eax + 0x6c], cl */ ST8((uint32_t)(eax + 0x6cu), (ecx & 0xffu));
  /* 60ce1b mov dword ptr [eax + 0x28], 7 */ ST32((uint32_t)(eax + 0x28u), 0x7u);
  /* 60ce22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x60ce00u); RC_RETCHK(ebx, 0x60ce00u); RC_RETCHK(ebp, 0x60ce00u); RC_RETCHK(esi, 0x60ce00u); RC_RETCHK(edi, 0x60ce00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60ce30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13721);
  /* 60ce30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60ce34 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 60ce3b cmp eax, dword ptr [ecx + 0x28] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x28u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ce3e jne 0x60ce4b */ if (!zf) { goto L_60ce4b; }
  /* 60ce40 mov byte ptr [ecx + 0x6c], 0 */ ST8((uint32_t)(ecx + 0x6cu), 0x0u);
  /* 60ce44 mov dword ptr [ecx + 0x28], 7 */ ST32((uint32_t)(ecx + 0x28u), 0x7u);
L_60ce4b:
  /* 60ce4b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60ce30u); RC_RETCHK(edx, 0x60ce30u); RC_RETCHK(ebx, 0x60ce30u); RC_RETCHK(ebp, 0x60ce30u); RC_RETCHK(esi, 0x60ce30u); RC_RETCHK(edi, 0x60ce30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ce50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13722);
  /* 60ce50 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 60ce53 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ce55 jl 0x60cecc */ if ((sf!=of)) { goto L_60cecc; }
  /* 60ce57 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ce5a jge 0x60cecc */ if ((sf==of)) { goto L_60cecc; }
  /* 60ce5c cmp dword ptr [ecx + eax*4], 0 */ { uint32_t A = (uint32_t)(ecx + eax*4); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ce60 je 0x60cecc */ if (zf) { goto L_60cecc; }
  /* 60ce62 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60ce66 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60ce6c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60ce6e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60ce71 jne 0x60ce7d */ if (!zf) { goto L_60ce7d; }
  /* 60ce73 fstp st(0) */ s0 = s0; ;
  /* 60ce75 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60ce7b jmp 0x60ce92 */ goto L_60ce92;
L_60ce7d:
  /* 60ce7d fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 60ce83 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60ce85 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60ce88 jp 0x60ce92 */ if (pf) { goto L_60ce92; }
  /* 60ce8a fstp st(0) */ s0 = s0; ;
  /* 60ce8c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  goto L_60ce92;
L_60ce92:
  /* 60ce92 fld dword ptr [ecx + 0x4c] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4cu)));
  /* 60ce95 fsub dword ptr [ecx + 0x3c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x3cu));
  /* 60ce98 fmul st(1) */ s1 = s1 * s0;
  /* 60ce9a fadd dword ptr [ecx + 0x3c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x3cu));
  /* 60ce9d fstp dword ptr [ecx + 0x5c] */ STF32((uint32_t)(ecx + 0x5cu), s1); ;
  /* 60cea0 fld dword ptr [ecx + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 60cea3 fsub dword ptr [ecx + 0x40] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x40u));
  /* 60cea6 fmul st(1) */ s1 = s1 * s0;
  /* 60cea8 fadd dword ptr [ecx + 0x40] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x40u));
  /* 60ceab fstp dword ptr [ecx + 0x60] */ STF32((uint32_t)(ecx + 0x60u), s1); ;
  /* 60ceae fld dword ptr [ecx + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x54u)));
  /* 60ceb1 fsub dword ptr [ecx + 0x44] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 60ceb4 fmul st(1) */ s1 = s1 * s0;
  /* 60ceb6 fadd dword ptr [ecx + 0x44] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 60ceb9 fstp dword ptr [ecx + 0x64] */ STF32((uint32_t)(ecx + 0x64u), s1); ;
  /* 60cebc fld dword ptr [ecx + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 60cebf fsub dword ptr [ecx + 0x48] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x48u));
  /* 60cec2 fmul st(1) */ s1 = s1 * s0;
  /* 60cec4 fadd dword ptr [ecx + 0x48] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x48u));
  /* 60cec7 fstp dword ptr [ecx + 0x68] */ STF32((uint32_t)(ecx + 0x68u), s1); ;
  /* 60ceca fstp st(0) */ s0 = s0; ;
L_60cecc:
  /* 60cecc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60ce50u); RC_RETCHK(edx, 0x60ce50u); RC_RETCHK(ebx, 0x60ce50u); RC_RETCHK(ebp, 0x60ce50u); RC_RETCHK(esi, 0x60ce50u); RC_RETCHK(edi, 0x60ce50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ced0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13723);
  /* 60ced0 mov eax, ecx */ eax = ecx;
  /* 60ced2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60ced4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 60ced6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60ced8 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 60cedb mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60cede mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 60cee1 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 60cee4 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 60cee7 mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 60ceea mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 60ceed mov dword ptr [eax + 0x20], edx */ ST32((uint32_t)(eax + 0x20u), edx);
  /* 60cef0 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 60cef3 mov dword ptr [eax + 0x28], edx */ ST32((uint32_t)(eax + 0x28u), edx);
  /* 60cef6 mov dword ptr [eax + 0x2c], edx */ ST32((uint32_t)(eax + 0x2cu), edx);
  /* 60cef9 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 60cefc mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 60ceff mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 60cf02 mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 60cf05 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
  /* 60cf08 mov dword ptr [eax + 0x44], ecx */ ST32((uint32_t)(eax + 0x44u), ecx);
  /* 60cf0b mov dword ptr [eax + 0x48], ecx */ ST32((uint32_t)(eax + 0x48u), ecx);
  /* 60cf0e mov dword ptr [eax + 0x54], ecx */ ST32((uint32_t)(eax + 0x54u), ecx);
  /* 60cf11 mov dword ptr [eax + 0x4c], ecx */ ST32((uint32_t)(eax + 0x4cu), ecx);
  /* 60cf14 mov dword ptr [eax + 0x58], ecx */ ST32((uint32_t)(eax + 0x58u), ecx);
  /* 60cf17 mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 60cf1a mov dword ptr [eax + 0x5c], ecx */ ST32((uint32_t)(eax + 0x5cu), ecx);
  /* 60cf1d mov dword ptr [eax + 0x60], ecx */ ST32((uint32_t)(eax + 0x60u), ecx);
  /* 60cf20 mov byte ptr [eax + 0xc0], cl */ ST8((uint32_t)(eax + 0xc0u), (ecx & 0xffu));
  /* 60cf26 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60ced0u); RC_RETCHK(ebp, 0x60ced0u); RC_RETCHK(esi, 0x60ced0u); RC_RETCHK(edi, 0x60ced0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60cf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13724);
  /* 60cf30 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 60cf36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60cf30u); RC_RETCHK(ecx, 0x60cf30u); RC_RETCHK(edx, 0x60cf30u); RC_RETCHK(ebx, 0x60cf30u); RC_RETCHK(ebp, 0x60cf30u); RC_RETCHK(esi, 0x60cf30u); RC_RETCHK(edi, 0x60cf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_60cf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13725);
  /* 60cf40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60cf41 mov esi, ecx */ esi = ecx;
  /* 60cf43 cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cf46 je 0x60cfb0 */ if (zf) { goto L_60cfb0; }
  /* 60cf48 mov al, byte ptr [esi + 0xc0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xc0u))) & 0xffu) << 0);
  /* 60cf4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cf50 jne 0x60cf60 */ if (!zf) { goto L_60cf60; }
  /* 60cf52 mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 60cf55 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cf57 je 0x60cfb0 */ if (zf) { goto L_60cfb0; }
  /* 60cf59 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 60cf5c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60cf5e je 0x60cfb0 */ if (zf) { goto L_60cfb0; }
L_60cf60:
  /* 60cf60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60cf61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60cf62 lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 60cf65 mov ebx, 0xd */ ebx = 0xdu;
  /* 60cf6a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_60cf70:
  /* 60cf70 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60cf72 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60cf74 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60cf77u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60cf77 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60cf7a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60cf7b jne 0x60cf70 */ if (!zf) { BARRIER; goto L_60cf70; }
  /* 60cf7d mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 60cf80 mov ecx, dword ptr [esi + ecx*4 + 0x38] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0x38u));
  /* 60cf84 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60cf86 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60cf89u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60cf89 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 60cf8c mov ecx, dword ptr [esi + eax*4 + 0x40] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x40u));
  /* 60cf90 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60cf92 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60cf95u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60cf95 mov eax, dword ptr [esi + 0x68] */ eax = LD32((uint32_t)(esi + 0x68u));
  /* 60cf98 mov ecx, dword ptr [esi + eax*4 + 0x48] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x48u));
  /* 60cf9c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60cf9e call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60cfa1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60cfa1 mov eax, dword ptr [esi + 0x68] */ eax = LD32((uint32_t)(esi + 0x68u));
  /* 60cfa4 mov ecx, dword ptr [esi + eax*4 + 0x54] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x54u));
  /* 60cfa8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60cfaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60cfab pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60cfac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60cfad jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x60cfadu); return; }
L_60cfb0:
  /* 60cfb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60cfb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60cf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60cfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13726);
  /* 60cfc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60cfc4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cfc6 jl 0x60cfcd */ if ((sf!=of)) { goto L_60cfcd; }
  /* 60cfc8 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cfcb jl 0x60cfcf */ if ((sf!=of)) { goto L_60cfcf; }
L_60cfcd:
  /* 60cfcd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_60cfcf:
  /* 60cfcf mov dword ptr [ecx + 0x64], eax */ ST32((uint32_t)(ecx + 0x64u), eax);
  /* 60cfd2 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60cfd6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cfd8 jl 0x60cfdf */ if ((sf!=of)) { goto L_60cfdf; }
  /* 60cfda cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cfdd jl 0x60cfe1 */ if ((sf!=of)) { goto L_60cfe1; }
L_60cfdf:
  /* 60cfdf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_60cfe1:
  /* 60cfe1 mov dword ptr [ecx + 0x68], eax */ ST32((uint32_t)(ecx + 0x68u), eax);
  /* 60cfe4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x60cfc0u); RC_RETCHK(edx, 0x60cfc0u); RC_RETCHK(ebx, 0x60cfc0u); RC_RETCHK(ebp, 0x60cfc0u); RC_RETCHK(esi, 0x60cfc0u); RC_RETCHK(edi, 0x60cfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60cff0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13727);
  /* 60cff0 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60cff3 je 0x60d05e */ if (zf) { goto L_60d05e; }
  /* 60cff5 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60cff9 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60cfff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60d001 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d004 jne 0x60d010 */ if (!zf) { goto L_60d010; }
  /* 60d006 fstp st(0) */ s0 = s0; ;
  /* 60d008 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60d00e jmp 0x60d025 */ goto L_60d025;
L_60d010:
  /* 60d010 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 60d016 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60d018 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d01b jp 0x60d025 */ if (pf) { goto L_60d025; }
  /* 60d01d fstp st(0) */ s0 = s0; ;
  /* 60d01f fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  goto L_60d025;
L_60d025:
  /* 60d025 fmul dword ptr [ecx + 0x6c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x6cu));
  /* 60d028 fld st(0) */ s1 = (s0);
  /* 60d02a fadd dword ptr [ecx + 0x90] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x90u));
  /* 60d030 fstp dword ptr [ecx + 0xa0] */ STF32((uint32_t)(ecx + 0xa0u), s1); ;
  /* 60d036 fld st(0) */ s1 = (s0);
  /* 60d038 fadd dword ptr [ecx + 0x94] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x94u));
  /* 60d03e fstp dword ptr [ecx + 0xa4] */ STF32((uint32_t)(ecx + 0xa4u), s1); ;
  /* 60d044 fld st(0) */ s1 = (s0);
  /* 60d046 fadd dword ptr [ecx + 0x98] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x98u));
  /* 60d04c fstp dword ptr [ecx + 0xa8] */ STF32((uint32_t)(ecx + 0xa8u), s1); ;
  /* 60d052 fadd dword ptr [ecx + 0x9c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x9cu));
  /* 60d058 fstp dword ptr [ecx + 0xac] */ STF32((uint32_t)(ecx + 0xacu), s0); ;
L_60d05e:
  /* 60d05e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60cff0u); RC_RETCHK(edx, 0x60cff0u); RC_RETCHK(ebx, 0x60cff0u); RC_RETCHK(ebp, 0x60cff0u); RC_RETCHK(esi, 0x60cff0u); RC_RETCHK(edi, 0x60cff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60d070(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13728);
  /* 60d070 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d073 je 0x60d0de */ if (zf) { goto L_60d0de; }
  /* 60d075 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60d079 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60d07f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60d081 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d084 jne 0x60d090 */ if (!zf) { goto L_60d090; }
  /* 60d086 fstp st(0) */ s0 = s0; ;
  /* 60d088 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 60d08e jmp 0x60d0a5 */ goto L_60d0a5;
L_60d090:
  /* 60d090 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 60d096 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60d098 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d09b jp 0x60d0a5 */ if (pf) { goto L_60d0a5; }
  /* 60d09d fstp st(0) */ s0 = s0; ;
  /* 60d09f fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  goto L_60d0a5;
L_60d0a5:
  /* 60d0a5 fmul dword ptr [ecx + 0x6c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x6cu));
  /* 60d0a8 fld st(0) */ s1 = (s0);
  /* 60d0aa fadd dword ptr [ecx + 0x90] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x90u));
  /* 60d0b0 fstp dword ptr [ecx + 0xb0] */ STF32((uint32_t)(ecx + 0xb0u), s1); ;
  /* 60d0b6 fld st(0) */ s1 = (s0);
  /* 60d0b8 fadd dword ptr [ecx + 0x94] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x94u));
  /* 60d0be fstp dword ptr [ecx + 0xb4] */ STF32((uint32_t)(ecx + 0xb4u), s1); ;
  /* 60d0c4 fld st(0) */ s1 = (s0);
  /* 60d0c6 fadd dword ptr [ecx + 0x98] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x98u));
  /* 60d0cc fstp dword ptr [ecx + 0xb8] */ STF32((uint32_t)(ecx + 0xb8u), s1); ;
  /* 60d0d2 fadd dword ptr [ecx + 0x9c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x9cu));
  /* 60d0d8 fstp dword ptr [ecx + 0xbc] */ STF32((uint32_t)(ecx + 0xbcu), s0); ;
L_60d0de:
  /* 60d0de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60d070u); RC_RETCHK(edx, 0x60d070u); RC_RETCHK(ebx, 0x60d070u); RC_RETCHK(ebp, 0x60d070u); RC_RETCHK(esi, 0x60d070u); RC_RETCHK(edi, 0x60d070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60d0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13729);
  /* 60d0f0 mov eax, ecx */ eax = ecx;
  /* 60d0f2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60d0f4 mov dword ptr [eax], 0x893e70 */ ST32((uint32_t)(eax), 0x893e70u);
  /* 60d0fa mov dword ptr [eax + 0x7c], ecx */ ST32((uint32_t)(eax + 0x7cu), ecx);
  /* 60d0fd mov dword ptr [eax + 0x80], ecx */ ST32((uint32_t)(eax + 0x80u), ecx);
  /* 60d103 mov dword ptr [eax + 0x84], ecx */ ST32((uint32_t)(eax + 0x84u), ecx);
  /* 60d109 mov dword ptr [eax + 0x88], ecx */ ST32((uint32_t)(eax + 0x88u), ecx);
  /* 60d10f mov dword ptr [eax + 0x8c], ecx */ ST32((uint32_t)(eax + 0x8cu), ecx);
  /* 60d115 mov dword ptr [eax + 0x90], ecx */ ST32((uint32_t)(eax + 0x90u), ecx);
  /* 60d11b mov dword ptr [eax + 0x94], ecx */ ST32((uint32_t)(eax + 0x94u), ecx);
  /* 60d121 mov dword ptr [eax + 0x98], ecx */ ST32((uint32_t)(eax + 0x98u), ecx);
  /* 60d127 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 60d12a mov byte ptr [eax + 0xb4], cl */ ST8((uint32_t)(eax + 0xb4u), (ecx & 0xffu));
  /* 60d130 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 60d133 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x60d0f0u); RC_RETCHK(ebx, 0x60d0f0u); RC_RETCHK(ebp, 0x60d0f0u); RC_RETCHK(esi, 0x60d0f0u); RC_RETCHK(edi, 0x60d0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60d140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13730);
  /* 60d140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d141 mov esi, ecx */ esi = ecx;
  /* 60d143 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 60d146 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d148 mov dword ptr [esi], 0x893e70 */ ST32((uint32_t)(esi), 0x893e70u);
  /* 60d14e je 0x60d15d */ if (zf) { goto L_60d15d; }
  /* 60d150 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 60d152 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d153 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d156u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d156 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_60d15d:
  /* 60d15d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60d15e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60d140u); RC_RETCHK(ebp, 0x60d140u); RC_RETCHK(esi, 0x60d140u); RC_RETCHK(edi, 0x60d140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_60d160(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13731);
  /* 60d160 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d163 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d164 mov esi, ecx */ esi = ecx;
  /* 60d166 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 60d169 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d16b je 0x60d435 */ if (zf) { goto L_60d435; }
  /* 60d171 mov al, byte ptr [esi + 0xb4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xb4u))) & 0xffu) << 0);
  /* 60d177 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d179 jne 0x60d18c */ if (!zf) { goto L_60d18c; }
  /* 60d17b mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 60d181 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 60d184 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d186 je 0x60d435 */ if (zf) { goto L_60d435; }
L_60d18c:
  /* 60d18c mov ecx, dword ptr [esi + 0xac] */ ecx = LD32((uint32_t)(esi + 0xacu));
  /* 60d192 mov al, byte ptr [ecx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 60d195 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d197 je 0x60d1ab */ if (zf) { goto L_60d1ab; }
  /* 60d199 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 60d19c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d19e call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d1a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d19eu); }
  /* 60d1a1 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 60d1a4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d1a6 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d1a9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d1a6u); }
  /* 60d1a9 jmp 0x60d1b3 */ goto L_60d1b3;
L_60d1ab:
  /* 60d1ab mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 60d1ae mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d1b0 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d1b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d1b0u); }
L_60d1b3:
  /* 60d1b3 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 60d1b6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d1b8 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d1bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d1b8u); }
  /* 60d1bb mov eax, dword ptr [esi + 0xb0] */ eax = LD32((uint32_t)(esi + 0xb0u));
  /* 60d1c1 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60d1c2 je 0x60d1dc */ if (zf) { goto L_60d1dc; }
  /* 60d1c4 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60d1c5 je 0x60d1cf */ if (zf) { goto L_60d1cf; }
  /* 60d1c7 mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 60d1cd jmp 0x60d1e2 */ goto L_60d1e2;
L_60d1cf:
  /* 60d1cf mov ecx, dword ptr [esi + 0xa4] */ ecx = LD32((uint32_t)(esi + 0xa4u));
  /* 60d1d5 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d1d7 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d1dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d1d7u); }
  /* 60d1da jmp 0x60d1e7 */ goto L_60d1e7;
L_60d1dc:
  /* 60d1dc mov ecx, dword ptr [esi + 0xa0] */ ecx = LD32((uint32_t)(esi + 0xa0u));
L_60d1e2:
  /* 60d1e2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d1e4 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d1e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d1e4u); }
L_60d1e7:
  /* 60d1e7 mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 60d1ed mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 60d1f0 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d1f2 jne 0x60d435 */ if (!zf) { goto L_60d435; }
  /* 60d1f8 mov al, byte ptr [esi + 0xb5] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xb5u))) & 0xffu) << 0);
  /* 60d1fe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d200 jne 0x60d42a */ if (!zf) { goto L_60d42a; }
  /* 60d206 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 60d209 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d20b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60d20c lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 60d210 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d211 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 60d215 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d216 call dword ptr [edx + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d21cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d216u); }
  /* 60d21c fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 60d220 fsub dword ptr [0x87f1bc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60d226 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 60d229 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 60d22d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d22e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 60d232 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 60d236 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 60d23a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d23b fsub dword ptr [0x87f1bc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60d241 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 60d245 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 60d249 fsub dword ptr [0x87f1bc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60d24f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 60d253 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 60d257 fsub dword ptr [0x87f1bc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60d25d fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 60d261 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d263 call dword ptr [edx + 0x94] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d269u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d263u); }
  /* 60d269 mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 60d26f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d271 call dword ptr [edx + 0xd8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xd8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d277u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60d271u); s0 = ST(0); FPOP(); }
  /* 60d277 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 60d27b mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 60d281 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d283 call dword ptr [eax + 0xd4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xd4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d289u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60d283u); s0 = ST(0); FPOP(); }
  /* 60d289 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 60d28d fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 60d291 mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 60d297 fsub dword ptr [0x87f14c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60d29d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d29f fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 60d2a3 mov edi, dword ptr [esp + 8] */ edi = LD32((uint32_t)(esp + 0x8u));
  /* 60d2a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60d2a8 call dword ptr [edx + 0x98] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x98u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d2aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d2a8u); }
  /* 60d2ae mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 60d2b4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 60d2b8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d2ba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60d2bb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d2bc call dword ptr [eax + 0x90] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d2c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d2bcu); }
  /* 60d2c2 mov eax, dword ptr [esi + 0xb0] */ eax = LD32((uint32_t)(esi + 0xb0u));
  /* 60d2c8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60d2c9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60d2ca lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 60d2ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d2cf lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 60d2d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d2d4 je 0x60d305 */ if (zf) { goto L_60d305; }
  /* 60d2d6 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60d2d7 je 0x60d2ef */ if (zf) { goto L_60d2ef; }
  /* 60d2d9 mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 60d2df mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d2e1 call dword ptr [eax + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d2e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d2e1u); }
  /* 60d2e7 mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 60d2ed jmp 0x60d319 */ goto L_60d319;
L_60d2ef:
  /* 60d2ef mov ecx, dword ptr [esi + 0xa4] */ ecx = LD32((uint32_t)(esi + 0xa4u));
  /* 60d2f5 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d2f7 call dword ptr [eax + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d2fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d2f7u); }
  /* 60d2fd mov ecx, dword ptr [esi + 0xa4] */ ecx = LD32((uint32_t)(esi + 0xa4u));
  /* 60d303 jmp 0x60d319 */ goto L_60d319;
L_60d305:
  /* 60d305 mov ecx, dword ptr [esi + 0xa0] */ ecx = LD32((uint32_t)(esi + 0xa0u));
  /* 60d30b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d30d call dword ptr [eax + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d313u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d30du); }
  /* 60d313 mov ecx, dword ptr [esi + 0xa0] */ ecx = LD32((uint32_t)(esi + 0xa0u));
L_60d319:
  /* 60d319 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 60d31d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 60d321 fsub dword ptr [0x87f1bc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60d327 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d328 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 60d32c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d32d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 60d331 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 60d335 fsub dword ptr [0x87f1bc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f1bcu));
  /* 60d33b fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 60d33f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d341 call dword ptr [eax + 0x94] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d347u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d341u); }
  /* 60d347 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 60d34b fsub dword ptr [0x871bd8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 60d351 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 60d354 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 60d358 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d359 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 60d35d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 60d361 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 60d365 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d366 fsub dword ptr [0x871bd8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 60d36c fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 60d370 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 60d374 fadd dword ptr [0x871bd8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 60d37a fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 60d37e fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 60d382 fadd dword ptr [0x871bd8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 60d388 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 60d38c fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 60d390 fsub dword ptr [0x87f024] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f024u));
  /* 60d396 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 60d39a fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 60d39e fsub dword ptr [0x87f024] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f024u));
  /* 60d3a4 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 60d3a8 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 60d3ac fadd dword ptr [0x87ebd4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87ebd4u));
  /* 60d3b2 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 60d3b6 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 60d3ba fadd dword ptr [0x87ebd4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87ebd4u));
  /* 60d3c0 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 60d3c4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d3c6 call dword ptr [eax + 0x94] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d3ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d3c6u); }
  /* 60d3cc mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 60d3cf lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 60d3d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d3d4 lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 60d3d8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d3d9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 60d3e1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 60d3e9 mov dword ptr [esp + 0x4c], 0x3f800000 */ ST32((uint32_t)(esp + 0x4cu), 0x3f800000u);
  /* 60d3f1 mov dword ptr [esp + 0x50], 0x3f800000 */ ST32((uint32_t)(esp + 0x50u), 0x3f800000u);
  /* 60d3f9 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 60d401 mov dword ptr [esp + 0x38], 0x3f800000 */ ST32((uint32_t)(esp + 0x38u), 0x3f800000u);
  /* 60d409 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 60d411 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 60d419 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d41b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d41d call dword ptr [eax + 0x8c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d423u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d41du); }
  /* 60d423 mov byte ptr [esi + 0xb5], 1 */ ST8((uint32_t)(esi + 0xb5u), 0x1u);
L_60d42a:
  /* 60d42a mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 60d430 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d432 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d435u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d432u); }
L_60d435:
  /* 60d435 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60d436 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d439 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60d160u); RC_RETCHK(ebp, 0x60d160u); RC_RETCHK(esi, 0x60d160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_60d440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13732);
  /* 60d440 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60d442 push 0x835063 */ { uint32_t v = 0x835063u; esp -= 4; ST32(esp, v); }
  /* 60d447 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60d44d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d44e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60d455 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60d456 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d457 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60d458 mov edi, ecx */ edi = ecx;
  /* 60d45a mov esi, dword ptr [edi + 0xa8] */ esi = LD32((uint32_t)(edi + 0xa8u));
  /* 60d460 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60d462 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 60d467 mov ecx, esi */ ecx = esi;
  /* 60d469 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 60d471 call dword ptr [eax + 0x11c] */ { uint32_t t = LD32((uint32_t)(eax + 0x11cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d477u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d477 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d479 mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 60d47b mov byte ptr [esp + 8], al */ ST8((uint32_t)(esp + 0x8u), (eax & 0xffu));
  /* 60d47f mov byte ptr [esp + 9], al */ ST8((uint32_t)(esp + 0x9u), (eax & 0xffu));
  /* 60d483 mov byte ptr [esp + 0xa], al */ ST8((uint32_t)(esp + 0xau), (eax & 0xffu));
  /* 60d487 mov byte ptr [esp + 0xb], al */ ST8((uint32_t)(esp + 0xbu), (eax & 0xffu));
  /* 60d48b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60d48f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d490 mov ecx, esi */ ecx = esi;
  /* 60d492 call dword ptr [edx + 0x120] */ { uint32_t t = LD32((uint32_t)(edx + 0x120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d498u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d498 mov al, byte ptr [edi + 0xb6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xb6u))) & 0xffu) << 0);
  /* 60d49e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d4a0 mov ecx, esi */ ecx = esi;
  /* 60d4a2 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 60d4a7 je 0x60d4d1 */ if (zf) { goto L_60d4d1; }
  /* 60d4a9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d4ab call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d4b1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d4b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d4b2 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d4b5 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 60d4b9 mov ecx, esp */ ecx = esp;
  /* 60d4bb mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 60d4bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d4c0 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60d4c5u); f_421220(c); RC_CHECKRET(0x60d4c5u, 0x421220u, 0x60d4c5u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60d4c5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d4c7 mov ecx, esi */ ecx = esi;
  /* 60d4c9 call dword ptr [edx + 0x14c] */ { uint32_t t = LD32((uint32_t)(edx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d4cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d4cf jmp 0x60d4fe */ goto L_60d4fe;
L_60d4d1:
  /* 60d4d1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60d4d3 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d4d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d4d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d4da sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d4dd lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 60d4e1 mov ecx, esp */ ecx = esp;
  /* 60d4e3 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 60d4e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d4e8 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60d4edu); f_421220(c); RC_CHECKRET(0x60d4edu, 0x421220u, 0x60d4edu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60d4ed mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60d4ef mov ecx, esi */ ecx = esi;
  /* 60d4f1 call dword ptr [eax + 0x14c] */ { uint32_t t = LD32((uint32_t)(eax + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d4f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d4f7 mov byte ptr [edi + 0xb6], 1 */ ST8((uint32_t)(edi + 0xb6u), 0x1u);
L_60d4fe:
  /* 60d4fe mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d500 mov ecx, esi */ ecx = esi;
  /* 60d502 call dword ptr [edx + 0xd0] */ { uint32_t t = LD32((uint32_t)(edx + 0xd0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d508u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d508 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d50b mov ecx, esi */ ecx = esi;
  /* 60d50d jne 0x60d51b */ if (!zf) { goto L_60d51b; }
  /* 60d50f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60d511 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 60d513 call dword ptr [eax + 0xf0] */ { uint32_t t = LD32((uint32_t)(eax + 0xf0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d519u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d519 jmp 0x60d525 */ goto L_60d525;
L_60d51b:
  /* 60d51b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d51d push 0x16 */ { uint32_t v = 0x16u; esp -= 4; ST32(esp, v); }
  /* 60d51f call dword ptr [edx + 0xf0] */ { uint32_t t = LD32((uint32_t)(edx + 0xf0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d525u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60d525:
  /* 60d525 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d527 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 60d52b mov dword ptr [esp + 0x18], 1 */ ST32((uint32_t)(esp + 0x18u), 0x1u);
  /* 60d533 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60d538u); f_4209c0(c); RC_CHECKRET(0x60d538u, 0x4209c0u, 0x60d538u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60d538 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d53a lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 60d53e mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 60d546 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60d54bu); fi_41f890(c); RC_CHECKRET(0x60d54bu, 0x41f890u, 0x60d54bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60d54b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 60d54f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60d550 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60d557 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60d558 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d55b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x60d440u); RC_RETCHK(edi, 0x60d440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60d560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13733);
  /* 60d560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60d564 mov dword ptr [ecx + 0xb0], eax */ ST32((uint32_t)(ecx + 0xb0u), eax);
  /* 60d56a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60d560u); RC_RETCHK(edx, 0x60d560u); RC_RETCHK(ebx, 0x60d560u); RC_RETCHK(ebp, 0x60d560u); RC_RETCHK(esi, 0x60d560u); RC_RETCHK(edi, 0x60d560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60d570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13734);
  /* 60d570 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60d574 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 60d578 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d579 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d57b push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 60d57d mov esi, ecx */ esi = ecx;
  /* 60d57f mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 60d583 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d584 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60d585 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d587 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d588 mov ecx, esi */ ecx = esi;
  /* 60d58a call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x60d58fu); f_60aa90(c); RC_CHECKRET(0x60d58fu, 0x60aa90u, 0x60d58fu); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60d58f mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 60d594 mov dword ptr [esi], 0x893e78 */ ST32((uint32_t)(esi), 0x893e78u);
  /* 60d59a mov dword ptr [esi + 0xa4], 0 */ ST32((uint32_t)(esi + 0xa4u), 0x0u);
  /* 60d5a4 mov dword ptr [esi + 0x104], eax */ ST32((uint32_t)(esi + 0x104u), eax);
  /* 60d5aa mov dword ptr [esi + 0x100], eax */ ST32((uint32_t)(esi + 0x100u), eax);
  /* 60d5b0 mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 60d5b7 mov eax, esi */ eax = esi;
  /* 60d5b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60d5ba ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x60d570u); RC_RETCHK(edi, 0x60d570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60d5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13735);
  /* 60d5c0 mov dword ptr [ecx], 0x893e78 */ ST32((uint32_t)(ecx), 0x893e78u);
  /* 60d5c6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_60d5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13736);
  /* 60d5d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60d5d0u); RC_RETCHK(ecx, 0x60d5d0u); RC_RETCHK(edx, 0x60d5d0u); RC_RETCHK(ebx, 0x60d5d0u); RC_RETCHK(ebp, 0x60d5d0u); RC_RETCHK(esi, 0x60d5d0u); RC_RETCHK(edi, 0x60d5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60d5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13737);
  /* 60d5e0 mov eax, dword ptr [ecx + 0x104] */ eax = LD32((uint32_t)(ecx + 0x104u));
  /* 60d5e6 mov dword ptr [ecx + 0x100], eax */ ST32((uint32_t)(ecx + 0x100u), eax);
  /* 60d5ec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60d5e0u); RC_RETCHK(edx, 0x60d5e0u); RC_RETCHK(ebx, 0x60d5e0u); RC_RETCHK(ebp, 0x60d5e0u); RC_RETCHK(esi, 0x60d5e0u); RC_RETCHK(edi, 0x60d5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_60d5f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13738);
  /* 60d5f0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d5f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d5f4 mov esi, ecx */ esi = ecx;
  /* 60d5f6 mov eax, dword ptr [esi + 0x90] */ eax = LD32((uint32_t)(esi + 0x90u));
  /* 60d5fc mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 60d5ff test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d601 jne 0x60d68d */ if (!zf) { goto L_60d68d; }
  /* 60d607 mov ecx, dword ptr [esi + 0x94] */ ecx = LD32((uint32_t)(esi + 0x94u));
  /* 60d60d mov al, byte ptr [ecx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 60d610 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d612 jne 0x60d68d */ if (!zf) { goto L_60d68d; }
  /* 60d614 mov al, byte ptr [esi + 0x99] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x99u))) & 0xffu) << 0);
  /* 60d61a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d61c je 0x60d678 */ if (zf) { goto L_60d678; }
  /* 60d61e mov al, byte ptr [esi + 0x9a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x9au))) & 0xffu) << 0);
  /* 60d624 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d626 mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 60d62c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d62e je 0x60d654 */ if (zf) { goto L_60d654; }
  /* 60d630 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60d635 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60d63a call dword ptr [edx + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d63du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d63au); }
  /* 60d63d mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 60d643 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d645 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60d64a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60d64f call dword ptr [eax + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d652u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d64fu); }
  /* 60d652 jmp 0x60d68d */ goto L_60d68d;
L_60d654:
  /* 60d654 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60d659 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60d65e call dword ptr [edx + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d661u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d65eu); }
  /* 60d661 mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 60d667 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d669 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60d66e push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60d673 call dword ptr [eax + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d676u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d673u); }
  /* 60d676 jmp 0x60d68d */ goto L_60d68d;
L_60d678:
  /* 60d678 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 60d67e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d680 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60d685 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60d68a call dword ptr [edx + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d68du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d68au); }
  goto L_60d68d;
L_60d68d:
  /* 60d68d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60d68f call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x60d694u); f_76c970(c); RC_CHECKRET(0x60d694u, 0x76c970u, 0x60d694u); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60d68fu); }
  /* 60d694 mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 60d699 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d69c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d69e jne 0x60d751 */ if (!zf) { goto L_60d751; }
  /* 60d6a4 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 60d6a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d6a9 mov dword ptr [esp + 8], 0x3b4ccccd */ ST32((uint32_t)(esp + 0x8u), 0x3b4ccccdu);
  /* 60d6b1 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 60d6b9 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 60d6c1 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 60d6c9 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 60d6d1 mov dword ptr [esp + 0x1c], 0x3b888887 */ ST32((uint32_t)(esp + 0x1cu), 0x3b888887u);
  /* 60d6d9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 60d6e1 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60d6e9 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 60d6f1 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 60d6f9 mov dword ptr [esp + 0x30], 0xbf800000 */ ST32((uint32_t)(esp + 0x30u), 0xbf800000u);
  /* 60d701 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 60d709 mov dword ptr [esp + 0x38], 0xbf800000 */ ST32((uint32_t)(esp + 0x38u), 0xbf800000u);
  /* 60d711 mov dword ptr [esp + 0x3c], 0xbf800000 */ ST32((uint32_t)(esp + 0x3cu), 0xbf800000u);
  /* 60d719 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 60d721 mov dword ptr [esp + 0x44], 0x3f800000 */ ST32((uint32_t)(esp + 0x44u), 0x3f800000u);
  /* 60d729 call 0x76b8c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23398)) { c->esp -= 4; ST32(c->esp, 0x60d72eu); fi_76b8c0(c); RC_CHECKRET(0x60d72eu, 0x76b8c0u, 0x60d72eu); } else rc_native(c, 0x76b8c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x60d729u); }
  /* 60d72e push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60d733 call 0x76b800 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23395)) { c->esp -= 4; ST32(c->esp, 0x60d738u); fi_76b800(c); RC_CHECKRET(0x60d738u, 0x76b800u, 0x60d738u); } else rc_native(c, 0x76b800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x60d733u); }
  /* 60d738 push 0x461c4000 */ { uint32_t v = 0x461c4000u; esp -= 4; ST32(esp, v); }
  /* 60d73d push 0x447a0000 */ { uint32_t v = 0x447a0000u; esp -= 4; ST32(esp, v); }
  /* 60d742 call 0x76b870 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23397)) { c->esp -= 4; ST32(c->esp, 0x60d747u); f_76b870(c); RC_CHECKRET(0x60d747u, 0x76b870u, 0x60d747u); } else rc_native(c, 0x76b870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60d742u); }
  /* 60d747 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d749 call 0x76aba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23391)) { c->esp -= 4; ST32(c->esp, 0x60d74eu); f_76aba0(c); RC_CHECKRET(0x60d74eu, 0x76aba0u, 0x60d74eu); } else rc_native(c, 0x76aba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x60d749u); }
  /* 60d74e add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_60d751:
  /* 60d751 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 60d754 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d756 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d759u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d756u); }
  /* 60d759 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 60d75c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d75e call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d761u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d75eu); }
  /* 60d761 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 60d764 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d766 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d769u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d766u); }
  /* 60d769 mov eax, dword ptr [esi + 0x9c] */ eax = LD32((uint32_t)(esi + 0x9cu));
  /* 60d76f dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60d770 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d773 ja 0x60d79a */ if (!(cf|zf)) { goto L_60d79a; }
  /* 60d775 jmp dword ptr [eax*4 + 0x60d8fc] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x60d8fcu)); switch (t) { case 0x60d77cu: goto L_60d77c; case 0x60d781u: goto L_60d781; case 0x60d78bu: goto L_60d78b; case 0x60d790u: goto L_60d790; default: break; } SYNC_OUT; rc_jmp(c, t, 0x60d775u); return; }
L_60d79a:
  /* 60d79a mov ecx, dword ptr [esi + 0x4c] */ ecx = LD32((uint32_t)(esi + 0x4cu));
L_60d79d:
  /* 60d79d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d79f call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d7a2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d79fu); }
L_60d7a2:
  /* 60d7a2 cmp dword ptr [0x96b430], 4 */ { uint32_t A = (uint32_t)(0x96b430u); uint32_t a = LD32(A), b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d7a9 jne 0x60d7bd */ if (!zf) { goto L_60d7bd; }
  /* 60d7ab mov ecx, dword ptr [esi + 0x78] */ ecx = LD32((uint32_t)(esi + 0x78u));
  /* 60d7ae mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d7b0 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60d7b5 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 60d7ba call dword ptr [edx + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d7bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d7bau); }
L_60d7bd:
  /* 60d7bd mov ecx, dword ptr [esi + 0x78] */ ecx = LD32((uint32_t)(esi + 0x78u));
  /* 60d7c0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d7c2 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d7c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d7c2u); }
  /* 60d7c5 fld dword ptr [esi + 0xfc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xfcu)));
  /* 60d7cb fcomp dword ptr [esi + 0x100] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x100u))); ;
  /* 60d7d1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60d7d3 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d7d6 jne 0x60d824 */ if (!zf) { goto L_60d824; }
  /* 60d7d8 mov al, byte ptr [esi + 0x99] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x99u))) & 0xffu) << 0);
  /* 60d7de test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d7e0 je 0x60d811 */ if (zf) { goto L_60d811; }
  /* 60d7e2 mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 60d7e8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d7ea call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d7edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d7eau); }
  /* 60d7ed mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 60d7f3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d7f5 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d7f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d7f5u); }
  /* 60d7f8 mov al, byte ptr [esi + 0x9a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x9au))) & 0xffu) << 0);
  /* 60d7fe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d800 je 0x60d80c */ if (zf) { goto L_60d80c; }
  /* 60d802 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 60d805 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d807 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d80au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d807u); }
  /* 60d80a jmp 0x60d824 */ goto L_60d824;
L_60d80c:
  /* 60d80c mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 60d80f jmp 0x60d81f */ goto L_60d81f;
L_60d811:
  /* 60d811 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 60d817 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d819 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d81cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d819u); }
  /* 60d81c mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  goto L_60d81f;
L_60d81f:
  /* 60d81f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d821 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d824u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d821u); }
  goto L_60d824;
L_60d824:
  /* 60d824 mov al, byte ptr [esi + 0xa0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa0u))) & 0xffu) << 0);
  /* 60d82a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d82c jne 0x60d850 */ if (!zf) { goto L_60d850; }
  /* 60d82e mov ecx, dword ptr [esi + 0x90] */ ecx = LD32((uint32_t)(esi + 0x90u));
  /* 60d834 mov al, byte ptr [ecx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 60d837 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d839 jne 0x60d850 */ if (!zf) { goto L_60d850; }
  /* 60d83b mov edx, dword ptr [esi + 0x94] */ edx = LD32((uint32_t)(esi + 0x94u));
  /* 60d841 mov al, byte ptr [edx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2du))) & 0xffu) << 0);
  /* 60d844 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d846 jne 0x60d850 */ if (!zf) { goto L_60d850; }
  /* 60d848 mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 60d84b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d84d call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d84du); }
L_60d850:
  /* 60d850 call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x60d855u); fi_76a030(c); RC_CHECKRET(0x60d855u, 0x76a030u, 0x60d855u); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x60d850u); }
  /* 60d855 mov al, byte ptr [esi + 0xa0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa0u))) & 0xffu) << 0);
  /* 60d85b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d85d je 0x60d8f5 */ if (zf) { goto L_60d8f5; }
  /* 60d863 mov ecx, dword ptr [esi + 0x90] */ ecx = LD32((uint32_t)(esi + 0x90u));
  /* 60d869 mov al, byte ptr [ecx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 60d86c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d86e jne 0x60d8f5 */ if (!zf) { goto L_60d8f5; }
  /* 60d874 mov edx, dword ptr [esi + 0x94] */ edx = LD32((uint32_t)(esi + 0x94u));
  /* 60d87a mov al, byte ptr [edx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2du))) & 0xffu) << 0);
  /* 60d87d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d87f jne 0x60d8f5 */ if (!zf) { goto L_60d8f5; }
  /* 60d881 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60d883 call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x60d888u); f_76c970(c); RC_CHECKRET(0x60d888u, 0x76c970u, 0x60d888u); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60d883u); }
  /* 60d888 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60d88a call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x60d88fu); fi_769db0(c); RC_CHECKRET(0x60d88fu, 0x769db0u, 0x60d88fu); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x60d88au); }
  /* 60d88f mov eax, dword ptr [esi + 0xf8] */ eax = LD32((uint32_t)(esi + 0xf8u));
  /* 60d895 mov ecx, dword ptr [esi + 0xf0] */ ecx = LD32((uint32_t)(esi + 0xf0u));
  /* 60d89b mov edx, dword ptr [esi + 0xf4] */ edx = LD32((uint32_t)(esi + 0xf4u));
  /* 60d8a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d8a2 mov eax, dword ptr [esi + 0xec] */ eax = LD32((uint32_t)(esi + 0xecu));
  /* 60d8a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60d8a9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60d8aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d8ab call 0x76b6d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23394)) { c->esp -= 4; ST32(c->esp, 0x60d8b0u); f_76b6d0(c); RC_CHECKRET(0x60d8b0u, 0x76b6d0u, 0x60d8b0u); } else rc_native(c, 0x76b6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60d8abu); }
  /* 60d8b0 mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 60d8b6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d8b8 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d8bb call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d8beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d8bbu); }
  /* 60d8be call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x60d8c3u); fi_76a030(c); RC_CHECKRET(0x60d8c3u, 0x76a030u, 0x60d8c3u); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x60d8beu); }
  /* 60d8c3 mov al, byte ptr [esi + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa1u))) & 0xffu) << 0);
  /* 60d8c9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60d8cb jne 0x60d8f5 */ if (!zf) { goto L_60d8f5; }
  /* 60d8cd mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 60d8d0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d8d2 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d8d5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d8d2u); }
  /* 60d8d5 mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 60d8d8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d8da call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d8ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d8dau); }
  /* 60d8dd mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 60d8e0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d8e2 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d8e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d8e2u); }
  /* 60d8e5 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 60d8e8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d8ea call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d8edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d8eau); }
  /* 60d8ed mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 60d8f0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60d8f2 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d8f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d8f2u); }
L_60d8f5:
  /* 60d8f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60d8f6 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d8f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60d5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60d77c:
  /* 60d77c mov ecx, dword ptr [esi + 0x48] */ ecx = LD32((uint32_t)(esi + 0x48u));
  /* 60d77f jmp 0x60d79d */ goto L_60d79d;
L_60d781:
  /* 60d781 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 60d784 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d786 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d789u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d786u); }
  /* 60d789 jmp 0x60d7a2 */ goto L_60d7a2;
L_60d78b:
  /* 60d78b mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 60d78e jmp 0x60d79d */ goto L_60d79d;
L_60d790:
  /* 60d790 mov ecx, dword ptr [esi + 0x44] */ ecx = LD32((uint32_t)(esi + 0x44u));
  /* 60d793 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60d795 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d798u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60d795u); }
  /* 60d798 jmp 0x60d7a2 */ goto L_60d7a2;
}

void f_60d910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13739);
  /* 60d910 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 60d914 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d917 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d918 jne 0x60d923 */ if (!zf) { goto L_60d923; }
  /* 60d91a mov byte ptr [ecx + 0xa2], 0 */ ST8((uint32_t)(ecx + 0xa2u), 0x0u);
  /* 60d921 jmp 0x60d92f */ goto L_60d92f;
L_60d923:
  /* 60d923 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d926 jne 0x60d94e */ if (!zf) { goto L_60d94e; }
  /* 60d928 mov byte ptr [ecx + 0xa3], 0 */ ST8((uint32_t)(ecx + 0xa3u), 0x0u);
  goto L_60d92f;
L_60d92f:
  /* 60d92f lea esi, [ecx + 0xa4] */ esi = (uint32_t)(ecx + 0xa4u);
  /* 60d935 mov ecx, esi */ ecx = esi;
  /* 60d937 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60d93cu); f_50ef00(c); RC_CHECKRET(0x60d93cu, 0x50ef00u, 0x60d93cu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60d93c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60d93e je 0x60d94e */ if (zf) { goto L_60d94e; }
  /* 60d940 mov ecx, esi */ ecx = esi;
  /* 60d942 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60d947u); f_50ef00(c); RC_CHECKRET(0x60d947u, 0x50ef00u, 0x60d947u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60d947 mov ecx, eax */ ecx = eax;
  /* 60d949 call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x60d94eu); f_53e6f0(c); RC_CHECKRET(0x60d94eu, 0x53e6f0u, 0x60d94eu); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_60d94e:
  /* 60d94e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60d94f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x60d910u); RC_RETCHK(esi, 0x60d910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60d960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13740);
  /* 60d960 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60d962 push 0x83507d */ { uint32_t v = 0x83507du; esp -= 4; ST32(esp, v); }
  /* 60d967 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60d96d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d96e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60d975 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60d976 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60d977 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 60d978 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60d979 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60d97a mov edi, ecx */ edi = ecx;
  /* 60d97c mov esi, dword ptr [edi + 0x80] */ esi = LD32((uint32_t)(edi + 0x80u));
  /* 60d982 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60d984 mov ebp, dword ptr [edi + 0x7c] */ ebp = LD32((uint32_t)(edi + 0x7cu));
  /* 60d987 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 60d98c mov ecx, esi */ ecx = esi;
  /* 60d98e mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 60d996 call dword ptr [eax + 0x11c] */ { uint32_t t = LD32((uint32_t)(eax + 0x11cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d99cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d99c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d99e mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 60d9a0 mov byte ptr [esp + 0x10], al */ ST8((uint32_t)(esp + 0x10u), (eax & 0xffu));
  /* 60d9a4 mov byte ptr [esp + 0x11], al */ ST8((uint32_t)(esp + 0x11u), (eax & 0xffu));
  /* 60d9a8 mov byte ptr [esp + 0x12], al */ ST8((uint32_t)(esp + 0x12u), (eax & 0xffu));
  /* 60d9ac mov byte ptr [esp + 0x13], al */ ST8((uint32_t)(esp + 0x13u), (eax & 0xffu));
  /* 60d9b0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 60d9b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d9b5 mov ecx, esi */ ecx = esi;
  /* 60d9b7 call dword ptr [edx + 0x120] */ { uint32_t t = LD32((uint32_t)(edx + 0x120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d9bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d9bd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d9bf push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 60d9c4 mov ecx, esi */ ecx = esi;
  /* 60d9c6 call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d9ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d9cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d9cd sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60d9d0 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 60d9d4 mov ecx, esp */ ecx = esp;
  /* 60d9d6 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 60d9da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60d9db call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60d9e0u); f_421220(c); RC_CHECKRET(0x60d9e0u, 0x421220u, 0x60d9e0u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60d9e0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d9e2 mov ecx, esi */ ecx = esi;
  /* 60d9e4 call dword ptr [edx + 0x14c] */ { uint32_t t = LD32((uint32_t)(edx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d9eau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d9ea mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 60d9ed mov ecx, ebp */ ecx = ebp;
  /* 60d9ef call dword ptr [eax + 0x110] */ { uint32_t t = LD32((uint32_t)(eax + 0x110u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60d9f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60d9f5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60d9f7 mov ecx, esi */ ecx = esi;
  /* 60d9f9 mov ebx, eax */ ebx = eax;
  /* 60d9fb call dword ptr [edx + 0xd0] */ { uint32_t t = LD32((uint32_t)(edx + 0xd0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60da01u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60da01 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60da03 jle 0x60da81 */ if ((zf|(sf!=of))) { goto L_60da81; }
  /* 60da05 mov eax, dword ptr [edi + 0xb8] */ eax = LD32((uint32_t)(edi + 0xb8u));
  /* 60da0b mov ecx, dword ptr [edi + 0xbc] */ ecx = LD32((uint32_t)(edi + 0xbcu));
  /* 60da11 mov edx, dword ptr [edi + 0xc0] */ edx = LD32((uint32_t)(edi + 0xc0u));
  /* 60da17 mov dword ptr [edi + 0xd8], eax */ ST32((uint32_t)(edi + 0xd8u), eax);
  /* 60da1d mov eax, dword ptr [edi + 0xc4] */ eax = LD32((uint32_t)(edi + 0xc4u));
  /* 60da23 mov dword ptr [edi + 0xdc], ecx */ ST32((uint32_t)(edi + 0xdcu), ecx);
  /* 60da29 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60da2b lea ebp, [edi + 0xa4] */ ebp = (uint32_t)(edi + 0xa4u);
  /* 60da31 mov ecx, ebp */ ecx = ebp;
  /* 60da33 mov byte ptr [edi + 0xa0], 1 */ ST8((uint32_t)(edi + 0xa0u), 0x1u);
  /* 60da3a mov dword ptr [edi + 0xe0], edx */ ST32((uint32_t)(edi + 0xe0u), edx);
  /* 60da40 mov dword ptr [edi + 0xe4], eax */ ST32((uint32_t)(edi + 0xe4u), eax);
  /* 60da46 mov byte ptr [edi + 0xa2], bl */ ST8((uint32_t)(edi + 0xa2u), (ebx & 0xffu));
  /* 60da4c mov byte ptr [edi + 0xa3], bl */ ST8((uint32_t)(edi + 0xa3u), (ebx & 0xffu));
  /* 60da52 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60da57u); f_50ef00(c); RC_CHECKRET(0x60da57u, 0x50ef00u, 0x60da57u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60da57 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60da59 je 0x60da69 */ if (zf) { goto L_60da69; }
  /* 60da5b mov ecx, ebp */ ecx = ebp;
  /* 60da5d call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60da62u); f_50ef00(c); RC_CHECKRET(0x60da62u, 0x50ef00u, 0x60da62u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60da62 mov ecx, eax */ ecx = eax;
  /* 60da64 call 0x53e6f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x60da69u); f_53e6f0(c); RC_CHECKRET(0x60da69u, 0x53e6f0u, 0x60da69u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_60da69:
  /* 60da69 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60da6b mov ecx, esi */ ecx = esi;
  /* 60da6d call dword ptr [edx + 0xd0] */ { uint32_t t = LD32((uint32_t)(edx + 0xd0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60da73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60da73 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60da76 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 60da79 mov byte ptr [edi + 0xa1], al */ ST8((uint32_t)(edi + 0xa1u), (eax & 0xffu));
  /* 60da7f jmp 0x60daea */ goto L_60daea;
L_60da81:
  /* 60da81 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60da83 mov byte ptr [edi + 0xa0], bl */ ST8((uint32_t)(edi + 0xa0u), (ebx & 0xffu));
  /* 60da89 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 60da8c push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 60da91 mov ecx, ebp */ ecx = ebp;
  /* 60da93 call dword ptr [edx + 0x11c] */ { uint32_t t = LD32((uint32_t)(edx + 0x11cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60da99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60da99 mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 60da9b mov byte ptr [esp + 0x10], al */ ST8((uint32_t)(esp + 0x10u), (eax & 0xffu));
  /* 60da9f mov byte ptr [esp + 0x11], al */ ST8((uint32_t)(esp + 0x11u), (eax & 0xffu));
  /* 60daa3 mov byte ptr [esp + 0x12], al */ ST8((uint32_t)(esp + 0x12u), (eax & 0xffu));
  /* 60daa7 mov byte ptr [esp + 0x13], al */ ST8((uint32_t)(esp + 0x13u), (eax & 0xffu));
  /* 60daab mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 60daaf mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 60dab2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60dab3 mov ecx, ebp */ ecx = ebp;
  /* 60dab5 call dword ptr [eax + 0x120] */ { uint32_t t = LD32((uint32_t)(eax + 0x120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60dabbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60dabb mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 60dabe push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 60dac3 mov ecx, ebp */ ecx = ebp;
  /* 60dac5 call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60dacbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60dacb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60dacc sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60dacf lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 60dad3 mov ecx, esp */ ecx = esp;
  /* 60dad5 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 60dad9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60dada call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60dadfu); f_421220(c); RC_CHECKRET(0x60dadfu, 0x421220u, 0x60dadfu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60dadf mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 60dae2 mov ecx, ebp */ ecx = ebp;
  /* 60dae4 call dword ptr [edx + 0x14c] */ { uint32_t t = LD32((uint32_t)(edx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60daeau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60daea:
  /* 60daea push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60daeb lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 60daef mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 60daf7 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60dafcu); f_4209c0(c); RC_CHECKRET(0x60dafcu, 0x4209c0u, 0x60dafcu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60dafc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60dafd lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 60db01 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 60db09 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60db0eu); fi_41f890(c); RC_CHECKRET(0x60db0eu, 0x41f890u, 0x60db0eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60db0e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 60db12 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60db13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60db14 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60db15 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60db1c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60db1d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60db20 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x60d960u); RC_RETCHK(ebp, 0x60d960u); RC_RETCHK(esi, 0x60d960u); RC_RETCHK(edi, 0x60d960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60db30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13741);
  /* 60db30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60db32 push 0x835097 */ { uint32_t v = 0x835097u; esp -= 4; ST32(esp, v); }
  /* 60db37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60db3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60db3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60db45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60db46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60db47 mov esi, ecx */ esi = ecx;
  /* 60db49 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60db4c lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 60db50 mov ecx, esp */ ecx = esp;
  /* 60db52 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 60db56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60db57 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60db5f call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60db64u); f_421220(c); RC_CHECKRET(0x60db64u, 0x421220u, 0x60db64u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60db64 mov ecx, dword ptr [esi + 0x78] */ ecx = LD32((uint32_t)(esi + 0x78u));
  /* 60db67 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60db69 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60db6fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60db6f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60db71 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 60db75 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 60db7d call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60db82u); f_4209c0(c); RC_CHECKRET(0x60db82u, 0x4209c0u, 0x60db82u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60db82 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60db84 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 60db88 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 60db90 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60db95u); fi_41f890(c); RC_CHECKRET(0x60db95u, 0x41f890u, 0x60db95u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60db95 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60db99 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60dba0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60dba1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60dba4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x60db30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60dbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13742);
  /* 60dbb0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 60dbb4 mov byte ptr [ecx + 0x99], al */ ST8((uint32_t)(ecx + 0x99u), (eax & 0xffu));
  /* 60dbba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60dbb0u); RC_RETCHK(edx, 0x60dbb0u); RC_RETCHK(ebx, 0x60dbb0u); RC_RETCHK(ebp, 0x60dbb0u); RC_RETCHK(esi, 0x60dbb0u); RC_RETCHK(edi, 0x60dbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60dbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13743);
  /* 60dbc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60dbc4 mov dword ptr [ecx + 0x9c], eax */ ST32((uint32_t)(ecx + 0x9cu), eax);
  /* 60dbca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60dbc0u); RC_RETCHK(edx, 0x60dbc0u); RC_RETCHK(ebx, 0x60dbc0u); RC_RETCHK(ebp, 0x60dbc0u); RC_RETCHK(esi, 0x60dbc0u); RC_RETCHK(edi, 0x60dbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60dbd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13744);
  /* 60dbd0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60dbd4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 60dbda fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60dbdc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dbdf jnp 0x60dbf8 */ if (!pf) { goto L_60dbf8; }
  /* 60dbe1 fld dword ptr [ecx + 0x104] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x104u)));
  /* 60dbe7 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 60dbed fcomp dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u))); ;
  /* 60dbf1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60dbf3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dbf6 jp 0x60dc07 */ if (pf) { goto L_60dc07; }
L_60dbf8:
  /* 60dbf8 mov eax, dword ptr [ecx + 0x104] */ eax = LD32((uint32_t)(ecx + 0x104u));
  /* 60dbfe mov dword ptr [ecx + 0x100], eax */ ST32((uint32_t)(ecx + 0x100u), eax);
  /* 60dc04 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60dbd0u); RC_RETCHK(ebx, 0x60dbd0u); RC_RETCHK(ebp, 0x60dbd0u); RC_RETCHK(esi, 0x60dbd0u); RC_RETCHK(edi, 0x60dbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_60dc07:
  /* 60dc07 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 60dc0b mov dword ptr [ecx + 0x100], edx */ ST32((uint32_t)(ecx + 0x100u), edx);
  /* 60dc11 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60dbd0u); RC_RETCHK(ebx, 0x60dbd0u); RC_RETCHK(ebp, 0x60dbd0u); RC_RETCHK(esi, 0x60dbd0u); RC_RETCHK(edi, 0x60dbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_60dc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13745);
  /* 60dc20 mov al, byte ptr [ecx + 0x99] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x99u))) & 0xffu) << 0);
  /* 60dc26 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dc28 je 0x60dc38 */ if (zf) { goto L_60dc38; }
  /* 60dc2a mov dl, byte ptr [ecx + 0x9a] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x9au))) & 0xffu) << 0);
  /* 60dc30 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dc32 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dc34 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 60dc37 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60dc20u); RC_RETCHK(ebx, 0x60dc20u); RC_RETCHK(ebp, 0x60dc20u); RC_RETCHK(esi, 0x60dc20u); RC_RETCHK(edi, 0x60dc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_60dc38:
  /* 60dc38 mov eax, 2 */ eax = 0x2u;
  /* 60dc3d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60dc20u); RC_RETCHK(ebx, 0x60dc20u); RC_RETCHK(ebp, 0x60dc20u); RC_RETCHK(esi, 0x60dc20u); RC_RETCHK(edi, 0x60dc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_60dc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13746);
  /* 60dc40 mov al, byte ptr [ecx + 0xa0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xa0u))) & 0xffu) << 0);
  /* 60dc46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dc48 je 0x60dc5a */ if (zf) { goto L_60dc5a; }
  /* 60dc4a mov al, byte ptr [ecx + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xa1u))) & 0xffu) << 0);
  /* 60dc50 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dc52 jne 0x60dc5a */ if (!zf) { goto L_60dc5a; }
  /* 60dc54 mov eax, 1 */ eax = 0x1u;
  /* 60dc59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60dc40u); RC_RETCHK(edx, 0x60dc40u); RC_RETCHK(ebx, 0x60dc40u); RC_RETCHK(ebp, 0x60dc40u); RC_RETCHK(esi, 0x60dc40u); RC_RETCHK(edi, 0x60dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60dc5a:
  /* 60dc5a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dc5c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60dc40u); RC_RETCHK(edx, 0x60dc40u); RC_RETCHK(ebx, 0x60dc40u); RC_RETCHK(ebp, 0x60dc40u); RC_RETCHK(esi, 0x60dc40u); RC_RETCHK(edi, 0x60dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60dc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13747);
  /* 60dc60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60dc64 sub eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dc69 je 0x60dc9e */ if (zf) { goto L_60dc9e; }
  /* 60dc6b dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dc6c jne 0x60dca9 */ if (!zf) { goto L_60dca9; }
  /* 60dc6e mov eax, dword ptr [ecx + 0x8c] */ eax = LD32((uint32_t)(ecx + 0x8cu));
  /* 60dc74 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60dc76 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60dc78 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60dc7a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60dc7c lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 60dc80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60dc81 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60dc87 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 60dc8b call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60dc90u); f_581cd0(c); RC_CHECKRET(0x60dc90u, 0x581cd0u, 0x60dc90u); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60dc90 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60dc92 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60dc95 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 60dc98 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60dc99 mov eax, edx */ eax = edx;
  /* 60dc9b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dc60u); RC_RETCHK(esi, 0x60dc60u); RC_RETCHK(edi, 0x60dc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60dc9e:
  /* 60dc9e mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60dca4 call 0x581c60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10280)) { c->esp -= 4; ST32(c->esp, 0x60dca9u); f_581c60(c); RC_CHECKRET(0x60dca9u, 0x581c60u, 0x60dca9u); } else rc_native(c, 0x581c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_60dca9:
  /* 60dca9 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dcac ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dc60u); RC_RETCHK(esi, 0x60dc60u); RC_RETCHK(edi, 0x60dc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60dcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13748);
  /* 60dcb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60dcb4 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60dcb7 sub eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dcbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60dcbd mov esi, ecx */ esi = ecx;
  /* 60dcbf je 0x60ddbd */ if (zf) { goto L_60ddbd; }
  /* 60dcc5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dcc6 je 0x60dced */ if (zf) { goto L_60dced; }
  /* 60dcc8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dcc9 jne 0x60df3b */ if (!zf) { goto L_60df3b; }
L_60dccf:
  /* 60dccf mov al, byte ptr [esi + 0xa2] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa2u))) & 0xffu) << 0);
  /* 60dcd5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dcd7 mov byte ptr [esi + 0x108], 0 */ ST8((uint32_t)(esi + 0x108u), 0x0u);
  /* 60dcde je 0x60dd47 */ if (zf) { goto L_60dd47; }
  /* 60dce0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60dce2 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60dce4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60dce6 mov ecx, esi */ ecx = esi;
  /* 60dce8 call dword ptr [eax + 0x70] */ { uint32_t t = LD32((uint32_t)(eax + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60dcebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60dceb jmp 0x60dd5c */ goto L_60dd5c;
L_60dced:
  /* 60dced mov al, byte ptr [esi + 0xa0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa0u))) & 0xffu) << 0);
  /* 60dcf3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dcf5 je 0x60dccf */ if (zf) { BARRIER; goto L_60dccf; }
  /* 60dcf7 mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 60dcfa mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 60dcfd mov edx, dword ptr [esi + 0x6c] */ edx = LD32((uint32_t)(esi + 0x6cu));
  /* 60dd00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60dd01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60dd02 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60dd08 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60dd09 call 0x581f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10284)) { c->esp -= 4; ST32(c->esp, 0x60dd0eu); f_581f00(c); RC_CHECKRET(0x60dd0eu, 0x581f00u, 0x60dd0eu); } else rc_native(c, 0x581f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60dd0e sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dd11 je 0x60dd39 */ if (zf) { goto L_60dd39; }
  /* 60dd13 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dd14 je 0x60dd29 */ if (zf) { goto L_60dd29; }
  /* 60dd16 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60dd17 jne 0x60dccf */ if (!zf) { BARRIER; goto L_60dccf; }
  /* 60dd19 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60dd1b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60dd1d mov ecx, esi */ ecx = esi;
  /* 60dd1f call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60dd22u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60dd22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60dd23 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60dd26 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dcb0u); RC_RETCHK(esi, 0x60dcb0u); RC_RETCHK(edi, 0x60dcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60dd29:
  /* 60dd29 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60dd2b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60dd2d mov ecx, esi */ ecx = esi;
  /* 60dd2f call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60dd32u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60dd32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60dd33 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60dd36 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dcb0u); RC_RETCHK(esi, 0x60dcb0u); RC_RETCHK(edi, 0x60dcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60dd39:
  /* 60dd39 mov byte ptr [esi + 0x108], 1 */ ST8((uint32_t)(esi + 0x108u), 0x1u);
  /* 60dd40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60dd41 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60dd44 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dcb0u); RC_RETCHK(esi, 0x60dcb0u); RC_RETCHK(edi, 0x60dcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60dd47:
  /* 60dd47 mov al, byte ptr [esi + 0xa3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa3u))) & 0xffu) << 0);
  /* 60dd4d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dd4f je 0x60dd5c */ if (zf) { goto L_60dd5c; }
  /* 60dd51 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60dd53 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 60dd55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60dd57 mov ecx, esi */ ecx = esi;
  /* 60dd59 call dword ptr [edx + 0x70] */ { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60dd5cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_60dd5c;
L_60dd5c:
  /* 60dd5c mov al, byte ptr [esi + 0x99] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x99u))) & 0xffu) << 0);
  /* 60dd62 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dd64 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60dd66 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60dd68 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60dd6a je 0x60dd88 */ if (zf) { goto L_60dd88; }
  /* 60dd6c mov eax, dword ptr [esi + 0x84] */ eax = LD32((uint32_t)(esi + 0x84u));
  /* 60dd72 mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 60dd78 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 60dd7c mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 60dd80 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 60dd82 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 60dd86 jmp 0x60dd98 */ goto L_60dd98;
L_60dd88:
  /* 60dd88 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 60dd8e mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 60dd92 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60dd94 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  goto L_60dd98;
L_60dd98:
  /* 60dd98 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60dd9e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60dd9f call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60dda4u); f_581cd0(c); RC_CHECKRET(0x60dda4u, 0x581cd0u, 0x60dda4u); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60dda4 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60dda7 je 0x60df3b */ if (zf) { goto L_60df3b; }
  /* 60ddad mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60ddaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60ddb1 mov ecx, esi */ ecx = esi;
  /* 60ddb3 call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60ddb6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60ddb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60ddb7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60ddba ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dcb0u); RC_RETCHK(esi, 0x60dcb0u); RC_RETCHK(edi, 0x60dcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60ddbd:
  /* 60ddbd mov al, byte ptr [esi + 0x109] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x109u))) & 0xffu) << 0);
  /* 60ddc3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60ddc5 jne 0x60ddd4 */ if (!zf) { goto L_60ddd4; }
  /* 60ddc7 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60ddcd call 0x581c60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10280)) { c->esp -= 4; ST32(c->esp, 0x60ddd2u); f_581c60(c); RC_CHECKRET(0x60ddd2u, 0x581c60u, 0x60ddd2u); } else rc_native(c, 0x581c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 60ddd2 jmp 0x60dddb */ goto L_60dddb;
L_60ddd4:
  /* 60ddd4 mov byte ptr [esi + 0x109], 0 */ ST8((uint32_t)(esi + 0x109u), 0x0u);
  goto L_60dddb;
L_60dddb:
  /* 60dddb mov al, byte ptr [esi + 0x99] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x99u))) & 0xffu) << 0);
  /* 60dde1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dde3 je 0x60de42 */ if (zf) { goto L_60de42; }
  /* 60dde5 mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 60ddeb mov edx, dword ptr [esi + 0x88] */ edx = LD32((uint32_t)(esi + 0x88u));
  /* 60ddf1 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60ddf3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60ddf5 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60ddf7 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 60ddf9 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 60ddfd mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 60de01 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60de07 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60de08 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 60de0c call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60de11u); f_581cd0(c); RC_CHECKRET(0x60de11u, 0x581cd0u, 0x60de11u); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60de11 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60de13 jne 0x60de2a */ if (!zf) { goto L_60de2a; }
  /* 60de15 mov al, byte ptr [esi + 0x9a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x9au))) & 0xffu) << 0);
  /* 60de1b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60de1d jne 0x60de42 */ if (!zf) { goto L_60de42; }
  /* 60de1f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60de21 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60de23 mov ecx, esi */ ecx = esi;
  /* 60de25 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60de28u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60de28 jmp 0x60de42 */ goto L_60de42;
L_60de2a:
  /* 60de2a cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60de2d jne 0x60de42 */ if (!zf) { goto L_60de42; }
  /* 60de2f mov al, byte ptr [esi + 0x9a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x9au))) & 0xffu) << 0);
  /* 60de35 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60de37 je 0x60de42 */ if (zf) { goto L_60de42; }
  /* 60de39 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60de3b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60de3d mov ecx, esi */ ecx = esi;
  /* 60de3f call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60de42u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_60de42;
L_60de42:
  /* 60de42 mov al, byte ptr [esi + 0x108] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x108u))) & 0xffu) << 0);
  /* 60de48 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60de4a je 0x60df3b */ if (zf) { goto L_60df3b; }
  /* 60de50 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 60de53 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60de55 call dword ptr [edx + 0xb0] */ { uint32_t t = LD32((uint32_t)(edx + 0xb0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60de5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60de5b call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60de60u); f_822160(c); RC_CHECKRET(0x60de60u, 0x822160u, 0x60de60u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60de60 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60de66 mov edx, dword ptr [ecx + 0x104] */ edx = LD32((uint32_t)(ecx + 0x104u));
  /* 60de6c mov ecx, dword ptr [ecx + 0x108] */ ecx = LD32((uint32_t)(ecx + 0x108u));
  /* 60de72 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60de74 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 60de78 fild dword ptr [esp + 0x10] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 60de7c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 60de80 lea edx, [esi + 0xd8] */ edx = (uint32_t)(esi + 0xd8u);
  /* 60de86 fld st(0) */ FPUSH(ST(0));
  /* 60de88 fadd dword ptr [edx] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(edx));
  /* 60de8a fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), ST(0));
  /* 60de8e fstp dword ptr [edx] */ STF32((uint32_t)(edx), ST(0)); FPOP();
  /* 60de90 fld st(0) */ FPUSH(ST(0));
  /* 60de92 fadd dword ptr [esi + 0xdc] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esi + 0xdcu));
  /* 60de98 fstp dword ptr [esi + 0xdc] */ STF32((uint32_t)(esi + 0xdcu), ST(0)); FPOP();
  /* 60de9e fld st(0) */ FPUSH(ST(0));
  /* 60dea0 fadd dword ptr [esi + 0xe0] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esi + 0xe0u));
  /* 60dea6 fstp dword ptr [esi + 0xe0] */ STF32((uint32_t)(esi + 0xe0u), ST(0)); FPOP();
  /* 60deac fadd dword ptr [esi + 0xe4] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esi + 0xe4u));
  /* 60deb2 fstp dword ptr [esi + 0xe4] */ STF32((uint32_t)(esi + 0xe4u), ST(0)); FPOP();
  /* 60deb8 fld dword ptr [esp + 0x10] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 60debc fcomp dword ptr [esi + 0xc8] */ FCMP(ST(0), (f80)LDF32((uint32_t)(esi + 0xc8u))); FPOP();
  /* 60dec2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 60dec4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dec7 jne 0x60deeb */ if (!zf) { goto L_60deeb; }
  /* 60dec9 mov eax, dword ptr [esi + 0xc8] */ eax = LD32((uint32_t)(esi + 0xc8u));
  /* 60decf mov ecx, dword ptr [esi + 0xcc] */ ecx = LD32((uint32_t)(esi + 0xccu));
  /* 60ded5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 60ded7 mov eax, dword ptr [esi + 0xd0] */ eax = LD32((uint32_t)(esi + 0xd0u));
  /* 60dedd mov dword ptr [esi + 0xdc], ecx */ ST32((uint32_t)(esi + 0xdcu), ecx);
  /* 60dee3 mov ecx, dword ptr [esi + 0xd4] */ ecx = LD32((uint32_t)(esi + 0xd4u));
  /* 60dee9 jmp 0x60df1c */ goto L_60df1c;
L_60deeb:
  /* 60deeb fld dword ptr [esp + 0x10] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 60deef fcomp dword ptr [esi + 0xb8] */ FCMP(ST(0), (f80)LDF32((uint32_t)(esi + 0xb8u))); FPOP();
  /* 60def5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 60def7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60defa jp 0x60df28 */ if (pf) { goto L_60df28; }
  /* 60defc mov eax, dword ptr [esi + 0xb8] */ eax = LD32((uint32_t)(esi + 0xb8u));
  /* 60df02 mov ecx, dword ptr [esi + 0xbc] */ ecx = LD32((uint32_t)(esi + 0xbcu));
  /* 60df08 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 60df0a mov eax, dword ptr [esi + 0xc0] */ eax = LD32((uint32_t)(esi + 0xc0u));
  /* 60df10 mov dword ptr [esi + 0xdc], ecx */ ST32((uint32_t)(esi + 0xdcu), ecx);
  /* 60df16 mov ecx, dword ptr [esi + 0xc4] */ ecx = LD32((uint32_t)(esi + 0xc4u));
  goto L_60df1c;
L_60df1c:
  /* 60df1c mov dword ptr [esi + 0xe0], eax */ ST32((uint32_t)(esi + 0xe0u), eax);
  /* 60df22 mov dword ptr [esi + 0xe4], ecx */ ST32((uint32_t)(esi + 0xe4u), ecx);
L_60df28:
  /* 60df28 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 60df2b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60df2d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60df2e add esi, 0xa8 */ { uint32_t a = esi, b = 0xa8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60df34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60df35 call dword ptr [eax + 0x94] */ { uint32_t t = LD32((uint32_t)(eax + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60df3bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_60df3b;
L_60df3b:
  /* 60df3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60df3c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60df3f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60dcb0u); RC_RETCHK(esi, 0x60dcb0u); RC_RETCHK(edi, 0x60dcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60df50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13749);
  /* 60df50 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60df53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60df54 mov esi, ecx */ esi = ecx;
  /* 60df56 mov al, byte ptr [esi + 0xa0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa0u))) & 0xffu) << 0);
  /* 60df5c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60df5e je 0x60e08f */ if (zf) { goto L_60e08f; }
  /* 60df64 fld dword ptr [esi + 0xd8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xd8u)));
  /* 60df6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60df6b fsub dword ptr [0x87f14c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60df71 lea edi, [esi + 0xd8] */ edi = (uint32_t)(esi + 0xd8u);
  /* 60df77 fst dword ptr [edi] */ STF32((uint32_t)(edi), s0);
  /* 60df79 fld dword ptr [esi + 0xdc] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xdcu)));
  /* 60df7f fsub dword ptr [0x87f14c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60df85 fstp dword ptr [esi + 0xdc] */ STF32((uint32_t)(esi + 0xdcu), s1); ;
  /* 60df8b fld dword ptr [esi + 0xe0] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xe0u)));
  /* 60df91 fsub dword ptr [0x87f14c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60df97 fstp dword ptr [esi + 0xe0] */ STF32((uint32_t)(esi + 0xe0u), s1); ;
  /* 60df9d fld dword ptr [esi + 0xe4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xe4u)));
  /* 60dfa3 fsub dword ptr [0x87f14c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60dfa9 fstp dword ptr [esi + 0xe4] */ STF32((uint32_t)(esi + 0xe4u), s1); ;
  /* 60dfaf fcomp dword ptr [esi + 0xb8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0xb8u))); ;
  /* 60dfb5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60dfb7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60dfba jp 0x60e009 */ if (pf) { goto L_60e009; }
  /* 60dfbc mov eax, dword ptr [esi + 0xb8] */ eax = LD32((uint32_t)(esi + 0xb8u));
  /* 60dfc2 mov ecx, dword ptr [esi + 0xbc] */ ecx = LD32((uint32_t)(esi + 0xbcu));
  /* 60dfc8 mov edx, dword ptr [esi + 0xc0] */ edx = LD32((uint32_t)(esi + 0xc0u));
  /* 60dfce push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60dfcf mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 60dfd1 mov eax, dword ptr [esi + 0xc4] */ eax = LD32((uint32_t)(esi + 0xc4u));
  /* 60dfd7 mov dword ptr [esi + 0xdc], ecx */ ST32((uint32_t)(esi + 0xdcu), ecx);
  /* 60dfdd lea ebx, [esi + 0xa4] */ ebx = (uint32_t)(esi + 0xa4u);
  /* 60dfe3 mov ecx, ebx */ ecx = ebx;
  /* 60dfe5 mov dword ptr [esi + 0xe0], edx */ ST32((uint32_t)(esi + 0xe0u), edx);
  /* 60dfeb mov dword ptr [esi + 0xe4], eax */ ST32((uint32_t)(esi + 0xe4u), eax);
  /* 60dff1 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60dff6u); f_50ef00(c); RC_CHECKRET(0x60dff6u, 0x50ef00u, 0x60dff6u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60dff1u); }
  /* 60dff6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60dff8 je 0x60e008 */ if (zf) { goto L_60e008; }
  /* 60dffa mov ecx, ebx */ ecx = ebx;
  /* 60dffc call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60e001u); f_50ef00(c); RC_CHECKRET(0x60e001u, 0x50ef00u, 0x60e001u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60dffcu); }
  /* 60e001 mov ecx, eax */ ecx = eax;
  /* 60e003 call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x60e008u); f_53e6f0(c); RC_CHECKRET(0x60e008u, 0x53e6f0u, 0x60e008u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x60e003u); }
L_60e008:
  /* 60e008 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_60e009:
  /* 60e009 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 60e00c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e00e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e00f lea eax, [esi + 0xa8] */ eax = (uint32_t)(esi + 0xa8u);
  /* 60e015 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e016 call dword ptr [edx + 0x94] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e01cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e016u); }
  /* 60e01c fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 60e01e fsub dword ptr [esi + 0xb8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xb8u));
  /* 60e024 mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 60e02a fld dword ptr [esi + 0xc8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xc8u)));
  /* 60e030 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e032 fsub dword ptr [esi + 0xb8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0xb8u));
  /* 60e038 fdivp st(1) */ s0 = s0 / s1; ;
  /* 60e03a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 60e03e fld dword ptr [esi + 0xf8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xf8u)));
  /* 60e044 fsub dword ptr [esi + 0xf4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xf4u));
  /* 60e04a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 60e04e call dword ptr [edx + 0xe0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e054u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60e04eu); s0 = ST(0); FPOP(); }
  /* 60e054 mov eax, dword ptr [esi + 0x80] */ eax = LD32((uint32_t)(esi + 0x80u));
  /* 60e05a mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 60e05d mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 60e05f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e061 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 60e065 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 60e069 fsubr dword ptr [esi + 0xe8] */ s0 = (rc_ff)LDF32((uint32_t)(esi + 0xe8u)) - s0;
  /* 60e06f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 60e073 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 60e077 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60e078 call dword ptr [eax + 0xd4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xd4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e07eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60e078u); s0 = ST(0); FPOP(); }
  /* 60e07e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e07f mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 60e085 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 60e088 call dword ptr [edi + 0x90] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e08eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e088u); }
  /* 60e08e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_60e08f:
  /* 60e08f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e090 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e093 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60df50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60e0a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13750);
  /* 60e0a0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e0a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e0a4 mov esi, ecx */ esi = ecx;
  /* 60e0a6 mov al, byte ptr [esi + 0xa0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xa0u))) & 0xffu) << 0);
  /* 60e0ac test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e0ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e0af je 0x60e159 */ if (zf) { goto L_60e159; }
  /* 60e0b5 fld dword ptr [esi + 0xd8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xd8u)));
  /* 60e0bb fadd dword ptr [0x87f14c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60e0c1 fst dword ptr [esi + 0xd8] */ STF32((uint32_t)(esi + 0xd8u), s0);
  /* 60e0c7 fld dword ptr [esi + 0xdc] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xdcu)));
  /* 60e0cd fadd dword ptr [0x87f14c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60e0d3 fstp dword ptr [esi + 0xdc] */ STF32((uint32_t)(esi + 0xdcu), s1); ;
  /* 60e0d9 fld dword ptr [esi + 0xe0] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xe0u)));
  /* 60e0df fadd dword ptr [0x87f14c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60e0e5 fstp dword ptr [esi + 0xe0] */ STF32((uint32_t)(esi + 0xe0u), s1); ;
  /* 60e0eb fld dword ptr [esi + 0xe4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xe4u)));
  /* 60e0f1 fadd dword ptr [0x87f14c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x87f14cu));
  /* 60e0f7 fstp dword ptr [esi + 0xe4] */ STF32((uint32_t)(esi + 0xe4u), s1); ;
  /* 60e0fd fcomp dword ptr [esi + 0xc8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0xc8u))); ;
  /* 60e103 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60e105 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e108 jne 0x60e159 */ if (!zf) { goto L_60e159; }
  /* 60e10a mov eax, dword ptr [esi + 0xc8] */ eax = LD32((uint32_t)(esi + 0xc8u));
  /* 60e110 mov ecx, dword ptr [esi + 0xcc] */ ecx = LD32((uint32_t)(esi + 0xccu));
  /* 60e116 mov edx, dword ptr [esi + 0xd0] */ edx = LD32((uint32_t)(esi + 0xd0u));
  /* 60e11c mov dword ptr [esi + 0xd8], eax */ ST32((uint32_t)(esi + 0xd8u), eax);
  /* 60e122 mov eax, dword ptr [esi + 0xd4] */ eax = LD32((uint32_t)(esi + 0xd4u));
  /* 60e128 mov dword ptr [esi + 0xdc], ecx */ ST32((uint32_t)(esi + 0xdcu), ecx);
  /* 60e12e lea edi, [esi + 0xa4] */ edi = (uint32_t)(esi + 0xa4u);
  /* 60e134 mov ecx, edi */ ecx = edi;
  /* 60e136 mov dword ptr [esi + 0xe0], edx */ ST32((uint32_t)(esi + 0xe0u), edx);
  /* 60e13c mov dword ptr [esi + 0xe4], eax */ ST32((uint32_t)(esi + 0xe4u), eax);
  /* 60e142 call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60e147u); f_50ef00(c); RC_CHECKRET(0x60e147u, 0x50ef00u, 0x60e147u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e142u); }
  /* 60e147 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e149 je 0x60e159 */ if (zf) { goto L_60e159; }
  /* 60e14b mov ecx, edi */ ecx = edi;
  /* 60e14d call 0x50ef00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x60e152u); f_50ef00(c); RC_CHECKRET(0x60e152u, 0x50ef00u, 0x60e152u); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e14du); }
  /* 60e152 mov ecx, eax */ ecx = eax;
  /* 60e154 call 0x53e6f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(8973)) { c->esp -= 4; ST32(c->esp, 0x60e159u); f_53e6f0(c); RC_CHECKRET(0x60e159u, 0x53e6f0u, 0x60e159u); } else rc_native(c, 0x53e6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x60e154u); }
L_60e159:
  /* 60e159 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 60e15c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e15e lea edi, [esi + 0xd8] */ edi = (uint32_t)(esi + 0xd8u);
  /* 60e164 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e165 lea eax, [esi + 0xa8] */ eax = (uint32_t)(esi + 0xa8u);
  /* 60e16b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e16c call dword ptr [edx + 0x94] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e172u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e16cu); }
  /* 60e172 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 60e174 fsub dword ptr [esi + 0xb8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xb8u));
  /* 60e17a mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 60e180 fld dword ptr [esi + 0xc8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xc8u)));
  /* 60e186 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e188 fsub dword ptr [esi + 0xb8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0xb8u));
  /* 60e18e fdivp st(1) */ s0 = s0 / s1; ;
  /* 60e190 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 60e194 fld dword ptr [esi + 0xf8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xf8u)));
  /* 60e19a fsub dword ptr [esi + 0xf4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xf4u));
  /* 60e1a0 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 60e1a4 call dword ptr [edx + 0xe0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e1aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60e1a4u); s0 = ST(0); FPOP(); }
  /* 60e1aa mov eax, dword ptr [esi + 0x80] */ eax = LD32((uint32_t)(esi + 0x80u));
  /* 60e1b0 mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 60e1b3 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 60e1b5 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e1b7 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 60e1bb fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 60e1bf fsubr dword ptr [esi + 0xe8] */ s0 = (rc_ff)LDF32((uint32_t)(esi + 0xe8u)) - s0;
  /* 60e1c5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 60e1c9 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 60e1cd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60e1ce call dword ptr [eax + 0xd4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xd4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e1d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60e1ceu); s0 = ST(0); FPOP(); }
  /* 60e1d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e1d5 mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 60e1db fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 60e1de call dword ptr [edi + 0x90] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edi + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e1e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e1deu); }
  /* 60e1e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60e1e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e1e6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e1e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e0a0u); RC_RETCHK(esi, 0x60e0a0u); RC_RETCHK(edi, 0x60e0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60e1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13751);
  /* 60e1f0 mov eax, ecx */ eax = ecx;
  /* 60e1f2 mov dword ptr [eax], 0x893f28 */ ST32((uint32_t)(eax), 0x893f28u);
  /* 60e1f8 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60e1fa xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60e1fc mov dword ptr [eax + 0x68], ecx */ ST32((uint32_t)(eax + 0x68u), ecx);
  /* 60e1ff mov dword ptr [eax + 0x6c], ecx */ ST32((uint32_t)(eax + 0x6cu), ecx);
  /* 60e202 mov dword ptr [eax + 0x70], ecx */ ST32((uint32_t)(eax + 0x70u), ecx);
  /* 60e205 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 60e208 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 60e20b mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 60e20e mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 60e211 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 60e214 mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 60e217 mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 60e21a mov dword ptr [eax + 0x20], edx */ ST32((uint32_t)(eax + 0x20u), edx);
  /* 60e21d mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 60e220 mov dword ptr [eax + 0x28], edx */ ST32((uint32_t)(eax + 0x28u), edx);
  /* 60e223 mov dword ptr [eax + 0x2c], edx */ ST32((uint32_t)(eax + 0x2cu), edx);
  /* 60e226 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 60e229 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 60e22c mov dword ptr [eax + 0x38], edx */ ST32((uint32_t)(eax + 0x38u), edx);
  /* 60e22f mov dword ptr [eax + 0x3c], edx */ ST32((uint32_t)(eax + 0x3cu), edx);
  /* 60e232 mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 60e235 mov dword ptr [eax + 0x44], ecx */ ST32((uint32_t)(eax + 0x44u), ecx);
  /* 60e238 mov byte ptr [eax + 0x4c], cl */ ST8((uint32_t)(eax + 0x4cu), (ecx & 0xffu));
  /* 60e23b mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 60e23e mov dword ptr [eax + 0x5c], 0x3f800000 */ ST32((uint32_t)(eax + 0x5cu), 0x3f800000u);
  /* 60e245 mov dword ptr [eax + 0x60], 0x3e99999a */ ST32((uint32_t)(eax + 0x60u), 0x3e99999au);
  /* 60e24c mov dword ptr [eax + 0x64], 0x3f333333 */ ST32((uint32_t)(eax + 0x64u), 0x3f333333u);
  /* 60e253 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e1f0u); RC_RETCHK(ebp, 0x60e1f0u); RC_RETCHK(esi, 0x60e1f0u); RC_RETCHK(edi, 0x60e1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60e260(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13752);
  /* 60e260 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e261 mov edi, ecx */ edi = ecx;
  /* 60e263 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 60e266 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e268 je 0x60e2b0 */ if (zf) { goto L_60e2b0; }
  /* 60e26a mov al, byte ptr [edi + 0x4c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x4cu))) & 0xffu) << 0);
  /* 60e26d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e26f je 0x60e2b0 */ if (zf) { goto L_60e2b0; }
  /* 60e271 fld dword ptr [edi + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x48u)));
  /* 60e274 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 60e27a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60e27c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e27f je 0x60e2b0 */ if (zf) { goto L_60e2b0; }
  /* 60e281 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e282 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e283 lea esi, [edi + 8] */ esi = (uint32_t)(edi + 0x8u);
  /* 60e286 mov ebx, 0xe */ ebx = 0xeu;
  /* 60e28b jmp 0x60e290 */ goto L_60e290;
L_60e290:
  /* 60e290 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 60e292 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e294 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e297u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e294u); }
  /* 60e297 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60e29a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60e29b jne 0x60e290 */ if (!zf) { BARRIER; goto L_60e290; }
  /* 60e29d mov ecx, dword ptr [edi + 0x40] */ ecx = LD32((uint32_t)(edi + 0x40u));
  /* 60e2a0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e2a2 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e2a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e2a2u); }
  /* 60e2a5 mov ecx, dword ptr [edi + 0x44] */ ecx = LD32((uint32_t)(edi + 0x44u));
  /* 60e2a8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e2aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e2ab pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60e2ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60e2ad jmp dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x60e2adu); return; }
L_60e2b0:
  /* 60e2b0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60e2b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x60e260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60e2c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13753);
  /* 60e2c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e2c1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e2c2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e2c3 mov esi, ecx */ esi = ecx;
  /* 60e2c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e2c6 mov dword ptr [esp + 0xc], 0x3d1d89d9 */ ST32((uint32_t)(esp + 0xcu), 0x3d1d89d9u);
  /* 60e2ce lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 60e2d1 mov ebx, 0xd */ ebx = 0xdu;
  /* 60e2d6 jmp 0x60e2e0 */ goto L_60e2e0;
L_60e2e0:
  /* 60e2e0 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 60e2e4 fsub dword ptr [esi + 0x5c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x5cu));
  /* 60e2e7 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 60e2ed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60e2ef test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e2f2 jp 0x60e2f6 */ if (pf) { goto L_60e2f6; }
  /* 60e2f4 fchs  */ s0 = -s0;
L_60e2f6:
  /* 60e2f6 fcom dword ptr [esi + 0x60] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x60u)));
  /* 60e2f9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 60e2fb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e2fe jp 0x60e307 */ if (pf) { goto L_60e307; }
  /* 60e300 mov edx, dword ptr [esi + 0x68] */ edx = LD32((uint32_t)(esi + 0x68u));
  /* 60e303 fstp st(0) */ s0 = s0; ;
  /* 60e305 jmp 0x60e319 */ goto L_60e319;
L_60e307:
  /* 60e307 fcomp dword ptr [esi + 0x64] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x64u))); ;
  /* 60e30a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60e30c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e30f jp 0x60e316 */ if (pf) { goto L_60e316; }
  /* 60e311 mov edx, dword ptr [esi + 0x6c] */ edx = LD32((uint32_t)(esi + 0x6cu));
  /* 60e314 jmp 0x60e319 */ goto L_60e319;
L_60e316:
  /* 60e316 mov edx, dword ptr [esi + 0x70] */ edx = LD32((uint32_t)(esi + 0x70u));
L_60e319:
  /* 60e319 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60e31b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e31d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60e31e call dword ptr [eax + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e321u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e31eu); }
  /* 60e321 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 60e325 fadd dword ptr [0x893f34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x893f34u));
  /* 60e32b add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60e32e dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60e32f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 60e333 jne 0x60e2e0 */ if (!zf) { BARRIER; goto L_60e2e0; }
  /* 60e335 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60e336 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e337 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60e338 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60e339 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e2c0u); RC_RETCHK(ebp, 0x60e2c0u); RC_RETCHK(esi, 0x60e2c0u); RC_RETCHK(edi, 0x60e2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_60e340(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13754);
  /* 60e340 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60e344 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 60e34a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60e34c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e34f jp 0x60e35b */ if (pf) { goto L_60e35b; }
  /* 60e351 mov dword ptr [ecx + 0x50], 0 */ ST32((uint32_t)(ecx + 0x50u), 0x0u);
  /* 60e358 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e340u); RC_RETCHK(edx, 0x60e340u); RC_RETCHK(ebx, 0x60e340u); RC_RETCHK(ebp, 0x60e340u); RC_RETCHK(esi, 0x60e340u); RC_RETCHK(edi, 0x60e340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60e35b:
  /* 60e35b fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 60e35f fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 60e365 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 60e367 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e36a jne 0x60e376 */ if (!zf) { goto L_60e376; }
  /* 60e36c mov dword ptr [ecx + 0x50], 0x3f800000 */ ST32((uint32_t)(ecx + 0x50u), 0x3f800000u);
  /* 60e373 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e340u); RC_RETCHK(edx, 0x60e340u); RC_RETCHK(ebx, 0x60e340u); RC_RETCHK(ebp, 0x60e340u); RC_RETCHK(esi, 0x60e340u); RC_RETCHK(edi, 0x60e340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_60e376:
  /* 60e376 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e37a mov dword ptr [ecx + 0x50], eax */ ST32((uint32_t)(ecx + 0x50u), eax);
  /* 60e37d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e340u); RC_RETCHK(edx, 0x60e340u); RC_RETCHK(ebx, 0x60e340u); RC_RETCHK(ebp, 0x60e340u); RC_RETCHK(esi, 0x60e340u); RC_RETCHK(edi, 0x60e340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13755);
  /* 60e380 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e384 mov dword ptr [ecx + 0x5c], eax */ ST32((uint32_t)(ecx + 0x5cu), eax);
  /* 60e387 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e380u); RC_RETCHK(edx, 0x60e380u); RC_RETCHK(ebx, 0x60e380u); RC_RETCHK(ebp, 0x60e380u); RC_RETCHK(esi, 0x60e380u); RC_RETCHK(edi, 0x60e380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13756);
  /* 60e390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e394 mov dword ptr [ecx + 0x60], eax */ ST32((uint32_t)(ecx + 0x60u), eax);
  /* 60e397 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e390u); RC_RETCHK(edx, 0x60e390u); RC_RETCHK(ebx, 0x60e390u); RC_RETCHK(ebp, 0x60e390u); RC_RETCHK(esi, 0x60e390u); RC_RETCHK(edi, 0x60e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13757);
  /* 60e3a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e3a4 mov dword ptr [ecx + 0x64], eax */ ST32((uint32_t)(ecx + 0x64u), eax);
  /* 60e3a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e3a0u); RC_RETCHK(edx, 0x60e3a0u); RC_RETCHK(ebx, 0x60e3a0u); RC_RETCHK(ebp, 0x60e3a0u); RC_RETCHK(esi, 0x60e3a0u); RC_RETCHK(edi, 0x60e3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13758);
  /* 60e3b0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e3b2 lea edx, [ecx + 0x1c] */ edx = (uint32_t)(ecx + 0x1cu);
L_60e3b5:
  /* 60e3b5 cmp byte ptr [edx], 0 */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e3b8 je 0x60e3c6 */ if (zf) { goto L_60e3c6; }
  /* 60e3ba inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e3bb add edx, 0x1c */ { uint32_t a = edx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60e3be cmp eax, 0x1e */ { uint32_t a = eax, b = 0x1eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e3c1 jl 0x60e3b5 */ if ((sf!=of)) { BARRIER; goto L_60e3b5; }
  /* 60e3c3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e3c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60e3b0u); RC_RETCHK(ebx, 0x60e3b0u); RC_RETCHK(ebp, 0x60e3b0u); RC_RETCHK(esi, 0x60e3b0u); RC_RETCHK(edi, 0x60e3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_60e3c6:
  /* 60e3c6 mov dword ptr [edx + 0x10], 0 */ ST32((uint32_t)(edx + 0x10u), 0x0u);
  /* 60e3cd mov byte ptr [edx], 1 */ ST8((uint32_t)(edx), 0x1u);
  /* 60e3d0 mov byte ptr [edx + 1], 1 */ ST8((uint32_t)(edx + 0x1u), 0x1u);
  /* 60e3d4 mov dword ptr [edx + 0x14], 0x14 */ ST32((uint32_t)(edx + 0x14u), 0x14u);
  /* 60e3db mov dword ptr [edx + 0x18], 0 */ ST32((uint32_t)(edx + 0x18u), 0x0u);
  /* 60e3e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60e3b0u); RC_RETCHK(ebx, 0x60e3b0u); RC_RETCHK(ebp, 0x60e3b0u); RC_RETCHK(esi, 0x60e3b0u); RC_RETCHK(edi, 0x60e3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_60e3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13759);
  /* 60e3f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e3f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e3f6 jl 0x60e40b */ if ((sf!=of)) { goto L_60e40b; }
  /* 60e3f8 cmp eax, 0x1e */ { uint32_t a = eax, b = 0x1eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e3fb jge 0x60e40b */ if ((sf==of)) { goto L_60e40b; }
  /* 60e3fd inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e3fe imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e401 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e403 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e406 je 0x60e40b */ if (zf) { goto L_60e40b; }
  /* 60e408 mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_60e40b:
  /* 60e40b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60e3f0u); RC_RETCHK(edx, 0x60e3f0u); RC_RETCHK(ebx, 0x60e3f0u); RC_RETCHK(ebp, 0x60e3f0u); RC_RETCHK(esi, 0x60e3f0u); RC_RETCHK(edi, 0x60e3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13760);
  /* 60e410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e414 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e416 jl 0x60e436 */ if ((sf!=of)) { goto L_60e436; }
  /* 60e418 cmp eax, 0x1e */ { uint32_t a = eax, b = 0x1eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e41b jge 0x60e436 */ if ((sf==of)) { goto L_60e436; }
  /* 60e41d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e41e imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e421 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e423 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e426 je 0x60e436 */ if (zf) { goto L_60e436; }
  /* 60e428 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60e42c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e42e je 0x60e436 */ if (zf) { goto L_60e436; }
  /* 60e430 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 60e433 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
L_60e436:
  /* 60e436 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x60e410u); RC_RETCHK(ebx, 0x60e410u); RC_RETCHK(ebp, 0x60e410u); RC_RETCHK(esi, 0x60e410u); RC_RETCHK(edi, 0x60e410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60e440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13761);
  /* 60e440 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e444 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e446 jl 0x60e45f */ if ((sf!=of)) { goto L_60e45f; }
  /* 60e448 cmp eax, 0x1e */ { uint32_t a = eax, b = 0x1eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e44b jge 0x60e45f */ if ((sf==of)) { goto L_60e45f; }
  /* 60e44d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e44e imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e451 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e453 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e456 je 0x60e45f */ if (zf) { goto L_60e45f; }
  /* 60e458 mov cl, byte ptr [esp + 8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 60e45c mov byte ptr [eax + 1], cl */ ST8((uint32_t)(eax + 0x1u), (ecx & 0xffu));
L_60e45f:
  /* 60e45f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x60e440u); RC_RETCHK(ebx, 0x60e440u); RC_RETCHK(ebp, 0x60e440u); RC_RETCHK(esi, 0x60e440u); RC_RETCHK(edi, 0x60e440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_60e470(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13762);
  /* 60e470 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60e474 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e477 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e478 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60e47b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x60e480u); f_601580(c); RC_CHECKRET(0x60e480u, 0x601580u, 0x60e480u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e47bu); }
  /* 60e480 mov esi, eax */ esi = eax;
  /* 60e482 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e484 je 0x60e505 */ if (zf) { goto L_60e505; }
  /* 60e486 test byte ptr [esi + 4], 4 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e48a je 0x60e4e7 */ if (zf) { goto L_60e4e7; }
  /* 60e48c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60e48e push 0x95b9dc */ { uint32_t v = 0x95b9dcu; esp -= 4; ST32(esp, v); }
  /* 60e493 mov ecx, esi */ ecx = esi;
  /* 60e495 call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x60e49au); f_4ccc90(c); RC_CHECKRET(0x60e49au, 0x4ccc90u, 0x60e49au); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e495u); }
  /* 60e49a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e49c je 0x60e4e7 */ if (zf) { goto L_60e4e7; }
  /* 60e49e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60e4a0 push 0x95b9dc */ { uint32_t v = 0x95b9dcu; esp -= 4; ST32(esp, v); }
  /* 60e4a5 mov ecx, esi */ ecx = esi;
  /* 60e4a7 call 0x4ccc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x60e4acu); f_4ccc90(c); RC_CHECKRET(0x60e4acu, 0x4ccc90u, 0x60e4acu); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e4a7u); }
  /* 60e4ac mov esi, eax */ esi = eax;
  /* 60e4ae mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 60e4b1 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 60e4b4 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e4b6 je 0x60e4c1 */ if (zf) { goto L_60e4c1; }
  /* 60e4b8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 60e4ba mov ecx, esi */ ecx = esi;
  /* 60e4bc call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x60e4c1u); f_4db590(c); RC_CHECKRET(0x60e4c1u, 0x4db590u, 0x60e4c1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x60e4bcu); }
L_60e4c1:
  /* 60e4c1 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 60e4c4 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60e4c7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e4c9 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 60e4cc mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 60e4cf mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 60e4d3 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 60e4d7 fadd dword ptr [0x87eb6c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87eb6cu));
  /* 60e4dd mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 60e4e1 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 60e4e5 jmp 0x60e50f */ goto L_60e50f;
L_60e4e7:
  /* 60e4e7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60e4e9 mov ecx, esi */ ecx = esi;
  /* 60e4eb call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e4eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x60e4ebu); }
  /* 60e4ee test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e4f0 je 0x60e505 */ if (zf) { goto L_60e505; }
  /* 60e4f2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60e4f4 mov ecx, esi */ ecx = esi;
  /* 60e4f6 call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e4f9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x60e4f6u); s0 = ST(0); FPOP(); }
  /* 60e4f9 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 60e4ff fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 60e503 jmp 0x60e50f */ goto L_60e50f;
L_60e505:
  /* 60e505 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 60e509 fadd dword ptr [0x87eb80] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87eb80u));
L_60e50f:
  /* 60e50f lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 60e513 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 60e517 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e518 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60e51a call 0x515740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x60e51fu); fi_515740(c); RC_CHECKRET(0x60e51fu, 0x515740u, 0x60e51fu); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x60e51au); }
  /* 60e51f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e522 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e523 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 60e527 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60e528 call 0x48a8a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3719)) { c->esp -= 4; ST32(c->esp, 0x60e52du); f_48a8a0(c); RC_CHECKRET(0x60e52du, 0x48a8a0u, 0x60e52du); } else rc_native(c, 0x48a8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e528u); }
  /* 60e52d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e530 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 60e534 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e535 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 60e537 call 0x515740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x60e53cu); fi_515740(c); RC_CHECKRET(0x60e53cu, 0x515740u, 0x60e53cu); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x60e537u); }
  /* 60e53c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e53f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e540 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60e544 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e545 call 0x501b20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6967)) { c->esp -= 4; ST32(c->esp, 0x60e54au); f_501b20(c); RC_CHECKRET(0x60e54au, 0x501b20u, 0x60e54au); } else rc_native(c, 0x501b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x60e545u); }
  /* 60e54a mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 60e54e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 60e552 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 60e556 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 60e55a mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 60e55e mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 60e562 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 60e566 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 60e56a mov edx, eax */ edx = eax;
  /* 60e56c mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 60e56e mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 60e572 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 60e575 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 60e579 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e57c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 60e57f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e580 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e583 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(esi, 0x60e470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60e590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13763);
  /* 60e590 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60e594 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e595 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e596 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e597 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 60e59b xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60e59d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e59e push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 60e5a0 mov esi, ecx */ esi = ecx;
  /* 60e5a2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 60e5a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e5a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e5a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e5a9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e5aa mov ecx, esi */ ecx = esi;
  /* 60e5ac call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x60e5b1u); f_60aa90(c); RC_CHECKRET(0x60e5b1u, 0x60aa90u, 0x60e5b1u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60e5b1 mov dword ptr [esi + 0xac], edi */ ST32((uint32_t)(esi + 0xacu), edi);
  /* 60e5b7 mov dword ptr [esi], 0x893f38 */ ST32((uint32_t)(esi), 0x893f38u);
  /* 60e5bd mov dword ptr [esi + 0x3c], ebx */ ST32((uint32_t)(esi + 0x3cu), ebx);
  /* 60e5c0 mov dword ptr [esi + 0x40], ebx */ ST32((uint32_t)(esi + 0x40u), ebx);
  /* 60e5c3 mov dword ptr [esi + 0x44], ebx */ ST32((uint32_t)(esi + 0x44u), ebx);
  /* 60e5c6 mov dword ptr [esi + 0x48], ebx */ ST32((uint32_t)(esi + 0x48u), ebx);
  /* 60e5c9 mov dword ptr [esi + 0x4c], ebx */ ST32((uint32_t)(esi + 0x4cu), ebx);
  /* 60e5cc mov dword ptr [esi + 0x50], ebx */ ST32((uint32_t)(esi + 0x50u), ebx);
  /* 60e5cf mov dword ptr [esi + 0x54], ebx */ ST32((uint32_t)(esi + 0x54u), ebx);
  /* 60e5d2 mov dword ptr [esi + 0x58], ebx */ ST32((uint32_t)(esi + 0x58u), ebx);
  /* 60e5d5 mov dword ptr [esi + 0x5c], ebx */ ST32((uint32_t)(esi + 0x5cu), ebx);
  /* 60e5d8 mov dword ptr [esi + 0x78], ebx */ ST32((uint32_t)(esi + 0x78u), ebx);
  /* 60e5db mov dword ptr [esi + 0x7c], ebx */ ST32((uint32_t)(esi + 0x7cu), ebx);
  /* 60e5de mov dword ptr [esi + 0x80], ebx */ ST32((uint32_t)(esi + 0x80u), ebx);
  /* 60e5e4 mov dword ptr [esi + 0x84], ebx */ ST32((uint32_t)(esi + 0x84u), ebx);
  /* 60e5ea mov dword ptr [esi + 0x88], ebx */ ST32((uint32_t)(esi + 0x88u), ebx);
  /* 60e5f0 mov dword ptr [esi + 0x8c], ebx */ ST32((uint32_t)(esi + 0x8cu), ebx);
  /* 60e5f6 mov dword ptr [esi + 0x90], ebx */ ST32((uint32_t)(esi + 0x90u), ebx);
  /* 60e5fc mov dword ptr [esi + 0x94], ebx */ ST32((uint32_t)(esi + 0x94u), ebx);
  /* 60e602 mov dword ptr [esi + 0x98], ebx */ ST32((uint32_t)(esi + 0x98u), ebx);
  /* 60e608 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60e609 mov dword ptr [esi + 0x60], ebx */ ST32((uint32_t)(esi + 0x60u), ebx);
  /* 60e60c mov dword ptr [esi + 0x64], ebx */ ST32((uint32_t)(esi + 0x64u), ebx);
  /* 60e60f mov dword ptr [esi + 0x9c], ebx */ ST32((uint32_t)(esi + 0x9cu), ebx);
  /* 60e615 mov dword ptr [esi + 0xb0], ebx */ ST32((uint32_t)(esi + 0xb0u), ebx);
  /* 60e61b mov dword ptr [esi + 0xb4], ebx */ ST32((uint32_t)(esi + 0xb4u), ebx);
  /* 60e621 mov dword ptr [esi + 0x30], ebx */ ST32((uint32_t)(esi + 0x30u), ebx);
  /* 60e624 mov byte ptr [esi + 0x2c], bl */ ST8((uint32_t)(esi + 0x2cu), (ebx & 0xffu));
  /* 60e627 mov byte ptr [esi + 0x2d], bl */ ST8((uint32_t)(esi + 0x2du), (ebx & 0xffu));
  /* 60e62a mov eax, esi */ eax = esi;
  /* 60e62c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e62d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60e62e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e590u); RC_RETCHK(esi, 0x60e590u); RC_RETCHK(edi, 0x60e590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60e640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13764);
  /* 60e640 mov dword ptr [ecx], 0x893f38 */ ST32((uint32_t)(ecx), 0x893f38u);
  /* 60e646 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_60e650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13765);
  /* 60e650 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60e650u); RC_RETCHK(ecx, 0x60e650u); RC_RETCHK(edx, 0x60e650u); RC_RETCHK(ebx, 0x60e650u); RC_RETCHK(ebp, 0x60e650u); RC_RETCHK(esi, 0x60e650u); RC_RETCHK(edi, 0x60e650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13766);
  /* 60e660 and byte ptr [ecx + 0x28], 0x7f */ { uint32_t A = (uint32_t)(ecx + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 60e664 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x60e660u); RC_RETCHK(ecx, 0x60e660u); RC_RETCHK(edx, 0x60e660u); RC_RETCHK(ebx, 0x60e660u); RC_RETCHK(ebp, 0x60e660u); RC_RETCHK(esi, 0x60e660u); RC_RETCHK(edi, 0x60e660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13767);
  /* 60e670 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e671 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e672 mov esi, ecx */ esi = ecx;
  /* 60e674 mov eax, dword ptr [esi + 0xb4] */ eax = LD32((uint32_t)(esi + 0xb4u));
  /* 60e67a cmp eax, 9 */ { uint32_t a = eax, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e67d mov byte ptr [esp + 7], 0xff */ ST8((uint32_t)(esp + 0x7u), 0xffu);
  /* 60e682 jne 0x60e6c8 */ if (!zf) { goto L_60e6c8; }
  /* 60e684 mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 60e68a mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 60e68d mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 60e690 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e692 mov al, 0xc8 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xc8u) & 0xffu) << 0);
  /* 60e694 mov byte ptr [esp + 4], al */ ST8((uint32_t)(esp + 0x4u), (eax & 0xffu));
  /* 60e698 mov byte ptr [esp + 5], al */ ST8((uint32_t)(esp + 0x5u), (eax & 0xffu));
  /* 60e69c mov byte ptr [esp + 6], al */ ST8((uint32_t)(esp + 0x6u), (eax & 0xffu));
  /* 60e6a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e6a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e6a5 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e6abu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e6ab mov ecx, dword ptr [esi + 0xac] */ ecx = LD32((uint32_t)(esi + 0xacu));
  /* 60e6b1 mov edx, dword ptr [ecx + 0x30] */ edx = LD32((uint32_t)(ecx + 0x30u));
  /* 60e6b4 mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 60e6b7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e6b9 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60e6be push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60e6c3 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e6c6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e6c6 jmp 0x60e701 */ goto L_60e701;
L_60e6c8:
  /* 60e6c8 mov ecx, dword ptr [esi + eax*4 + 0x78] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x78u));
  /* 60e6cc mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e6ce mov byte ptr [esp + 4], 0x38 */ ST8((uint32_t)(esp + 0x4u), 0x38u);
  /* 60e6d3 mov byte ptr [esp + 5], 0x72 */ ST8((uint32_t)(esp + 0x5u), 0x72u);
  /* 60e6d8 mov byte ptr [esp + 6], 0xc8 */ ST8((uint32_t)(esp + 0x6u), 0xc8u);
  /* 60e6dd mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e6e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e6e2 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e6e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e6e8 mov ecx, dword ptr [esi + 0xb4] */ ecx = LD32((uint32_t)(esi + 0xb4u));
  /* 60e6ee mov ecx, dword ptr [esi + ecx*4 + 0x78] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0x78u));
  /* 60e6f2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e6f4 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60e6f9 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 60e6fe call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e701u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60e701:
  /* 60e701 mov eax, dword ptr [esi + 0xb0] */ eax = LD32((uint32_t)(esi + 0xb0u));
  /* 60e707 cmp eax, 9 */ { uint32_t a = eax, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e70a mov byte ptr [esp + 7], 0xff */ ST8((uint32_t)(esp + 0x7u), 0xffu);
  /* 60e70f mov byte ptr [esp + 6], 0xe6 */ ST8((uint32_t)(esp + 0x6u), 0xe6u);
  /* 60e714 mov byte ptr [esp + 5], 0xd0 */ ST8((uint32_t)(esp + 0x5u), 0xd0u);
  /* 60e719 mov byte ptr [esp + 4], 0x3f */ ST8((uint32_t)(esp + 0x4u), 0x3fu);
  /* 60e71e jne 0x60e763 */ if (!zf) { goto L_60e763; }
  /* 60e720 mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 60e726 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 60e729 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 60e72c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e730 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e732 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e733 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e739u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e739 mov ecx, dword ptr [esi + 0xac] */ ecx = LD32((uint32_t)(esi + 0xacu));
  /* 60e73f mov edx, dword ptr [ecx + 0x30] */ edx = LD32((uint32_t)(ecx + 0x30u));
  /* 60e742 mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 60e745 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e747 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60e74c push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60e751 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e754 mov ecx, dword ptr [esi + 0xb0] */ ecx = LD32((uint32_t)(esi + 0xb0u));
  /* 60e75a mov dword ptr [esi + 0xb4], ecx */ ST32((uint32_t)(esi + 0xb4u), ecx);
  /* 60e760 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e761 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60e762 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e670u); RC_RETCHK(ebp, 0x60e670u); RC_RETCHK(esi, 0x60e670u); RC_RETCHK(edi, 0x60e670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_60e763:
  /* 60e763 mov ecx, dword ptr [esi + eax*4 + 0x78] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x78u));
  /* 60e767 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e76b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e76d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e76e call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e774u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e774 mov ecx, dword ptr [esi + 0xb0] */ ecx = LD32((uint32_t)(esi + 0xb0u));
  /* 60e77a mov ecx, dword ptr [esi + ecx*4 + 0x78] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0x78u));
  /* 60e77e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e780 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60e785 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 60e78a call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e78du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e78d mov eax, dword ptr [esi + 0xb0] */ eax = LD32((uint32_t)(esi + 0xb0u));
  /* 60e793 mov dword ptr [esi + 0xb4], eax */ ST32((uint32_t)(esi + 0xb4u), eax);
  /* 60e799 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e79a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60e79b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e670u); RC_RETCHK(ebp, 0x60e670u); RC_RETCHK(esi, 0x60e670u); RC_RETCHK(edi, 0x60e670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_60e7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13768);
  /* 60e7a0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 60e7a3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e7a5 jne 0x60e7af */ if (!zf) { goto L_60e7af; }
  /* 60e7a7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 60e7a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e7ab call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e7aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e7ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e7a0u); RC_RETCHK(ebp, 0x60e7a0u); RC_RETCHK(esi, 0x60e7a0u); RC_RETCHK(edi, 0x60e7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_60e7af:
  /* 60e7af cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e7b1 jne 0x60e7ba */ if (!zf) { goto L_60e7ba; }
  /* 60e7b3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 60e7b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e7b7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e7bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_60e7ba:
  /* 60e7ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60e7a0u); RC_RETCHK(ebp, 0x60e7a0u); RC_RETCHK(esi, 0x60e7a0u); RC_RETCHK(edi, 0x60e7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_60e7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13769);
  /* 60e7c0 mov byte ptr [ecx + 0x2c], 1 */ ST8((uint32_t)(ecx + 0x2cu), 0x1u);
  /* 60e7c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60e7c0u); RC_RETCHK(ecx, 0x60e7c0u); RC_RETCHK(edx, 0x60e7c0u); RC_RETCHK(ebx, 0x60e7c0u); RC_RETCHK(ebp, 0x60e7c0u); RC_RETCHK(esi, 0x60e7c0u); RC_RETCHK(edi, 0x60e7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60e7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13770);
  /* 60e7d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60e7d4 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e7d7 cmp eax, 0x202 */ { uint32_t a = eax, b = 0x202u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e7dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e7dd mov esi, ecx */ esi = ecx;
  /* 60e7df ja 0x60e9aa */ if (!(cf|zf)) { goto L_60e9aa; }
  /* 60e7e5 je 0x60e913 */ if (zf) { goto L_60e913; }
  /* 60e7eb cmp eax, 0x101 */ { uint32_t a = eax, b = 0x101u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e7f0 je 0x60e8f8 */ if (zf) { goto L_60e8f8; }
  /* 60e7f6 cmp eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e7fb jne 0x60e9ba */ if (!zf) { goto L_60e9ba; }
  /* 60e801 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e807 call 0x581c60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10280)) { c->esp -= 4; ST32(c->esp, 0x60e80cu); f_581c60(c); RC_CHECKRET(0x60e80cu, 0x581c60u, 0x60e80cu); } else rc_native(c, 0x581c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 60e80c mov al, byte ptr [esi + 0xf8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xf8u))) & 0xffu) << 0);
  /* 60e812 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e814 jne 0x60e8a0 */ if (!zf) { goto L_60e8a0; }
  /* 60e81a mov edx, dword ptr [esi + 0xfc] */ edx = LD32((uint32_t)(esi + 0xfcu));
  /* 60e820 push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 60e825 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e827 push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 60e82c mov eax, 9 */ eax = 0x9u;
  /* 60e831 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60e833 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e834 lea ecx, [esi + 0x78] */ ecx = (uint32_t)(esi + 0x78u);
  /* 60e837 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e838 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e83e call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60e843u); f_581cd0(c); RC_CHECKRET(0x60e843u, 0x581cd0u, 0x60e843u); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e843 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e846 je 0x60e868 */ if (zf) { goto L_60e868; }
  /* 60e848 cmp dword ptr [esi + 0xb4], eax */ { uint32_t A = (uint32_t)(esi + 0xb4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e84e mov dword ptr [esi + 0xb0], eax */ ST32((uint32_t)(esi + 0xb0u), eax);
  /* 60e854 je 0x60e9ba */ if (zf) { goto L_60e9ba; }
  /* 60e85a mov ecx, esi */ ecx = esi;
  /* 60e85c call 0x60e670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13767)) { c->esp -= 4; ST32(c->esp, 0x60e861u); f_60e670(c); RC_CHECKRET(0x60e861u, 0x60e670u, 0x60e861u); } else rc_native(c, 0x60e670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e861 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e862 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e865 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e868:
  /* 60e868 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e86e call 0x5a0330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11061)) { c->esp -= 4; ST32(c->esp, 0x60e873u); f_5a0330(c); RC_CHECKRET(0x60e873u, 0x5a0330u, 0x60e873u); } else rc_native(c, 0x5a0330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e873 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e875 jne 0x60e9ba */ if (!zf) { goto L_60e9ba; }
  /* 60e87b cmp dword ptr [esi + 0xb4], 9 */ { uint32_t A = (uint32_t)(esi + 0xb4u); uint32_t a = LD32(A), b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e882 mov dword ptr [esi + 0xb0], 9 */ ST32((uint32_t)(esi + 0xb0u), 0x9u);
  /* 60e88c je 0x60e9ba */ if (zf) { goto L_60e9ba; }
  /* 60e892 mov ecx, esi */ ecx = esi;
  /* 60e894 call 0x60e670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13767)) { c->esp -= 4; ST32(c->esp, 0x60e899u); f_60e670(c); RC_CHECKRET(0x60e899u, 0x60e670u, 0x60e899u); } else rc_native(c, 0x60e670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e899 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e89a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e89d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e8a0:
  /* 60e8a0 mov edx, dword ptr [esi + 0xa8] */ edx = LD32((uint32_t)(esi + 0xa8u));
  /* 60e8a6 mov eax, dword ptr [esi + 0xa4] */ eax = LD32((uint32_t)(esi + 0xa4u));
  /* 60e8ac push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60e8ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e8b0 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60e8b2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 60e8b4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 60e8b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e8b9 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e8bf mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 60e8c3 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 60e8c7 call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60e8ccu); f_581cd0(c); RC_CHECKRET(0x60e8ccu, 0x581cd0u, 0x60e8ccu); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e8cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e8ce jne 0x60e8df */ if (!zf) { goto L_60e8df; }
  /* 60e8d0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60e8d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e8d3 mov ecx, esi */ ecx = esi;
  /* 60e8d5 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e8d8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e8d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e8d9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e8dc ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e8df:
  /* 60e8df cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e8e2 jne 0x60e9ba */ if (!zf) { goto L_60e9ba; }
  /* 60e8e8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60e8ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e8ec mov ecx, esi */ ecx = esi;
  /* 60e8ee call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e8f1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e8f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e8f2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e8f5 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e8f8:
  /* 60e8f8 mov al, byte ptr [0x965c22] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x965c22u))) & 0xffu) << 0);
  /* 60e8fd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e8ff jne 0x60e9ba */ if (!zf) { goto L_60e9ba; }
  /* 60e905 mov byte ptr [0x922994], 0 */ ST8((uint32_t)(0x922994u), 0x0u);
  /* 60e90c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e90d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e910 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e913:
  /* 60e913 mov al, byte ptr [esi + 0xf8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xf8u))) & 0xffu) << 0);
  /* 60e919 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60e91b jne 0x60e969 */ if (!zf) { goto L_60e969; }
  /* 60e91d mov eax, dword ptr [esi + 0xfc] */ eax = LD32((uint32_t)(esi + 0xfcu));
  /* 60e923 push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 60e928 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e92a push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 60e92f mov ecx, 9 */ ecx = 0x9u;
  /* 60e934 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60e936 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e937 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e93d lea edx, [esi + 0x78] */ edx = (uint32_t)(esi + 0x78u);
  /* 60e940 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60e941 call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60e946u); f_581cd0(c); RC_CHECKRET(0x60e946u, 0x581cd0u, 0x60e946u); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e946 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e949 jne 0x60e99a */ if (!zf) { goto L_60e99a; }
  /* 60e94b mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e951 call 0x5a0330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11061)) { c->esp -= 4; ST32(c->esp, 0x60e956u); f_5a0330(c); RC_CHECKRET(0x60e956u, 0x5a0330u, 0x60e956u); } else rc_native(c, 0x5a0330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e956 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e958 jne 0x60e9ba */ if (!zf) { goto L_60e9ba; }
  /* 60e95a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60e95c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e95d mov ecx, esi */ ecx = esi;
  /* 60e95f call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e962u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e962 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e963 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e966 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e969:
  /* 60e969 mov ecx, dword ptr [esi + 0xa4] */ ecx = LD32((uint32_t)(esi + 0xa4u));
  /* 60e96f mov eax, dword ptr [esi + 0xa8] */ eax = LD32((uint32_t)(esi + 0xa8u));
  /* 60e975 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60e977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e979 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 60e97b push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 60e97d lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 60e981 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 60e985 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 60e98b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60e98c mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 60e990 call 0x581cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10281)) { c->esp -= 4; ST32(c->esp, 0x60e995u); f_581cd0(c); RC_CHECKRET(0x60e995u, 0x581cd0u, 0x60e995u); } else rc_native(c, 0x581cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60e995 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e998 je 0x60e9ba */ if (zf) { goto L_60e9ba; }
  goto L_60e99a;
L_60e99a:
  /* 60e99a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 60e99c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e99e mov ecx, esi */ ecx = esi;
  /* 60e9a0 call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e9a3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 60e9a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e9a4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e9a7 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60e9aa:
  /* 60e9aa cmp eax, 0x205 */ { uint32_t a = eax, b = 0x205u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60e9af jne 0x60e9ba */ if (!zf) { goto L_60e9ba; }
  /* 60e9b1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 60e9b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60e9b5 mov ecx, esi */ ecx = esi;
  /* 60e9b7 call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x60e9bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_60e9ba;
L_60e9ba:
  /* 60e9ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60e9bb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60e9be ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e7d0u); RC_RETCHK(esi, 0x60e7d0u); RC_RETCHK(edi, 0x60e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60e9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13771);
  /* 60e9d0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60e9d4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e9d5 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 60e9d9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60e9da push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e9db xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60e9dd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e9de push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 60e9e0 mov esi, ecx */ esi = ecx;
  /* 60e9e2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 60e9e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60e9e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60e9e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60e9e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60e9ea mov ecx, esi */ ecx = esi;
  /* 60e9ec call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x60e9f1u); f_60aa90(c); RC_CHECKRET(0x60e9f1u, 0x60aa90u, 0x60e9f1u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60e9f1 mov dword ptr [esi + 0x30], edi */ ST32((uint32_t)(esi + 0x30u), edi);
  /* 60e9f4 mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 60e9f7 mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 60e9fa mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 60e9fd mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 60ea00 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60ea01 mov dword ptr [esi + 0x2c], ebx */ ST32((uint32_t)(esi + 0x2cu), ebx);
  /* 60ea04 mov dword ptr [esi], 0x893fe8 */ ST32((uint32_t)(esi), 0x893fe8u);
  /* 60ea0a mov dword ptr [esi + 0x48], 0x15 */ ST32((uint32_t)(esi + 0x48u), 0x15u);
  /* 60ea11 mov eax, esi */ eax = esi;
  /* 60ea13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60ea14 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 60ea15 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60e9d0u); RC_RETCHK(esi, 0x60e9d0u); RC_RETCHK(edi, 0x60e9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60ea20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13772);
  /* 60ea20 mov dword ptr [ecx], 0x893fe8 */ ST32((uint32_t)(ecx), 0x893fe8u);
  /* 60ea26 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_60ea30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13773);
  /* 60ea30 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 60ea33 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60ea30u); RC_RETCHK(edx, 0x60ea30u); RC_RETCHK(ebx, 0x60ea30u); RC_RETCHK(ebp, 0x60ea30u); RC_RETCHK(esi, 0x60ea30u); RC_RETCHK(edi, 0x60ea30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ea40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13774);
  /* 60ea40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x60ea40u); RC_RETCHK(ecx, 0x60ea40u); RC_RETCHK(edx, 0x60ea40u); RC_RETCHK(ebx, 0x60ea40u); RC_RETCHK(ebp, 0x60ea40u); RC_RETCHK(esi, 0x60ea40u); RC_RETCHK(edi, 0x60ea40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ea50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13775);
  /* 60ea50 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x60ea50u); RC_RETCHK(ecx, 0x60ea50u); RC_RETCHK(edx, 0x60ea50u); RC_RETCHK(ebx, 0x60ea50u); RC_RETCHK(ebp, 0x60ea50u); RC_RETCHK(esi, 0x60ea50u); RC_RETCHK(edi, 0x60ea50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ea60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13776);
  /* 60ea60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60ea64 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 60ea67 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60ea60u); RC_RETCHK(edx, 0x60ea60u); RC_RETCHK(ebx, 0x60ea60u); RC_RETCHK(ebp, 0x60ea60u); RC_RETCHK(esi, 0x60ea60u); RC_RETCHK(edi, 0x60ea60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ea70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13777);
  /* 60ea70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60ea72 push 0x8350d5 */ { uint32_t v = 0x8350d5u; esp -= 4; ST32(esp, v); }
  /* 60ea77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60ea7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ea7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60ea85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ea86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60ea87 mov esi, ecx */ esi = ecx;
  /* 60ea89 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 60ea8d call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x60ea92u); fi_420f00(c); RC_CHECKRET(0x60ea92u, 0x420f00u, 0x60ea92u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60ea92 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 60ea95 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 60ea9d call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x60eaa2u); fi_420f00(c); RC_CHECKRET(0x60eaa2u, 0x420f00u, 0x60eaa2u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60eaa2 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 60eaa5 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 60eaaa call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x60eaafu); fi_420f00(c); RC_CHECKRET(0x60eaafu, 0x420f00u, 0x60eaafu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60eaaf push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60eab4 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60eab9 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 60eabb push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60eabd lea eax, [esi + 0x30] */ eax = (uint32_t)(esi + 0x30u);
  /* 60eac0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60eac1 mov byte ptr [esp + 0x24], 2 */ ST8((uint32_t)(esp + 0x24u), 0x2u);
  /* 60eac6 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60eacbu); f_8222be(c); RC_CHECKRET(0x60eacbu, 0x8222beu, 0x60eacbu); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60eacb push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60ead0 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60ead5 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 60ead7 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60ead9 lea ecx, [esi + 0x140] */ ecx = (uint32_t)(esi + 0x140u);
  /* 60eadf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60eae0 mov byte ptr [esp + 0x24], 3 */ ST8((uint32_t)(esp + 0x24u), 0x3u);
  /* 60eae5 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60eaeau); f_8222be(c); RC_CHECKRET(0x60eaeau, 0x8222beu, 0x60eaeau); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60eaea mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60eaee mov eax, esi */ eax = esi;
  /* 60eaf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60eaf1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60eaf8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60eafb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60ea70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60eb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13778);
  /* 60eb00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60eb02 push 0x835113 */ { uint32_t v = 0x835113u; esp -= 4; ST32(esp, v); }
  /* 60eb07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60eb0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60eb0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60eb15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60eb16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60eb17 mov esi, ecx */ esi = ecx;
  /* 60eb19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 60eb1d push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60eb22 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 60eb24 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60eb26 lea eax, [esi + 0x140] */ eax = (uint32_t)(esi + 0x140u);
  /* 60eb2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60eb2d mov dword ptr [esp + 0x20], 3 */ ST32((uint32_t)(esp + 0x20u), 0x3u);
  /* 60eb35 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60eb3au); f_8220fe(c); RC_CHECKRET(0x60eb3au, 0x8220feu, 0x60eb3au); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60eb3a push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60eb3f push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 60eb41 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60eb43 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 60eb46 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60eb47 mov byte ptr [esp + 0x20], 2 */ ST8((uint32_t)(esp + 0x20u), 0x2u);
  /* 60eb4c call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60eb51u); f_8220fe(c); RC_CHECKRET(0x60eb51u, 0x8220feu, 0x60eb51u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60eb51 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 60eb54 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 60eb59 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x60eb5eu); f_4015c0(c); RC_CHECKRET(0x60eb5eu, 0x4015c0u, 0x60eb5eu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60eb5e lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 60eb61 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 60eb66 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x60eb6bu); f_4015c0(c); RC_CHECKRET(0x60eb6bu, 0x4015c0u, 0x60eb6bu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60eb6b mov ecx, esi */ ecx = esi;
  /* 60eb6d mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 60eb75 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x60eb7au); f_4015c0(c); RC_CHECKRET(0x60eb7au, 0x4015c0u, 0x60eb7au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60eb7a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60eb7e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60eb7f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60eb86 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60eb89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60eb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60eb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13779);
  /* 60eb90 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60eb95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60eb96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60eb97 mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 60eb9a mov esi, ecx */ esi = ecx;
  /* 60eb9c mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60eb9e mov edx, dword ptr [ecx + 0x25c] */ edx = LD32((uint32_t)(ecx + 0x25cu));
  /* 60eba4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60eba5 mov ecx, esi */ ecx = esi;
  /* 60eba7 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ebacu); f_41fe30(c); RC_CHECKRET(0x60ebacu, 0x41fe30u, 0x60ebacu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ebac mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ebae mov ecx, dword ptr [eax + 0x260] */ ecx = LD32((uint32_t)(eax + 0x260u));
  /* 60ebb4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ebb5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 60ebb8 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ebbdu); f_41fe30(c); RC_CHECKRET(0x60ebbdu, 0x41fe30u, 0x60ebbdu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ebbd mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ebbf mov eax, dword ptr [edx + 0x264] */ eax = LD32((uint32_t)(edx + 0x264u));
  /* 60ebc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ebc6 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 60ebc9 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ebceu); f_41fe30(c); RC_CHECKRET(0x60ebceu, 0x41fe30u, 0x60ebceu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ebce mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ebd0 mov edx, dword ptr [ecx + 0x268] */ edx = LD32((uint32_t)(ecx + 0x268u));
  /* 60ebd6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ebd7 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 60ebda call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ebdfu); f_41fe30(c); RC_CHECKRET(0x60ebdfu, 0x41fe30u, 0x60ebdfu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ebdf mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ebe1 mov ecx, dword ptr [eax + 0x26c] */ ecx = LD32((uint32_t)(eax + 0x26cu));
  /* 60ebe7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ebe8 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 60ebeb call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ebf0u); f_41fe30(c); RC_CHECKRET(0x60ebf0u, 0x41fe30u, 0x60ebf0u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ebf0 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ebf2 mov eax, dword ptr [edx + 0x270] */ eax = LD32((uint32_t)(edx + 0x270u));
  /* 60ebf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ebf9 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 60ebfc call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec01u); f_41fe30(c); RC_CHECKRET(0x60ec01u, 0x41fe30u, 0x60ec01u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec01 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ec03 mov edx, dword ptr [ecx + 0x274] */ edx = LD32((uint32_t)(ecx + 0x274u));
  /* 60ec09 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ec0a lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 60ec0d call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec12u); f_41fe30(c); RC_CHECKRET(0x60ec12u, 0x41fe30u, 0x60ec12u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec12 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ec14 mov ecx, dword ptr [eax + 0x278] */ ecx = LD32((uint32_t)(eax + 0x278u));
  /* 60ec1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ec1b lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 60ec1e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec23u); f_41fe30(c); RC_CHECKRET(0x60ec23u, 0x41fe30u, 0x60ec23u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec23 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ec25 mov eax, dword ptr [edx + 0x27c] */ eax = LD32((uint32_t)(edx + 0x27cu));
  /* 60ec2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ec2c lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 60ec32 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec37u); f_41fe30(c); RC_CHECKRET(0x60ec37u, 0x41fe30u, 0x60ec37u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec37 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ec39 mov edx, dword ptr [ecx + 0x280] */ edx = LD32((uint32_t)(ecx + 0x280u));
  /* 60ec3f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ec40 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 60ec46 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec4bu); f_41fe30(c); RC_CHECKRET(0x60ec4bu, 0x41fe30u, 0x60ec4bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec4b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ec4d mov ecx, dword ptr [eax + 0x284] */ ecx = LD32((uint32_t)(eax + 0x284u));
  /* 60ec53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ec54 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 60ec5a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec5fu); f_41fe30(c); RC_CHECKRET(0x60ec5fu, 0x41fe30u, 0x60ec5fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec5f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ec61 mov eax, dword ptr [edx + 0x288] */ eax = LD32((uint32_t)(edx + 0x288u));
  /* 60ec67 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ec68 lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 60ec6e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec73u); f_41fe30(c); RC_CHECKRET(0x60ec73u, 0x41fe30u, 0x60ec73u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec73 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ec75 mov edx, dword ptr [ecx + 0x28c] */ edx = LD32((uint32_t)(ecx + 0x28cu));
  /* 60ec7b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ec7c lea ecx, [esi + 0xc0] */ ecx = (uint32_t)(esi + 0xc0u);
  /* 60ec82 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec87u); f_41fe30(c); RC_CHECKRET(0x60ec87u, 0x41fe30u, 0x60ec87u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec87 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ec89 mov ecx, dword ptr [eax + 0x290] */ ecx = LD32((uint32_t)(eax + 0x290u));
  /* 60ec8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ec90 lea ecx, [esi + 0xd0] */ ecx = (uint32_t)(esi + 0xd0u);
  /* 60ec96 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ec9bu); f_41fe30(c); RC_CHECKRET(0x60ec9bu, 0x41fe30u, 0x60ec9bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ec9b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ec9d mov eax, dword ptr [edx + 0x294] */ eax = LD32((uint32_t)(edx + 0x294u));
  /* 60eca3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60eca4 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 60ecaa call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ecafu); f_41fe30(c); RC_CHECKRET(0x60ecafu, 0x41fe30u, 0x60ecafu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ecaf mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ecb1 mov edx, dword ptr [ecx + 0x298] */ edx = LD32((uint32_t)(ecx + 0x298u));
  /* 60ecb7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ecb8 lea ecx, [esi + 0xf0] */ ecx = (uint32_t)(esi + 0xf0u);
  /* 60ecbe call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ecc3u); f_41fe30(c); RC_CHECKRET(0x60ecc3u, 0x41fe30u, 0x60ecc3u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ecc3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ecc5 mov ecx, dword ptr [eax + 0x29c] */ ecx = LD32((uint32_t)(eax + 0x29cu));
  /* 60eccb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60eccc lea ecx, [esi + 0x100] */ ecx = (uint32_t)(esi + 0x100u);
  /* 60ecd2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ecd7u); f_41fe30(c); RC_CHECKRET(0x60ecd7u, 0x41fe30u, 0x60ecd7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ecd7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ecd9 mov eax, dword ptr [edx + 0x2a0] */ eax = LD32((uint32_t)(edx + 0x2a0u));
  /* 60ecdf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ece0 lea ecx, [esi + 0x110] */ ecx = (uint32_t)(esi + 0x110u);
  /* 60ece6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ecebu); f_41fe30(c); RC_CHECKRET(0x60ecebu, 0x41fe30u, 0x60ecebu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60eceb mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60eced mov edx, dword ptr [ecx + 0x2a4] */ edx = LD32((uint32_t)(ecx + 0x2a4u));
  /* 60ecf3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ecf4 lea ecx, [esi + 0x120] */ ecx = (uint32_t)(esi + 0x120u);
  /* 60ecfa call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ecffu); f_41fe30(c); RC_CHECKRET(0x60ecffu, 0x41fe30u, 0x60ecffu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ecff mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ed01 mov ecx, dword ptr [eax + 0x2a8] */ ecx = LD32((uint32_t)(eax + 0x2a8u));
  /* 60ed07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ed08 lea ecx, [esi + 0x130] */ ecx = (uint32_t)(esi + 0x130u);
  /* 60ed0e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed13u); f_41fe30(c); RC_CHECKRET(0x60ed13u, 0x41fe30u, 0x60ed13u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed13 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ed15 mov eax, dword ptr [edx + 0x2ac] */ eax = LD32((uint32_t)(edx + 0x2acu));
  /* 60ed1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ed1c lea ecx, [esi + 0x140] */ ecx = (uint32_t)(esi + 0x140u);
  /* 60ed22 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed27u); f_41fe30(c); RC_CHECKRET(0x60ed27u, 0x41fe30u, 0x60ed27u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed27 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ed29 mov edx, dword ptr [ecx + 0x2b0] */ edx = LD32((uint32_t)(ecx + 0x2b0u));
  /* 60ed2f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ed30 lea ecx, [esi + 0x150] */ ecx = (uint32_t)(esi + 0x150u);
  /* 60ed36 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed3bu); f_41fe30(c); RC_CHECKRET(0x60ed3bu, 0x41fe30u, 0x60ed3bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed3b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ed3d mov ecx, dword ptr [eax + 0x2b4] */ ecx = LD32((uint32_t)(eax + 0x2b4u));
  /* 60ed43 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ed44 lea ecx, [esi + 0x160] */ ecx = (uint32_t)(esi + 0x160u);
  /* 60ed4a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed4fu); f_41fe30(c); RC_CHECKRET(0x60ed4fu, 0x41fe30u, 0x60ed4fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed4f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ed51 mov eax, dword ptr [edx + 0x2b8] */ eax = LD32((uint32_t)(edx + 0x2b8u));
  /* 60ed57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ed58 lea ecx, [esi + 0x170] */ ecx = (uint32_t)(esi + 0x170u);
  /* 60ed5e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed63u); f_41fe30(c); RC_CHECKRET(0x60ed63u, 0x41fe30u, 0x60ed63u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed63 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ed65 mov edx, dword ptr [ecx + 0x2bc] */ edx = LD32((uint32_t)(ecx + 0x2bcu));
  /* 60ed6b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ed6c lea ecx, [esi + 0x180] */ ecx = (uint32_t)(esi + 0x180u);
  /* 60ed72 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed77u); f_41fe30(c); RC_CHECKRET(0x60ed77u, 0x41fe30u, 0x60ed77u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed77 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ed79 mov ecx, dword ptr [eax + 0x2c0] */ ecx = LD32((uint32_t)(eax + 0x2c0u));
  /* 60ed7f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ed80 lea ecx, [esi + 0x190] */ ecx = (uint32_t)(esi + 0x190u);
  /* 60ed86 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed8bu); f_41fe30(c); RC_CHECKRET(0x60ed8bu, 0x41fe30u, 0x60ed8bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed8b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ed8d mov eax, dword ptr [edx + 0x2c4] */ eax = LD32((uint32_t)(edx + 0x2c4u));
  /* 60ed93 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ed94 lea ecx, [esi + 0x1a0] */ ecx = (uint32_t)(esi + 0x1a0u);
  /* 60ed9a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ed9fu); f_41fe30(c); RC_CHECKRET(0x60ed9fu, 0x41fe30u, 0x60ed9fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ed9f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60eda1 mov edx, dword ptr [ecx + 0x2c8] */ edx = LD32((uint32_t)(ecx + 0x2c8u));
  /* 60eda7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60eda8 lea ecx, [esi + 0x1b0] */ ecx = (uint32_t)(esi + 0x1b0u);
  /* 60edae call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60edb3u); f_41fe30(c); RC_CHECKRET(0x60edb3u, 0x41fe30u, 0x60edb3u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60edb3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60edb5 mov ecx, dword ptr [eax + 0x2cc] */ ecx = LD32((uint32_t)(eax + 0x2ccu));
  /* 60edbb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60edbc lea ecx, [esi + 0x1c0] */ ecx = (uint32_t)(esi + 0x1c0u);
  /* 60edc2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60edc7u); f_41fe30(c); RC_CHECKRET(0x60edc7u, 0x41fe30u, 0x60edc7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60edc7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60edc9 mov eax, dword ptr [edx + 0x2d0] */ eax = LD32((uint32_t)(edx + 0x2d0u));
  /* 60edcf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60edd0 lea ecx, [esi + 0x1d0] */ ecx = (uint32_t)(esi + 0x1d0u);
  /* 60edd6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60eddbu); f_41fe30(c); RC_CHECKRET(0x60eddbu, 0x41fe30u, 0x60eddbu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60eddb mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60eddd mov edx, dword ptr [ecx + 0x2d4] */ edx = LD32((uint32_t)(ecx + 0x2d4u));
  /* 60ede3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ede4 lea ecx, [esi + 0x1e0] */ ecx = (uint32_t)(esi + 0x1e0u);
  /* 60edea call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60edefu); f_41fe30(c); RC_CHECKRET(0x60edefu, 0x41fe30u, 0x60edefu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60edef mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60edf1 mov ecx, dword ptr [eax + 0x2d8] */ ecx = LD32((uint32_t)(eax + 0x2d8u));
  /* 60edf7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60edf8 lea ecx, [esi + 0x1f0] */ ecx = (uint32_t)(esi + 0x1f0u);
  /* 60edfe call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ee03u); f_41fe30(c); RC_CHECKRET(0x60ee03u, 0x41fe30u, 0x60ee03u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ee03 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ee05 mov eax, dword ptr [edx + 0x2dc] */ eax = LD32((uint32_t)(edx + 0x2dcu));
  /* 60ee0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ee0c lea ecx, [esi + 0x200] */ ecx = (uint32_t)(esi + 0x200u);
  /* 60ee12 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ee17u); f_41fe30(c); RC_CHECKRET(0x60ee17u, 0x41fe30u, 0x60ee17u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ee17 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ee19 mov edx, dword ptr [ecx + 0x2e0] */ edx = LD32((uint32_t)(ecx + 0x2e0u));
  /* 60ee1f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ee20 lea ecx, [esi + 0x210] */ ecx = (uint32_t)(esi + 0x210u);
  /* 60ee26 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ee2bu); f_41fe30(c); RC_CHECKRET(0x60ee2bu, 0x41fe30u, 0x60ee2bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ee2b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60ee2d mov ecx, dword ptr [eax + 0x2e4] */ ecx = LD32((uint32_t)(eax + 0x2e4u));
  /* 60ee33 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ee34 lea ecx, [esi + 0x220] */ ecx = (uint32_t)(esi + 0x220u);
  /* 60ee3a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ee3fu); f_41fe30(c); RC_CHECKRET(0x60ee3fu, 0x41fe30u, 0x60ee3fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ee3f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60ee41 mov eax, dword ptr [edx + 0x2e8] */ eax = LD32((uint32_t)(edx + 0x2e8u));
  /* 60ee47 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ee48 lea ecx, [esi + 0x230] */ ecx = (uint32_t)(esi + 0x230u);
  /* 60ee4e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ee53u); f_41fe30(c); RC_CHECKRET(0x60ee53u, 0x41fe30u, 0x60ee53u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ee53 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60ee55 mov edx, dword ptr [ecx + 0x2ec] */ edx = LD32((uint32_t)(ecx + 0x2ecu));
  /* 60ee5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60ee5c lea ecx, [esi + 0x240] */ ecx = (uint32_t)(esi + 0x240u);
  /* 60ee62 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60ee67u); f_41fe30(c); RC_CHECKRET(0x60ee67u, 0x41fe30u, 0x60ee67u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60ee67 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60ee68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60ee69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60eb90u); RC_RETCHK(ebp, 0x60eb90u); RC_RETCHK(esi, 0x60eb90u); RC_RETCHK(edi, 0x60eb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60ee70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13780);
  /* 60ee70 mov eax, 0x11 */ eax = 0x11u;
  /* 60ee75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60ee70u); RC_RETCHK(edx, 0x60ee70u); RC_RETCHK(ebx, 0x60ee70u); RC_RETCHK(ebp, 0x60ee70u); RC_RETCHK(esi, 0x60ee70u); RC_RETCHK(edi, 0x60ee70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ee80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13781);
  /* 60ee80 mov eax, ecx */ eax = ecx;
  /* 60ee82 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60ee80u); RC_RETCHK(edx, 0x60ee80u); RC_RETCHK(ebx, 0x60ee80u); RC_RETCHK(ebp, 0x60ee80u); RC_RETCHK(esi, 0x60ee80u); RC_RETCHK(edi, 0x60ee80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60ee90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13782);
  /* 60ee90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60ee94 add eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60ee97 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 60ee9a add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60ee9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60ee90u); RC_RETCHK(edx, 0x60ee90u); RC_RETCHK(ebx, 0x60ee90u); RC_RETCHK(ebp, 0x60ee90u); RC_RETCHK(esi, 0x60ee90u); RC_RETCHK(edi, 0x60ee90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60eea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13783);
  /* 60eea0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60eea1 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 60eea5 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60eea8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60eea9 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 60eeb1 ja 0x60f037 */ if (!(cf|zf)) { goto L_60f037; }
  /* 60eeb7 jmp dword ptr [eax*4 + 0x60f050] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x60f050u)); switch (t) { case 0x60eebeu: goto L_60eebe; case 0x60eed4u: goto L_60eed4; case 0x60eeeau: goto L_60eeea; case 0x60ef00u: goto L_60ef00; case 0x60ef16u: goto L_60ef16; case 0x60ef2cu: goto L_60ef2c; case 0x60ef42u: goto L_60ef42; case 0x60ef58u: goto L_60ef58; case 0x60ef6eu: goto L_60ef6e; case 0x60ef84u: goto L_60ef84; case 0x60ef9au: goto L_60ef9a; case 0x60efadu: goto L_60efad; case 0x60efc0u: goto L_60efc0; case 0x60efd3u: goto L_60efd3; case 0x60efe6u: goto L_60efe6; case 0x60eff9u: goto L_60eff9; case 0x60f00cu: goto L_60f00c; default: break; } SYNC_OUT; rc_jmp(c, t, 0x60eeb7u); return; }
L_60eebe:
  /* 60eebe mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60eec3 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60eec9 mov al, byte ptr [edx + 0x3ae] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3aeu))) & 0xffu) << 0);
  /* 60eecf jmp 0x60f01d */ goto L_60f01d;
L_60eed4:
  /* 60eed4 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60eed9 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60eedf mov al, byte ptr [edx + 0x3af] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3afu))) & 0xffu) << 0);
  /* 60eee5 jmp 0x60f01d */ goto L_60f01d;
L_60eeea:
  /* 60eeea mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60eeef mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60eef5 mov al, byte ptr [edx + 0x3b0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b0u))) & 0xffu) << 0);
  /* 60eefb jmp 0x60f01d */ goto L_60f01d;
L_60ef00:
  /* 60ef00 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef05 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef0b mov al, byte ptr [edx + 0x3b1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b1u))) & 0xffu) << 0);
  /* 60ef11 jmp 0x60f01d */ goto L_60f01d;
L_60ef16:
  /* 60ef16 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef1b mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef21 mov al, byte ptr [edx + 0x3b2] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b2u))) & 0xffu) << 0);
  /* 60ef27 jmp 0x60f01d */ goto L_60f01d;
L_60ef2c:
  /* 60ef2c mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef31 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef37 mov al, byte ptr [edx + 0x3b3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b3u))) & 0xffu) << 0);
  /* 60ef3d jmp 0x60f01d */ goto L_60f01d;
L_60ef42:
  /* 60ef42 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef47 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef4d mov al, byte ptr [edx + 0x3b4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b4u))) & 0xffu) << 0);
  /* 60ef53 jmp 0x60f01d */ goto L_60f01d;
L_60ef58:
  /* 60ef58 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef5d mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef63 mov al, byte ptr [edx + 0x3b5] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b5u))) & 0xffu) << 0);
  /* 60ef69 jmp 0x60f01d */ goto L_60f01d;
L_60ef6e:
  /* 60ef6e mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef73 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef79 mov al, byte ptr [edx + 0x3b6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b6u))) & 0xffu) << 0);
  /* 60ef7f jmp 0x60f01d */ goto L_60f01d;
L_60ef84:
  /* 60ef84 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef89 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60ef8f mov al, byte ptr [edx + 0x3b7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b7u))) & 0xffu) << 0);
  /* 60ef95 jmp 0x60f01d */ goto L_60f01d;
L_60ef9a:
  /* 60ef9a mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60ef9f mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60efa5 mov al, byte ptr [edx + 0x3b8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b8u))) & 0xffu) << 0);
  /* 60efab jmp 0x60f01d */ goto L_60f01d;
L_60efad:
  /* 60efad mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60efb2 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60efb8 mov al, byte ptr [edx + 0x3b9] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3b9u))) & 0xffu) << 0);
  /* 60efbe jmp 0x60f01d */ goto L_60f01d;
L_60efc0:
  /* 60efc0 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60efc5 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60efcb mov al, byte ptr [edx + 0x3ba] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3bau))) & 0xffu) << 0);
  /* 60efd1 jmp 0x60f01d */ goto L_60f01d;
L_60efd3:
  /* 60efd3 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60efd8 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60efde mov al, byte ptr [edx + 0x3bb] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3bbu))) & 0xffu) << 0);
  /* 60efe4 jmp 0x60f01d */ goto L_60f01d;
L_60efe6:
  /* 60efe6 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60efeb mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60eff1 mov al, byte ptr [edx + 0x3bc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3bcu))) & 0xffu) << 0);
  /* 60eff7 jmp 0x60f01d */ goto L_60f01d;
L_60eff9:
  /* 60eff9 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60effe mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60f004 mov al, byte ptr [edx + 0x3bd] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3bdu))) & 0xffu) << 0);
  /* 60f00a jmp 0x60f01d */ goto L_60f01d;
L_60f00c:
  /* 60f00c mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f011 mov edx, dword ptr [eax + 0xc0] */ edx = LD32((uint32_t)(eax + 0xc0u));
  /* 60f017 mov al, byte ptr [edx + 0x3be] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3beu))) & 0xffu) << 0);
L_60f01d:
  /* 60f01d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60f01f je 0x60f037 */ if (zf) { goto L_60f037; }
  /* 60f021 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 60f025 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60f028 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f029 mov ecx, esi */ ecx = esi;
  /* 60f02b call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60f030u); f_421220(c); RC_CHECKRET(0x60f030u, 0x421220u, 0x60f030u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f030 mov eax, esi */ eax = esi;
  /* 60f032 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f033 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60f034 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x60eea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60f037:
  /* 60f037 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 60f03b add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 60f03e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f03f mov ecx, esi */ ecx = esi;
  /* 60f041 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60f046u); f_421220(c); RC_CHECKRET(0x60f046u, 0x421220u, 0x60f046u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f046 mov eax, esi */ eax = esi;
  /* 60f048 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f049 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 60f04a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x60eea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13784);
  /* 60f0b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60f0b2 push 0x83513b */ { uint32_t v = 0x83513bu; esp -= 4; ST32(esp, v); }
  /* 60f0b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60f0bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f0be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60f0c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f0c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f0c7 mov esi, ecx */ esi = ecx;
  /* 60f0c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 60f0cd call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x60f0d2u); fi_420f00(c); RC_CHECKRET(0x60f0d2u, 0x420f00u, 0x60f0d2u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60f0d2 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f0d7 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60f0dc push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 60f0de push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f0e0 lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 60f0e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f0e4 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60f0ec call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60f0f1u); f_8222be(c); RC_CHECKRET(0x60f0f1u, 0x8222beu, 0x60f0f1u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f0f1 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f0f6 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60f0fb push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 60f0fd push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f0ff lea ecx, [esi + 0x160] */ ecx = (uint32_t)(esi + 0x160u);
  /* 60f105 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f106 mov byte ptr [esp + 0x24], 1 */ ST8((uint32_t)(esp + 0x24u), 0x1u);
  /* 60f10b call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60f110u); f_8222be(c); RC_CHECKRET(0x60f110u, 0x8222beu, 0x60f110u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f110 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60f114 mov eax, esi */ eax = esi;
  /* 60f116 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f117 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60f11e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60f121 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60f0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13785);
  /* 60f130 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60f132 push 0x835163 */ { uint32_t v = 0x835163u; esp -= 4; ST32(esp, v); }
  /* 60f137 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60f13d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f13e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60f145 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f146 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f147 mov esi, ecx */ esi = ecx;
  /* 60f149 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 60f14d push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f152 push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 60f154 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f156 lea eax, [esi + 0x160] */ eax = (uint32_t)(esi + 0x160u);
  /* 60f15c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f15d mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 60f165 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60f16au); f_8220fe(c); RC_CHECKRET(0x60f16au, 0x8220feu, 0x60f16au); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f16a push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f16f push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 60f171 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f173 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 60f176 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f177 mov byte ptr [esp + 0x20], 0 */ ST8((uint32_t)(esp + 0x20u), 0x0u);
  /* 60f17c call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60f181u); f_8220fe(c); RC_CHECKRET(0x60f181u, 0x8220feu, 0x60f181u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f181 mov ecx, esi */ ecx = esi;
  /* 60f183 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 60f18b call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x60f190u); f_4015c0(c); RC_CHECKRET(0x60f190u, 0x4015c0u, 0x60f190u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60f190 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60f194 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f195 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60f19c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60f19f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60f130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13786);
  /* 60f1a0 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f1a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f1a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60f1a7 mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 60f1aa mov esi, ecx */ esi = ecx;
  /* 60f1ac mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f1ae mov edx, dword ptr [ecx + 0x37c] */ edx = LD32((uint32_t)(ecx + 0x37cu));
  /* 60f1b4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f1b5 mov ecx, esi */ ecx = esi;
  /* 60f1b7 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f1bcu); f_41fe30(c); RC_CHECKRET(0x60f1bcu, 0x41fe30u, 0x60f1bcu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f1bc mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f1be mov ecx, dword ptr [eax + 0x380] */ ecx = LD32((uint32_t)(eax + 0x380u));
  /* 60f1c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f1c5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 60f1c8 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f1cdu); f_41fe30(c); RC_CHECKRET(0x60f1cdu, 0x41fe30u, 0x60f1cdu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f1cd mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f1cf mov eax, dword ptr [edx + 0x384] */ eax = LD32((uint32_t)(edx + 0x384u));
  /* 60f1d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f1d6 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 60f1d9 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f1deu); f_41fe30(c); RC_CHECKRET(0x60f1deu, 0x41fe30u, 0x60f1deu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f1de mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f1e0 mov edx, dword ptr [ecx + 0x388] */ edx = LD32((uint32_t)(ecx + 0x388u));
  /* 60f1e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f1e7 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 60f1ea call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f1efu); f_41fe30(c); RC_CHECKRET(0x60f1efu, 0x41fe30u, 0x60f1efu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f1ef mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f1f1 mov ecx, dword ptr [eax + 0x38c] */ ecx = LD32((uint32_t)(eax + 0x38cu));
  /* 60f1f7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f1f8 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 60f1fb call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f200u); f_41fe30(c); RC_CHECKRET(0x60f200u, 0x41fe30u, 0x60f200u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f200 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f202 mov eax, dword ptr [edx + 0x2f4] */ eax = LD32((uint32_t)(edx + 0x2f4u));
  /* 60f208 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f209 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 60f20c call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f211u); f_41fe30(c); RC_CHECKRET(0x60f211u, 0x41fe30u, 0x60f211u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f211 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f213 mov edx, dword ptr [ecx + 0x2f8] */ edx = LD32((uint32_t)(ecx + 0x2f8u));
  /* 60f219 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f21a lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 60f21d call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f222u); f_41fe30(c); RC_CHECKRET(0x60f222u, 0x41fe30u, 0x60f222u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f222 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f224 mov ecx, dword ptr [eax + 0x2fc] */ ecx = LD32((uint32_t)(eax + 0x2fcu));
  /* 60f22a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f22b lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 60f22e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f233u); f_41fe30(c); RC_CHECKRET(0x60f233u, 0x41fe30u, 0x60f233u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f233 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f235 mov eax, dword ptr [edx + 0x300] */ eax = LD32((uint32_t)(edx + 0x300u));
  /* 60f23b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f23c lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 60f242 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f247u); f_41fe30(c); RC_CHECKRET(0x60f247u, 0x41fe30u, 0x60f247u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f247 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f249 mov edx, dword ptr [ecx + 0x304] */ edx = LD32((uint32_t)(ecx + 0x304u));
  /* 60f24f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f250 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 60f256 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f25bu); f_41fe30(c); RC_CHECKRET(0x60f25bu, 0x41fe30u, 0x60f25bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f25b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f25d mov ecx, dword ptr [eax + 0x308] */ ecx = LD32((uint32_t)(eax + 0x308u));
  /* 60f263 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f264 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 60f26a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f26fu); f_41fe30(c); RC_CHECKRET(0x60f26fu, 0x41fe30u, 0x60f26fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f26f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f271 mov eax, dword ptr [edx + 0x30c] */ eax = LD32((uint32_t)(edx + 0x30cu));
  /* 60f277 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f278 lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 60f27e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f283u); f_41fe30(c); RC_CHECKRET(0x60f283u, 0x41fe30u, 0x60f283u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f283 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f285 mov edx, dword ptr [ecx + 0x310] */ edx = LD32((uint32_t)(ecx + 0x310u));
  /* 60f28b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f28c lea ecx, [esi + 0xc0] */ ecx = (uint32_t)(esi + 0xc0u);
  /* 60f292 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f297u); f_41fe30(c); RC_CHECKRET(0x60f297u, 0x41fe30u, 0x60f297u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f297 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f299 mov ecx, dword ptr [eax + 0x314] */ ecx = LD32((uint32_t)(eax + 0x314u));
  /* 60f29f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f2a0 lea ecx, [esi + 0xd0] */ ecx = (uint32_t)(esi + 0xd0u);
  /* 60f2a6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f2abu); f_41fe30(c); RC_CHECKRET(0x60f2abu, 0x41fe30u, 0x60f2abu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f2ab mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f2ad mov eax, dword ptr [edx + 0x318] */ eax = LD32((uint32_t)(edx + 0x318u));
  /* 60f2b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f2b4 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 60f2ba call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f2bfu); f_41fe30(c); RC_CHECKRET(0x60f2bfu, 0x41fe30u, 0x60f2bfu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f2bf mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f2c1 mov edx, dword ptr [ecx + 0x31c] */ edx = LD32((uint32_t)(ecx + 0x31cu));
  /* 60f2c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f2c8 lea ecx, [esi + 0xf0] */ ecx = (uint32_t)(esi + 0xf0u);
  /* 60f2ce call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f2d3u); f_41fe30(c); RC_CHECKRET(0x60f2d3u, 0x41fe30u, 0x60f2d3u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f2d3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f2d5 mov ecx, dword ptr [eax + 0x320] */ ecx = LD32((uint32_t)(eax + 0x320u));
  /* 60f2db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f2dc lea ecx, [esi + 0x100] */ ecx = (uint32_t)(esi + 0x100u);
  /* 60f2e2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f2e7u); f_41fe30(c); RC_CHECKRET(0x60f2e7u, 0x41fe30u, 0x60f2e7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f2e7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f2e9 mov eax, dword ptr [edx + 0x324] */ eax = LD32((uint32_t)(edx + 0x324u));
  /* 60f2ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f2f0 lea ecx, [esi + 0x110] */ ecx = (uint32_t)(esi + 0x110u);
  /* 60f2f6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f2fbu); f_41fe30(c); RC_CHECKRET(0x60f2fbu, 0x41fe30u, 0x60f2fbu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f2fb mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f2fd mov edx, dword ptr [ecx + 0x328] */ edx = LD32((uint32_t)(ecx + 0x328u));
  /* 60f303 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f304 lea ecx, [esi + 0x120] */ ecx = (uint32_t)(esi + 0x120u);
  /* 60f30a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f30fu); f_41fe30(c); RC_CHECKRET(0x60f30fu, 0x41fe30u, 0x60f30fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f30f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f311 mov ecx, dword ptr [eax + 0x32c] */ ecx = LD32((uint32_t)(eax + 0x32cu));
  /* 60f317 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f318 lea ecx, [esi + 0x130] */ ecx = (uint32_t)(esi + 0x130u);
  /* 60f31e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f323u); f_41fe30(c); RC_CHECKRET(0x60f323u, 0x41fe30u, 0x60f323u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f323 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f325 mov eax, dword ptr [edx + 0x330] */ eax = LD32((uint32_t)(edx + 0x330u));
  /* 60f32b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f32c lea ecx, [esi + 0x140] */ ecx = (uint32_t)(esi + 0x140u);
  /* 60f332 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f337u); f_41fe30(c); RC_CHECKRET(0x60f337u, 0x41fe30u, 0x60f337u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f337 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f339 mov edx, dword ptr [ecx + 0x334] */ edx = LD32((uint32_t)(ecx + 0x334u));
  /* 60f33f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f340 lea ecx, [esi + 0x150] */ ecx = (uint32_t)(esi + 0x150u);
  /* 60f346 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f34bu); f_41fe30(c); RC_CHECKRET(0x60f34bu, 0x41fe30u, 0x60f34bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f34b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f34d mov ecx, dword ptr [eax + 0x398] */ ecx = LD32((uint32_t)(eax + 0x398u));
  /* 60f353 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f354 lea ecx, [esi + 0x160] */ ecx = (uint32_t)(esi + 0x160u);
  /* 60f35a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f35fu); f_41fe30(c); RC_CHECKRET(0x60f35fu, 0x41fe30u, 0x60f35fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f35f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f361 mov eax, dword ptr [edx + 0x39c] */ eax = LD32((uint32_t)(edx + 0x39cu));
  /* 60f367 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f368 lea ecx, [esi + 0x170] */ ecx = (uint32_t)(esi + 0x170u);
  /* 60f36e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f373u); f_41fe30(c); RC_CHECKRET(0x60f373u, 0x41fe30u, 0x60f373u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f373 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f375 mov edx, dword ptr [ecx + 0x3a0] */ edx = LD32((uint32_t)(ecx + 0x3a0u));
  /* 60f37b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f37c lea ecx, [esi + 0x180] */ ecx = (uint32_t)(esi + 0x180u);
  /* 60f382 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f387u); f_41fe30(c); RC_CHECKRET(0x60f387u, 0x41fe30u, 0x60f387u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f387 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f389 mov ecx, dword ptr [eax + 0x3a4] */ ecx = LD32((uint32_t)(eax + 0x3a4u));
  /* 60f38f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f390 lea ecx, [esi + 0x190] */ ecx = (uint32_t)(esi + 0x190u);
  /* 60f396 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f39bu); f_41fe30(c); RC_CHECKRET(0x60f39bu, 0x41fe30u, 0x60f39bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f39b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f39d mov eax, dword ptr [edx + 0x338] */ eax = LD32((uint32_t)(edx + 0x338u));
  /* 60f3a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f3a4 lea ecx, [esi + 0x1a0] */ ecx = (uint32_t)(esi + 0x1a0u);
  /* 60f3aa call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f3afu); f_41fe30(c); RC_CHECKRET(0x60f3afu, 0x41fe30u, 0x60f3afu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f3af mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f3b1 mov edx, dword ptr [ecx + 0x33c] */ edx = LD32((uint32_t)(ecx + 0x33cu));
  /* 60f3b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f3b8 lea ecx, [esi + 0x1b0] */ ecx = (uint32_t)(esi + 0x1b0u);
  /* 60f3be call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f3c3u); f_41fe30(c); RC_CHECKRET(0x60f3c3u, 0x41fe30u, 0x60f3c3u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f3c3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f3c5 mov ecx, dword ptr [eax + 0x340] */ ecx = LD32((uint32_t)(eax + 0x340u));
  /* 60f3cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f3cc lea ecx, [esi + 0x1c0] */ ecx = (uint32_t)(esi + 0x1c0u);
  /* 60f3d2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f3d7u); f_41fe30(c); RC_CHECKRET(0x60f3d7u, 0x41fe30u, 0x60f3d7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f3d7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f3d9 mov eax, dword ptr [edx + 0x344] */ eax = LD32((uint32_t)(edx + 0x344u));
  /* 60f3df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f3e0 lea ecx, [esi + 0x1d0] */ ecx = (uint32_t)(esi + 0x1d0u);
  /* 60f3e6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f3ebu); f_41fe30(c); RC_CHECKRET(0x60f3ebu, 0x41fe30u, 0x60f3ebu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f3eb mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f3ed mov edx, dword ptr [ecx + 0x348] */ edx = LD32((uint32_t)(ecx + 0x348u));
  /* 60f3f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f3f4 lea ecx, [esi + 0x1e0] */ ecx = (uint32_t)(esi + 0x1e0u);
  /* 60f3fa call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f3ffu); f_41fe30(c); RC_CHECKRET(0x60f3ffu, 0x41fe30u, 0x60f3ffu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f3ff mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f401 mov ecx, dword ptr [eax + 0x34c] */ ecx = LD32((uint32_t)(eax + 0x34cu));
  /* 60f407 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f408 lea ecx, [esi + 0x1f0] */ ecx = (uint32_t)(esi + 0x1f0u);
  /* 60f40e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f413u); f_41fe30(c); RC_CHECKRET(0x60f413u, 0x41fe30u, 0x60f413u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f413 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f415 mov eax, dword ptr [edx + 0x350] */ eax = LD32((uint32_t)(edx + 0x350u));
  /* 60f41b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f41c lea ecx, [esi + 0x200] */ ecx = (uint32_t)(esi + 0x200u);
  /* 60f422 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f427u); f_41fe30(c); RC_CHECKRET(0x60f427u, 0x41fe30u, 0x60f427u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f427 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f429 mov edx, dword ptr [ecx + 0x354] */ edx = LD32((uint32_t)(ecx + 0x354u));
  /* 60f42f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f430 lea ecx, [esi + 0x210] */ ecx = (uint32_t)(esi + 0x210u);
  /* 60f436 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f43bu); f_41fe30(c); RC_CHECKRET(0x60f43bu, 0x41fe30u, 0x60f43bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f43b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f43d mov ecx, dword ptr [eax + 0x358] */ ecx = LD32((uint32_t)(eax + 0x358u));
  /* 60f443 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f444 lea ecx, [esi + 0x220] */ ecx = (uint32_t)(esi + 0x220u);
  /* 60f44a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f44fu); f_41fe30(c); RC_CHECKRET(0x60f44fu, 0x41fe30u, 0x60f44fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f44f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f451 mov eax, dword ptr [edx + 0x35c] */ eax = LD32((uint32_t)(edx + 0x35cu));
  /* 60f457 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f458 lea ecx, [esi + 0x230] */ ecx = (uint32_t)(esi + 0x230u);
  /* 60f45e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f463u); f_41fe30(c); RC_CHECKRET(0x60f463u, 0x41fe30u, 0x60f463u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f463 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f465 mov edx, dword ptr [ecx + 0x360] */ edx = LD32((uint32_t)(ecx + 0x360u));
  /* 60f46b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f46c lea ecx, [esi + 0x240] */ ecx = (uint32_t)(esi + 0x240u);
  /* 60f472 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f477u); f_41fe30(c); RC_CHECKRET(0x60f477u, 0x41fe30u, 0x60f477u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f477 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f479 mov ecx, dword ptr [eax + 0x364] */ ecx = LD32((uint32_t)(eax + 0x364u));
  /* 60f47f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f480 lea ecx, [esi + 0x250] */ ecx = (uint32_t)(esi + 0x250u);
  /* 60f486 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f48bu); f_41fe30(c); RC_CHECKRET(0x60f48bu, 0x41fe30u, 0x60f48bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f48b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f48d mov eax, dword ptr [edx + 0x368] */ eax = LD32((uint32_t)(edx + 0x368u));
  /* 60f493 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f494 lea ecx, [esi + 0x260] */ ecx = (uint32_t)(esi + 0x260u);
  /* 60f49a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f49fu); f_41fe30(c); RC_CHECKRET(0x60f49fu, 0x41fe30u, 0x60f49fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f49f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f4a1 mov edx, dword ptr [ecx + 0x36c] */ edx = LD32((uint32_t)(ecx + 0x36cu));
  /* 60f4a7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f4a8 lea ecx, [esi + 0x270] */ ecx = (uint32_t)(esi + 0x270u);
  /* 60f4ae call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f4b3u); f_41fe30(c); RC_CHECKRET(0x60f4b3u, 0x41fe30u, 0x60f4b3u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f4b3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f4b5 mov ecx, dword ptr [eax + 0x370] */ ecx = LD32((uint32_t)(eax + 0x370u));
  /* 60f4bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f4bc lea ecx, [esi + 0x280] */ ecx = (uint32_t)(esi + 0x280u);
  /* 60f4c2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f4c7u); f_41fe30(c); RC_CHECKRET(0x60f4c7u, 0x41fe30u, 0x60f4c7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f4c7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f4c9 mov eax, dword ptr [edx + 0x374] */ eax = LD32((uint32_t)(edx + 0x374u));
  /* 60f4cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f4d0 lea ecx, [esi + 0x290] */ ecx = (uint32_t)(esi + 0x290u);
  /* 60f4d6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f4dbu); f_41fe30(c); RC_CHECKRET(0x60f4dbu, 0x41fe30u, 0x60f4dbu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f4db mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f4dd mov edx, dword ptr [ecx + 0x378] */ edx = LD32((uint32_t)(ecx + 0x378u));
  /* 60f4e3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f4e4 lea ecx, [esi + 0x2a0] */ ecx = (uint32_t)(esi + 0x2a0u);
  /* 60f4ea call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f4efu); f_41fe30(c); RC_CHECKRET(0x60f4efu, 0x41fe30u, 0x60f4efu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f4ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60f4f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f4f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60f1a0u); RC_RETCHK(ebp, 0x60f1a0u); RC_RETCHK(esi, 0x60f1a0u); RC_RETCHK(edi, 0x60f1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13787);
  /* 60f500 mov eax, 0x15 */ eax = 0x15u;
  /* 60f505 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60f500u); RC_RETCHK(edx, 0x60f500u); RC_RETCHK(ebx, 0x60f500u); RC_RETCHK(ebp, 0x60f500u); RC_RETCHK(esi, 0x60f500u); RC_RETCHK(edi, 0x60f500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60f510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13788);
  /* 60f510 mov eax, ecx */ eax = ecx;
  /* 60f512 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60f510u); RC_RETCHK(edx, 0x60f510u); RC_RETCHK(ebx, 0x60f510u); RC_RETCHK(ebp, 0x60f510u); RC_RETCHK(esi, 0x60f510u); RC_RETCHK(edi, 0x60f510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60f520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13789);
  /* 60f520 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60f524 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60f525 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 60f528 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60f52a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60f520u); RC_RETCHK(edx, 0x60f520u); RC_RETCHK(ebx, 0x60f520u); RC_RETCHK(ebp, 0x60f520u); RC_RETCHK(esi, 0x60f520u); RC_RETCHK(edi, 0x60f520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60f530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13790);
  /* 60f530 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60f532 push 0x835196 */ { uint32_t v = 0x835196u; esp -= 4; ST32(esp, v); }
  /* 60f537 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60f53d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f53e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60f545 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60f548 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 60f54c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60f54e cmp ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60f551 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 60f558 ja 0x60f755 */ if (!(cf|zf)) { goto L_60f755; }
  /* 60f55e jmp dword ptr [ecx*4 + 0x60f7b8] */ { uint32_t t = LD32((uint32_t)(ecx*4 + 0x60f7b8u)); switch (t) { case 0x60f565u: goto L_60f565; case 0x60f57bu: goto L_60f57b; case 0x60f592u: goto L_60f592; case 0x60f5a9u: goto L_60f5a9; case 0x60f5bfu: goto L_60f5bf; case 0x60f5d6u: goto L_60f5d6; case 0x60f5f2u: goto L_60f5f2; case 0x60f60du: goto L_60f60d; case 0x60f629u: goto L_60f629; case 0x60f645u: goto L_60f645; case 0x60f660u: goto L_60f660; case 0x60f677u: goto L_60f677; case 0x60f68eu: goto L_60f68e; case 0x60f6a4u: goto L_60f6a4; case 0x60f6bbu: goto L_60f6bb; case 0x60f6d2u: goto L_60f6d2; case 0x60f6eau: goto L_60f6ea; case 0x60f703u: goto L_60f703; case 0x60f71cu: goto L_60f71c; case 0x60f72fu: goto L_60f72f; case 0x60f743u: goto L_60f743; default: break; } SYNC_OUT; rc_jmp(c, t, 0x60f55eu); return; }
L_60f565:
  /* 60f565 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f56a mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f570 mov eax, dword ptr [eax + 0x3c0] */ eax = LD32((uint32_t)(eax + 0x3c0u));
  /* 60f576 jmp 0x60f755 */ goto L_60f755;
L_60f57b:
  /* 60f57b mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f581 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f587 mov eax, dword ptr [eax + 0x3c4] */ eax = LD32((uint32_t)(eax + 0x3c4u));
  /* 60f58d jmp 0x60f755 */ goto L_60f755;
L_60f592:
  /* 60f592 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f598 mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f59e mov eax, dword ptr [eax + 0x3c8] */ eax = LD32((uint32_t)(eax + 0x3c8u));
  /* 60f5a4 jmp 0x60f755 */ goto L_60f755;
L_60f5a9:
  /* 60f5a9 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f5ae mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f5b4 mov eax, dword ptr [eax + 0x3cc] */ eax = LD32((uint32_t)(eax + 0x3ccu));
  /* 60f5ba jmp 0x60f755 */ goto L_60f755;
L_60f5bf:
  /* 60f5bf mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f5c5 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f5cb mov eax, dword ptr [eax + 0x3d0] */ eax = LD32((uint32_t)(eax + 0x3d0u));
  /* 60f5d1 jmp 0x60f755 */ goto L_60f755;
L_60f5d6:
  /* 60f5d6 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f5dc mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f5e2 fld dword ptr [eax + 0x3d4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3d4u)));
  /* 60f5e8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f5edu); f_822160(c); RC_CHECKRET(0x60f5edu, 0x822160u, 0x60f5edu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f5e8u); }
  /* 60f5ed jmp 0x60f755 */ goto L_60f755;
L_60f5f2:
  /* 60f5f2 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f5f7 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f5fd fld dword ptr [eax + 0x3d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3d8u)));
  /* 60f603 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f608u); f_822160(c); RC_CHECKRET(0x60f608u, 0x822160u, 0x60f608u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f603u); }
  /* 60f608 jmp 0x60f755 */ goto L_60f755;
L_60f60d:
  /* 60f60d mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f613 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f619 fld dword ptr [eax + 0x3dc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3dcu)));
  /* 60f61f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f624u); f_822160(c); RC_CHECKRET(0x60f624u, 0x822160u, 0x60f624u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f61fu); }
  /* 60f624 jmp 0x60f755 */ goto L_60f755;
L_60f629:
  /* 60f629 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f62f mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f635 fld dword ptr [eax + 0x3e0] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3e0u)));
  /* 60f63b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f640u); f_822160(c); RC_CHECKRET(0x60f640u, 0x822160u, 0x60f640u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f63bu); }
  /* 60f640 jmp 0x60f755 */ goto L_60f755;
L_60f645:
  /* 60f645 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f64a mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f650 fld dword ptr [eax + 0x3e4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3e4u)));
  /* 60f656 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f65bu); f_822160(c); RC_CHECKRET(0x60f65bu, 0x822160u, 0x60f65bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f656u); }
  /* 60f65b jmp 0x60f755 */ goto L_60f755;
L_60f660:
  /* 60f660 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f666 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f66c mov eax, dword ptr [eax + 0x3e8] */ eax = LD32((uint32_t)(eax + 0x3e8u));
  /* 60f672 jmp 0x60f755 */ goto L_60f755;
L_60f677:
  /* 60f677 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f67d mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f683 mov eax, dword ptr [eax + 0x3ec] */ eax = LD32((uint32_t)(eax + 0x3ecu));
  /* 60f689 jmp 0x60f755 */ goto L_60f755;
L_60f68e:
  /* 60f68e mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f693 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f699 mov eax, dword ptr [eax + 0x3f0] */ eax = LD32((uint32_t)(eax + 0x3f0u));
  /* 60f69f jmp 0x60f755 */ goto L_60f755;
L_60f6a4:
  /* 60f6a4 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f6aa mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f6b0 mov eax, dword ptr [eax + 0x3f4] */ eax = LD32((uint32_t)(eax + 0x3f4u));
  /* 60f6b6 jmp 0x60f755 */ goto L_60f755;
L_60f6bb:
  /* 60f6bb mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f6c1 mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f6c7 mov eax, dword ptr [eax + 0x3f8] */ eax = LD32((uint32_t)(eax + 0x3f8u));
  /* 60f6cd jmp 0x60f755 */ goto L_60f755;
L_60f6d2:
  /* 60f6d2 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f6d7 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f6dd fld dword ptr [eax + 0x3fc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3fcu)));
  /* 60f6e3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f6e8u); f_822160(c); RC_CHECKRET(0x60f6e8u, 0x822160u, 0x60f6e8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f6e3u); }
  /* 60f6e8 jmp 0x60f755 */ goto L_60f755;
L_60f6ea:
  /* 60f6ea mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f6f0 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f6f6 fld dword ptr [eax + 0x400] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x400u)));
  /* 60f6fc call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f701u); f_822160(c); RC_CHECKRET(0x60f701u, 0x822160u, 0x60f701u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f6fcu); }
  /* 60f701 jmp 0x60f755 */ goto L_60f755;
L_60f703:
  /* 60f703 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f709 mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f70f fld dword ptr [eax + 0x404] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x404u)));
  /* 60f715 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x60f71au); f_822160(c); RC_CHECKRET(0x60f71au, 0x822160u, 0x60f71au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x60f715u); }
  /* 60f71a jmp 0x60f755 */ goto L_60f755;
L_60f71c:
  /* 60f71c mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f721 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60f727 mov eax, dword ptr [eax + 0x408] */ eax = LD32((uint32_t)(eax + 0x408u));
  /* 60f72d jmp 0x60f755 */ goto L_60f755;
L_60f72f:
  /* 60f72f mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60f735 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60f73b mov eax, dword ptr [eax + 0x40c] */ eax = LD32((uint32_t)(eax + 0x40cu));
  /* 60f741 jmp 0x60f755 */ goto L_60f755;
L_60f743:
  /* 60f743 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60f749 mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60f74f mov eax, dword ptr [eax + 0x410] */ eax = LD32((uint32_t)(eax + 0x410u));
L_60f755:
  /* 60f755 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f756 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f757 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60f75b call 0x420fd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x60f760u); f_420fd0(c); RC_CHECKRET(0x60f760u, 0x420fd0u, 0x60f760u); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x60f75bu); }
  /* 60f760 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 60f764 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 60f768 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f769 mov ecx, esi */ ecx = esi;
  /* 60f76b mov dword ptr [esp + 0x24], 1 */ ST32((uint32_t)(esp + 0x24u), 0x1u);
  /* 60f773 call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60f778u); f_421220(c); RC_CHECKRET(0x60f778u, 0x421220u, 0x60f778u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x60f773u); }
  /* 60f778 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 60f780 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60f782 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60f786 mov dword ptr [esp + 0x24], 2 */ ST32((uint32_t)(esp + 0x24u), 0x2u);
  /* 60f78e call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60f793u); f_4209c0(c); RC_CHECKRET(0x60f793u, 0x4209c0u, 0x60f793u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x60f78eu); }
  /* 60f793 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60f795 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60f799 mov byte ptr [esp + 0x24], 0 */ ST8((uint32_t)(esp + 0x24u), 0x0u);
  /* 60f79e call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60f7a3u); fi_41f890(c); RC_CHECKRET(0x60f7a3u, 0x41f890u, 0x60f7a3u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x60f79eu); }
  /* 60f7a3 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 60f7a7 mov eax, esi */ eax = esi;
  /* 60f7a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f7aa mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60f7b1 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60f7b4 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13791);
  /* 60f820 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60f822 push 0x8351ec */ { uint32_t v = 0x8351ecu; esp -= 4; ST32(esp, v); }
  /* 60f827 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60f82d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f82e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60f835 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f836 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f837 mov esi, ecx */ esi = ecx;
  /* 60f839 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 60f83d call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x60f842u); fi_420f00(c); RC_CHECKRET(0x60f842u, 0x420f00u, 0x60f842u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 60f842 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f847 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60f84c push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f84e push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f850 lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 60f853 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f854 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 60f85c call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60f861u); f_8222be(c); RC_CHECKRET(0x60f861u, 0x8222beu, 0x60f861u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f861 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f866 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60f86b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f86d push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f86f lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 60f872 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f873 mov byte ptr [esp + 0x24], 1 */ ST8((uint32_t)(esp + 0x24u), 0x1u);
  /* 60f878 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60f87du); f_8222be(c); RC_CHECKRET(0x60f87du, 0x8222beu, 0x60f87du); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f87d push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f882 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60f887 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f889 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f88b lea edx, [esi + 0x90] */ edx = (uint32_t)(esi + 0x90u);
  /* 60f891 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f892 mov byte ptr [esp + 0x24], 2 */ ST8((uint32_t)(esp + 0x24u), 0x2u);
  /* 60f897 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60f89cu); f_8222be(c); RC_CHECKRET(0x60f89cu, 0x8222beu, 0x60f89cu); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f89c push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f8a1 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 60f8a6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f8a8 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f8aa lea eax, [esi + 0xd0] */ eax = (uint32_t)(esi + 0xd0u);
  /* 60f8b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f8b1 mov byte ptr [esp + 0x24], 3 */ ST8((uint32_t)(esp + 0x24u), 0x3u);
  /* 60f8b6 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x60f8bbu); f_8222be(c); RC_CHECKRET(0x60f8bbu, 0x8222beu, 0x60f8bbu); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f8bb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60f8bf mov eax, esi */ eax = esi;
  /* 60f8c1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f8c2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60f8c9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60f8cc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60f820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13792);
  /* 60f8d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60f8d2 push 0x835242 */ { uint32_t v = 0x835242u; esp -= 4; ST32(esp, v); }
  /* 60f8d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60f8dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f8de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60f8e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f8e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f8e7 mov esi, ecx */ esi = ecx;
  /* 60f8e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 60f8ed push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f8f2 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f8f4 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f8f6 lea eax, [esi + 0xd0] */ eax = (uint32_t)(esi + 0xd0u);
  /* 60f8fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f8fd mov dword ptr [esp + 0x20], 3 */ ST32((uint32_t)(esp + 0x20u), 0x3u);
  /* 60f905 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60f90au); f_8220fe(c); RC_CHECKRET(0x60f90au, 0x8220feu, 0x60f90au); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f90a push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f90f push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f911 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f913 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 60f919 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f91a mov byte ptr [esp + 0x20], 2 */ ST8((uint32_t)(esp + 0x20u), 0x2u);
  /* 60f91f call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60f924u); f_8220fe(c); RC_CHECKRET(0x60f924u, 0x8220feu, 0x60f924u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f924 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f929 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f92b push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f92d lea edx, [esi + 0x50] */ edx = (uint32_t)(esi + 0x50u);
  /* 60f930 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f931 mov byte ptr [esp + 0x20], 1 */ ST8((uint32_t)(esp + 0x20u), 0x1u);
  /* 60f936 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60f93bu); f_8220fe(c); RC_CHECKRET(0x60f93bu, 0x8220feu, 0x60f93bu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f93b push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 60f940 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 60f942 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 60f944 lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 60f947 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f948 mov byte ptr [esp + 0x20], 0 */ ST8((uint32_t)(esp + 0x20u), 0x0u);
  /* 60f94d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x60f952u); f_8220fe(c); RC_CHECKRET(0x60f952u, 0x8220feu, 0x60f952u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60f952 mov ecx, esi */ ecx = esi;
  /* 60f954 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 60f95c call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x60f961u); f_4015c0(c); RC_CHECKRET(0x60f961u, 0x4015c0u, 0x60f961u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60f961 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 60f965 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60f966 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60f96d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60f970 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x60f8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60f980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13793);
  /* 60f980 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60f985 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60f986 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60f987 mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 60f98a mov esi, ecx */ esi = ecx;
  /* 60f98c mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f98e mov edx, dword ptr [ecx + 0x44c] */ edx = LD32((uint32_t)(ecx + 0x44cu));
  /* 60f994 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f995 mov ecx, esi */ ecx = esi;
  /* 60f997 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f99cu); f_41fe30(c); RC_CHECKRET(0x60f99cu, 0x41fe30u, 0x60f99cu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f99c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f99e mov ecx, dword ptr [eax + 0x450] */ ecx = LD32((uint32_t)(eax + 0x450u));
  /* 60f9a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f9a5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 60f9a8 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f9adu); f_41fe30(c); RC_CHECKRET(0x60f9adu, 0x41fe30u, 0x60f9adu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f9ad mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f9af mov eax, dword ptr [edx + 0x454] */ eax = LD32((uint32_t)(edx + 0x454u));
  /* 60f9b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f9b6 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 60f9b9 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f9beu); f_41fe30(c); RC_CHECKRET(0x60f9beu, 0x41fe30u, 0x60f9beu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f9be mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f9c0 mov edx, dword ptr [ecx + 0x458] */ edx = LD32((uint32_t)(ecx + 0x458u));
  /* 60f9c6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f9c7 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 60f9ca call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f9cfu); f_41fe30(c); RC_CHECKRET(0x60f9cfu, 0x41fe30u, 0x60f9cfu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f9cf mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60f9d1 mov ecx, dword ptr [eax + 0x45c] */ ecx = LD32((uint32_t)(eax + 0x45cu));
  /* 60f9d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60f9d8 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 60f9db call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f9e0u); f_41fe30(c); RC_CHECKRET(0x60f9e0u, 0x41fe30u, 0x60f9e0u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f9e0 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60f9e2 mov eax, dword ptr [edx + 0x460] */ eax = LD32((uint32_t)(edx + 0x460u));
  /* 60f9e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60f9e9 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 60f9ec call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60f9f1u); f_41fe30(c); RC_CHECKRET(0x60f9f1u, 0x41fe30u, 0x60f9f1u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60f9f1 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60f9f3 mov edx, dword ptr [ecx + 0x464] */ edx = LD32((uint32_t)(ecx + 0x464u));
  /* 60f9f9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60f9fa lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 60f9fd call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa02u); f_41fe30(c); RC_CHECKRET(0x60fa02u, 0x41fe30u, 0x60fa02u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa02 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60fa04 mov ecx, dword ptr [eax + 0x468] */ ecx = LD32((uint32_t)(eax + 0x468u));
  /* 60fa0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60fa0b lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 60fa0e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa13u); f_41fe30(c); RC_CHECKRET(0x60fa13u, 0x41fe30u, 0x60fa13u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa13 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60fa15 mov eax, dword ptr [edx + 0x46c] */ eax = LD32((uint32_t)(edx + 0x46cu));
  /* 60fa1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fa1c lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 60fa22 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa27u); f_41fe30(c); RC_CHECKRET(0x60fa27u, 0x41fe30u, 0x60fa27u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa27 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60fa29 mov edx, dword ptr [ecx + 0x470] */ edx = LD32((uint32_t)(ecx + 0x470u));
  /* 60fa2f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fa30 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 60fa36 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa3bu); f_41fe30(c); RC_CHECKRET(0x60fa3bu, 0x41fe30u, 0x60fa3bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa3b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60fa3d mov ecx, dword ptr [eax + 0x474] */ ecx = LD32((uint32_t)(eax + 0x474u));
  /* 60fa43 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60fa44 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 60fa4a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa4fu); f_41fe30(c); RC_CHECKRET(0x60fa4fu, 0x41fe30u, 0x60fa4fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa4f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60fa51 mov eax, dword ptr [edx + 0x478] */ eax = LD32((uint32_t)(edx + 0x478u));
  /* 60fa57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fa58 lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 60fa5e call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa63u); f_41fe30(c); RC_CHECKRET(0x60fa63u, 0x41fe30u, 0x60fa63u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa63 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60fa65 mov edx, dword ptr [ecx + 0x47c] */ edx = LD32((uint32_t)(ecx + 0x47cu));
  /* 60fa6b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fa6c lea ecx, [esi + 0xc0] */ ecx = (uint32_t)(esi + 0xc0u);
  /* 60fa72 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa77u); f_41fe30(c); RC_CHECKRET(0x60fa77u, 0x41fe30u, 0x60fa77u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa77 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60fa79 mov ecx, dword ptr [eax + 0x480] */ ecx = LD32((uint32_t)(eax + 0x480u));
  /* 60fa7f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60fa80 lea ecx, [esi + 0xd0] */ ecx = (uint32_t)(esi + 0xd0u);
  /* 60fa86 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa8bu); f_41fe30(c); RC_CHECKRET(0x60fa8bu, 0x41fe30u, 0x60fa8bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa8b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 60fa8d mov eax, dword ptr [edx + 0x484] */ eax = LD32((uint32_t)(edx + 0x484u));
  /* 60fa93 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fa94 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 60fa9a call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fa9fu); f_41fe30(c); RC_CHECKRET(0x60fa9fu, 0x41fe30u, 0x60fa9fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fa9f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 60faa1 mov edx, dword ptr [ecx + 0x488] */ edx = LD32((uint32_t)(ecx + 0x488u));
  /* 60faa7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60faa8 lea ecx, [esi + 0xf0] */ ecx = (uint32_t)(esi + 0xf0u);
  /* 60faae call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fab3u); f_41fe30(c); RC_CHECKRET(0x60fab3u, 0x41fe30u, 0x60fab3u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fab3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 60fab5 mov ecx, dword ptr [eax + 0x48c] */ ecx = LD32((uint32_t)(eax + 0x48cu));
  /* 60fabb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60fabc lea ecx, [esi + 0x100] */ ecx = (uint32_t)(esi + 0x100u);
  /* 60fac2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x60fac7u); f_41fe30(c); RC_CHECKRET(0x60fac7u, 0x41fe30u, 0x60fac7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fac7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60fac8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60fac9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x60f980u); RC_RETCHK(ebp, 0x60f980u); RC_RETCHK(esi, 0x60f980u); RC_RETCHK(edi, 0x60f980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60fad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13794);
  /* 60fad0 mov eax, 4 */ eax = 0x4u;
  /* 60fad5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60fad0u); RC_RETCHK(edx, 0x60fad0u); RC_RETCHK(ebx, 0x60fad0u); RC_RETCHK(ebp, 0x60fad0u); RC_RETCHK(esi, 0x60fad0u); RC_RETCHK(edi, 0x60fad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60fae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13795);
  /* 60fae0 mov eax, ecx */ eax = ecx;
  /* 60fae2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x60fae0u); RC_RETCHK(edx, 0x60fae0u); RC_RETCHK(ebx, 0x60fae0u); RC_RETCHK(ebp, 0x60fae0u); RC_RETCHK(esi, 0x60fae0u); RC_RETCHK(edi, 0x60fae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60faf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13796);
  /* 60faf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 60faf4 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60faf5 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 60faf8 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60fafa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x60faf0u); RC_RETCHK(edx, 0x60faf0u); RC_RETCHK(ebx, 0x60faf0u); RC_RETCHK(ebp, 0x60faf0u); RC_RETCHK(esi, 0x60faf0u); RC_RETCHK(edi, 0x60faf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_60fb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13797);
  /* 60fb00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60fb02 push 0x835275 */ { uint32_t v = 0x835275u; esp -= 4; ST32(esp, v); }
  /* 60fb07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60fb0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fb0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60fb15 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60fb18 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60fb19 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 60fb21 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60fb27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60fb28 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 60fb2a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 60fb2c call 0x5baf50 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(11571)) { c->esp -= 4; ST32(c->esp, 0x60fb31u); f_5baf50(c); RC_CHECKRET(0x60fb31u, 0x5baf50u, 0x60fb31u); } else rc_native(c, 0x5baf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60fb31 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fb33 je 0x60fb44 */ if (zf) { goto L_60fb44; }
  /* 60fb35 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60fb3b call 0x5c5920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(11901)) { c->esp -= 4; ST32(c->esp, 0x60fb40u); f_5c5920(c); RC_CHECKRET(0x60fb40u, 0x5c5920u, 0x60fb40u); } else rc_native(c, 0x5c5920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60fb40 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fb42 je 0x60fb46 */ if (zf) { goto L_60fb46; }
L_60fb44:
  /* 60fb44 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_60fb46:
  /* 60fb46 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 60fb4a cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fb4d ja 0x60fc3e */ if (!(cf|zf)) { goto L_60fc3e; }
  /* 60fb53 jmp dword ptr [ecx*4 + 0x60fcb8] */ { uint32_t t = LD32((uint32_t)(ecx*4 + 0x60fcb8u)); switch (t) { case 0x60fb5au: goto L_60fb5a; case 0x60fb97u: goto L_60fb97; case 0x60fbd1u: goto L_60fbd1; case 0x60fc09u: goto L_60fc09; default: break; } SYNC_OUT; rc_jmp(c, t, 0x60fb53u); return; }
L_60fb5a:
  /* 60fb5a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fb5c je 0x60fb7a */ if (zf) { goto L_60fb7a; }
  /* 60fb5e mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60fb63 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60fb69 mov esi, dword ptr [eax + 0x434] */ esi = LD32((uint32_t)(eax + 0x434u));
  /* 60fb6f mov edi, dword ptr [eax + 0x444] */ edi = LD32((uint32_t)(eax + 0x444u));
  /* 60fb75 jmp 0x60fc3e */ goto L_60fc3e;
L_60fb7a:
  /* 60fb7a mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60fb80 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60fb86 mov esi, dword ptr [eax + 0x414] */ esi = LD32((uint32_t)(eax + 0x414u));
  /* 60fb8c mov edi, dword ptr [eax + 0x424] */ edi = LD32((uint32_t)(eax + 0x424u));
  /* 60fb92 jmp 0x60fc3e */ goto L_60fc3e;
L_60fb97:
  /* 60fb97 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fb99 je 0x60fbb8 */ if (zf) { goto L_60fbb8; }
  /* 60fb9b mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60fba1 mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60fba7 mov esi, dword ptr [eax + 0x438] */ esi = LD32((uint32_t)(eax + 0x438u));
  /* 60fbad mov edi, dword ptr [eax + 0x448] */ edi = LD32((uint32_t)(eax + 0x448u));
  /* 60fbb3 jmp 0x60fc3e */ goto L_60fc3e;
L_60fbb8:
  /* 60fbb8 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60fbbd mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60fbc3 mov esi, dword ptr [eax + 0x418] */ esi = LD32((uint32_t)(eax + 0x418u));
  /* 60fbc9 mov edi, dword ptr [eax + 0x428] */ edi = LD32((uint32_t)(eax + 0x428u));
  /* 60fbcf jmp 0x60fc3e */ goto L_60fc3e;
L_60fbd1:
  /* 60fbd1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fbd3 je 0x60fbef */ if (zf) { goto L_60fbef; }
  /* 60fbd5 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60fbdb mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60fbe1 mov esi, dword ptr [eax + 0x43c] */ esi = LD32((uint32_t)(eax + 0x43cu));
  /* 60fbe7 mov edi, dword ptr [eax + 0x44c] */ edi = LD32((uint32_t)(eax + 0x44cu));
  /* 60fbed jmp 0x60fc3e */ goto L_60fc3e;
L_60fbef:
  /* 60fbef mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 60fbf5 mov eax, dword ptr [edx + 0xc0] */ eax = LD32((uint32_t)(edx + 0xc0u));
  /* 60fbfb mov esi, dword ptr [eax + 0x41c] */ esi = LD32((uint32_t)(eax + 0x41cu));
  /* 60fc01 mov edi, dword ptr [eax + 0x42c] */ edi = LD32((uint32_t)(eax + 0x42cu));
  /* 60fc07 jmp 0x60fc3e */ goto L_60fc3e;
L_60fc09:
  /* 60fc09 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fc0b je 0x60fc26 */ if (zf) { goto L_60fc26; }
  /* 60fc0d mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60fc12 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60fc18 mov esi, dword ptr [eax + 0x440] */ esi = LD32((uint32_t)(eax + 0x440u));
  /* 60fc1e mov edi, dword ptr [eax + 0x450] */ edi = LD32((uint32_t)(eax + 0x450u));
  /* 60fc24 jmp 0x60fc3e */ goto L_60fc3e;
L_60fc26:
  /* 60fc26 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 60fc2c mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 60fc32 mov esi, dword ptr [eax + 0x420] */ esi = LD32((uint32_t)(eax + 0x420u));
  /* 60fc38 mov edi, dword ptr [eax + 0x430] */ edi = LD32((uint32_t)(eax + 0x430u));
L_60fc3e:
  /* 60fc3e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60fc3f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60fc40 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 60fc44 push 0x894098 */ { uint32_t v = 0x894098u; esp -= 4; ST32(esp, v); }
  /* 60fc49 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fc4a call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x60fc50u); SYNC_IN; }
  /* 60fc50 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60fc53 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 60fc57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fc58 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60fc5c call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x60fc61u); f_421100(c); RC_CHECKRET(0x60fc61u, 0x421100u, 0x60fc61u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fc61 mov esi, dword ptr [esp + 0x4c] */ esi = LD32((uint32_t)(esp + 0x4cu));
  /* 60fc65 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60fc69 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60fc6a mov edi, 1 */ edi = 0x1u;
  /* 60fc6f mov ecx, esi */ ecx = esi;
  /* 60fc71 mov dword ptr [esp + 0x48], edi */ ST32((uint32_t)(esp + 0x48u), edi);
  /* 60fc75 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60fc7au); f_421220(c); RC_CHECKRET(0x60fc7au, 0x421220u, 0x60fc7au); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fc7a mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 60fc7e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60fc80 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60fc84 mov dword ptr [esp + 0x48], 2 */ ST32((uint32_t)(esp + 0x48u), 0x2u);
  /* 60fc8c call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x60fc91u); f_4209c0(c); RC_CHECKRET(0x60fc91u, 0x4209c0u, 0x60fc91u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 60fc91 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 60fc93 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 60fc97 mov byte ptr [esp + 0x48], 0 */ ST8((uint32_t)(esp + 0x48u), 0x0u);
  /* 60fc9c call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x60fca1u); fi_41f890(c); RC_CHECKRET(0x60fca1u, 0x41f890u, 0x60fca1u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 60fca1 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 60fca5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 60fca6 mov eax, esi */ eax = esi;
  /* 60fca8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60fca9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60fcb0 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60fcb3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x60fb00u); RC_RETCHK(edi, 0x60fb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60fcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13798);
  /* 60fcd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60fcd2 push 0x8352a9 */ { uint32_t v = 0x8352a9u; esp -= 4; ST32(esp, v); }
  /* 60fcd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60fcdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fcde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60fce5 sub esp, 0x114 */ { uint32_t a = esp, b = 0x114u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60fceb mov edx, dword ptr [esp + 0x128] */ edx = LD32((uint32_t)(esp + 0x128u));
  /* 60fcf2 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fcf4 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 60fcfb mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60fd00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60fd01 mov esi, dword ptr [eax + 0xc0] */ esi = LD32((uint32_t)(eax + 0xc0u));
  /* 60fd07 jne 0x60fd17 */ if (!zf) { goto L_60fd17; }
  /* 60fd09 mov eax, dword ptr [esi + 0x444] */ eax = LD32((uint32_t)(esi + 0x444u));
  /* 60fd0f mov esi, dword ptr [esi + 0x434] */ esi = LD32((uint32_t)(esi + 0x434u));
  /* 60fd15 jmp 0x60fd49 */ goto L_60fd49;
L_60fd17:
  /* 60fd17 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fd1a jne 0x60fd2a */ if (!zf) { goto L_60fd2a; }
  /* 60fd1c mov eax, dword ptr [esi + 0x448] */ eax = LD32((uint32_t)(esi + 0x448u));
  /* 60fd22 mov esi, dword ptr [esi + 0x438] */ esi = LD32((uint32_t)(esi + 0x438u));
  /* 60fd28 jmp 0x60fd49 */ goto L_60fd49;
L_60fd2a:
  /* 60fd2a cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fd2d jne 0x60fd3d */ if (!zf) { goto L_60fd3d; }
  /* 60fd2f mov eax, dword ptr [esi + 0x44c] */ eax = LD32((uint32_t)(esi + 0x44cu));
  /* 60fd35 mov esi, dword ptr [esi + 0x43c] */ esi = LD32((uint32_t)(esi + 0x43cu));
  /* 60fd3b jmp 0x60fd49 */ goto L_60fd49;
L_60fd3d:
  /* 60fd3d mov eax, dword ptr [esi + 0x450] */ eax = LD32((uint32_t)(esi + 0x450u));
  /* 60fd43 mov esi, dword ptr [esi + 0x440] */ esi = LD32((uint32_t)(esi + 0x440u));
L_60fd49:
  /* 60fd49 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fd4b jl 0x60fd69 */ if ((sf!=of)) { goto L_60fd69; }
  /* 60fd4d mov esi, dword ptr [esp + 0x128] */ esi = LD32((uint32_t)(esp + 0x128u));
  /* 60fd54 add edx, 0xd */ { uint32_t a = edx, b = 0xdu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fd57 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 60fd5a add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fd5c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fd5d mov ecx, esi */ ecx = esi;
  /* 60fd5f call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60fd64u); f_421220(c); RC_CHECKRET(0x60fd64u, 0x421220u, 0x60fd64u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fd64 jmp 0x60fde9 */ goto L_60fde9;
L_60fd69:
  /* 60fd69 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 60fd6a lea ebp, [eax - 1] */ ebp = (uint32_t)(eax + 0xffffffffu);
  /* 60fd6d cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fd6f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 60fd70 jne 0x60fd8b */ if (!zf) { goto L_60fd8b; }
  /* 60fd72 mov esi, dword ptr [esp + 0x128] */ esi = LD32((uint32_t)(esp + 0x128u));
  /* 60fd79 add edx, 9 */ { uint32_t a = edx, b = 0x9u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fd7c shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 60fd7f add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fd81 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fd82 mov ecx, esi */ ecx = esi;
  /* 60fd84 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60fd89u); f_421220(c); RC_CHECKRET(0x60fd89u, 0x421220u, 0x60fd89u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fd89 jmp 0x60fde9 */ goto L_60fde9;
L_60fd8b:
  /* 60fd8b shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 60fd8e mov edx, dword ptr [edx + ecx + 0x58] */ edx = LD32((uint32_t)(edx + ecx + 0x58u));
  /* 60fd92 sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60fd94 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fd95 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fd96 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 60fd9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60fd9b call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x60fda1u); SYNC_IN; }
  /* 60fda1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60fda4 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 60fda8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 60fda9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 60fdad call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x60fdb2u); f_421100(c); RC_CHECKRET(0x60fdb2u, 0x421100u, 0x60fdb2u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fdb2 mov esi, dword ptr [esp + 0x128] */ esi = LD32((uint32_t)(esp + 0x128u));
  /* 60fdb9 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 60fdbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60fdbe mov ecx, esi */ ecx = esi;
  /* 60fdc0 mov dword ptr [esp + 0x124], 1 */ ST32((uint32_t)(esp + 0x124u), 0x1u);
  /* 60fdcb call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x60fdd0u); f_421220(c); RC_CHECKRET(0x60fdd0u, 0x421220u, 0x60fdd0u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 60fdd0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 60fdd4 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 60fddc mov byte ptr [esp + 0x120], 0 */ ST8((uint32_t)(esp + 0x120u), 0x0u);
  /* 60fde4 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x60fde9u); f_4015c0(c); RC_CHECKRET(0x60fde9u, 0x4015c0u, 0x60fde9u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_60fde9:
  /* 60fde9 mov ecx, dword ptr [esp + 0x118] */ ecx = LD32((uint32_t)(esp + 0x118u));
  /* 60fdf0 mov eax, esi */ eax = esi;
  /* 60fdf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 60fdf3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 60fdfa add esp, 0x120 */ { uint32_t a = esp, b = 0x120u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 60fe00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x60fcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60fe10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13799);
  /* 60fe10 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60fe16 call 0x5baf50 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(11571)) { c->esp -= 4; ST32(c->esp, 0x60fe1bu); f_5baf50(c); RC_CHECKRET(0x60fe1bu, 0x5baf50u, 0x60fe1bu); } else rc_native(c, 0x5baf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60fe1b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fe1d je 0x60fe7a */ if (zf) { goto L_60fe7a; }
  /* 60fe1f mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60fe25 call 0x5c5920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(11901)) { c->esp -= 4; ST32(c->esp, 0x60fe2au); f_5c5920(c); RC_CHECKRET(0x60fe2au, 0x5c5920u, 0x60fe2au); } else rc_native(c, 0x5c5920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60fe2a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fe2c jne 0x60fe7a */ if (!zf) { goto L_60fe7a; }
  /* 60fe2e mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60fe33 mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60fe39 mov ecx, dword ptr [eax + 0x414] */ ecx = LD32((uint32_t)(eax + 0x414u));
  /* 60fe3f cmp ecx, dword ptr [eax + 0x424] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x424u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fe45 jl 0x60fe77 */ if ((sf!=of)) { goto L_60fe77; }
  /* 60fe47 mov edx, dword ptr [eax + 0x418] */ edx = LD32((uint32_t)(eax + 0x418u));
  /* 60fe4d cmp edx, dword ptr [eax + 0x428] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x428u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fe53 jl 0x60fe77 */ if ((sf!=of)) { goto L_60fe77; }
  /* 60fe55 mov ecx, dword ptr [eax + 0x41c] */ ecx = LD32((uint32_t)(eax + 0x41cu));
  /* 60fe5b cmp ecx, dword ptr [eax + 0x42c] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x42cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fe61 jl 0x60fe77 */ if ((sf!=of)) { goto L_60fe77; }
  /* 60fe63 mov edx, dword ptr [eax + 0x420] */ edx = LD32((uint32_t)(eax + 0x420u));
  /* 60fe69 cmp edx, dword ptr [eax + 0x430] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x430u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fe6f jl 0x60fe77 */ if ((sf!=of)) { goto L_60fe77; }
  /* 60fe71 mov eax, 1 */ eax = 0x1u;
  /* 60fe76 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60fe77:
  /* 60fe77 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60fe79 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60fe7a:
  /* 60fe7a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 60fe7c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60fe80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13800);
  /* 60fe80 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60fe86 call 0x5baf50 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(11571)) { c->esp -= 4; ST32(c->esp, 0x60fe8bu); f_5baf50(c); RC_CHECKRET(0x60fe8bu, 0x5baf50u, 0x60fe8bu); } else rc_native(c, 0x5baf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60fe8b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fe8d je 0x60ff1f */ if (zf) { goto L_60ff1f; }
  /* 60fe93 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 60fe99 call 0x5c5920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(11901)) { c->esp -= 4; ST32(c->esp, 0x60fe9eu); f_5c5920(c); RC_CHECKRET(0x60fe9eu, 0x5c5920u, 0x60fe9eu); } else rc_native(c, 0x5c5920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 60fe9e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 60fea0 jne 0x60ff1f */ if (!zf) { goto L_60ff1f; }
  /* 60fea2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 60fea6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fea8 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 60fead mov eax, dword ptr [eax + 0xc0] */ eax = LD32((uint32_t)(eax + 0xc0u));
  /* 60feb3 jne 0x60fecd */ if (!zf) { goto L_60fecd; }
  /* 60feb5 mov ecx, dword ptr [eax + 0x424] */ ecx = LD32((uint32_t)(eax + 0x424u));
  /* 60febb mov eax, dword ptr [eax + 0x414] */ eax = LD32((uint32_t)(eax + 0x414u));
  /* 60fec1 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fec3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fec5 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 60fec8 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60feca ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60fecd:
  /* 60fecd cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fed0 jne 0x60feea */ if (!zf) { goto L_60feea; }
  /* 60fed2 mov ecx, dword ptr [eax + 0x428] */ ecx = LD32((uint32_t)(eax + 0x428u));
  /* 60fed8 mov eax, dword ptr [eax + 0x418] */ eax = LD32((uint32_t)(eax + 0x418u));
  /* 60fede xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fee0 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60fee2 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 60fee5 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60fee7 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60feea:
  /* 60feea cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60feed jne 0x60ff07 */ if (!zf) { goto L_60ff07; }
  /* 60feef mov ecx, dword ptr [eax + 0x42c] */ ecx = LD32((uint32_t)(eax + 0x42cu));
  /* 60fef5 mov eax, dword ptr [eax + 0x41c] */ eax = LD32((uint32_t)(eax + 0x41cu));
  /* 60fefb xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60fefd cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60feff setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 60ff02 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60ff04 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60ff07:
  /* 60ff07 mov ecx, dword ptr [eax + 0x430] */ ecx = LD32((uint32_t)(eax + 0x430u));
  /* 60ff0d mov eax, dword ptr [eax + 0x420] */ eax = LD32((uint32_t)(eax + 0x420u));
  /* 60ff13 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60ff15 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 60ff17 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 60ff1a mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 60ff1c ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_60ff1f:
  /* 60ff1f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 60ff21 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_60ff30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13801);
  /* 60ff30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 60ff32 push 0x8352dc */ { uint32_t v = 0x8352dcu; esp -= 4; ST32(esp, v); }
  /* 60ff37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 60ff3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ff3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 60ff45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ff46 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 60ff4a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60ff4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 60ff4c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60ff4d mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 60ff51 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 60ff53 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60ff54 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 60ff56 mov esi, ecx */ esi = ecx;
  /* 60ff58 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 60ff5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 60ff5d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 60ff5e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 60ff5f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 60ff60 mov ecx, esi */ ecx = esi;
  /* 60ff62 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 60ff66 call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x60ff6bu); f_60aa90(c); RC_CHECKRET(0x60ff6bu, 0x60aa90u, 0x60ff6bu); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 60ff6b mov dword ptr [esi], 0x8940a0 */ ST32((uint32_t)(esi), 0x8940a0u);
  /* 60ff71 mov dword ptr [esi + 0xe8], edi */ ST32((uint32_t)(esi + 0xe8u), edi);
  /* 60ff77 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 60ff79 mov dword ptr [esi + 0x2c], edx */ ST32((uint32_t)(esi + 0x2cu), edx);
  /* 60ff7c mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
  /* 60ff7f mov dword ptr [esi + 0x34], edx */ ST32((uint32_t)(esi + 0x34u), edx);
  /* 60ff82 mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 60ff85 mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 60ff88 mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 60ff8b mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 60ff8e mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 60ff91 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 60ff94 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 60ff97 mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 60ff9a mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 60ff9d mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 60ffa0 mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 60ffa3 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 60ffa6 mov dword ptr [esi + 0x68], edx */ ST32((uint32_t)(esi + 0x68u), edx);
  /* 60ffa9 mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 60ffac mov dword ptr [esi + 0x70], edx */ ST32((uint32_t)(esi + 0x70u), edx);
  /* 60ffaf mov dword ptr [esi + 0x74], edx */ ST32((uint32_t)(esi + 0x74u), edx);
  /* 60ffb2 mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 60ffb5 mov dword ptr [esi + 0x7c], edx */ ST32((uint32_t)(esi + 0x7cu), edx);
  /* 60ffb8 mov dword ptr [esi + 0x80], edx */ ST32((uint32_t)(esi + 0x80u), edx);
  /* 60ffbe mov dword ptr [esi + 0x84], edx */ ST32((uint32_t)(esi + 0x84u), edx);
  /* 60ffc4 mov dword ptr [esi + 0x88], edx */ ST32((uint32_t)(esi + 0x88u), edx);
  /* 60ffca mov dword ptr [esi + 0x8c], edx */ ST32((uint32_t)(esi + 0x8cu), edx);
  /* 60ffd0 mov dword ptr [esi + 0x90], ebx */ ST32((uint32_t)(esi + 0x90u), ebx);
  /* 60ffd6 mov dword ptr [esi + 0x94], ebx */ ST32((uint32_t)(esi + 0x94u), ebx);
  /* 60ffdc mov dword ptr [esi + 0x98], ebx */ ST32((uint32_t)(esi + 0x98u), ebx);
  /* 60ffe2 mov dword ptr [esi + 0x9c], ebx */ ST32((uint32_t)(esi + 0x9cu), ebx);
  /* 60ffe8 mov dword ptr [esi + 0xa0], ebx */ ST32((uint32_t)(esi + 0xa0u), ebx);
  /* 60ffee xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 60fff0 mov dword ptr [esi + 0xa4], eax */ ST32((uint32_t)(esi + 0xa4u), eax);
  /* 60fff6 mov dword ptr [esi + 0xa8], eax */ ST32((uint32_t)(esi + 0xa8u), eax);
  /* 60fffc mov dword ptr [esi + 0xac], eax */ ST32((uint32_t)(esi + 0xacu), eax);
  /* 610002 mov dword ptr [esi + 0xb0], eax */ ST32((uint32_t)(esi + 0xb0u), eax);
  /* 610008 mov dword ptr [esi + 0xb4], eax */ ST32((uint32_t)(esi + 0xb4u), eax);
  /* 61000e mov dword ptr [esi + 0xb8], eax */ ST32((uint32_t)(esi + 0xb8u), eax);
  /* 610014 mov dword ptr [esi + 0xbc], eax */ ST32((uint32_t)(esi + 0xbcu), eax);
  /* 61001a mov dword ptr [esi + 0xc0], eax */ ST32((uint32_t)(esi + 0xc0u), eax);
  /* 610020 mov dword ptr [esi + 0xc4], eax */ ST32((uint32_t)(esi + 0xc4u), eax);
  /* 610026 mov dword ptr [esi + 0xc8], eax */ ST32((uint32_t)(esi + 0xc8u), eax);
  /* 61002c mov dword ptr [esi + 0xcc], eax */ ST32((uint32_t)(esi + 0xccu), eax);
  /* 610032 mov dword ptr [esi + 0xd0], eax */ ST32((uint32_t)(esi + 0xd0u), eax);
  /* 610038 mov dword ptr [esi + 0xd4], eax */ ST32((uint32_t)(esi + 0xd4u), eax);
  /* 61003e mov dword ptr [esi + 0xd8], eax */ ST32((uint32_t)(esi + 0xd8u), eax);
  /* 610044 mov eax, 2 */ eax = 0x2u;
  /* 610049 push 0x250 */ { uint32_t v = 0x250u; esp -= 4; ST32(esp, v); }
  /* 61004e mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 610052 mov dword ptr [esi + 0xfc], eax */ ST32((uint32_t)(esi + 0xfcu), eax);
  /* 610058 mov dword ptr [esi + 0x100], 7 */ ST32((uint32_t)(esi + 0x100u), 0x7u);
  /* 610062 mov dword ptr [esi + 0x104], 6 */ ST32((uint32_t)(esi + 0x104u), 0x6u);
  /* 61006c mov dword ptr [esi + 0x108], eax */ ST32((uint32_t)(esi + 0x108u), eax);
  /* 610072 mov dword ptr [esi + 0x10c], eax */ ST32((uint32_t)(esi + 0x10cu), eax);
  /* 610078 mov dword ptr [esi + 0x110], ebx */ ST32((uint32_t)(esi + 0x110u), ebx);
  /* 61007e mov dword ptr [esi + 0x114], 0xffffffff */ ST32((uint32_t)(esi + 0x114u), 0xffffffffu);
  /* 610088 mov dword ptr [esi + 0xec], ebx */ ST32((uint32_t)(esi + 0xecu), ebx);
  /* 61008e call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x610093u); f_822046(c); RC_CHECKRET(0x610093u, 0x822046u, 0x610093u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610093 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610096 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 61009a cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61009c mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 6100a1 je 0x6100ac */ if (zf) { goto L_6100ac; }
  /* 6100a3 mov ecx, eax */ ecx = eax;
  /* 6100a5 call 0x60ea70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13777)) { c->esp -= 4; ST32(c->esp, 0x6100aau); f_60ea70(c); RC_CHECKRET(0x6100aau, 0x60ea70u, 0x6100aau); } else rc_native(c, 0x60ea70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6100aa jmp 0x6100ae */ goto L_6100ae;
L_6100ac:
  /* 6100ac xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6100ae:
  /* 6100ae mov ecx, eax */ ecx = eax;
  /* 6100b0 mov byte ptr [esp + 0x18], bl */ ST8((uint32_t)(esp + 0x18u), (ebx & 0xffu));
  /* 6100b4 mov dword ptr [esi + 0xf0], eax */ ST32((uint32_t)(esi + 0xf0u), eax);
  /* 6100ba call 0x60eb90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13779)) { c->esp -= 4; ST32(c->esp, 0x6100bfu); f_60eb90(c); RC_CHECKRET(0x6100bfu, 0x60eb90u, 0x6100bfu); } else rc_native(c, 0x60eb90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6100bf push 0x2b0 */ { uint32_t v = 0x2b0u; esp -= 4; ST32(esp, v); }
  /* 6100c4 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6100c9u); f_822046(c); RC_CHECKRET(0x6100c9u, 0x822046u, 0x6100c9u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6100c9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6100cc mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6100d0 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6100d2 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 6100d7 je 0x6100e2 */ if (zf) { goto L_6100e2; }
  /* 6100d9 mov ecx, eax */ ecx = eax;
  /* 6100db call 0x60f0b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13784)) { c->esp -= 4; ST32(c->esp, 0x6100e0u); f_60f0b0(c); RC_CHECKRET(0x6100e0u, 0x60f0b0u, 0x6100e0u); } else rc_native(c, 0x60f0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6100e0 jmp 0x6100e4 */ goto L_6100e4;
L_6100e2:
  /* 6100e2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6100e4:
  /* 6100e4 mov ecx, eax */ ecx = eax;
  /* 6100e6 mov byte ptr [esp + 0x18], bl */ ST8((uint32_t)(esp + 0x18u), (ebx & 0xffu));
  /* 6100ea mov dword ptr [esi + 0xf4], eax */ ST32((uint32_t)(esi + 0xf4u), eax);
  /* 6100f0 call 0x60f1a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13786)) { c->esp -= 4; ST32(c->esp, 0x6100f5u); f_60f1a0(c); RC_CHECKRET(0x6100f5u, 0x60f1a0u, 0x6100f5u); } else rc_native(c, 0x60f1a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6100f5 push 0x110 */ { uint32_t v = 0x110u; esp -= 4; ST32(esp, v); }
  /* 6100fa call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6100ffu); f_822046(c); RC_CHECKRET(0x6100ffu, 0x822046u, 0x6100ffu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6100ff add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610102 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 610106 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 610108 mov byte ptr [esp + 0x18], 3 */ ST8((uint32_t)(esp + 0x18u), 0x3u);
  /* 61010d je 0x610118 */ if (zf) { goto L_610118; }
  /* 61010f mov ecx, eax */ ecx = eax;
  /* 610111 call 0x60f820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13791)) { c->esp -= 4; ST32(c->esp, 0x610116u); f_60f820(c); RC_CHECKRET(0x610116u, 0x60f820u, 0x610116u); } else rc_native(c, 0x60f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610116 jmp 0x61011a */ goto L_61011a;
L_610118:
  /* 610118 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_61011a:
  /* 61011a mov ecx, eax */ ecx = eax;
  /* 61011c mov byte ptr [esp + 0x18], bl */ ST8((uint32_t)(esp + 0x18u), (ebx & 0xffu));
  /* 610120 mov dword ptr [esi + 0xf8], eax */ ST32((uint32_t)(esi + 0xf8u), eax);
  /* 610126 call 0x60f980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13793)) { c->esp -= 4; ST32(c->esp, 0x61012bu); f_60f980(c); RC_CHECKRET(0x61012bu, 0x60f980u, 0x61012bu); } else rc_native(c, 0x60f980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 61012b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 61012f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 610130 mov eax, esi */ eax = esi;
  /* 610132 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610133 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 610134 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61013b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61013e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x60ff30u); RC_RETCHK(esi, 0x60ff30u); RC_RETCHK(edi, 0x60ff30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13802);
  /* 610150 mov dword ptr [ecx], 0x8940a0 */ ST32((uint32_t)(ecx), 0x8940a0u);
  /* 610156 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_610160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13803);
  /* 610160 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x610160u); RC_RETCHK(ecx, 0x610160u); RC_RETCHK(edx, 0x610160u); RC_RETCHK(ebx, 0x610160u); RC_RETCHK(ebp, 0x610160u); RC_RETCHK(esi, 0x610160u); RC_RETCHK(edi, 0x610160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13804);
  /* 610170 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x610170u); RC_RETCHK(ecx, 0x610170u); RC_RETCHK(edx, 0x610170u); RC_RETCHK(ebx, 0x610170u); RC_RETCHK(ebp, 0x610170u); RC_RETCHK(esi, 0x610170u); RC_RETCHK(edi, 0x610170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13805);
  /* 610180 mov eax, dword ptr [ecx + 0xec] */ eax = LD32((uint32_t)(ecx + 0xecu));
  /* 610186 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610189 je 0x6101a0 */ if (zf) { goto L_6101a0; }
  /* 61018b dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61018c je 0x61019a */ if (zf) { goto L_61019a; }
  /* 61018e dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61018f je 0x610194 */ if (zf) { goto L_610194; }
  /* 610191 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610193 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610180u); RC_RETCHK(edx, 0x610180u); RC_RETCHK(ebx, 0x610180u); RC_RETCHK(ebp, 0x610180u); RC_RETCHK(esi, 0x610180u); RC_RETCHK(edi, 0x610180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_610194:
  /* 610194 mov eax, 4 */ eax = 0x4u;
  /* 610199 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610180u); RC_RETCHK(edx, 0x610180u); RC_RETCHK(ebx, 0x610180u); RC_RETCHK(ebp, 0x610180u); RC_RETCHK(esi, 0x610180u); RC_RETCHK(edi, 0x610180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_61019a:
  /* 61019a mov eax, 0x15 */ eax = 0x15u;
  /* 61019f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610180u); RC_RETCHK(edx, 0x610180u); RC_RETCHK(ebx, 0x610180u); RC_RETCHK(ebp, 0x610180u); RC_RETCHK(esi, 0x610180u); RC_RETCHK(edi, 0x610180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6101a0:
  /* 6101a0 mov eax, 0x11 */ eax = 0x11u;
  /* 6101a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610180u); RC_RETCHK(edx, 0x610180u); RC_RETCHK(ebx, 0x610180u); RC_RETCHK(ebp, 0x610180u); RC_RETCHK(esi, 0x610180u); RC_RETCHK(edi, 0x610180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6101b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13806);
  /* 6101b0 mov eax, dword ptr [ecx + 0xec] */ eax = LD32((uint32_t)(ecx + 0xecu));
  /* 6101b6 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101b9 je 0x6101f0 */ if (zf) { goto L_6101f0; }
  /* 6101bb dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101bc je 0x6101dd */ if (zf) { goto L_6101dd; }
  /* 6101be dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101bf je 0x6101ca */ if (zf) { goto L_6101ca; }
  /* 6101c1 mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 6101c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6101b0u); RC_RETCHK(ebx, 0x6101b0u); RC_RETCHK(ebp, 0x6101b0u); RC_RETCHK(esi, 0x6101b0u); RC_RETCHK(edi, 0x6101b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6101ca:
  /* 6101ca mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6101ce mov edx, dword ptr [ecx + 0xf8] */ edx = LD32((uint32_t)(ecx + 0xf8u));
  /* 6101d4 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101d5 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6101d8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101da ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6101b0u); RC_RETCHK(ebx, 0x6101b0u); RC_RETCHK(ebp, 0x6101b0u); RC_RETCHK(esi, 0x6101b0u); RC_RETCHK(edi, 0x6101b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6101dd:
  /* 6101dd mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6101e1 mov edx, dword ptr [ecx + 0xf4] */ edx = LD32((uint32_t)(ecx + 0xf4u));
  /* 6101e7 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101e8 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6101eb add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6101b0u); RC_RETCHK(ebx, 0x6101b0u); RC_RETCHK(ebp, 0x6101b0u); RC_RETCHK(esi, 0x6101b0u); RC_RETCHK(edi, 0x6101b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6101f0:
  /* 6101f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6101f4 mov edx, dword ptr [ecx + 0xf0] */ edx = LD32((uint32_t)(ecx + 0xf0u));
  /* 6101fa add eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6101fd shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 610200 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610202 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6101b0u); RC_RETCHK(ebx, 0x6101b0u); RC_RETCHK(ebp, 0x6101b0u); RC_RETCHK(esi, 0x6101b0u); RC_RETCHK(edi, 0x6101b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_610210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13807);
  /* 610210 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610211 mov eax, dword ptr [ecx + 0xec] */ eax = LD32((uint32_t)(ecx + 0xecu));
  /* 610217 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61021a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61021b mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61021f mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 610227 je 0x610274 */ if (zf) { goto L_610274; }
  /* 610229 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61022a je 0x61025c */ if (zf) { goto L_61025c; }
  /* 61022c dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61022d je 0x610244 */ if (zf) { goto L_610244; }
  /* 61022f mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 610235 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610236 mov ecx, esi */ ecx = esi;
  /* 610238 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x61023du); f_421220(c); RC_CHECKRET(0x61023du, 0x421220u, 0x61023du); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61023d mov eax, esi */ eax = esi;
  /* 61023f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610240 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610241 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_610244:
  /* 610244 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 610248 mov ecx, dword ptr [ecx + 0xf8] */ ecx = LD32((uint32_t)(ecx + 0xf8u));
  /* 61024e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61024f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610250 call 0x60fb00 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13797)) { c->esp -= 4; ST32(c->esp, 0x610255u); f_60fb00(c); RC_CHECKRET(0x610255u, 0x60fb00u, 0x610255u); } else rc_native(c, 0x60fb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 610255 mov eax, esi */ eax = esi;
  /* 610257 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610258 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610259 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61025c:
  /* 61025c mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 610260 mov ecx, dword ptr [ecx + 0xf4] */ ecx = LD32((uint32_t)(ecx + 0xf4u));
  /* 610266 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610267 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610268 call 0x60f530 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(13790)) { c->esp -= 4; ST32(c->esp, 0x61026du); f_60f530(c); RC_CHECKRET(0x61026du, 0x60f530u, 0x61026du); } else rc_native(c, 0x60f530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 61026d mov eax, esi */ eax = esi;
  /* 61026f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610270 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610271 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_610274:
  /* 610274 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 610278 mov ecx, dword ptr [ecx + 0xf0] */ ecx = LD32((uint32_t)(ecx + 0xf0u));
  /* 61027e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61027f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610280 call 0x60eea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13783)) { c->esp -= 4; ST32(c->esp, 0x610285u); f_60eea0(c); RC_CHECKRET(0x610285u, 0x60eea0u, 0x610285u); } else rc_native(c, 0x60eea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610285 mov eax, esi */ eax = esi;
  /* 610287 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610288 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610289 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13808);
  /* 610290 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610291 mov eax, dword ptr [ecx + 0xec] */ eax = LD32((uint32_t)(ecx + 0xecu));
  /* 610297 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61029a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61029b mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 6102a3 je 0x610301 */ if (zf) { goto L_610301; }
  /* 6102a5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6102a6 je 0x6102dc */ if (zf) { goto L_6102dc; }
  /* 6102a8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6102a9 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6102ad je 0x6102c4 */ if (zf) { goto L_6102c4; }
  /* 6102af mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 6102b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6102b6 mov ecx, esi */ ecx = esi;
  /* 6102b8 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6102bdu); f_421220(c); RC_CHECKRET(0x6102bdu, 0x421220u, 0x6102bdu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6102bd mov eax, esi */ eax = esi;
  /* 6102bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6102c0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6102c1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6102c4:
  /* 6102c4 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6102c8 mov ecx, dword ptr [ecx + 0xf8] */ ecx = LD32((uint32_t)(ecx + 0xf8u));
  /* 6102ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6102cf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6102d0 call 0x60fcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(13798)) { c->esp -= 4; ST32(c->esp, 0x6102d5u); f_60fcd0(c); RC_CHECKRET(0x6102d5u, 0x60fcd0u, 0x6102d5u); } else rc_native(c, 0x60fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6102d5 mov eax, esi */ eax = esi;
  /* 6102d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6102d8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6102d9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6102dc:
  /* 6102dc mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6102e0 mov edx, dword ptr [ecx + 0xf4] */ edx = LD32((uint32_t)(ecx + 0xf4u));
  /* 6102e6 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6102ea add eax, 0x16 */ { uint32_t a = eax, b = 0x16u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6102ed shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6102f0 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6102f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6102f3 mov ecx, esi */ ecx = esi;
  /* 6102f5 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6102fau); f_421220(c); RC_CHECKRET(0x6102fau, 0x421220u, 0x6102fau); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6102fa mov eax, esi */ eax = esi;
  /* 6102fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6102fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6102fe ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_610301:
  /* 610301 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 610305 mov esi, dword ptr [ecx + 0xf0] */ esi = LD32((uint32_t)(ecx + 0xf0u));
  /* 61030b add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 61030e shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 610311 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 610313 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 610317 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610318 mov ecx, esi */ ecx = esi;
  /* 61031a call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x61031fu); f_421220(c); RC_CHECKRET(0x61031fu, 0x421220u, 0x61031fu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61031f mov eax, esi */ eax = esi;
  /* 610321 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610322 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610323 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x610290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13809);
  /* 610330 mov eax, dword ptr [ecx + 0xec] */ eax = LD32((uint32_t)(ecx + 0xecu));
  /* 610336 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610339 je 0x61034f */ if (zf) { goto L_61034f; }
  /* 61033b dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61033c je 0x610348 */ if (zf) { goto L_610348; }
  /* 61033e dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61033f jne 0x61034f */ if (!zf) { goto L_61034f; }
  /* 610341 mov eax, dword ptr [ecx + 0xf8] */ eax = LD32((uint32_t)(ecx + 0xf8u));
  /* 610347 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610330u); RC_RETCHK(edx, 0x610330u); RC_RETCHK(ebx, 0x610330u); RC_RETCHK(ebp, 0x610330u); RC_RETCHK(esi, 0x610330u); RC_RETCHK(edi, 0x610330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_610348:
  /* 610348 mov eax, dword ptr [ecx + 0xf4] */ eax = LD32((uint32_t)(ecx + 0xf4u));
  /* 61034e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610330u); RC_RETCHK(edx, 0x610330u); RC_RETCHK(ebx, 0x610330u); RC_RETCHK(ebp, 0x610330u); RC_RETCHK(esi, 0x610330u); RC_RETCHK(edi, 0x610330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_61034f:
  /* 61034f mov eax, dword ptr [ecx + 0xf0] */ eax = LD32((uint32_t)(ecx + 0xf0u));
  /* 610355 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610330u); RC_RETCHK(edx, 0x610330u); RC_RETCHK(ebx, 0x610330u); RC_RETCHK(ebp, 0x610330u); RC_RETCHK(esi, 0x610330u); RC_RETCHK(edi, 0x610330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13810);
  /* 610360 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610361 mov esi, ecx */ esi = ecx;
  /* 610363 mov al, byte ptr [esi + 0x12c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x12cu))) & 0xffu) << 0);
  /* 610369 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61036b je 0x6103c0 */ if (zf) { goto L_6103c0; }
  /* 61036d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 610371 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 610373 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610374 mov ecx, esi */ ecx = esi;
  /* 610376 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610379u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610379 mov edx, dword ptr [esi + 0xe8] */ edx = LD32((uint32_t)(esi + 0xe8u));
  /* 61037f mov eax, dword ptr [edx + 0x30] */ eax = LD32((uint32_t)(edx + 0x30u));
  /* 610382 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 610385 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610387 mov al, 0xc8 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xc8u) & 0xffu) << 0);
  /* 610389 mov byte ptr [esp + 8], al */ ST8((uint32_t)(esp + 0x8u), (eax & 0xffu));
  /* 61038d mov byte ptr [esp + 9], al */ ST8((uint32_t)(esp + 0x9u), (eax & 0xffu));
  /* 610391 mov byte ptr [esp + 0xa], al */ ST8((uint32_t)(esp + 0xau), (eax & 0xffu));
  /* 610395 mov byte ptr [esp + 0xb], 0xff */ ST8((uint32_t)(esp + 0xbu), 0xffu);
  /* 61039a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 61039e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61039f call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6103a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6103a5 mov ecx, dword ptr [esi + 0xe8] */ ecx = LD32((uint32_t)(esi + 0xe8u));
  /* 6103ab mov edx, dword ptr [ecx + 0x30] */ edx = LD32((uint32_t)(ecx + 0x30u));
  /* 6103ae mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 6103b1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6103b3 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6103b8 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6103bd call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6103c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6103c0:
  /* 6103c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6103c1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x610360u); RC_RETCHK(ebp, 0x610360u); RC_RETCHK(esi, 0x610360u); RC_RETCHK(edi, 0x610360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6103d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13811);
  /* 6103d0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 6103d3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6103d5 jne 0x6103df */ if (!zf) { goto L_6103df; }
  /* 6103d7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6103d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6103db call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6103deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6103de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6103d0u); RC_RETCHK(ebp, 0x6103d0u); RC_RETCHK(esi, 0x6103d0u); RC_RETCHK(edi, 0x6103d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6103df:
  /* 6103df cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6103e1 jne 0x6103ea */ if (!zf) { goto L_6103ea; }
  /* 6103e3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6103e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6103e7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6103eau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6103ea:
  /* 6103ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6103d0u); RC_RETCHK(ebp, 0x6103d0u); RC_RETCHK(esi, 0x6103d0u); RC_RETCHK(edi, 0x6103d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6103f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13812);
  /* 6103f0 mov dword ptr [ecx], 0x894150 */ ST32((uint32_t)(ecx), 0x894150u);
  /* 6103f6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_610400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13813);
  /* 610400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x610400u); RC_RETCHK(ecx, 0x610400u); RC_RETCHK(edx, 0x610400u); RC_RETCHK(ebx, 0x610400u); RC_RETCHK(ebp, 0x610400u); RC_RETCHK(esi, 0x610400u); RC_RETCHK(edi, 0x610400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13814);
  /* 610410 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610411 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 610412 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610413 mov esi, ecx */ esi = ecx;
  /* 610415 mov eax, dword ptr [esi + 0x158] */ eax = LD32((uint32_t)(esi + 0x158u));
  /* 61041b mov ecx, dword ptr [esi + eax*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xf0u));
  /* 610422 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610424 mov bl, 0xff */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 610426 mov byte ptr [esp + 8], 0x38 */ ST8((uint32_t)(esp + 0x8u), 0x38u);
  /* 61042b mov byte ptr [esp + 9], 0x72 */ ST8((uint32_t)(esp + 0x9u), 0x72u);
  /* 610430 mov byte ptr [esp + 0xa], 0xc8 */ ST8((uint32_t)(esp + 0xau), 0xc8u);
  /* 610435 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 610439 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 61043d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61043e call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610444u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610444 mov ecx, dword ptr [esi + 0x158] */ ecx = LD32((uint32_t)(esi + 0x158u));
  /* 61044a mov ecx, dword ptr [esi + ecx*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xf0u));
  /* 610451 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610453 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610458 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 61045d call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610460 mov eax, dword ptr [esi + 0x158] */ eax = LD32((uint32_t)(esi + 0x158u));
  /* 610466 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 610469 jle 0x6104be */ if ((zf|(sf!=of))) { goto L_6104be; }
  /* 61046b mov ecx, dword ptr [esi + 0x150] */ ecx = LD32((uint32_t)(esi + 0x150u));
  /* 610471 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 610473 mov ecx, dword ptr [esi + ecx*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xf0u));
  /* 61047a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61047c mov byte ptr [esp + 8], 0x38 */ ST8((uint32_t)(esp + 0x8u), 0x38u);
  /* 610481 mov byte ptr [esp + 9], 0x72 */ ST8((uint32_t)(esp + 0x9u), 0x72u);
  /* 610486 mov byte ptr [esp + 0xa], 0xc8 */ ST8((uint32_t)(esp + 0xau), 0xc8u);
  /* 61048b mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 61048f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 610493 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610494 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61049au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61049a mov edx, dword ptr [esi + 0x158] */ edx = LD32((uint32_t)(esi + 0x158u));
  /* 6104a0 mov ecx, dword ptr [esi + 0x150] */ ecx = LD32((uint32_t)(esi + 0x150u));
  /* 6104a6 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6104a8 mov ecx, dword ptr [esi + ecx*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xf0u));
  /* 6104af mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6104b1 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6104b6 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6104bb call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6104beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6104be:
  /* 6104be mov eax, dword ptr [esi + 0x154] */ eax = LD32((uint32_t)(esi + 0x154u));
  /* 6104c4 mov ecx, dword ptr [esi + eax*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xf0u));
  /* 6104cb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6104cd mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 6104d2 mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 6104d7 mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 6104dc mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 6104e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6104e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6104e5 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6104ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6104eb mov ecx, dword ptr [esi + 0x154] */ ecx = LD32((uint32_t)(esi + 0x154u));
  /* 6104f1 mov ecx, dword ptr [esi + ecx*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xf0u));
  /* 6104f8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6104fa push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 6104ff push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 610504 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610507u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610507 mov eax, dword ptr [esi + 0x154] */ eax = LD32((uint32_t)(esi + 0x154u));
  /* 61050d cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 610510 jle 0x610573 */ if ((zf|(sf!=of))) { goto L_610573; }
  /* 610512 mov ecx, dword ptr [esi + 0x150] */ ecx = LD32((uint32_t)(esi + 0x150u));
  /* 610518 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61051a mov ecx, dword ptr [esi + ecx*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xf0u));
  /* 610521 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610523 mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 610528 mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 61052d mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 610532 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 610536 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 61053a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61053b call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610541u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610541 mov ecx, dword ptr [esi + 0x154] */ ecx = LD32((uint32_t)(esi + 0x154u));
  /* 610547 add ecx, dword ptr [esi + 0x150] */ { uint32_t a = ecx, b = LD32((uint32_t)(esi + 0x150u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61054d mov ecx, dword ptr [esi + ecx*4 + 0xf0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xf0u));
  /* 610554 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610556 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 61055b push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 610560 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610563u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610563 mov eax, dword ptr [esi + 0x154] */ eax = LD32((uint32_t)(esi + 0x154u));
  /* 610569 mov dword ptr [esi + 0x158], eax */ ST32((uint32_t)(esi + 0x158u), eax);
  /* 61056f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610570 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 610571 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610572 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610410u); RC_RETCHK(ebp, 0x610410u); RC_RETCHK(esi, 0x610410u); RC_RETCHK(edi, 0x610410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_610573:
  /* 610573 mov ecx, dword ptr [esi + 0x154] */ ecx = LD32((uint32_t)(esi + 0x154u));
  /* 610579 mov dword ptr [esi + 0x158], ecx */ ST32((uint32_t)(esi + 0x158u), ecx);
  /* 61057f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610580 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 610581 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610582 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610410u); RC_RETCHK(ebp, 0x610410u); RC_RETCHK(esi, 0x610410u); RC_RETCHK(edi, 0x610410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_610590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13815);
  /* 610590 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 610593 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 610595 jne 0x61059f */ if (!zf) { goto L_61059f; }
  /* 610597 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610599 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61059b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61059eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61059e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610590u); RC_RETCHK(ebp, 0x610590u); RC_RETCHK(esi, 0x610590u); RC_RETCHK(edi, 0x610590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_61059f:
  /* 61059f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6105a1 jne 0x6105aa */ if (!zf) { goto L_6105aa; }
  /* 6105a3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6105a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6105a7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6105aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6105aa:
  /* 6105aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610590u); RC_RETCHK(ebp, 0x610590u); RC_RETCHK(esi, 0x610590u); RC_RETCHK(edi, 0x610590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6105b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13816);
  /* 6105b0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 6105b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6105b5 mov esi, ecx */ esi = ecx;
  /* 6105b7 mov ecx, dword ptr [esi + 0x13c] */ ecx = LD32((uint32_t)(esi + 0x13cu));
  /* 6105bd mov byte ptr [esi + 0x19d], al */ ST8((uint32_t)(esi + 0x19du), (eax & 0xffu));
  /* 6105c3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6105c5 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6105c7 mov byte ptr [esp + 0xb], 0xff */ ST8((uint32_t)(esp + 0xbu), 0xffu);
  /* 6105cc je 0x61063d */ if (zf) { goto L_61063d; }
  /* 6105ce mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 6105d3 mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 6105d8 mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 6105dd mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6105e1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6105e2 call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6105e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6105e8 mov ecx, dword ptr [esi + 0x13c] */ ecx = LD32((uint32_t)(esi + 0x13cu));
  /* 6105ee mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6105f0 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 6105f5 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 6105fa call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6105fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6105fd mov ecx, dword ptr [esi + 0x138] */ ecx = LD32((uint32_t)(esi + 0x138u));
  /* 610603 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610605 mov byte ptr [esp + 8], 0x38 */ ST8((uint32_t)(esp + 0x8u), 0x38u);
  /* 61060a mov byte ptr [esp + 9], 0x72 */ ST8((uint32_t)(esp + 0x9u), 0x72u);
  /* 61060f mov byte ptr [esp + 0xa], 0xc8 */ ST8((uint32_t)(esp + 0xau), 0xc8u);
  /* 610614 mov byte ptr [esp + 0xb], 0xff */ ST8((uint32_t)(esp + 0xbu), 0xffu);
  /* 610619 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 61061d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61061e call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610624u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610624 mov ecx, dword ptr [esi + 0x138] */ ecx = LD32((uint32_t)(esi + 0x138u));
  /* 61062a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61062c push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610631 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610636 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610639u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610639 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61063a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6105b0u); RC_RETCHK(ebp, 0x6105b0u); RC_RETCHK(esi, 0x6105b0u); RC_RETCHK(edi, 0x6105b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_61063d:
  /* 61063d mov byte ptr [esp + 8], 0x38 */ ST8((uint32_t)(esp + 0x8u), 0x38u);
  /* 610642 mov byte ptr [esp + 9], 0x72 */ ST8((uint32_t)(esp + 0x9u), 0x72u);
  /* 610647 mov byte ptr [esp + 0xa], 0xc8 */ ST8((uint32_t)(esp + 0xau), 0xc8u);
  /* 61064c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 610650 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610651 call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610657u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610657 mov ecx, dword ptr [esi + 0x13c] */ ecx = LD32((uint32_t)(esi + 0x13cu));
  /* 61065d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61065f push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610664 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610669 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61066cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61066c mov ecx, dword ptr [esi + 0x138] */ ecx = LD32((uint32_t)(esi + 0x138u));
  /* 610672 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610674 mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 610679 mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 61067e mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 610683 mov byte ptr [esp + 0xb], 0xff */ ST8((uint32_t)(esp + 0xbu), 0xffu);
  /* 610688 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 61068c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61068d call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610693u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610693 mov ecx, dword ptr [esi + 0x138] */ ecx = LD32((uint32_t)(esi + 0x138u));
  /* 610699 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61069b push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 6106a0 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 6106a5 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6106a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6106a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6106a9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6105b0u); RC_RETCHK(ebp, 0x6105b0u); RC_RETCHK(esi, 0x6105b0u); RC_RETCHK(edi, 0x6105b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6106b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13817);
  /* 6106b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6106b2 push 0x835344 */ { uint32_t v = 0x835344u; esp -= 4; ST32(esp, v); }
  /* 6106b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6106bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6106be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6106c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6106c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6106c7 mov esi, ecx */ esi = ecx;
  /* 6106c9 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 6106cc mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 6106d0 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x6106d5u); fi_420f00(c); RC_CHECKRET(0x6106d5u, 0x420f00u, 0x6106d5u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6106d5 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6106d8 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6106e0 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x6106e5u); fi_420f00(c); RC_CHECKRET(0x6106e5u, 0x420f00u, 0x6106e5u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6106e5 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 6106e8 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 6106ed call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x6106f2u); fi_420f00(c); RC_CHECKRET(0x6106f2u, 0x420f00u, 0x6106f2u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6106f2 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 6106f5 mov byte ptr [esp + 0x10], 2 */ ST8((uint32_t)(esp + 0x10u), 0x2u);
  /* 6106fa call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x6106ffu); fi_420f00(c); RC_CHECKRET(0x6106ffu, 0x420f00u, 0x6106ffu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6106ff lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 610702 mov byte ptr [esp + 0x10], 3 */ ST8((uint32_t)(esp + 0x10u), 0x3u);
  /* 610707 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x61070cu); fi_420f00(c); RC_CHECKRET(0x61070cu, 0x420f00u, 0x61070cu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 61070c lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 61070f mov byte ptr [esp + 0x10], 4 */ ST8((uint32_t)(esp + 0x10u), 0x4u);
  /* 610714 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x610719u); fi_420f00(c); RC_CHECKRET(0x610719u, 0x420f00u, 0x610719u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 610719 lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 61071f mov byte ptr [esp + 0x10], 5 */ ST8((uint32_t)(esp + 0x10u), 0x5u);
  /* 610724 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x610729u); fi_420f00(c); RC_CHECKRET(0x610729u, 0x420f00u, 0x610729u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 610729 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 61072f mov byte ptr [esp + 0x10], 6 */ ST8((uint32_t)(esp + 0x10u), 0x6u);
  /* 610734 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x610739u); fi_420f00(c); RC_CHECKRET(0x610739u, 0x420f00u, 0x610739u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 610739 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 61073e push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 610743 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 610745 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 610747 lea eax, [esi + 0xa0] */ eax = (uint32_t)(esi + 0xa0u);
  /* 61074d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61074e mov byte ptr [esp + 0x24], 7 */ ST8((uint32_t)(esp + 0x24u), 0x7u);
  /* 610753 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x610758u); f_8222be(c); RC_CHECKRET(0x610758u, 0x8222beu, 0x610758u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 610758 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 61075c mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 61075f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 610763 mov eax, esi */ eax = esi;
  /* 610765 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610766 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61076d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610770 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6106b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13818);
  /* 610780 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 610782 push 0x8353ac */ { uint32_t v = 0x8353acu; esp -= 4; ST32(esp, v); }
  /* 610787 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61078d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61078e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 610795 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610796 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610797 mov esi, ecx */ esi = ecx;
  /* 610799 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 61079d push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 6107a2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 6107a4 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6107a6 lea eax, [esi + 0xa0] */ eax = (uint32_t)(esi + 0xa0u);
  /* 6107ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6107ad mov dword ptr [esp + 0x20], 7 */ ST32((uint32_t)(esp + 0x20u), 0x7u);
  /* 6107b5 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x6107bau); f_8220fe(c); RC_CHECKRET(0x6107bau, 0x8220feu, 0x6107bau); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6107ba lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 6107c0 mov byte ptr [esp + 0x10], 6 */ ST8((uint32_t)(esp + 0x10u), 0x6u);
  /* 6107c5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6107cau); f_4015c0(c); RC_CHECKRET(0x6107cau, 0x4015c0u, 0x6107cau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6107ca lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 6107d0 mov byte ptr [esp + 0x10], 5 */ ST8((uint32_t)(esp + 0x10u), 0x5u);
  /* 6107d5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6107dau); f_4015c0(c); RC_CHECKRET(0x6107dau, 0x4015c0u, 0x6107dau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6107da lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 6107dd mov byte ptr [esp + 0x10], 4 */ ST8((uint32_t)(esp + 0x10u), 0x4u);
  /* 6107e2 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6107e7u); f_4015c0(c); RC_CHECKRET(0x6107e7u, 0x4015c0u, 0x6107e7u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6107e7 lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 6107ea mov byte ptr [esp + 0x10], 3 */ ST8((uint32_t)(esp + 0x10u), 0x3u);
  /* 6107ef call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6107f4u); f_4015c0(c); RC_CHECKRET(0x6107f4u, 0x4015c0u, 0x6107f4u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6107f4 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 6107f7 mov byte ptr [esp + 0x10], 2 */ ST8((uint32_t)(esp + 0x10u), 0x2u);
  /* 6107fc call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610801u); f_4015c0(c); RC_CHECKRET(0x610801u, 0x4015c0u, 0x610801u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610801 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 610804 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 610809 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61080eu); f_4015c0(c); RC_CHECKRET(0x61080eu, 0x4015c0u, 0x61080eu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61080e lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 610811 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 610816 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61081bu); f_4015c0(c); RC_CHECKRET(0x61081bu, 0x4015c0u, 0x61081bu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61081b lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 61081e mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 610826 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61082bu); f_4015c0(c); RC_CHECKRET(0x61082bu, 0x4015c0u, 0x61082bu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61082b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 61082f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610830 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 610837 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61083a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x610780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610840(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13819);
  /* 610840 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 610845 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610846 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 610847 mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 61084a mov esi, ecx */ esi = ecx;
  /* 61084c mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 61084e mov edx, dword ptr [ecx + 0x3b0] */ edx = LD32((uint32_t)(ecx + 0x3b0u));
  /* 610854 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610855 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 610858 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61085du); f_41fe30(c); RC_CHECKRET(0x61085du, 0x41fe30u, 0x61085du); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610858u); }
  /* 61085d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 61085f mov ecx, dword ptr [eax + 0x3b4] */ ecx = LD32((uint32_t)(eax + 0x3b4u));
  /* 610865 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610866 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 610869 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61086eu); f_41fe30(c); RC_CHECKRET(0x61086eu, 0x41fe30u, 0x61086eu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610869u); }
  /* 61086e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 610870 mov eax, dword ptr [edx + 0x3b8] */ eax = LD32((uint32_t)(edx + 0x3b8u));
  /* 610876 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610877 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 61087a call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61087fu); f_41fe30(c); RC_CHECKRET(0x61087fu, 0x41fe30u, 0x61087fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61087au); }
  /* 61087f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 610881 mov edx, dword ptr [ecx + 0x3bc] */ edx = LD32((uint32_t)(ecx + 0x3bcu));
  /* 610887 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610888 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 61088b call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x610890u); f_41fe30(c); RC_CHECKRET(0x610890u, 0x41fe30u, 0x610890u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61088bu); }
  /* 610890 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 610892 mov ecx, dword ptr [eax + 0x3c0] */ ecx = LD32((uint32_t)(eax + 0x3c0u));
  /* 610898 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610899 lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 61089c call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6108a1u); f_41fe30(c); RC_CHECKRET(0x6108a1u, 0x41fe30u, 0x6108a1u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61089cu); }
  /* 6108a1 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6108a3 mov eax, dword ptr [edx + 0x3c4] */ eax = LD32((uint32_t)(edx + 0x3c4u));
  /* 6108a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6108aa lea ecx, [esi + 0x70] */ ecx = (uint32_t)(esi + 0x70u);
  /* 6108ad call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6108b2u); f_41fe30(c); RC_CHECKRET(0x6108b2u, 0x41fe30u, 0x6108b2u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6108adu); }
  /* 6108b2 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6108b4 mov edx, dword ptr [ecx + 0x3c8] */ edx = LD32((uint32_t)(ecx + 0x3c8u));
  /* 6108ba push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6108bb lea ecx, [esi + 0x80] */ ecx = (uint32_t)(esi + 0x80u);
  /* 6108c1 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6108c6u); f_41fe30(c); RC_CHECKRET(0x6108c6u, 0x41fe30u, 0x6108c6u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6108c1u); }
  /* 6108c6 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6108c8 mov ecx, dword ptr [eax + 0x3cc] */ ecx = LD32((uint32_t)(eax + 0x3ccu));
  /* 6108ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6108cf lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 6108d5 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6108dau); f_41fe30(c); RC_CHECKRET(0x6108dau, 0x41fe30u, 0x6108dau); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6108d5u); }
  /* 6108da mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6108dc mov eax, dword ptr [edx + 0x3d0] */ eax = LD32((uint32_t)(edx + 0x3d0u));
  /* 6108e2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6108e3 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 6108e9 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6108eeu); f_41fe30(c); RC_CHECKRET(0x6108eeu, 0x41fe30u, 0x6108eeu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6108e9u); }
  /* 6108ee mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6108f0 mov edx, dword ptr [ecx + 0x3d4] */ edx = LD32((uint32_t)(ecx + 0x3d4u));
  /* 6108f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6108f7 lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 6108fd call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x610902u); f_41fe30(c); RC_CHECKRET(0x610902u, 0x41fe30u, 0x610902u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6108fdu); }
  /* 610902 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 610904 mov ecx, dword ptr [eax + 0x3d8] */ ecx = LD32((uint32_t)(eax + 0x3d8u));
  /* 61090a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61090b lea ecx, [esi + 0xc0] */ ecx = (uint32_t)(esi + 0xc0u);
  /* 610911 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x610916u); f_41fe30(c); RC_CHECKRET(0x610916u, 0x41fe30u, 0x610916u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610911u); }
  /* 610916 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 610918 mov eax, dword ptr [edx + 0x3dc] */ eax = LD32((uint32_t)(edx + 0x3dcu));
  /* 61091e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61091f lea ecx, [esi + 0xd0] */ ecx = (uint32_t)(esi + 0xd0u);
  /* 610925 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61092au); f_41fe30(c); RC_CHECKRET(0x61092au, 0x41fe30u, 0x61092au); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610925u); }
  /* 61092a mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 61092c mov edx, dword ptr [ecx + 0x3e0] */ edx = LD32((uint32_t)(ecx + 0x3e0u));
  /* 610932 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610933 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 610939 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61093eu); f_41fe30(c); RC_CHECKRET(0x61093eu, 0x41fe30u, 0x61093eu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610939u); }
  /* 61093e mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 610940 mov ecx, dword ptr [eax + 0x3e4] */ ecx = LD32((uint32_t)(eax + 0x3e4u));
  /* 610946 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610947 lea ecx, [esi + 0xf0] */ ecx = (uint32_t)(esi + 0xf0u);
  /* 61094d call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x610952u); f_41fe30(c); RC_CHECKRET(0x610952u, 0x41fe30u, 0x610952u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61094du); }
  /* 610952 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 610954 mov eax, dword ptr [edx + 0x3e8] */ eax = LD32((uint32_t)(edx + 0x3e8u));
  /* 61095a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61095b lea ecx, [esi + 0x100] */ ecx = (uint32_t)(esi + 0x100u);
  /* 610961 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x610966u); f_41fe30(c); RC_CHECKRET(0x610966u, 0x41fe30u, 0x610966u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610961u); }
  /* 610966 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 610968 mov edx, dword ptr [ecx + 0x3ec] */ edx = LD32((uint32_t)(ecx + 0x3ecu));
  /* 61096e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61096f lea ecx, [esi + 0x110] */ ecx = (uint32_t)(esi + 0x110u);
  /* 610975 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61097au); f_41fe30(c); RC_CHECKRET(0x61097au, 0x41fe30u, 0x61097au); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610975u); }
  /* 61097a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 61097c call 0x50fce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7679)) { c->esp -= 4; ST32(c->esp, 0x610981u); fi_50fce0(c); RC_CHECKRET(0x610981u, 0x50fce0u, 0x610981u); } else rc_native(c, 0x50fce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x61097cu); s0 = ST(0); FPOP(); }
  /* 610981 fimul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)(int32_t)LD32((uint32_t)(esi + 0x8u));
  /* 610984 fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 61098a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x61098fu); f_822160(c); RC_CHECKRET(0x61098fu, 0x822160u, 0x61098fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x61098au); }
  /* 61098f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 610991 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 610993 call 0x50fce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7679)) { c->esp -= 4; ST32(c->esp, 0x610998u); fi_50fce0(c); RC_CHECKRET(0x610998u, 0x50fce0u, 0x610998u); } else rc_native(c, 0x50fce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x610993u); s0 = ST(0); FPOP(); }
  /* 610998 fimul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)(int32_t)LD32((uint32_t)(esi + 0x8u));
  /* 61099b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61099e fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6109a4 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6109a9u); f_822160(c); RC_CHECKRET(0x6109a9u, 0x822160u, 0x6109a9u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6109a4u); }
  /* 6109a9 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 6109ac call 0x50fbc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7676)) { c->esp -= 4; ST32(c->esp, 0x6109b1u); f_50fbc0(c); RC_CHECKRET(0x6109b1u, 0x50fbc0u, 0x6109b1u); } else rc_native(c, 0x50fbc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6109acu); }
  /* 6109b1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6109b2 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 6109b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6109b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x610840u); RC_RETCHK(edi, 0x610840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6109c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13820);
  /* 6109c0 lea eax, [ecx + 0x20] */ eax = (uint32_t)(ecx + 0x20u);
  /* 6109c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6109c0u); RC_RETCHK(edx, 0x6109c0u); RC_RETCHK(ebx, 0x6109c0u); RC_RETCHK(ebp, 0x6109c0u); RC_RETCHK(esi, 0x6109c0u); RC_RETCHK(edi, 0x6109c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6109d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13821);
  /* 6109d0 lea eax, [ecx + 0x30] */ eax = (uint32_t)(ecx + 0x30u);
  /* 6109d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6109d0u); RC_RETCHK(edx, 0x6109d0u); RC_RETCHK(ebx, 0x6109d0u); RC_RETCHK(ebp, 0x6109d0u); RC_RETCHK(esi, 0x6109d0u); RC_RETCHK(edi, 0x6109d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6109e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13822);
  /* 6109e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6109e4 add eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6109e7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6109ea add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6109ec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6109e0u); RC_RETCHK(edx, 0x6109e0u); RC_RETCHK(ebx, 0x6109e0u); RC_RETCHK(ebp, 0x6109e0u); RC_RETCHK(esi, 0x6109e0u); RC_RETCHK(edi, 0x6109e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6109f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13823);
  /* 6109f0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6109f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6109f0u); RC_RETCHK(edx, 0x6109f0u); RC_RETCHK(ebx, 0x6109f0u); RC_RETCHK(ebp, 0x6109f0u); RC_RETCHK(esi, 0x6109f0u); RC_RETCHK(edi, 0x6109f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13824);
  /* 610a00 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 610a03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x610a00u); RC_RETCHK(edx, 0x610a00u); RC_RETCHK(ebx, 0x610a00u); RC_RETCHK(ebp, 0x610a00u); RC_RETCHK(esi, 0x610a00u); RC_RETCHK(edi, 0x610a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610a10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13825);
  /* 610a10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610a11 fild dword ptr [ecx] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(ecx)));
  /* 610a13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a14 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a16 fidiv dword ptr [ecx + 8] */ s0 = s0 / (rc_ff)(int32_t)LD32((uint32_t)(ecx + 0x8u));
  /* 610a19 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 610a1d mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 610a21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a22 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a24 call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a29u); f_50fc50(c); RC_CHECKRET(0x610a29u, 0x50fc50u, 0x610a29u); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a24u); }
  /* 610a29 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 610a2e call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a33u); f_50fc50(c); RC_CHECKRET(0x610a33u, 0x50fc50u, 0x610a33u); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a2eu); }
  /* 610a33 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a36 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 610a38 call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a3du); f_50fc50(c); RC_CHECKRET(0x610a3du, 0x50fc50u, 0x610a3du); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a38u); }
  /* 610a3d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a3f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a40 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 610a42 call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a47u); f_50fc50(c); RC_CHECKRET(0x610a47u, 0x50fc50u, 0x610a47u); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a42u); }
  /* 610a47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a49 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a4a push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 610a4c call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a51u); f_50fc50(c); RC_CHECKRET(0x610a51u, 0x50fc50u, 0x610a51u); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a4cu); }
  /* 610a51 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a54 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 610a56 call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a5bu); f_50fc50(c); RC_CHECKRET(0x610a5bu, 0x50fc50u, 0x610a5bu); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a56u); }
  /* 610a5b add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610a5e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a61 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 610a63 call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a68u); f_50fc50(c); RC_CHECKRET(0x610a68u, 0x50fc50u, 0x610a68u); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a63u); }
  /* 610a68 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610a6b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610a6c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 610a6d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610a10u); RC_RETCHK(ebp, 0x610a10u); RC_RETCHK(esi, 0x610a10u); RC_RETCHK(edi, 0x610a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_610a70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13826);
  /* 610a70 fild dword ptr [ecx + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(ecx + 0x4u)));
  /* 610a73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610a75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610a76 fidiv dword ptr [ecx + 8] */ s0 = s0 / (rc_ff)(int32_t)LD32((uint32_t)(ecx + 0x8u));
  /* 610a79 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 610a7c push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 610a7e call 0x50fc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7677)) { c->esp -= 4; ST32(c->esp, 0x610a83u); f_50fc50(c); RC_CHECKRET(0x610a83u, 0x50fc50u, 0x610a83u); } else rc_native(c, 0x50fc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x610a7eu); }
  /* 610a83 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610a86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610a70u); RC_RETCHK(ebp, 0x610a70u); RC_RETCHK(esi, 0x610a70u); RC_RETCHK(edi, 0x610a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_610a90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13827);
  /* 610a90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610a91 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 610a93 mov esi, ecx */ esi = ecx;
  /* 610a95 call 0x50fce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7679)) { c->esp -= 4; ST32(c->esp, 0x610a9au); fi_50fce0(c); RC_CHECKRET(0x610a9au, 0x50fce0u, 0x610a9au); } else rc_native(c, 0x50fce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x610a95u); s0 = ST(0); FPOP(); }
  /* 610a9a fimul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)(int32_t)LD32((uint32_t)(esi + 0x8u));
  /* 610a9d fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 610aa3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x610aa8u); f_822160(c); RC_CHECKRET(0x610aa8u, 0x822160u, 0x610aa8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x610aa3u); }
  /* 610aa8 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 610aaa mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 610aac call 0x50fce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7679)) { c->esp -= 4; ST32(c->esp, 0x610ab1u); fi_50fce0(c); RC_CHECKRET(0x610ab1u, 0x50fce0u, 0x610ab1u); } else rc_native(c, 0x50fce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x610aacu); s0 = ST(0); FPOP(); }
  /* 610ab1 fimul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)(int32_t)LD32((uint32_t)(esi + 0x8u));
  /* 610ab4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610ab7 fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 610abd call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x610ac2u); f_822160(c); RC_CHECKRET(0x610ac2u, 0x822160u, 0x610ac2u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x610abdu); }
  /* 610ac2 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 610ac5 call 0x50fbc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7676)) { c->esp -= 4; ST32(c->esp, 0x610acau); f_50fbc0(c); RC_CHECKRET(0x610acau, 0x50fbc0u, 0x610acau); } else rc_native(c, 0x50fbc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x610ac5u); }
  /* 610aca mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 610acd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610ace ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x610a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13828);
  /* 610ad0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 610ad4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610ad5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 610ad6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 610ada push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610adc push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 610ade mov esi, ecx */ esi = ecx;
  /* 610ae0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 610ae4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610ae5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610ae6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610ae8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 610ae9 mov ecx, esi */ ecx = esi;
  /* 610aeb call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x610af0u); f_60aa90(c); RC_CHECKRET(0x610af0u, 0x60aa90u, 0x610af0u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 610af0 mov dword ptr [esi], 0x894200 */ ST32((uint32_t)(esi), 0x894200u);
  /* 610af6 mov dword ptr [esi + 0x214], edi */ ST32((uint32_t)(esi + 0x214u), edi);
  /* 610afc xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 610afe mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
  /* 610b01 mov dword ptr [esi + 0x34], edx */ ST32((uint32_t)(esi + 0x34u), edx);
  /* 610b04 mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 610b07 mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 610b0a mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 610b0d mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 610b10 mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 610b13 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 610b16 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 610b19 mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 610b1c mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 610b1f mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 610b22 mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 610b25 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 610b28 mov dword ptr [esi + 0x68], edx */ ST32((uint32_t)(esi + 0x68u), edx);
  /* 610b2b mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 610b2e mov dword ptr [esi + 0x70], edx */ ST32((uint32_t)(esi + 0x70u), edx);
  /* 610b31 mov dword ptr [esi + 0x74], edx */ ST32((uint32_t)(esi + 0x74u), edx);
  /* 610b34 mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 610b37 mov dword ptr [esi + 0x7c], edx */ ST32((uint32_t)(esi + 0x7cu), edx);
  /* 610b3a mov dword ptr [esi + 0x80], edx */ ST32((uint32_t)(esi + 0x80u), edx);
  /* 610b40 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610b42 mov dword ptr [esi + 0x84], eax */ ST32((uint32_t)(esi + 0x84u), eax);
  /* 610b48 mov dword ptr [esi + 0x88], eax */ ST32((uint32_t)(esi + 0x88u), eax);
  /* 610b4e mov dword ptr [esi + 0x8c], eax */ ST32((uint32_t)(esi + 0x8cu), eax);
  /* 610b54 mov dword ptr [esi + 0x90], eax */ ST32((uint32_t)(esi + 0x90u), eax);
  /* 610b5a mov dword ptr [esi + 0x94], eax */ ST32((uint32_t)(esi + 0x94u), eax);
  /* 610b60 mov dword ptr [esi + 0x98], eax */ ST32((uint32_t)(esi + 0x98u), eax);
  /* 610b66 mov dword ptr [esi + 0x9c], eax */ ST32((uint32_t)(esi + 0x9cu), eax);
  /* 610b6c mov dword ptr [esi + 0xa0], eax */ ST32((uint32_t)(esi + 0xa0u), eax);
  /* 610b72 mov dword ptr [esi + 0xa4], eax */ ST32((uint32_t)(esi + 0xa4u), eax);
  /* 610b78 mov dword ptr [esi + 0xa8], eax */ ST32((uint32_t)(esi + 0xa8u), eax);
  /* 610b7e mov dword ptr [esi + 0xac], eax */ ST32((uint32_t)(esi + 0xacu), eax);
  /* 610b84 mov dword ptr [esi + 0xb0], eax */ ST32((uint32_t)(esi + 0xb0u), eax);
  /* 610b8a mov dword ptr [esi + 0xb4], eax */ ST32((uint32_t)(esi + 0xb4u), eax);
  /* 610b90 mov dword ptr [esi + 0xb8], eax */ ST32((uint32_t)(esi + 0xb8u), eax);
  /* 610b96 mov dword ptr [esi + 0xbc], eax */ ST32((uint32_t)(esi + 0xbcu), eax);
  /* 610b9c mov dword ptr [esi + 0xc0], eax */ ST32((uint32_t)(esi + 0xc0u), eax);
  /* 610ba2 mov dword ptr [esi + 0xc4], eax */ ST32((uint32_t)(esi + 0xc4u), eax);
  /* 610ba8 mov dword ptr [esi + 0xc8], eax */ ST32((uint32_t)(esi + 0xc8u), eax);
  /* 610bae mov dword ptr [esi + 0xcc], eax */ ST32((uint32_t)(esi + 0xccu), eax);
  /* 610bb4 mov dword ptr [esi + 0xd0], eax */ ST32((uint32_t)(esi + 0xd0u), eax);
  /* 610bba mov dword ptr [esi + 0xd4], eax */ ST32((uint32_t)(esi + 0xd4u), eax);
  /* 610bc0 mov dword ptr [esi + 0xd8], eax */ ST32((uint32_t)(esi + 0xd8u), eax);
  /* 610bc6 mov dword ptr [esi + 0xdc], eax */ ST32((uint32_t)(esi + 0xdcu), eax);
  /* 610bcc mov dword ptr [esi + 0xe0], eax */ ST32((uint32_t)(esi + 0xe0u), eax);
  /* 610bd2 mov dword ptr [esi + 0xe4], eax */ ST32((uint32_t)(esi + 0xe4u), eax);
  /* 610bd8 mov dword ptr [esi + 0xe8], eax */ ST32((uint32_t)(esi + 0xe8u), eax);
  /* 610bde mov dword ptr [esi + 0xec], eax */ ST32((uint32_t)(esi + 0xecu), eax);
  /* 610be4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 610be6 mov dword ptr [esi + 0xf0], eax */ ST32((uint32_t)(esi + 0xf0u), eax);
  /* 610bec mov dword ptr [esi + 0x164], ecx */ ST32((uint32_t)(esi + 0x164u), ecx);
  /* 610bf2 mov dword ptr [esi + 0x168], ecx */ ST32((uint32_t)(esi + 0x168u), ecx);
  /* 610bf8 mov dword ptr [esi + 0x16c], ecx */ ST32((uint32_t)(esi + 0x16cu), ecx);
  /* 610bfe mov dword ptr [esi + 0x170], ecx */ ST32((uint32_t)(esi + 0x170u), ecx);
  /* 610c04 mov dword ptr [esi + 0x174], ecx */ ST32((uint32_t)(esi + 0x174u), ecx);
  /* 610c0a mov dword ptr [esi + 0x178], ecx */ ST32((uint32_t)(esi + 0x178u), ecx);
  /* 610c10 mov dword ptr [esi + 0x17c], ecx */ ST32((uint32_t)(esi + 0x17cu), ecx);
  /* 610c16 mov dword ptr [esi + 0x180], ecx */ ST32((uint32_t)(esi + 0x180u), ecx);
  /* 610c1c mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 610c22 mov dword ptr [esi + 0x188], ecx */ ST32((uint32_t)(esi + 0x188u), ecx);
  /* 610c28 mov dword ptr [esi + 0x18c], ecx */ ST32((uint32_t)(esi + 0x18cu), ecx);
  /* 610c2e mov dword ptr [esi + 0x190], ecx */ ST32((uint32_t)(esi + 0x190u), ecx);
  /* 610c34 mov dword ptr [esi + 0x194], ecx */ ST32((uint32_t)(esi + 0x194u), ecx);
  /* 610c3a mov dword ptr [esi + 0x198], ecx */ ST32((uint32_t)(esi + 0x198u), ecx);
  /* 610c40 mov dword ptr [esi + 0x19c], ecx */ ST32((uint32_t)(esi + 0x19cu), ecx);
  /* 610c46 mov dword ptr [esi + 0x1a0], ecx */ ST32((uint32_t)(esi + 0x1a0u), ecx);
  /* 610c4c mov dword ptr [esi + 0x1a4], ecx */ ST32((uint32_t)(esi + 0x1a4u), ecx);
  /* 610c52 mov dword ptr [esi + 0x1a8], ecx */ ST32((uint32_t)(esi + 0x1a8u), ecx);
  /* 610c58 mov dword ptr [esi + 0x1ac], ecx */ ST32((uint32_t)(esi + 0x1acu), ecx);
  /* 610c5e mov dword ptr [esi + 0x1b0], ecx */ ST32((uint32_t)(esi + 0x1b0u), ecx);
  /* 610c64 mov dword ptr [esi + 0x1b4], ecx */ ST32((uint32_t)(esi + 0x1b4u), ecx);
  /* 610c6a mov dword ptr [esi + 0x1b8], ecx */ ST32((uint32_t)(esi + 0x1b8u), ecx);
  /* 610c70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 610c71 mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 610c74 mov eax, esi */ eax = esi;
  /* 610c76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610c77 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x610ad0u); RC_RETCHK(edi, 0x610ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13829);
  /* 610c80 mov dword ptr [ecx], 0x894200 */ ST32((uint32_t)(ecx), 0x894200u);
  /* 610c86 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_610c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13830);
  /* 610c90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x610c90u); RC_RETCHK(ecx, 0x610c90u); RC_RETCHK(edx, 0x610c90u); RC_RETCHK(ebx, 0x610c90u); RC_RETCHK(ebp, 0x610c90u); RC_RETCHK(esi, 0x610c90u); RC_RETCHK(edi, 0x610c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13831);
  /* 610ca0 cmp dword ptr [esp + 4], 0x205 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x205u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 610ca8 jne 0x610cb1 */ if (!zf) { goto L_610cb1; }
  /* 610caa mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610cac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610cae call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610cb1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_610cb1:
  /* 610cb1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x610ca0u); RC_RETCHK(ebp, 0x610ca0u); RC_RETCHK(esi, 0x610ca0u); RC_RETCHK(edi, 0x610ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_610cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13832);
  /* 610cc0 mov dword ptr [ecx], 0x8942b0 */ ST32((uint32_t)(ecx), 0x8942b0u);
  /* 610cc6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_610cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13833);
  /* 610cd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x610cd0u); RC_RETCHK(ecx, 0x610cd0u); RC_RETCHK(edx, 0x610cd0u); RC_RETCHK(ebx, 0x610cd0u); RC_RETCHK(ebp, 0x610cd0u); RC_RETCHK(esi, 0x610cd0u); RC_RETCHK(edi, 0x610cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13834);
  /* 610ce0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x610ce0u); RC_RETCHK(ecx, 0x610ce0u); RC_RETCHK(edx, 0x610ce0u); RC_RETCHK(ebx, 0x610ce0u); RC_RETCHK(ebp, 0x610ce0u); RC_RETCHK(esi, 0x610ce0u); RC_RETCHK(edi, 0x610ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13835);
  /* 610cf0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x610cf0u); RC_RETCHK(ecx, 0x610cf0u); RC_RETCHK(edx, 0x610cf0u); RC_RETCHK(ebx, 0x610cf0u); RC_RETCHK(ebp, 0x610cf0u); RC_RETCHK(esi, 0x610cf0u); RC_RETCHK(edi, 0x610cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610d00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13836);
  /* 610d00 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610d03 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 610d04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610d05 mov esi, ecx */ esi = ecx;
  /* 610d07 mov eax, dword ptr [esi + 0xe8] */ eax = LD32((uint32_t)(esi + 0xe8u));
  /* 610d0d mov ecx, dword ptr [esi + eax*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xa0u));
  /* 610d14 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610d16 mov bl, 0xff */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 610d18 mov byte ptr [esp + 8], 0x38 */ ST8((uint32_t)(esp + 0x8u), 0x38u);
  /* 610d1d mov byte ptr [esp + 9], 0x72 */ ST8((uint32_t)(esp + 0x9u), 0x72u);
  /* 610d22 mov byte ptr [esp + 0xa], 0xc8 */ ST8((uint32_t)(esp + 0xau), 0xc8u);
  /* 610d27 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 610d2b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 610d2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610d30 call dword ptr [edx + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610d36u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610d30u); }
  /* 610d36 mov ecx, dword ptr [esi + 0xe8] */ ecx = LD32((uint32_t)(esi + 0xe8u));
  /* 610d3c mov ecx, dword ptr [esi + ecx*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xa0u));
  /* 610d43 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610d45 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610d4a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 610d4f call dword ptr [edx + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610d52u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610d4fu); }
  /* 610d52 mov ecx, dword ptr [esi + 0xe0] */ ecx = LD32((uint32_t)(esi + 0xe0u));
  /* 610d58 mov eax, dword ptr [esi + 0xe8] */ eax = LD32((uint32_t)(esi + 0xe8u));
  /* 610d5e add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610d60 mov ecx, dword ptr [esi + eax*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xa0u));
  /* 610d67 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610d69 mov byte ptr [esp + 8], 0x38 */ ST8((uint32_t)(esp + 0x8u), 0x38u);
  /* 610d6e mov byte ptr [esp + 9], 0x72 */ ST8((uint32_t)(esp + 0x9u), 0x72u);
  /* 610d73 mov byte ptr [esp + 0xa], 0xc8 */ ST8((uint32_t)(esp + 0xau), 0xc8u);
  /* 610d78 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 610d7c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 610d80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610d81 call dword ptr [edx + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610d87u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610d81u); }
  /* 610d87 mov ecx, dword ptr [esi + 0xe4] */ ecx = LD32((uint32_t)(esi + 0xe4u));
  /* 610d8d mov ecx, dword ptr [esi + ecx*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xa0u));
  /* 610d94 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610d96 mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 610d9b mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 610da0 mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 610da5 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 610da9 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 610dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610dae call dword ptr [edx + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610db4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610daeu); }
  /* 610db4 mov ecx, dword ptr [esi + 0xe4] */ ecx = LD32((uint32_t)(esi + 0xe4u));
  /* 610dba mov ecx, dword ptr [esi + ecx*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xa0u));
  /* 610dc1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610dc3 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 610dc8 push 0x3f99999a */ { uint32_t v = 0x3f99999au; esp -= 4; ST32(esp, v); }
  /* 610dcd call dword ptr [edx + 0x78] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610dcdu); }
  /* 610dd0 mov ecx, dword ptr [esi + 0xe0] */ ecx = LD32((uint32_t)(esi + 0xe0u));
  /* 610dd6 mov eax, dword ptr [esi + 0xe4] */ eax = LD32((uint32_t)(esi + 0xe4u));
  /* 610ddc add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 610dde mov ecx, dword ptr [esi + eax*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xa0u));
  /* 610de5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610de7 mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 610dec mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 610df1 mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 610df6 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 610dfa mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 610dfe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610dff call dword ptr [edx + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e05u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610dffu); }
  /* 610e05 mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 610e0b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610e0d call dword ptr [edx + 0xac] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xacu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e13u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x610e0du); s0 = ST(0); FPOP(); }
  /* 610e13 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 610e17 mov eax, dword ptr [esi + 0xe4] */ eax = LD32((uint32_t)(esi + 0xe4u));
  /* 610e1d mov ecx, dword ptr [esi + eax*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xa0u));
  /* 610e24 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610e26 call dword ptr [edx + 0xd8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xd8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x610e26u); s0 = ST(0); FPOP(); }
  /* 610e2c fadd dword ptr [esi + 0xd0] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xd0u));
  /* 610e32 mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 610e38 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610e3a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 610e3e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 610e42 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610e43 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 610e47 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610e48 call dword ptr [eax + 0x98] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x98u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e4eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610e48u); }
  /* 610e4e mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 610e54 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610e56 call dword ptr [eax + 0xac] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xacu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e5cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x610e56u); s0 = ST(0); FPOP(); }
  /* 610e5c fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 610e60 mov ecx, dword ptr [esi + 0xe4] */ ecx = LD32((uint32_t)(esi + 0xe4u));
  /* 610e66 mov ecx, dword ptr [esi + ecx*4 + 0xa0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xa0u));
  /* 610e6d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610e6f call dword ptr [edx + 0xd8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xd8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x610e6fu); s0 = ST(0); FPOP(); }
  /* 610e75 fadd dword ptr [esi + 0xd4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xd4u));
  /* 610e7b mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 610e81 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610e83 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 610e87 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 610e8b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610e8c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 610e90 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 610e91 call dword ptr [eax + 0x98] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x98u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610e97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x610e91u); }
  /* 610e97 mov eax, dword ptr [esi + 0xe4] */ eax = LD32((uint32_t)(esi + 0xe4u));
  /* 610e9d mov dword ptr [esi + 0xe8], eax */ ST32((uint32_t)(esi + 0xe8u), eax);
  /* 610ea3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610ea4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 610ea5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 610ea8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610d00u); RC_RETCHK(ebp, 0x610d00u); RC_RETCHK(esi, 0x610d00u); RC_RETCHK(edi, 0x610d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_610eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13837);
  /* 610eb0 mov byte ptr [ecx + 0xf1], 1 */ ST8((uint32_t)(ecx + 0xf1u), 0x1u);
  /* 610eb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x610eb0u); RC_RETCHK(ecx, 0x610eb0u); RC_RETCHK(edx, 0x610eb0u); RC_RETCHK(ebx, 0x610eb0u); RC_RETCHK(ebp, 0x610eb0u); RC_RETCHK(esi, 0x610eb0u); RC_RETCHK(edi, 0x610eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_610ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13838);
  /* 610ec0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 610ec1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 610ec2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610ec3 mov ebp, ecx */ ebp = ecx;
  /* 610ec5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 610ec6 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 610eca lea esi, [ebp + 0x8c] */ esi = (uint32_t)(ebp + 0x8cu);
  /* 610ed0 mov ebx, 5 */ ebx = 0x5u;
L_610ed5:
  /* 610ed5 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 610ed7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610ed9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 610eda call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610eddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610edd add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 610ee0 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 610ee1 jne 0x610ed5 */ if (!zf) { BARRIER; goto L_610ed5; }
  /* 610ee3 lea esi, [ebp + 0xbc] */ esi = (uint32_t)(ebp + 0xbcu);
  /* 610ee9 mov ebx, 4 */ ebx = 0x4u;
  /* 610eee mov edi, edi */ edi = edi;
L_610ef0:
  /* 610ef0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 610ef2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610ef4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 610ef5 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610ef8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610ef8 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 610efb dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 610efc jne 0x610ef0 */ if (!zf) { BARRIER; goto L_610ef0; }
  /* 610efe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 610eff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 610f00 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 610f01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 610f02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x610ec0u); RC_RETCHK(ebp, 0x610ec0u); RC_RETCHK(esi, 0x610ec0u); RC_RETCHK(edi, 0x610ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_610f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13839);
  /* 610f10 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 610f13 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 610f15 jne 0x610f1f */ if (!zf) { goto L_610f1f; }
  /* 610f17 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 610f19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610f1b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610f1eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 610f1e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610f10u); RC_RETCHK(ebp, 0x610f10u); RC_RETCHK(esi, 0x610f10u); RC_RETCHK(edi, 0x610f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_610f1f:
  /* 610f1f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 610f21 jne 0x610f2a */ if (!zf) { goto L_610f2a; }
  /* 610f23 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 610f25 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 610f27 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x610f2au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_610f2a:
  /* 610f2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x610f10u); RC_RETCHK(ebp, 0x610f10u); RC_RETCHK(esi, 0x610f10u); RC_RETCHK(edi, 0x610f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_610f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13840);
  /* 610f30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 610f32 push 0x83557e */ { uint32_t v = 0x83557eu; esp -= 4; ST32(esp, v); }
  /* 610f37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 610f3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 610f3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 610f45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 610f46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 610f47 mov esi, ecx */ esi = ecx;
  /* 610f49 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 610f4d mov dword ptr [esi], 0x894364 */ ST32((uint32_t)(esi), 0x894364u);
  /* 610f53 lea ecx, [esi + 0x288] */ ecx = (uint32_t)(esi + 0x288u);
  /* 610f59 mov dword ptr [esp + 0x10], 0x1f */ ST32((uint32_t)(esp + 0x10u), 0x1fu);
  /* 610f61 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610f66u); f_4015c0(c); RC_CHECKRET(0x610f66u, 0x4015c0u, 0x610f66u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610f66 lea ecx, [esi + 0x278] */ ecx = (uint32_t)(esi + 0x278u);
  /* 610f6c mov byte ptr [esp + 0x10], 0x1e */ ST8((uint32_t)(esp + 0x10u), 0x1eu);
  /* 610f71 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610f76u); f_4015c0(c); RC_CHECKRET(0x610f76u, 0x4015c0u, 0x610f76u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610f76 lea ecx, [esi + 0x268] */ ecx = (uint32_t)(esi + 0x268u);
  /* 610f7c mov byte ptr [esp + 0x10], 0x1d */ ST8((uint32_t)(esp + 0x10u), 0x1du);
  /* 610f81 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610f86u); f_4015c0(c); RC_CHECKRET(0x610f86u, 0x4015c0u, 0x610f86u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610f86 lea ecx, [esi + 0x258] */ ecx = (uint32_t)(esi + 0x258u);
  /* 610f8c mov byte ptr [esp + 0x10], 0x1c */ ST8((uint32_t)(esp + 0x10u), 0x1cu);
  /* 610f91 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610f96u); f_4015c0(c); RC_CHECKRET(0x610f96u, 0x4015c0u, 0x610f96u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610f96 lea ecx, [esi + 0x248] */ ecx = (uint32_t)(esi + 0x248u);
  /* 610f9c mov byte ptr [esp + 0x10], 0x1b */ ST8((uint32_t)(esp + 0x10u), 0x1bu);
  /* 610fa1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610fa6u); f_4015c0(c); RC_CHECKRET(0x610fa6u, 0x4015c0u, 0x610fa6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610fa6 lea ecx, [esi + 0x238] */ ecx = (uint32_t)(esi + 0x238u);
  /* 610fac mov byte ptr [esp + 0x10], 0x1a */ ST8((uint32_t)(esp + 0x10u), 0x1au);
  /* 610fb1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610fb6u); f_4015c0(c); RC_CHECKRET(0x610fb6u, 0x4015c0u, 0x610fb6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610fb6 lea ecx, [esi + 0x228] */ ecx = (uint32_t)(esi + 0x228u);
  /* 610fbc mov byte ptr [esp + 0x10], 0x19 */ ST8((uint32_t)(esp + 0x10u), 0x19u);
  /* 610fc1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610fc6u); f_4015c0(c); RC_CHECKRET(0x610fc6u, 0x4015c0u, 0x610fc6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610fc6 lea ecx, [esi + 0x218] */ ecx = (uint32_t)(esi + 0x218u);
  /* 610fcc mov byte ptr [esp + 0x10], 0x18 */ ST8((uint32_t)(esp + 0x10u), 0x18u);
  /* 610fd1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610fd6u); f_4015c0(c); RC_CHECKRET(0x610fd6u, 0x4015c0u, 0x610fd6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610fd6 lea ecx, [esi + 0x208] */ ecx = (uint32_t)(esi + 0x208u);
  /* 610fdc mov byte ptr [esp + 0x10], 0x17 */ ST8((uint32_t)(esp + 0x10u), 0x17u);
  /* 610fe1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610fe6u); f_4015c0(c); RC_CHECKRET(0x610fe6u, 0x4015c0u, 0x610fe6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610fe6 lea ecx, [esi + 0x1f8] */ ecx = (uint32_t)(esi + 0x1f8u);
  /* 610fec mov byte ptr [esp + 0x10], 0x16 */ ST8((uint32_t)(esp + 0x10u), 0x16u);
  /* 610ff1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x610ff6u); f_4015c0(c); RC_CHECKRET(0x610ff6u, 0x4015c0u, 0x610ff6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 610ff6 lea ecx, [esi + 0x1e8] */ ecx = (uint32_t)(esi + 0x1e8u);
  /* 610ffc mov byte ptr [esp + 0x10], 0x15 */ ST8((uint32_t)(esp + 0x10u), 0x15u);
  /* 611001 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611006u); f_4015c0(c); RC_CHECKRET(0x611006u, 0x4015c0u, 0x611006u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611006 lea ecx, [esi + 0x1d8] */ ecx = (uint32_t)(esi + 0x1d8u);
  /* 61100c mov byte ptr [esp + 0x10], 0x14 */ ST8((uint32_t)(esp + 0x10u), 0x14u);
  /* 611011 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611016u); f_4015c0(c); RC_CHECKRET(0x611016u, 0x4015c0u, 0x611016u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611016 lea ecx, [esi + 0x1c8] */ ecx = (uint32_t)(esi + 0x1c8u);
  /* 61101c mov byte ptr [esp + 0x10], 0x13 */ ST8((uint32_t)(esp + 0x10u), 0x13u);
  /* 611021 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611026u); f_4015c0(c); RC_CHECKRET(0x611026u, 0x4015c0u, 0x611026u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611026 lea ecx, [esi + 0x1b8] */ ecx = (uint32_t)(esi + 0x1b8u);
  /* 61102c mov byte ptr [esp + 0x10], 0x12 */ ST8((uint32_t)(esp + 0x10u), 0x12u);
  /* 611031 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611036u); f_4015c0(c); RC_CHECKRET(0x611036u, 0x4015c0u, 0x611036u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611036 lea ecx, [esi + 0x1a8] */ ecx = (uint32_t)(esi + 0x1a8u);
  /* 61103c mov byte ptr [esp + 0x10], 0x11 */ ST8((uint32_t)(esp + 0x10u), 0x11u);
  /* 611041 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611046u); f_4015c0(c); RC_CHECKRET(0x611046u, 0x4015c0u, 0x611046u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611046 lea ecx, [esi + 0x198] */ ecx = (uint32_t)(esi + 0x198u);
  /* 61104c mov byte ptr [esp + 0x10], 0x10 */ ST8((uint32_t)(esp + 0x10u), 0x10u);
  /* 611051 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611056u); f_4015c0(c); RC_CHECKRET(0x611056u, 0x4015c0u, 0x611056u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611056 lea ecx, [esi + 0x188] */ ecx = (uint32_t)(esi + 0x188u);
  /* 61105c mov byte ptr [esp + 0x10], 0xf */ ST8((uint32_t)(esp + 0x10u), 0xfu);
  /* 611061 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611066u); f_4015c0(c); RC_CHECKRET(0x611066u, 0x4015c0u, 0x611066u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611066 lea ecx, [esi + 0x178] */ ecx = (uint32_t)(esi + 0x178u);
  /* 61106c mov byte ptr [esp + 0x10], 0xe */ ST8((uint32_t)(esp + 0x10u), 0xeu);
  /* 611071 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611076u); f_4015c0(c); RC_CHECKRET(0x611076u, 0x4015c0u, 0x611076u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611076 lea ecx, [esi + 0x168] */ ecx = (uint32_t)(esi + 0x168u);
  /* 61107c mov byte ptr [esp + 0x10], 0xd */ ST8((uint32_t)(esp + 0x10u), 0xdu);
  /* 611081 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611086u); f_4015c0(c); RC_CHECKRET(0x611086u, 0x4015c0u, 0x611086u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611086 lea ecx, [esi + 0x158] */ ecx = (uint32_t)(esi + 0x158u);
  /* 61108c mov byte ptr [esp + 0x10], 0xc */ ST8((uint32_t)(esp + 0x10u), 0xcu);
  /* 611091 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611096u); f_4015c0(c); RC_CHECKRET(0x611096u, 0x4015c0u, 0x611096u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611096 lea ecx, [esi + 0x148] */ ecx = (uint32_t)(esi + 0x148u);
  /* 61109c mov byte ptr [esp + 0x10], 0xb */ ST8((uint32_t)(esp + 0x10u), 0xbu);
  /* 6110a1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6110a6u); f_4015c0(c); RC_CHECKRET(0x6110a6u, 0x4015c0u, 0x6110a6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6110a6 lea ecx, [esi + 0x138] */ ecx = (uint32_t)(esi + 0x138u);
  /* 6110ac mov byte ptr [esp + 0x10], 0xa */ ST8((uint32_t)(esp + 0x10u), 0xau);
  /* 6110b1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6110b6u); f_4015c0(c); RC_CHECKRET(0x6110b6u, 0x4015c0u, 0x6110b6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6110b6 lea ecx, [esi + 0x128] */ ecx = (uint32_t)(esi + 0x128u);
  /* 6110bc mov byte ptr [esp + 0x10], 9 */ ST8((uint32_t)(esp + 0x10u), 0x9u);
  /* 6110c1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6110c6u); f_4015c0(c); RC_CHECKRET(0x6110c6u, 0x4015c0u, 0x6110c6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6110c6 lea ecx, [esi + 0x118] */ ecx = (uint32_t)(esi + 0x118u);
  /* 6110cc mov byte ptr [esp + 0x10], 8 */ ST8((uint32_t)(esp + 0x10u), 0x8u);
  /* 6110d1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6110d6u); f_4015c0(c); RC_CHECKRET(0x6110d6u, 0x4015c0u, 0x6110d6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6110d6 lea ecx, [esi + 0x108] */ ecx = (uint32_t)(esi + 0x108u);
  /* 6110dc mov byte ptr [esp + 0x10], 7 */ ST8((uint32_t)(esp + 0x10u), 0x7u);
  /* 6110e1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6110e6u); f_4015c0(c); RC_CHECKRET(0x6110e6u, 0x4015c0u, 0x6110e6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6110e6 lea ecx, [esi + 0xf8] */ ecx = (uint32_t)(esi + 0xf8u);
  /* 6110ec mov byte ptr [esp + 0x10], 6 */ ST8((uint32_t)(esp + 0x10u), 0x6u);
  /* 6110f1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6110f6u); f_4015c0(c); RC_CHECKRET(0x6110f6u, 0x4015c0u, 0x6110f6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6110f6 lea ecx, [esi + 0xe8] */ ecx = (uint32_t)(esi + 0xe8u);
  /* 6110fc mov byte ptr [esp + 0x10], 5 */ ST8((uint32_t)(esp + 0x10u), 0x5u);
  /* 611101 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611106u); f_4015c0(c); RC_CHECKRET(0x611106u, 0x4015c0u, 0x611106u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611106 lea ecx, [esi + 0xd8] */ ecx = (uint32_t)(esi + 0xd8u);
  /* 61110c mov byte ptr [esp + 0x10], 4 */ ST8((uint32_t)(esp + 0x10u), 0x4u);
  /* 611111 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611116u); f_4015c0(c); RC_CHECKRET(0x611116u, 0x4015c0u, 0x611116u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611116 lea ecx, [esi + 0xc8] */ ecx = (uint32_t)(esi + 0xc8u);
  /* 61111c mov byte ptr [esp + 0x10], 3 */ ST8((uint32_t)(esp + 0x10u), 0x3u);
  /* 611121 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611126u); f_4015c0(c); RC_CHECKRET(0x611126u, 0x4015c0u, 0x611126u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611126 lea ecx, [esi + 0xb8] */ ecx = (uint32_t)(esi + 0xb8u);
  /* 61112c mov byte ptr [esp + 0x10], 2 */ ST8((uint32_t)(esp + 0x10u), 0x2u);
  /* 611131 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611136u); f_4015c0(c); RC_CHECKRET(0x611136u, 0x4015c0u, 0x611136u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611136 lea ecx, [esi + 0xa8] */ ecx = (uint32_t)(esi + 0xa8u);
  /* 61113c mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 611141 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611146u); f_4015c0(c); RC_CHECKRET(0x611146u, 0x4015c0u, 0x611146u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611146 lea ecx, [esi + 0x98] */ ecx = (uint32_t)(esi + 0x98u);
  /* 61114c mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 611151 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611156u); f_4015c0(c); RC_CHECKRET(0x611156u, 0x4015c0u, 0x611156u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611156 push 0x649320 */ { uint32_t v = 0x649320u; esp -= 4; ST32(esp, v); }
  /* 61115b push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 61115d push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 61115f add esi, 0x2c */ { uint32_t a = esi, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 611162 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611163 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 61116b call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x611170u); f_8220fe(c); RC_CHECKRET(0x611170u, 0x8220feu, 0x611170u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 611170 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 611174 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611175 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61117c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61117f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x610f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13841);
  /* 611180 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611181 mov esi, ecx */ esi = ecx;
  /* 611183 call 0x7b1ee0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(24959)) { c->esp -= 4; ST32(c->esp, 0x611188u); f_7b1ee0(c); RC_CHECKRET(0x611188u, 0x7b1ee0u, 0x611188u); } else rc_native(c, 0x7b1ee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 611188 mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 61118b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61118c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x611180u); RC_RETCHK(esi, 0x611180u); RC_RETCHK(edi, 0x611180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13842);
  /* 611190 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 611193 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611195 lea eax, [ecx + 0x98] */ eax = (uint32_t)(ecx + 0x98u);
  /* 61119b je 0x6111a3 */ if (zf) { goto L_6111a3; }
  /* 61119d lea eax, [ecx + 0xa8] */ eax = (uint32_t)(ecx + 0xa8u);
L_6111a3:
  /* 6111a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x611190u); RC_RETCHK(edx, 0x611190u); RC_RETCHK(ebx, 0x611190u); RC_RETCHK(ebp, 0x611190u); RC_RETCHK(esi, 0x611190u); RC_RETCHK(edi, 0x611190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6111b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13843);
  /* 6111b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6111b1 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6111b4 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6111b7 cmp eax, 0x16 */ { uint32_t a = eax, b = 0x16u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6111ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6111bb mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 6111c3 ja 0x611434 */ if (!(cf|zf)) { goto L_611434; }
  /* 6111c9 jmp dword ptr [eax*4 + 0x611450] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x611450u)); switch (t) { case 0x6111d0u: goto L_6111d0; case 0x6111f3u: goto L_6111f3; case 0x611217u: goto L_611217; case 0x61125bu: goto L_61125b; case 0x611299u: goto L_611299; case 0x6112b2u: goto L_6112b2; case 0x6112cbu: goto L_6112cb; case 0x6112e2u: goto L_6112e2; case 0x611306u: goto L_611306; case 0x611329u: goto L_611329; case 0x61134au: goto L_61134a; case 0x611361u: goto L_611361; case 0x611385u: goto L_611385; case 0x61139eu: goto L_61139e; case 0x6113b7u: goto L_6113b7; case 0x6113d0u: goto L_6113d0; case 0x6113e9u: goto L_6113e9; case 0x611402u: goto L_611402; case 0x61141bu: goto L_61141b; case 0x611434u: goto L_611434; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6111c9u); return; }
L_6111d0:
  /* 6111d0 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 6111d5 mov ecx, dword ptr [eax + 0x7c] */ ecx = LD32((uint32_t)(eax + 0x7cu));
  /* 6111d8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6111da mov eax, dword ptr [edx + 0x750] */ eax = LD32((uint32_t)(edx + 0x750u));
  /* 6111e0 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6111e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6111e5 mov ecx, esi */ ecx = esi;
  /* 6111e7 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6111ecu); f_421100(c); RC_CHECKRET(0x6111ecu, 0x421100u, 0x6111ecu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6111ec mov eax, esi */ eax = esi;
  /* 6111ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6111ef pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6111f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6111f3:
  /* 6111f3 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6111f9 mov edx, dword ptr [ecx + 0x7c] */ edx = LD32((uint32_t)(ecx + 0x7cu));
  /* 6111fc mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6111fe mov ecx, dword ptr [eax + 0x768] */ ecx = LD32((uint32_t)(eax + 0x768u));
  /* 611204 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611208 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611209 mov ecx, esi */ ecx = esi;
  /* 61120b call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611210u); f_421100(c); RC_CHECKRET(0x611210u, 0x421100u, 0x611210u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611210 mov eax, esi */ eax = esi;
  /* 611212 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611213 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611214 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611217:
  /* 611217 mov al, byte ptr [ecx + 0x26] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x26u))) & 0xffu) << 0);
  /* 61121a mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 611220 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 611222 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 611225 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 611227 je 0x611242 */ if (zf) { goto L_611242; }
  /* 611229 mov eax, dword ptr [ecx + 0x708] */ eax = LD32((uint32_t)(ecx + 0x708u));
  /* 61122f mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611233 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611234 mov ecx, esi */ ecx = esi;
  /* 611236 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61123bu); f_421100(c); RC_CHECKRET(0x61123bu, 0x421100u, 0x61123bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61123b mov eax, esi */ eax = esi;
  /* 61123d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61123e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 61123f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611242:
  /* 611242 mov eax, dword ptr [ecx + 0x704] */ eax = LD32((uint32_t)(ecx + 0x704u));
  /* 611248 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61124c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61124d mov ecx, esi */ ecx = esi;
  /* 61124f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611254u); f_421100(c); RC_CHECKRET(0x611254u, 0x421100u, 0x611254u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611254 mov eax, esi */ eax = esi;
  /* 611256 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611257 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611258 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61125b:
  /* 61125b mov al, byte ptr [ecx + 0x26] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x26u))) & 0xffu) << 0);
  /* 61125e mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 611264 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 611266 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 611269 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 61126b je 0x611283 */ if (zf) { goto L_611283; }
  /* 61126d mov eax, dword ptr [ecx + 0x5c] */ eax = LD32((uint32_t)(ecx + 0x5cu));
  /* 611270 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611274 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611275 mov ecx, esi */ ecx = esi;
  /* 611277 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61127cu); f_421100(c); RC_CHECKRET(0x61127cu, 0x421100u, 0x61127cu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61127c mov eax, esi */ eax = esi;
  /* 61127e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61127f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611280 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611283:
  /* 611283 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 611286 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61128a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61128b mov ecx, esi */ ecx = esi;
  /* 61128d call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611292u); f_421100(c); RC_CHECKRET(0x611292u, 0x421100u, 0x611292u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611292 mov eax, esi */ eax = esi;
  /* 611294 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611295 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611296 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611299:
  /* 611299 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61129d add ecx, 0xf8 */ { uint32_t a = ecx, b = 0xf8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6112a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6112a4 mov ecx, esi */ ecx = esi;
  /* 6112a6 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6112abu); f_421220(c); RC_CHECKRET(0x6112abu, 0x421220u, 0x6112abu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6112ab mov eax, esi */ eax = esi;
  /* 6112ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6112ae pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6112af ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6112b2:
  /* 6112b2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6112b6 add ecx, 0x108 */ { uint32_t a = ecx, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6112bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6112bd mov ecx, esi */ ecx = esi;
  /* 6112bf call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6112c4u); f_421220(c); RC_CHECKRET(0x6112c4u, 0x421220u, 0x6112c4u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6112c4 mov eax, esi */ eax = esi;
  /* 6112c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6112c7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6112c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6112cb:
  /* 6112cb mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6112cf push 0x89437c */ { uint32_t v = 0x89437cu; esp -= 4; ST32(esp, v); }
  /* 6112d4 mov ecx, esi */ ecx = esi;
  /* 6112d6 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6112dbu); f_421100(c); RC_CHECKRET(0x6112dbu, 0x421100u, 0x6112dbu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6112db mov eax, esi */ eax = esi;
  /* 6112dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6112de pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6112df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6112e2:
  /* 6112e2 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 6112e8 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 6112eb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6112ed mov edx, dword ptr [ecx + 0xbc] */ edx = LD32((uint32_t)(ecx + 0xbcu));
  /* 6112f3 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6112f7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6112f8 mov ecx, esi */ ecx = esi;
  /* 6112fa call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6112ffu); f_421100(c); RC_CHECKRET(0x6112ffu, 0x421100u, 0x6112ffu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6112ff mov eax, esi */ eax = esi;
  /* 611301 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611302 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611303 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611306:
  /* 611306 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 61130b mov ecx, dword ptr [eax + 0x7c] */ ecx = LD32((uint32_t)(eax + 0x7cu));
  /* 61130e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 611310 mov eax, dword ptr [edx + 0x70c] */ eax = LD32((uint32_t)(edx + 0x70cu));
  /* 611316 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61131a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61131b mov ecx, esi */ ecx = esi;
  /* 61131d call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611322u); f_421100(c); RC_CHECKRET(0x611322u, 0x421100u, 0x611322u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611322 mov eax, esi */ eax = esi;
  /* 611324 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611325 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611326 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611329:
  /* 611329 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 61132f mov edx, dword ptr [ecx + 0x7c] */ edx = LD32((uint32_t)(ecx + 0x7cu));
  /* 611332 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 611334 mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 611337 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61133b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61133c mov ecx, esi */ ecx = esi;
  /* 61133e call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611343u); f_421100(c); RC_CHECKRET(0x611343u, 0x421100u, 0x611343u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611343 mov eax, esi */ eax = esi;
  /* 611345 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611346 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611347 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61134a:
  /* 61134a mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61134e push 0x894368 */ { uint32_t v = 0x894368u; esp -= 4; ST32(esp, v); }
  /* 611353 mov ecx, esi */ ecx = esi;
  /* 611355 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61135au); f_421100(c); RC_CHECKRET(0x61135au, 0x421100u, 0x61135au); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61135a mov eax, esi */ eax = esi;
  /* 61135c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61135d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 61135e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611361:
  /* 611361 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 611367 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 61136a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 61136c mov edx, dword ptr [ecx + 0x748] */ edx = LD32((uint32_t)(ecx + 0x748u));
  /* 611372 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611376 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 611377 mov ecx, esi */ ecx = esi;
  /* 611379 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61137eu); f_421100(c); RC_CHECKRET(0x61137eu, 0x421100u, 0x61137eu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61137e mov eax, esi */ eax = esi;
  /* 611380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611381 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611382 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611385:
  /* 611385 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611389 add ecx, 0x138 */ { uint32_t a = ecx, b = 0x138u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61138f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611390 mov ecx, esi */ ecx = esi;
  /* 611392 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x611397u); f_421220(c); RC_CHECKRET(0x611397u, 0x421220u, 0x611397u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611397 mov eax, esi */ eax = esi;
  /* 611399 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61139a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 61139b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61139e:
  /* 61139e mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6113a2 add ecx, 0x178 */ { uint32_t a = ecx, b = 0x178u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6113a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6113a9 mov ecx, esi */ ecx = esi;
  /* 6113ab call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6113b0u); f_421220(c); RC_CHECKRET(0x6113b0u, 0x421220u, 0x6113b0u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6113b0 mov eax, esi */ eax = esi;
  /* 6113b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6113b3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6113b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6113b7:
  /* 6113b7 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6113bb add ecx, 0x188 */ { uint32_t a = ecx, b = 0x188u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6113c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6113c2 mov ecx, esi */ ecx = esi;
  /* 6113c4 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6113c9u); f_421220(c); RC_CHECKRET(0x6113c9u, 0x421220u, 0x6113c9u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6113c9 mov eax, esi */ eax = esi;
  /* 6113cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6113cc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6113cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6113d0:
  /* 6113d0 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6113d4 add ecx, 0x198 */ { uint32_t a = ecx, b = 0x198u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6113da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6113db mov ecx, esi */ ecx = esi;
  /* 6113dd call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6113e2u); f_421220(c); RC_CHECKRET(0x6113e2u, 0x421220u, 0x6113e2u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6113e2 mov eax, esi */ eax = esi;
  /* 6113e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6113e5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6113e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6113e9:
  /* 6113e9 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6113ed add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6113f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6113f4 mov ecx, esi */ ecx = esi;
  /* 6113f6 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6113fbu); f_421220(c); RC_CHECKRET(0x6113fbu, 0x421220u, 0x6113fbu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6113fb mov eax, esi */ eax = esi;
  /* 6113fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6113fe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6113ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611402:
  /* 611402 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611406 add ecx, 0x1a8 */ { uint32_t a = ecx, b = 0x1a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61140c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61140d mov ecx, esi */ ecx = esi;
  /* 61140f call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x611414u); f_421220(c); RC_CHECKRET(0x611414u, 0x421220u, 0x611414u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611414 mov eax, esi */ eax = esi;
  /* 611416 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611417 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611418 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61141b:
  /* 61141b mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 61141f add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 611425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611426 mov ecx, esi */ ecx = esi;
  /* 611428 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x61142du); f_421220(c); RC_CHECKRET(0x61142du, 0x421220u, 0x61142du); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61142d mov eax, esi */ eax = esi;
  /* 61142f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611430 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 611431 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611434:
  /* 611434 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 611438 add ecx, 0x288 */ { uint32_t a = ecx, b = 0x288u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61143e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61143f mov ecx, esi */ ecx = esi;
  /* 611441 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x611446u); f_421220(c); RC_CHECKRET(0x611446u, 0x421220u, 0x611446u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611446 mov eax, esi */ eax = esi;
  /* 611448 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611449 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 61144a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6111b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6114b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13844);
  /* 6114b0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6114b3 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6114b6 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6114b9 ja 0x6114d0 */ if (!(cf|zf)) { goto L_6114d0; }
  /* 6114bb movzx eax, byte ptr [eax + 0x6114e0] */ eax = (LD8((uint32_t)(eax + 0x6114e0u)) & 0xffffffffu);
  /* 6114c2 jmp dword ptr [eax*4 + 0x6114d8] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x6114d8u)); switch (t) { case 0x6114c9u: goto L_6114c9; case 0x6114d0u: goto L_6114d0; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6114c2u); return; }
L_6114c9:
  /* 6114c9 lea eax, [ecx + 0x278] */ eax = (uint32_t)(ecx + 0x278u);
  /* 6114cf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6114d0:
  /* 6114d0 lea eax, [ecx + 0x288] */ eax = (uint32_t)(ecx + 0x288u);
  /* 6114d6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6115e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13845);
  /* 6115e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6115e2 push 0x8355b8 */ { uint32_t v = 0x8355b8u; esp -= 4; ST32(esp, v); }
  /* 6115e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6115ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6115ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6115f5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6115f8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6115f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6115fa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6115fb mov esi, ecx */ esi = ecx;
  /* 6115fd lea edi, [esi + 0xb8] */ edi = (uint32_t)(esi + 0xb8u);
  /* 611603 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611604 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 611608 push 0x8943b0 */ { uint32_t v = 0x8943b0u; esp -= 4; ST32(esp, v); }
  /* 61160d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61160e call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x611613u); f_421410(c); RC_CHECKRET(0x611613u, 0x421410u, 0x611613u); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 611613 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611616 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611617 lea ecx, [esi + 0x2c] */ ecx = (uint32_t)(esi + 0x2cu);
  /* 61161a mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 611622 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x611627u); f_41fe10(c); RC_CHECKRET(0x611627u, 0x41fe10u, 0x611627u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611627 mov ebx, 1 */ ebx = 0x1u;
  /* 61162c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61162e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 611632 mov dword ptr [esp + 0x38], ebx */ ST32((uint32_t)(esp + 0x38u), ebx);
  /* 611636 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x61163bu); f_4209c0(c); RC_CHECKRET(0x61163bu, 0x4209c0u, 0x61163bu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61163b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61163d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 611641 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 611649 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x61164eu); fi_41f890(c); RC_CHECKRET(0x61164eu, 0x41f890u, 0x61164eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 61164e push 0x894398 */ { uint32_t v = 0x894398u; esp -= 4; ST32(esp, v); }
  /* 611653 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 611656 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x61165bu); f_41fe30(c); RC_CHECKRET(0x61165bu, 0x41fe30u, 0x61165bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61165b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61165c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 611660 push 0x894394 */ { uint32_t v = 0x894394u; esp -= 4; ST32(esp, v); }
  /* 611665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611666 mov byte ptr [esi + 0x4c], bl */ ST8((uint32_t)(esi + 0x4cu), (ebx & 0xffu));
  /* 611669 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x61166eu); f_421410(c); RC_CHECKRET(0x61166eu, 0x421410u, 0x61166eu); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 61166e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611671 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611672 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 611675 mov dword ptr [esp + 0x38], 2 */ ST32((uint32_t)(esp + 0x38u), 0x2u);
  /* 61167d call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x611682u); f_41fe10(c); RC_CHECKRET(0x611682u, 0x41fe10u, 0x611682u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611682 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611684 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 611688 mov dword ptr [esp + 0x38], 3 */ ST32((uint32_t)(esp + 0x38u), 0x3u);
  /* 611690 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611695u); f_4209c0(c); RC_CHECKRET(0x611695u, 0x4209c0u, 0x611695u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611695 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611697 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 61169b mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6116a3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6116a8u); fi_41f890(c); RC_CHECKRET(0x6116a8u, 0x41f890u, 0x6116a8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6116a8 push 0x894398 */ { uint32_t v = 0x894398u; esp -= 4; ST32(esp, v); }
  /* 6116ad lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 6116b0 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6116b5u); f_41fe30(c); RC_CHECKRET(0x6116b5u, 0x41fe30u, 0x6116b5u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6116b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6116b6 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6116ba push 0x894390 */ { uint32_t v = 0x894390u; esp -= 4; ST32(esp, v); }
  /* 6116bf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6116c0 mov byte ptr [esi + 0x70], bl */ ST8((uint32_t)(esi + 0x70u), (ebx & 0xffu));
  /* 6116c3 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x6116c8u); f_421410(c); RC_CHECKRET(0x6116c8u, 0x421410u, 0x6116c8u); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6116c8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6116cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6116cc lea ecx, [esi + 0x74] */ ecx = (uint32_t)(esi + 0x74u);
  /* 6116cf mov dword ptr [esp + 0x38], 4 */ ST32((uint32_t)(esp + 0x38u), 0x4u);
  /* 6116d7 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x6116dcu); f_41fe10(c); RC_CHECKRET(0x6116dcu, 0x41fe10u, 0x6116dcu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6116dc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6116de lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6116e2 mov dword ptr [esp + 0x38], 5 */ ST32((uint32_t)(esp + 0x38u), 0x5u);
  /* 6116ea call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6116efu); f_4209c0(c); RC_CHECKRET(0x6116efu, 0x4209c0u, 0x6116efu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6116ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6116f1 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6116f5 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6116fd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611702u); fi_41f890(c); RC_CHECKRET(0x611702u, 0x41f890u, 0x611702u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 611702 push 0x894398 */ { uint32_t v = 0x894398u; esp -= 4; ST32(esp, v); }
  /* 611707 lea ecx, [esi + 0x84] */ ecx = (uint32_t)(esi + 0x84u);
  /* 61170d call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x611712u); f_41fe30(c); RC_CHECKRET(0x611712u, 0x41fe30u, 0x611712u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611712 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 611713 mov byte ptr [esi + 0x94], bl */ ST8((uint32_t)(esi + 0x94u), (ebx & 0xffu));
  /* 611719 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61171a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61171b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 61171f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 611726 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611729 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6115e0u); RC_RETCHK(esi, 0x6115e0u); RC_RETCHK(edi, 0x6115e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13846);
  /* 611730 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 611733 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611735 lea eax, [ecx + 0x208] */ eax = (uint32_t)(ecx + 0x208u);
  /* 61173b je 0x611743 */ if (zf) { goto L_611743; }
  /* 61173d lea eax, [ecx + 0x218] */ eax = (uint32_t)(ecx + 0x218u);
L_611743:
  /* 611743 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x611730u); RC_RETCHK(edx, 0x611730u); RC_RETCHK(ebx, 0x611730u); RC_RETCHK(ebp, 0x611730u); RC_RETCHK(esi, 0x611730u); RC_RETCHK(edi, 0x611730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_611750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13847);
  /* 611750 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611751 call 0x7b0e70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24929)) { c->esp -= 4; ST32(c->esp, 0x611756u); f_7b0e70(c); RC_CHECKRET(0x611756u, 0x7b0e70u, 0x611756u); } else rc_native(c, 0x7b0e70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 611756 mov esi, eax */ esi = eax;
  /* 611758 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61175a je 0x611769 */ if (zf) { goto L_611769; }
  /* 61175c or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61175f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 611761 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611764 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 611767 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611768 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x611750u); RC_RETCHK(ebp, 0x611750u); RC_RETCHK(esi, 0x611750u); RC_RETCHK(edi, 0x611750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_611769:
  /* 611769 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61176b call 0x7b0c20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24912)) { c->esp -= 4; ST32(c->esp, 0x611770u); fi_7b0c20(c); RC_CHECKRET(0x611770u, 0x7b0c20u, 0x611770u); } else rc_native(c, 0x7b0c20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 611770 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 611775 mov ecx, dword ptr [eax + 0xc0] */ ecx = LD32((uint32_t)(eax + 0xc0u));
  /* 61177b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61177e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611780 call 0x579790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10125)) { c->esp -= 4; ST32(c->esp, 0x611785u); f_579790(c); RC_CHECKRET(0x611785u, 0x579790u, 0x611785u); } else rc_native(c, 0x579790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 611785 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 611787 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61178a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 61178d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61178e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x611750u); RC_RETCHK(ebp, 0x611750u); RC_RETCHK(esi, 0x611750u); RC_RETCHK(edi, 0x611750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13848);
  /* 611790 lea eax, [esp - 0x20] */ eax = (uint32_t)(esp + 0xffffffe0u);
  /* 611794 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611797 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611798 call 0x7b1ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(24954)) { c->esp -= 4; ST32(c->esp, 0x61179du); f_7b1ae0(c); RC_CHECKRET(0x61179du, 0x7b1ae0u, 0x61179du); } else rc_native(c, 0x7b1ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 61179d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6117a0 cmp eax, -2 */ { uint32_t a = eax, b = 0xfffffffeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6117a3 je 0x6117b7 */ if (zf) { goto L_6117b7; }
  /* 6117a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6117a7 jne 0x6117b1 */ if (!zf) { goto L_6117b1; }
  /* 6117a9 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6117ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6117af je 0x6117b7 */ if (zf) { goto L_6117b7; }
L_6117b1:
  /* 6117b1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6117b3 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6117b6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6117b7:
  /* 6117b7 mov eax, 1 */ eax = 0x1u;
  /* 6117bc add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6117bf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6117c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13849);
  /* 6117c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6117c2 push 0x8355fb */ { uint32_t v = 0x8355fbu; esp -= 4; ST32(esp, v); }
  /* 6117c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6117cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6117ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6117d5 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6117d8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6117d9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6117da xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6117dc push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 6117e1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6117e5 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 6117e9 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6117eeu); f_421100(c); RC_CHECKRET(0x6117eeu, 0x421100u, 0x6117eeu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6117ee mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6117f2 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6117f4 mov ebp, dword ptr [esp + 0x40] */ ebp = LD32((uint32_t)(esp + 0x40u));
  /* 6117f8 mov dword ptr [esp + 0x34], 1 */ ST32((uint32_t)(esp + 0x34u), 0x1u);
  /* 611800 jle 0x61181e */ if ((zf|(sf!=of))) { goto L_61181e; }
  /* 611802 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611803 mov edi, eax */ edi = eax;
L_611805:
  /* 611805 cmp ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611807 jge 0x611817 */ if ((sf==of)) { goto L_611817; }
  /* 611809 push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 61180e lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 611812 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x611817u); f_41fc00(c); RC_CHECKRET(0x611817u, 0x41fc00u, 0x611817u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
L_611817:
  /* 611817 add esi, 0xa */ { uint32_t a = esi, b = 0xau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61181a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61181b jne 0x611805 */ if (!zf) { BARRIER; goto L_611805; }
  /* 61181d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_61181e:
  /* 61181e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 61181f lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 611823 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x611828u); f_420fd0(c); RC_CHECKRET(0x611828u, 0x420fd0u, 0x611828u); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611828 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611829 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 61182d mov byte ptr [esp + 0x38], 2 */ ST8((uint32_t)(esp + 0x38u), 0x2u);
  /* 611832 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x611837u); f_41fbe0(c); RC_CHECKRET(0x611837u, 0x41fbe0u, 0x611837u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611839 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 61183d mov byte ptr [esp + 0x38], 3 */ ST8((uint32_t)(esp + 0x38u), 0x3u);
  /* 611842 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611847u); f_4209c0(c); RC_CHECKRET(0x611847u, 0x4209c0u, 0x611847u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611847 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611849 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 61184d mov byte ptr [esp + 0x38], 1 */ ST8((uint32_t)(esp + 0x38u), 0x1u);
  /* 611852 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611857u); fi_41f890(c); RC_CHECKRET(0x611857u, 0x41f890u, 0x611857u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 611857 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 61185b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 61185f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611860 mov ecx, esi */ ecx = esi;
  /* 611862 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x611867u); f_421220(c); RC_CHECKRET(0x611867u, 0x421220u, 0x611867u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611867 mov dword ptr [esp + 8], 1 */ ST32((uint32_t)(esp + 0x8u), 0x1u);
  /* 61186f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611871 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 611875 mov dword ptr [esp + 0x38], 4 */ ST32((uint32_t)(esp + 0x38u), 0x4u);
  /* 61187d call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611882u); f_4209c0(c); RC_CHECKRET(0x611882u, 0x4209c0u, 0x611882u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611882 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611884 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 611888 mov byte ptr [esp + 0x38], 0 */ ST8((uint32_t)(esp + 0x38u), 0x0u);
  /* 61188d call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611892u); fi_41f890(c); RC_CHECKRET(0x611892u, 0x41f890u, 0x611892u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 611892 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 611896 mov eax, esi */ eax = esi;
  /* 611898 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611899 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 61189a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6118a1 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6118a4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x6117c0u); RC_RETCHK(esi, 0x6117c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6118b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13850);
  /* 6118b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6118b2 push 0x835676 */ { uint32_t v = 0x835676u; esp -= 4; ST32(esp, v); }
  /* 6118b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6118bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6118be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6118c5 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6118c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6118c9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6118ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6118cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6118cc mov edi, ecx */ edi = ecx;
  /* 6118ce push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 6118d3 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6118d7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6118df call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6118e4u); f_421100(c); RC_CHECKRET(0x6118e4u, 0x421100u, 0x6118e4u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6118e4 mov si, word ptr [esp + 0x58] */ esi = (esi & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x58u))) & 0xffffu) << 0);
  /* 6118e9 test si, si */ { uint32_t a = (esi & 0xffffu), b = (esi & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 6118ec mov ebx, 1 */ ebx = 0x1u;
  /* 6118f1 mov dword ptr [esp + 0x4c], ebx */ ST32((uint32_t)(esp + 0x4cu), ebx);
  /* 6118f5 jne 0x61190a */ if (!zf) { goto L_61190a; }
  /* 6118f7 push 0x8943c8 */ { uint32_t v = 0x8943c8u; esp -= 4; ST32(esp, v); }
  /* 6118fc lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611900 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x611905u); f_41fe30(c); RC_CHECKRET(0x611905u, 0x41fe30u, 0x611905u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611905 jmp 0x6119e7 */ goto L_6119e7;
L_61190a:
  /* 61190a movsx eax, word ptr [esp + 0x5c] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x5cu)) & 0xffffffffu);
  /* 61190f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 611911 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611912 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 611916 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611917 mov ecx, edi */ ecx = edi;
  /* 611919 call 0x6117c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13849)) { c->esp -= 4; ST32(c->esp, 0x61191eu); f_6117c0(c); RC_CHECKRET(0x61191eu, 0x6117c0u, 0x61191eu); } else rc_native(c, 0x6117c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 61191e push 0x87ae54 */ { uint32_t v = 0x87ae54u; esp -= 4; ST32(esp, v); }
  /* 611923 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611924 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 611928 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 611929 mov byte ptr [esp + 0x58], 2 */ ST8((uint32_t)(esp + 0x58u), 0x2u);
  /* 61192e call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x611933u); f_4214e0(c); RC_CHECKRET(0x611933u, 0x4214e0u, 0x611933u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 611933 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611936 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611937 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 61193b mov byte ptr [esp + 0x50], 3 */ ST8((uint32_t)(esp + 0x50u), 0x3u);
  /* 611940 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x611945u); f_41fbe0(c); RC_CHECKRET(0x611945u, 0x41fbe0u, 0x611945u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611945 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 611949 mov byte ptr [esp + 0x4c], 2 */ ST8((uint32_t)(esp + 0x4cu), 0x2u);
  /* 61194e call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611953u); f_4015c0(c); RC_CHECKRET(0x611953u, 0x4015c0u, 0x611953u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611953 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 611957 mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 61195b call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611960u); f_4015c0(c); RC_CHECKRET(0x611960u, 0x4015c0u, 0x611960u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611960 mov ax, word ptr [esp + 0x5a] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x5au))) & 0xffffu) << 0);
  /* 611965 cmp ax, bx */ { uint32_t a = (eax & 0xffffu), b = (ebx & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 611968 jl 0x611970 */ if ((sf!=of)) { goto L_611970; }
  /* 61196a cmp ax, 0xc */ { uint32_t a = (eax & 0xffffu), b = 0xcu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 61196e jle 0x611973 */ if ((zf|(sf!=of))) { goto L_611973; }
L_611970:
  /* 611970 mov ax, bx */ eax = (eax & 0xffff0000u) | (((uint32_t)((ebx & 0xffffu)) & 0xffffu) << 0);
L_611973:
  /* 611973 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 611979 mov ecx, dword ptr [ecx + 0x7c] */ ecx = LD32((uint32_t)(ecx + 0x7cu));
  /* 61197c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61197e movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 611981 add eax, 0x1b4 */ { uint32_t a = eax, b = 0x1b4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 611986 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 611989 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61198a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 61198e call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x611993u); f_41fc00(c); RC_CHECKRET(0x611993u, 0x41fc00u, 0x611993u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611993 movsx eax, si */ eax = ((uint32_t)(int16_t)(esi & 0xffffu) & 0xffffffffu);
  /* 611996 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 611998 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611999 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 61199d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61199e mov ecx, edi */ ecx = edi;
  /* 6119a0 call 0x6117c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13849)) { c->esp -= 4; ST32(c->esp, 0x6119a5u); f_6117c0(c); RC_CHECKRET(0x6119a5u, 0x6117c0u, 0x6119a5u); } else rc_native(c, 0x6117c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6119a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6119a6 lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 6119aa push 0x87ae54 */ { uint32_t v = 0x87ae54u; esp -= 4; ST32(esp, v); }
  /* 6119af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6119b0 mov byte ptr [esp + 0x58], 4 */ ST8((uint32_t)(esp + 0x58u), 0x4u);
  /* 6119b5 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x6119bau); f_421410(c); RC_CHECKRET(0x6119bau, 0x421410u, 0x6119bau); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6119ba add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6119bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6119be lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6119c2 mov byte ptr [esp + 0x50], 5 */ ST8((uint32_t)(esp + 0x50u), 0x5u);
  /* 6119c7 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x6119ccu); f_41fbe0(c); RC_CHECKRET(0x6119ccu, 0x41fbe0u, 0x6119ccu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6119cc lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6119d0 mov byte ptr [esp + 0x4c], 4 */ ST8((uint32_t)(esp + 0x4cu), 0x4u);
  /* 6119d5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6119dau); f_4015c0(c); RC_CHECKRET(0x6119dau, 0x4015c0u, 0x6119dau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6119da lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6119de mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 6119e2 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6119e7u); f_4015c0(c); RC_CHECKRET(0x6119e7u, 0x4015c0u, 0x6119e7u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_6119e7:
  /* 6119e7 push 0x8943c4 */ { uint32_t v = 0x8943c4u; esp -= 4; ST32(esp, v); }
  /* 6119ec lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6119f0 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x6119f5u); f_41fc00(c); RC_CHECKRET(0x6119f5u, 0x41fc00u, 0x6119f5u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6119f5 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 6119f9 mov eax, 0x91a2b3c5 */ eax = 0x91a2b3c5u;
  /* 6119fe mul ecx */ { uint64_t p = (uint64_t)eax * ecx; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 611a00 mov ebp, edx */ ebp = edx;
  /* 611a02 shr ebp, 0xb */ { uint32_t a = ebp, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 611a05 cmp ebp, 0x63 */ { uint32_t a = ebp, b = 0x63u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611a08 jle 0x611a1d */ if ((zf|(sf!=of))) { goto L_611a1d; }
  /* 611a0a push 0x8943b8 */ { uint32_t v = 0x8943b8u; esp -= 4; ST32(esp, v); }
  /* 611a0f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611a13 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x611a18u); f_41fc00(c); RC_CHECKRET(0x611a18u, 0x41fc00u, 0x611a18u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611a18 jmp 0x611b16 */ goto L_611b16;
L_611a1d:
  /* 611a1d mov eax, ebp */ eax = ebp;
  /* 611a1f imul eax, eax, 0xe10 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0xe10u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 611a25 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 611a27 mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 611a2c imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 611a2e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 611a30 sar edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 611a33 mov esi, edx */ esi = edx;
  /* 611a35 shr esi, 0x1f */ { uint32_t a = esi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 611a38 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 611a3a mov edx, esi */ edx = esi;
  /* 611a3c imul edx, edx, 0x3c */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 611a3f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 611a41 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 611a43 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 611a44 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 611a48 mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 611a4c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611a4d mov ecx, edi */ ecx = edi;
  /* 611a4f call 0x6117c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13849)) { c->esp -= 4; ST32(c->esp, 0x611a54u); f_6117c0(c); RC_CHECKRET(0x611a54u, 0x6117c0u, 0x611a54u); } else rc_native(c, 0x6117c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611a54 push 0x8943b4 */ { uint32_t v = 0x8943b4u; esp -= 4; ST32(esp, v); }
  /* 611a59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611a5a lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 611a5e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611a5f mov byte ptr [esp + 0x58], 6 */ ST8((uint32_t)(esp + 0x58u), 0x6u);
  /* 611a64 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x611a69u); f_4214e0(c); RC_CHECKRET(0x611a69u, 0x4214e0u, 0x611a69u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 611a69 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611a6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611a6d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611a71 mov byte ptr [esp + 0x50], 7 */ ST8((uint32_t)(esp + 0x50u), 0x7u);
  /* 611a76 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x611a7bu); f_41fbe0(c); RC_CHECKRET(0x611a7bu, 0x41fbe0u, 0x611a7bu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611a7b lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 611a7f mov byte ptr [esp + 0x4c], 6 */ ST8((uint32_t)(esp + 0x4cu), 0x6u);
  /* 611a84 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611a89u); f_4015c0(c); RC_CHECKRET(0x611a89u, 0x4015c0u, 0x611a89u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611a89 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 611a8d mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 611a91 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611a96u); f_4015c0(c); RC_CHECKRET(0x611a96u, 0x4015c0u, 0x611a96u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611a96 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 611a98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611a99 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 611a9d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 611a9e mov ecx, edi */ ecx = edi;
  /* 611aa0 call 0x6117c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13849)) { c->esp -= 4; ST32(c->esp, 0x611aa5u); f_6117c0(c); RC_CHECKRET(0x611aa5u, 0x6117c0u, 0x611aa5u); } else rc_native(c, 0x6117c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611aa5 push 0x8943b4 */ { uint32_t v = 0x8943b4u; esp -= 4; ST32(esp, v); }
  /* 611aaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611aab lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 611aaf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611ab0 mov byte ptr [esp + 0x58], 8 */ ST8((uint32_t)(esp + 0x58u), 0x8u);
  /* 611ab5 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x611abau); f_4214e0(c); RC_CHECKRET(0x611abau, 0x4214e0u, 0x611abau); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 611aba add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611abd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611abe lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611ac2 mov byte ptr [esp + 0x50], 9 */ ST8((uint32_t)(esp + 0x50u), 0x9u);
  /* 611ac7 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x611accu); f_41fbe0(c); RC_CHECKRET(0x611accu, 0x41fbe0u, 0x611accu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611acc lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 611ad0 mov byte ptr [esp + 0x4c], 8 */ ST8((uint32_t)(esp + 0x4cu), 0x8u);
  /* 611ad5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611adau); f_4015c0(c); RC_CHECKRET(0x611adau, 0x4015c0u, 0x611adau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611ada lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 611ade mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 611ae2 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611ae7u); f_4015c0(c); RC_CHECKRET(0x611ae7u, 0x4015c0u, 0x611ae7u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611ae7 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 611aeb push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 611aed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611aee lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 611af2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 611af3 mov ecx, edi */ ecx = edi;
  /* 611af5 call 0x6117c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13849)) { c->esp -= 4; ST32(c->esp, 0x611afau); f_6117c0(c); RC_CHECKRET(0x611afau, 0x6117c0u, 0x611afau); } else rc_native(c, 0x6117c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611afa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611afb lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611aff mov byte ptr [esp + 0x50], 0xa */ ST8((uint32_t)(esp + 0x50u), 0xau);
  /* 611b04 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x611b09u); f_41fbe0(c); RC_CHECKRET(0x611b09u, 0x41fbe0u, 0x611b09u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 611b09 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 611b0d mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 611b11 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x611b16u); f_4015c0(c); RC_CHECKRET(0x611b16u, 0x4015c0u, 0x611b16u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_611b16:
  /* 611b16 mov esi, dword ptr [esp + 0x54] */ esi = LD32((uint32_t)(esp + 0x54u));
  /* 611b1a lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 611b1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611b1f mov ecx, esi */ ecx = esi;
  /* 611b21 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x611b26u); f_421220(c); RC_CHECKRET(0x611b26u, 0x421220u, 0x611b26u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 611b26 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 611b2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611b2c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611b30 mov dword ptr [esp + 0x50], 0xb */ ST32((uint32_t)(esp + 0x50u), 0xbu);
  /* 611b38 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611b3du); f_4209c0(c); RC_CHECKRET(0x611b3du, 0x4209c0u, 0x611b3du); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 611b3d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611b3f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 611b43 mov byte ptr [esp + 0x50], 0 */ ST8((uint32_t)(esp + 0x50u), 0x0u);
  /* 611b48 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611b4du); fi_41f890(c); RC_CHECKRET(0x611b4du, 0x41f890u, 0x611b4du); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 611b4d mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 611b51 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 611b52 mov eax, esi */ eax = esi;
  /* 611b54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611b55 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 611b56 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 611b57 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 611b5e add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611b61 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6118b0u); RC_RETCHK(ebp, 0x6118b0u); RC_RETCHK(esi, 0x6118b0u); RC_RETCHK(edi, 0x6118b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13851);
  /* 611b70 mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 611b75 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 611b78 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611b7a jl 0x611ba1 */ if ((sf!=of)) { goto L_611ba1; }
  /* 611b7c call 0x7b0e70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24929)) { c->esp -= 4; ST32(c->esp, 0x611b81u); f_7b0e70(c); RC_CHECKRET(0x611b81u, 0x7b0e70u, 0x611b81u); } else rc_native(c, 0x7b0e70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 611b81 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 611b83 jne 0x611ba1 */ if (!zf) { goto L_611ba1; }
  /* 611b85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611b86 call 0x7b0c20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24912)) { c->esp -= 4; ST32(c->esp, 0x611b8bu); fi_7b0c20(c); RC_CHECKRET(0x611b8bu, 0x7b0c20u, 0x611b8bu); } else rc_native(c, 0x7b0c20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 611b8b mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 611b91 mov ecx, dword ptr [ecx + 0xc0] */ ecx = LD32((uint32_t)(ecx + 0xc0u));
  /* 611b97 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611b9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611b9c call 0x579790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10125)) { c->esp -= 4; ST32(c->esp, 0x611ba1u); f_579790(c); RC_CHECKRET(0x611ba1u, 0x579790u, 0x611ba1u); } else rc_native(c, 0x579790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_611ba1:
  /* 611ba1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x611b70u); RC_RETCHK(ebp, 0x611b70u); RC_RETCHK(esi, 0x611b70u); RC_RETCHK(edi, 0x611b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13852);
  /* 611bb0 jmp 0x7b16b0 */ SYNC_OUT; rc_tail(c, 0x7b16b0u); return;
}

void f_611bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13853);
  /* 611bc0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 611bc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x611bc0u); RC_RETCHK(edx, 0x611bc0u); RC_RETCHK(ebx, 0x611bc0u); RC_RETCHK(ebp, 0x611bc0u); RC_RETCHK(esi, 0x611bc0u); RC_RETCHK(edi, 0x611bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_611bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13854);
  /* 611bd0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 611bd4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 611bd5 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 611bd9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611bda push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611bdb xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 611bdd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611bde push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 611be0 mov esi, ecx */ esi = ecx;
  /* 611be2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 611be6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611be7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 611be8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611be9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 611bea mov ecx, esi */ ecx = esi;
  /* 611bec call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x611bf1u); f_60aa90(c); RC_CHECKRET(0x611bf1u, 0x60aa90u, 0x611bf1u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 611bf1 mov dword ptr [esi + 0xc0], ebx */ ST32((uint32_t)(esi + 0xc0u), ebx);
  /* 611bf7 mov dword ptr [esi], 0x8943d8 */ ST32((uint32_t)(esi), 0x8943d8u);
  /* 611bfd xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 611bff mov dword ptr [esi + 0x2c], edx */ ST32((uint32_t)(esi + 0x2cu), edx);
  /* 611c02 mov dword ptr [esi + 0x30], edx */ ST32((uint32_t)(esi + 0x30u), edx);
  /* 611c05 mov dword ptr [esi + 0x34], edx */ ST32((uint32_t)(esi + 0x34u), edx);
  /* 611c08 mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 611c0b mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 611c0e mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 611c11 mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 611c14 mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 611c17 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 611c1a mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 611c1d mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 611c20 mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 611c23 mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 611c26 mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 611c29 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 611c2c mov dword ptr [esi + 0x68], edx */ ST32((uint32_t)(esi + 0x68u), edx);
  /* 611c2f mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 611c32 mov dword ptr [esi + 0x70], edx */ ST32((uint32_t)(esi + 0x70u), edx);
  /* 611c35 mov dword ptr [esi + 0x74], edx */ ST32((uint32_t)(esi + 0x74u), edx);
  /* 611c38 mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 611c3b mov dword ptr [esi + 0x7c], edx */ ST32((uint32_t)(esi + 0x7cu), edx);
  /* 611c3e mov dword ptr [esi + 0x80], edx */ ST32((uint32_t)(esi + 0x80u), edx);
  /* 611c44 mov dword ptr [esi + 0x84], edx */ ST32((uint32_t)(esi + 0x84u), edx);
  /* 611c4a mov dword ptr [esi + 0x88], edi */ ST32((uint32_t)(esi + 0x88u), edi);
  /* 611c50 mov dword ptr [esi + 0x8c], edi */ ST32((uint32_t)(esi + 0x8cu), edi);
  /* 611c56 mov dword ptr [esi + 0x90], edi */ ST32((uint32_t)(esi + 0x90u), edi);
  /* 611c5c mov dword ptr [esi + 0x94], edi */ ST32((uint32_t)(esi + 0x94u), edi);
  /* 611c62 mov dword ptr [esi + 0x98], edi */ ST32((uint32_t)(esi + 0x98u), edi);
  /* 611c68 mov dword ptr [esi + 0x9c], edi */ ST32((uint32_t)(esi + 0x9cu), edi);
  /* 611c6e mov dword ptr [esi + 0xa0], edi */ ST32((uint32_t)(esi + 0xa0u), edi);
  /* 611c74 mov dword ptr [esi + 0xa4], edi */ ST32((uint32_t)(esi + 0xa4u), edi);
  /* 611c7a mov dword ptr [esi + 0xa8], edi */ ST32((uint32_t)(esi + 0xa8u), edi);
  /* 611c80 mov dword ptr [esi + 0xac], edi */ ST32((uint32_t)(esi + 0xacu), edi);
  /* 611c86 mov dword ptr [esi + 0xb0], edi */ ST32((uint32_t)(esi + 0xb0u), edi);
  /* 611c8c mov dword ptr [esi + 0xb4], edi */ ST32((uint32_t)(esi + 0xb4u), edi);
  /* 611c92 mov dword ptr [esi + 0xb8], edi */ ST32((uint32_t)(esi + 0xb8u), edi);
  /* 611c98 mov dword ptr [esi + 0xbc], edi */ ST32((uint32_t)(esi + 0xbcu), edi);
  /* 611c9e mov eax, 1 */ eax = 0x1u;
  /* 611ca3 mov dword ptr [esi + 0xd4], edi */ ST32((uint32_t)(esi + 0xd4u), edi);
  /* 611ca9 mov dword ptr [esi + 0xc4], eax */ ST32((uint32_t)(esi + 0xc4u), eax);
  /* 611caf mov dword ptr [esi + 0xcc], eax */ ST32((uint32_t)(esi + 0xccu), eax);
  /* 611cb5 mov dword ptr [esi + 0xd0], eax */ ST32((uint32_t)(esi + 0xd0u), eax);
  /* 611cbb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 611cbc mov dword ptr [esi + 0xc8], 8 */ ST32((uint32_t)(esi + 0xc8u), 0x8u);
  /* 611cc6 mov dword ptr [esi + 0xd8], 0xffffffff */ ST32((uint32_t)(esi + 0xd8u), 0xffffffffu);
  /* 611cd0 mov eax, esi */ eax = esi;
  /* 611cd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611cd3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 611cd4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x611bd0u); RC_RETCHK(esi, 0x611bd0u); RC_RETCHK(edi, 0x611bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13855);
  /* 611ce0 mov dword ptr [ecx], 0x8943d8 */ ST32((uint32_t)(ecx), 0x8943d8u);
  /* 611ce6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_611cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13856);
  /* 611cf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x611cf0u); RC_RETCHK(ecx, 0x611cf0u); RC_RETCHK(edx, 0x611cf0u); RC_RETCHK(ebx, 0x611cf0u); RC_RETCHK(ebp, 0x611cf0u); RC_RETCHK(esi, 0x611cf0u); RC_RETCHK(edi, 0x611cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_611d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13857);
  /* 611d00 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 611d03 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 611d05 jne 0x611d0f */ if (!zf) { goto L_611d0f; }
  /* 611d07 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 611d09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611d0b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x611d0eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 611d0e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x611d00u); RC_RETCHK(ebp, 0x611d00u); RC_RETCHK(esi, 0x611d00u); RC_RETCHK(edi, 0x611d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_611d0f:
  /* 611d0f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 611d11 jne 0x611d1a */ if (!zf) { goto L_611d1a; }
  /* 611d13 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 611d15 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611d17 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x611d1au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_611d1a:
  /* 611d1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x611d00u); RC_RETCHK(ebp, 0x611d00u); RC_RETCHK(esi, 0x611d00u); RC_RETCHK(edi, 0x611d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_611d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13858);
  /* 611d20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611d21 mov esi, ecx */ esi = ecx;
  /* 611d23 mov eax, dword ptr [esi + 0xc0] */ eax = LD32((uint32_t)(esi + 0xc0u));
  /* 611d29 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 611d2c mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 611d2e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 611d30 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611d31 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 611d35 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611d36 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x611d39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 611d39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 611d3a mov ecx, esi */ ecx = esi;
  /* 611d3c call 0x60b180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13626)) { c->esp -= 4; ST32(c->esp, 0x611d41u); f_60b180(c); RC_CHECKRET(0x611d41u, 0x60b180u, 0x611d41u); } else rc_native(c, 0x60b180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 611d41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 611d42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611d43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x611d20u); RC_RETCHK(esi, 0x611d20u); RC_RETCHK(edi, 0x611d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_611d50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13859);
  /* 611d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 611d52 push 0x835690 */ { uint32_t v = 0x835690u; esp -= 4; ST32(esp, v); }
  /* 611d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 611d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 611d65 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611d68 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611d69 push 0x894488 */ { uint32_t v = 0x894488u; esp -= 4; ST32(esp, v); }
  /* 611d6e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611d72 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611d77u); f_421100(c); RC_CHECKRET(0x611d77u, 0x421100u, 0x611d77u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611d72u); }
  /* 611d77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611d79 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 611d7d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611d7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611d80 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 611d88 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x611d8du); f_5a09b0(c); RC_CHECKRET(0x611d8du, 0x5a09b0u, 0x611d8du); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x611d88u); }
  /* 611d8d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611d90 mov esi, eax */ esi = eax;
  /* 611d92 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611d94 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611d98 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 611da0 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611da5u); f_4209c0(c); RC_CHECKRET(0x611da5u, 0x4209c0u, 0x611da5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611da0u); }
  /* 611da5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611da7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611dab mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 611db3 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611db8u); fi_41f890(c); RC_CHECKRET(0x611db8u, 0x41f890u, 0x611db8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x611db3u); }
  /* 611db8 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 611dbc fld dword ptr [esi + ecx*4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + ecx*4)));
  /* 611dbf call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x611dc4u); f_822160(c); RC_CHECKRET(0x611dc4u, 0x822160u, 0x611dc4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x611dbfu); }
  /* 611dc4 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 611dc8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611dc9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 611dd0 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611dd3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x611d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

