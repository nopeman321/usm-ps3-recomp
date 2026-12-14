#include "recomp.h"
#include "leaves.h"

void f_830542(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30140);
  goto L_830542;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830542:
  /* 830542 mov eax, 0x8fa1f8 */ eax = 0x8fa1f8u;
  /* 830547 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83054c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30141);
  /* 83054c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83054f add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830552 jmp 0x52aa20 */ BARRIER; goto L_52aa20;
L_52aa20:
  /* 52aa20 mov dword ptr [ecx + 0x54], 0x888f08 */ ST32((uint32_t)(ecx + 0x54u), 0x888f08u);
  /* 52aa27 mov dword ptr [ecx + 0x4c], 0x8890cc */ ST32((uint32_t)(ecx + 0x4cu), 0x8890ccu);
  /* 52aa2e mov dword ptr [ecx + 0x44], 0x8890a0 */ ST32((uint32_t)(ecx + 0x44u), 0x8890a0u);
  /* 52aa35 mov dword ptr [ecx + 0x3c], 0x889074 */ ST32((uint32_t)(ecx + 0x3cu), 0x889074u);
  /* 52aa3c mov dword ptr [ecx + 0x34], 0x889048 */ ST32((uint32_t)(ecx + 0x34u), 0x889048u);
  /* 52aa43 mov dword ptr [ecx + 0x2c], 0x88901c */ ST32((uint32_t)(ecx + 0x2cu), 0x88901cu);
  /* 52aa4a mov dword ptr [ecx + 0x24], 0x888ff0 */ ST32((uint32_t)(ecx + 0x24u), 0x888ff0u);
  /* 52aa51 mov dword ptr [ecx + 0x1c], 0x888fc4 */ ST32((uint32_t)(ecx + 0x1cu), 0x888fc4u);
  /* 52aa58 mov dword ptr [ecx + 0x14], 0x888f98 */ ST32((uint32_t)(ecx + 0x14u), 0x888f98u);
  /* 52aa5f mov dword ptr [ecx + 0xc], 0x888f6c */ ST32((uint32_t)(ecx + 0xcu), 0x888f6cu);
  /* 52aa66 mov dword ptr [ecx + 4], 0x888f40 */ ST32((uint32_t)(ecx + 0x4u), 0x888f40u);
  /* 52aa6d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83054cu); RC_RETCHK(edx, 0x83054cu); RC_RETCHK(ebx, 0x83054cu); RC_RETCHK(ebp, 0x83054cu); RC_RETCHK(esi, 0x83054cu); RC_RETCHK(edi, 0x83054cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830557(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30142);
  goto L_830557;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830557:
  /* 830557 mov eax, 0x8fa21c */ eax = 0x8fa21cu;
  /* 83055c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830561(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30143);
  /* 830561 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830564 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830567 jmp 0x52aa20 */ BARRIER; goto L_52aa20;
L_52aa20:
  /* 52aa20 mov dword ptr [ecx + 0x54], 0x888f08 */ ST32((uint32_t)(ecx + 0x54u), 0x888f08u);
  /* 52aa27 mov dword ptr [ecx + 0x4c], 0x8890cc */ ST32((uint32_t)(ecx + 0x4cu), 0x8890ccu);
  /* 52aa2e mov dword ptr [ecx + 0x44], 0x8890a0 */ ST32((uint32_t)(ecx + 0x44u), 0x8890a0u);
  /* 52aa35 mov dword ptr [ecx + 0x3c], 0x889074 */ ST32((uint32_t)(ecx + 0x3cu), 0x889074u);
  /* 52aa3c mov dword ptr [ecx + 0x34], 0x889048 */ ST32((uint32_t)(ecx + 0x34u), 0x889048u);
  /* 52aa43 mov dword ptr [ecx + 0x2c], 0x88901c */ ST32((uint32_t)(ecx + 0x2cu), 0x88901cu);
  /* 52aa4a mov dword ptr [ecx + 0x24], 0x888ff0 */ ST32((uint32_t)(ecx + 0x24u), 0x888ff0u);
  /* 52aa51 mov dword ptr [ecx + 0x1c], 0x888fc4 */ ST32((uint32_t)(ecx + 0x1cu), 0x888fc4u);
  /* 52aa58 mov dword ptr [ecx + 0x14], 0x888f98 */ ST32((uint32_t)(ecx + 0x14u), 0x888f98u);
  /* 52aa5f mov dword ptr [ecx + 0xc], 0x888f6c */ ST32((uint32_t)(ecx + 0xcu), 0x888f6cu);
  /* 52aa66 mov dword ptr [ecx + 4], 0x888f40 */ ST32((uint32_t)(ecx + 0x4u), 0x888f40u);
  /* 52aa6d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830561u); RC_RETCHK(edx, 0x830561u); RC_RETCHK(ebx, 0x830561u); RC_RETCHK(ebp, 0x830561u); RC_RETCHK(esi, 0x830561u); RC_RETCHK(edi, 0x830561u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83056c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30144);
  goto L_83056c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83056c:
  /* 83056c mov eax, 0x8fa240 */ eax = 0x8fa240u;
  /* 830571 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830576(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30145);
  /* 830576 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830579 jmp 0x531cf0 */ SYNC_OUT; rc_tail(c, 0x531cf0u); return;
}

void f_83057e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30146);
  goto L_83057e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83057e:
  /* 83057e mov eax, 0x8fa264 */ eax = 0x8fa264u;
  /* 830583 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830588(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30147);
  /* 830588 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83058b jmp 0x531cf0 */ SYNC_OUT; rc_tail(c, 0x531cf0u); return;
}

void f_830590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30148);
  goto L_830590;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830590:
  /* 830590 mov eax, 0x8fa288 */ eax = 0x8fa288u;
  /* 830595 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83059a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30149);
  /* 83059a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83059d add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8305a0 jmp 0x504a40 */ BARRIER; goto L_504a40;
L_504a40:
  /* 504a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 504a41 mov esi, ecx */ esi = ecx;
  /* 504a43 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 504a46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 504a48 jne 0x504a59 */ if (!zf) { goto L_504a59; }
  /* 504a4a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 504a4c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 504a4e je 0x504a59 */ if (zf) { goto L_504a59; }
  /* 504a50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 504a51 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x504a56u); f_82209a(c); RC_CHECKRET(0x504a56u, 0x82209au, 0x504a56u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 504a56 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_504a59:
  /* 504a59 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 504a5f mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 504a65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 504a66 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8305a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30150);
  goto L_8305a5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8305a5:
  /* 8305a5 mov eax, 0x8fa2ac */ eax = 0x8fa2acu;
  /* 8305aa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8305af(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30151);
  /* 8305af lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 8305b2 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_8305b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30152);
  goto L_8305b7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8305b7:
  /* 8305b7 mov eax, 0x8fa2d0 */ eax = 0x8fa2d0u;
  /* 8305bc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8305c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30153);
  /* 8305c1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8305c4 jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_8305c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30154);
  /* 8305c9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8305cc add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8305d2 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8305d7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30155);
  goto L_8305d7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8305d7:
  /* 8305d7 mov eax, 0x8fa2fc */ eax = 0x8fa2fcu;
  /* 8305dc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8305e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30156);
  /* 8305e1 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 8305e4 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_8305e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30157);
  goto L_8305e9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8305e9:
  /* 8305e9 mov eax, 0x8fa320 */ eax = 0x8fa320u;
  /* 8305ee jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8305f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30158);
  /* 8305f3 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8305f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8305f7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8305fcu); f_82207c(c); RC_CHECKRET(0x8305fcu, 0x82207cu, 0x8305fcu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8305fc;
L_8305fc:
  /* 8305fc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8305fd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8305fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30159);
  goto L_8305fe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8305fe:
  /* 8305fe mov eax, 0x8fa344 */ eax = 0x8fa344u;
  /* 830603 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830608(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30160);
  /* 830608 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83060b jmp 0x4f93a0 */ SYNC_OUT; rc_tail(c, 0x4f93a0u); return;
}

void f_830610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30161);
  /* 830610 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830613 add ecx, 0xf0 */ { uint32_t a = ecx, b = 0xf0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830619 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_83061e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30162);
  goto L_83061e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83061e:
  /* 83061e mov eax, 0x8fa370 */ eax = 0x8fa370u;
  /* 830623 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830628(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30163);
  /* 830628 lea ecx, [ebp - 0x60] */ ecx = (uint32_t)(ebp + 0xffffffa0u);
  /* 83062b jmp 0x59b6f0 */ SYNC_OUT; rc_tail(c, 0x59b6f0u); return;
}

void f_830630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30164);
  /* 830630 lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 830636 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83063b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30165);
  /* 83063b lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 830641 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83063bu); RC_RETCHK(edx, 0x83063bu); RC_RETCHK(ebx, 0x83063bu); RC_RETCHK(ebp, 0x83063bu); RC_RETCHK(esi, 0x83063bu); RC_RETCHK(edi, 0x83063bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830646(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30166);
  /* 830646 lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 83064c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830651(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30167);
  /* 830651 lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 830657 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830651u); RC_RETCHK(edx, 0x830651u); RC_RETCHK(ebx, 0x830651u); RC_RETCHK(ebp, 0x830651u); RC_RETCHK(esi, 0x830651u); RC_RETCHK(edi, 0x830651u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83065c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30168);
  /* 83065c lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 830662 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830667(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30169);
  /* 830667 lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 83066d jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830667u); RC_RETCHK(edx, 0x830667u); RC_RETCHK(ebx, 0x830667u); RC_RETCHK(ebp, 0x830667u); RC_RETCHK(esi, 0x830667u); RC_RETCHK(edi, 0x830667u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830672(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30170);
  /* 830672 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 830675 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83067a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30171);
  /* 83067a lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83067d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830682(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30172);
  /* 830682 lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 830688 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83068d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30173);
  goto L_83068d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83068d:
  /* 83068d mov eax, 0x8fa3ec */ eax = 0x8fa3ecu;
  /* 830692 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830697(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30174);
  /* 830697 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83069a add ecx, 0x6c */ { uint32_t a = ecx, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83069d jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_8306a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30175);
  goto L_8306a2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8306a2:
  /* 8306a2 mov eax, 0x8fa410 */ eax = 0x8fa410u;
  /* 8306a7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8306ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30176);
  /* 8306ac lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 8306af jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8306b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30177);
  /* 8306b4 lea ecx, [ebp - 0x30] */ ecx = (uint32_t)(ebp + 0xffffffd0u);
  /* 8306b7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8306bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30178);
  /* 8306bc lea ecx, [ebp - 0x30] */ ecx = (uint32_t)(ebp + 0xffffffd0u);
  /* 8306bf jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8306c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30179);
  /* 8306c4 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 8306c7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8306cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30180);
  goto L_8306cc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8306cc:
  /* 8306cc mov eax, 0x8fa44c */ eax = 0x8fa44cu;
  /* 8306d1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8306d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30181);
  /* 8306d6 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8306d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8306da mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8306dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8306de call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8306e3u); fi_4acee0(c); RC_CHECKRET(0x8306e3u, 0x4acee0u, 0x8306e3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8306e3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8306e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8306d6u); RC_RETCHK(ebx, 0x8306d6u); RC_RETCHK(ebp, 0x8306d6u); RC_RETCHK(esi, 0x8306d6u); RC_RETCHK(edi, 0x8306d6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8306e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30182);
  goto L_8306e7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8306e7:
  /* 8306e7 mov eax, 0x8fa470 */ eax = 0x8fa470u;
  /* 8306ec jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8306f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30183);
  /* 8306f1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8306f4 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8306f7 jmp 0x569ca0 */ BARRIER; goto L_569ca0;
L_569ca0:
  /* 569ca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 569ca1 mov esi, ecx */ esi = ecx;
  /* 569ca3 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 569ca6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 569ca8 jne 0x569ccf */ if (!zf) { goto L_569ccf; }
  /* 569caa mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 569cac test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 569cae je 0x569ccf */ if (zf) { goto L_569ccf; }
  /* 569cb0 mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 569cb3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 569cb4 lea edi, [eax - 4] */ edi = (uint32_t)(eax + 0xfffffffcu);
  /* 569cb7 push 0x520910 */ { uint32_t v = 0x520910u; esp -= 4; ST32(esp, v); }
  /* 569cbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 569cbd push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 569cbf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 569cc0 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x569cc5u); f_8220fe(c); RC_CHECKRET(0x569cc5u, 0x8220feu, 0x569cc5u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 569cc5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 569cc6 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x569ccbu); f_82209a(c); RC_CHECKRET(0x569ccbu, 0x82209au, 0x569ccbu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 569ccb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 569cce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_569ccf:
  /* 569ccf mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 569cd5 mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 569cdb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 569cdc ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8306fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30184);
  goto L_8306fc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8306fc:
  /* 8306fc mov eax, 0x8fa494 */ eax = 0x8fa494u;
  /* 830701 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830706(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30185);
  /* 830706 mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 830709 jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_83070e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30186);
  /* 83070e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 830711 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830716(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30187);
  goto L_830716;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830716:
  /* 830716 mov eax, 0x8fa4c0 */ eax = 0x8fa4c0u;
  /* 83071b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30188);
  /* 830720 mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 830723 jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_830728(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30189);
  /* 830728 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83072b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30190);
  goto L_830730;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830730:
  /* 830730 mov eax, 0x8fa4ec */ eax = 0x8fa4ecu;
  /* 830735 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83073a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30191);
  /* 83073a mov eax, dword ptr [0x960b74] */ eax = LD32((uint32_t)(0x960b74u));
  /* 83073f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 830742 mov dword ptr [0x960b74], eax */ ST32((uint32_t)(0x960b74u), eax);
  /* 830747 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83073au); RC_RETCHK(edx, 0x83073au); RC_RETCHK(ebx, 0x83073au); RC_RETCHK(ebp, 0x83073au); RC_RETCHK(esi, 0x83073au); RC_RETCHK(edi, 0x83073au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_830748(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30192);
  goto L_830748;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830748:
  /* 830748 mov eax, 0x8fa510 */ eax = 0x8fa510u;
  /* 83074d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830752(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30193);
  /* 830752 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830755 add ecx, 0x68 */ { uint32_t a = ecx, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830758 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83075d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30194);
  /* 83075d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830760 add ecx, 0x78 */ { uint32_t a = ecx, b = 0x78u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830763 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830768(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30195);
  /* 830768 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83076b add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830771 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830776(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30196);
  goto L_830776;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830776:
  /* 830776 mov eax, 0x8fa544 */ eax = 0x8fa544u;
  /* 83077b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30197);
  /* 830780 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 830783 add ecx, 0x68 */ { uint32_t a = ecx, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830786 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83078b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30198);
  /* 83078b mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 83078e add ecx, 0x78 */ { uint32_t a = ecx, b = 0x78u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830791 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830796(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30199);
  /* 830796 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 830799 add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83079f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8307a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30200);
  /* 8307a4 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8307a7 add ecx, 0x108 */ { uint32_t a = ecx, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8307ad jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8307b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30201);
  /* 8307b2 push 0x40 */ { uint32_t v = 0x40u; esp -= 4; ST32(esp, v); }
  /* 8307b4 mov eax, dword ptr [ebp - 0x30] */ eax = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 8307b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8307b8 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x8307bdu); f_501e10(c); RC_CHECKRET(0x8307bdu, 0x501e10u, 0x8307bdu); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8307bd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8307c0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8307c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30202);
  goto L_8307c1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8307c1:
  /* 8307c1 mov eax, 0x8fa588 */ eax = 0x8fa588u;
  /* 8307c6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8307cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30203);
  /* 8307cb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8307ce add ecx, 0x68 */ { uint32_t a = ecx, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8307d1 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8307d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30204);
  /* 8307d6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8307d9 add ecx, 0x78 */ { uint32_t a = ecx, b = 0x78u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8307dc jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8307e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30205);
  /* 8307e1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8307e4 add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8307ea jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8307ef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30206);
  goto L_8307ef;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8307ef:
  /* 8307ef mov eax, 0x8fa5bc */ eax = 0x8fa5bcu;
  /* 8307f4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8307f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30207);
  /* 8307f9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8307fc add ecx, 0x68 */ { uint32_t a = ecx, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8307ff jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830804(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30208);
  /* 830804 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830807 add ecx, 0x78 */ { uint32_t a = ecx, b = 0x78u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83080a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83080f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30209);
  /* 83080f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830812 add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830818 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83081d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30210);
  /* 83081d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830820 add ecx, 0x108 */ { uint32_t a = ecx, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830826 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83082b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30211);
  goto L_83082b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83082b:
  /* 83082b mov eax, 0x8fa5f8 */ eax = 0x8fa5f8u;
  /* 830830 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830835(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30212);
  /* 830835 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830838 jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_83083d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30213);
  /* 83083d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830840 add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830846 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83084b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30214);
  goto L_83084b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83084b:
  /* 83084b mov eax, 0x8fa624 */ eax = 0x8fa624u;
  /* 830850 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830855(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30215);
  /* 830855 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 830858 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830859 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83085c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 83085d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x830862u); fi_4acee0(c); RC_CHECKRET(0x830862u, 0x4acee0u, 0x830862u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 830862 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830865 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x830855u); RC_RETCHK(ebx, 0x830855u); RC_RETCHK(ebp, 0x830855u); RC_RETCHK(esi, 0x830855u); RC_RETCHK(edi, 0x830855u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830866(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30216);
  goto L_830866;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830866:
  /* 830866 mov eax, 0x8fa648 */ eax = 0x8fa648u;
  /* 83086b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30217);
  /* 830870 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 830873 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830874 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830879u); f_82207c(c); RC_CHECKRET(0x830879u, 0x82207cu, 0x830879u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830879;
L_830879:
  /* 830879 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83087a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83087b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30218);
  goto L_83087b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83087b:
  /* 83087b mov eax, 0x8fa66c */ eax = 0x8fa66cu;
  /* 830880 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830885(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30219);
  /* 830885 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830888 jmp 0x53c340 */ SYNC_OUT; rc_tail(c, 0x53c340u); return;
}

void f_83088d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30220);
  goto L_83088d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83088d:
  /* 83088d mov eax, 0x8fa690 */ eax = 0x8fa690u;
  /* 830892 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830897(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30221);
  /* 830897 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83089a jmp 0x53c340 */ SYNC_OUT; rc_tail(c, 0x53c340u); return;
}

void f_83089f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30222);
  goto L_83089f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83089f:
  /* 83089f mov eax, 0x8fa6b4 */ eax = 0x8fa6b4u;
  /* 8308a4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8308a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30223);
  /* 8308a9 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 8308ac jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8308b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30224);
  /* 8308b1 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8308b4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8308b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30225);
  goto L_8308b9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8308b9:
  /* 8308b9 mov eax, 0x8fa6e0 */ eax = 0x8fa6e0u;
  /* 8308be jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8308c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30226);
  /* 8308c3 lea ecx, [ebp - 0xb4] */ ecx = (uint32_t)(ebp + 0xffffff4cu);
  /* 8308c9 jmp 0x513d50 */ BARRIER; goto L_513d50;
L_513d50:
  /* 513d50 mov dword ptr [ecx], 0x888bac */ ST32((uint32_t)(ecx), 0x888bacu);
  /* 513d56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8308c3u); RC_RETCHK(edx, 0x8308c3u); RC_RETCHK(ebx, 0x8308c3u); RC_RETCHK(ebp, 0x8308c3u); RC_RETCHK(esi, 0x8308c3u); RC_RETCHK(edi, 0x8308c3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8308ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30227);
  goto L_8308ce;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8308ce:
  /* 8308ce mov eax, 0x8fa704 */ eax = 0x8fa704u;
  /* 8308d3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8308d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30228);
  /* 8308d8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8308db jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8308e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30229);
  goto L_8308e0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8308e0:
  /* 8308e0 mov eax, 0x8fa728 */ eax = 0x8fa728u;
  /* 8308e5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8308ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30230);
  /* 8308ea mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8308ed jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8308f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30231);
  /* 8308f2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8308f5 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8308f8 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8308fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30232);
  goto L_8308fd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8308fd:
  /* 8308fd mov eax, 0x8fa754 */ eax = 0x8fa754u;
  /* 830902 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830907(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30233);
  /* 830907 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83090a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83090f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30234);
  /* 83090f lea ecx, [ebp - 0x20] */ ecx = (uint32_t)(ebp + 0xffffffe0u);
  /* 830912 jmp 0x561630 */ SYNC_OUT; rc_tail(c, 0x561630u); return;
}

void f_830917(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30235);
  /* 830917 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 83091a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83091b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830920u); f_82207c(c); RC_CHECKRET(0x830920u, 0x82207cu, 0x830920u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830920;
L_830920:
  /* 830920 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830921 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830922(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30236);
  goto L_830922;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830922:
  /* 830922 mov eax, 0x8fa788 */ eax = 0x8fa788u;
  /* 830927 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83092c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30237);
  /* 83092c lea ecx, [ebp - 0x78] */ ecx = (uint32_t)(ebp + 0xffffff88u);
  /* 83092f jmp 0x59b6f0 */ SYNC_OUT; rc_tail(c, 0x59b6f0u); return;
}

void f_830934(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30238);
  /* 830934 lea ecx, [ebp - 0x88] */ ecx = (uint32_t)(ebp + 0xffffff78u);
  /* 83093a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83093f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30239);
  /* 83093f lea ecx, [ebp - 0x88] */ ecx = (uint32_t)(ebp + 0xffffff78u);
  /* 830945 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83094a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30240);
  goto L_83094a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83094a:
  /* 83094a mov eax, 0x8fa7bc */ eax = 0x8fa7bcu;
  /* 83094f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830954(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30241);
  /* 830954 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830957 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83095a jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83095f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30242);
  /* 83095f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830962 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830965 jmp 0x537c00 */ SYNC_OUT; rc_tail(c, 0x537c00u); return;
}

void f_83096a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30243);
  goto L_83096a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83096a:
  /* 83096a mov eax, 0x8fa7e8 */ eax = 0x8fa7e8u;
  /* 83096f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830974(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30244);
  /* 830974 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830977 add ecx, 0x6c */ { uint32_t a = ecx, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83097a jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_83097f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30245);
  goto L_83097f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83097f:
  /* 83097f mov eax, 0x8fa80c */ eax = 0x8fa80cu;
  /* 830984 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830989(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30246);
  /* 830989 lea ecx, [ebp - 0x70] */ ecx = (uint32_t)(ebp + 0xffffff90u);
  /* 83098c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830991(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30247);
  /* 830991 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 830994 jmp 0x59b6f0 */ SYNC_OUT; rc_tail(c, 0x59b6f0u); return;
}

void f_830999(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30248);
  /* 830999 lea ecx, [ebp - 0x70] */ ecx = (uint32_t)(ebp + 0xffffff90u);
  /* 83099c jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830999u); RC_RETCHK(edx, 0x830999u); RC_RETCHK(ebx, 0x830999u); RC_RETCHK(ebp, 0x830999u); RC_RETCHK(esi, 0x830999u); RC_RETCHK(edi, 0x830999u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8309a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30249);
  /* 8309a1 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 8309a4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8309a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30250);
  /* 8309a9 lea ecx, [ebp - 0x60] */ ecx = (uint32_t)(ebp + 0xffffffa0u);
  /* 8309ac jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8309b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30251);
  goto L_8309b1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8309b1:
  /* 8309b1 mov eax, 0x8fa860 */ eax = 0x8fa860u;
  /* 8309b6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8309bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30252);
  /* 8309bb mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8309be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8309bf call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8309c4u); f_82207c(c); RC_CHECKRET(0x8309c4u, 0x82207cu, 0x8309c4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8309c4;
L_8309c4:
  /* 8309c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8309c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8309c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30253);
  /* 8309c6 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8309c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8309ca call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8309cfu); f_82207c(c); RC_CHECKRET(0x8309cfu, 0x82207cu, 0x8309cfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8309cf;
L_8309cf:
  /* 8309cf pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8309d0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8309d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30254);
  goto L_8309d1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8309d1:
  /* 8309d1 mov eax, 0x8fa88c */ eax = 0x8fa88cu;
  /* 8309d6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8309db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30255);
  /* 8309db mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8309de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8309df call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8309e4u); f_82207c(c); RC_CHECKRET(0x8309e4u, 0x82207cu, 0x8309e4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8309e4;
L_8309e4:
  /* 8309e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8309e5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8309e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30256);
  goto L_8309e6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8309e6:
  /* 8309e6 mov eax, 0x8fa8b0 */ eax = 0x8fa8b0u;
  /* 8309eb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8309f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30257);
  /* 8309f0 mov eax, dword ptr [ebp - 0xc4] */ eax = LD32((uint32_t)(ebp + 0xffffff3cu));
  /* 8309f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8309f7 call 0x55fbb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9410)) { c->esp -= 4; ST32(c->esp, 0x8309fcu); fi_55fbb0(c); RC_CHECKRET(0x8309fcu, 0x55fbb0u, 0x8309fcu); } else rc_native(c, 0x55fbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 8309fc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8309fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8309f0u); RC_RETCHK(ebx, 0x8309f0u); RC_RETCHK(ebp, 0x8309f0u); RC_RETCHK(esi, 0x8309f0u); RC_RETCHK(edi, 0x8309f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8309fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30258);
  goto L_8309fe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8309fe:
  /* 8309fe mov eax, 0x8fa8d4 */ eax = 0x8fa8d4u;
  /* 830a03 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830a08(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30259);
  /* 830a08 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830a0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830a0c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830a11u); f_82207c(c); RC_CHECKRET(0x830a11u, 0x82207cu, 0x830a11u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830a11;
L_830a11:
  /* 830a11 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830a12 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830a13(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30260);
  goto L_830a13;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830a13:
  /* 830a13 mov eax, 0x8fa8f8 */ eax = 0x8fa8f8u;
  /* 830a18 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830a1d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30261);
  /* 830a1d lea ecx, [ebp - 0xa0] */ ecx = (uint32_t)(ebp + 0xffffff60u);
  /* 830a23 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_830a28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30262);
  goto L_830a28;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830a28:
  /* 830a28 mov eax, 0x8fa91c */ eax = 0x8fa91cu;
  /* 830a2d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830a32(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30263);
  /* 830a32 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 830a35 jmp 0x4f93a0 */ SYNC_OUT; rc_tail(c, 0x4f93a0u); return;
}

void f_830a3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30264);
  /* 830a3a mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 830a3d add ecx, 0xf0 */ { uint32_t a = ecx, b = 0xf0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830a43 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_830a48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30265);
  /* 830a48 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830a4b jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_830a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30266);
  goto L_830a50;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830a50:
  /* 830a50 mov eax, 0x8fa950 */ eax = 0x8fa950u;
  /* 830a55 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830a5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30267);
  /* 830a5a lea ecx, [ebp - 0x58] */ ecx = (uint32_t)(ebp + 0xffffffa8u);
  /* 830a5d jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_830a62(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30268);
  /* 830a62 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 830a65 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830a6a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30269);
  /* 830a6a mov ecx, dword ptr [ebp - 0x84] */ ecx = LD32((uint32_t)(ebp + 0xffffff7cu));
  /* 830a70 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_830a75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30270);
  goto L_830a75;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830a75:
  /* 830a75 mov eax, 0x8fa984 */ eax = 0x8fa984u;
  /* 830a7a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830a7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30271);
  /* 830a7f push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 830a81 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830a84 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830a85 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x830a8au); f_501e10(c); RC_CHECKRET(0x830a8au, 0x501e10u, 0x830a8au); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830a8a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830a8d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830a8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30272);
  goto L_830a8e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830a8e:
  /* 830a8e mov eax, 0x8fa9a8 */ eax = 0x8fa9a8u;
  /* 830a93 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830a98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30273);
  /* 830a98 push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 830a9a mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830a9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830a9e call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x830aa3u); f_501e10(c); RC_CHECKRET(0x830aa3u, 0x501e10u, 0x830aa3u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830aa3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830aa6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830aa7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30274);
  goto L_830aa7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830aa7:
  /* 830aa7 mov eax, 0x8fa9cc */ eax = 0x8fa9ccu;
  /* 830aac jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830ab1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30275);
  /* 830ab1 push 0x68 */ { uint32_t v = 0x68u; esp -= 4; ST32(esp, v); }
  /* 830ab3 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830ab6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830ab7 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x830abcu); f_501e10(c); RC_CHECKRET(0x830abcu, 0x501e10u, 0x830abcu); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830abc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830abf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30276);
  goto L_830ac0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830ac0:
  /* 830ac0 mov eax, 0x8fa9f0 */ eax = 0x8fa9f0u;
  /* 830ac5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830aca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30277);
  /* 830aca push 0xec */ { uint32_t v = 0xecu; esp -= 4; ST32(esp, v); }
  /* 830acf mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830ad2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830ad3 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x830ad8u); f_501e10(c); RC_CHECKRET(0x830ad8u, 0x501e10u, 0x830ad8u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830ad8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830adb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830adc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30278);
  goto L_830adc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830adc:
  /* 830adc mov eax, 0x8faa14 */ eax = 0x8faa14u;
  /* 830ae1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830ae6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30279);
  /* 830ae6 push 0xec */ { uint32_t v = 0xecu; esp -= 4; ST32(esp, v); }
  /* 830aeb mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830aee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830aef call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x830af4u); f_501e10(c); RC_CHECKRET(0x830af4u, 0x501e10u, 0x830af4u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830af4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830af7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830af8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30280);
  goto L_830af8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830af8:
  /* 830af8 mov eax, 0x8faa38 */ eax = 0x8faa38u;
  /* 830afd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830b02(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30281);
  /* 830b02 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830b05 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830b08 jmp 0x56fd20 */ SYNC_OUT; rc_tail(c, 0x56fd20u); return;
}

void f_830b0d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30282);
  goto L_830b0d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830b0d:
  /* 830b0d mov eax, 0x8faa5c */ eax = 0x8faa5cu;
  /* 830b12 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830b17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30283);
  /* 830b17 mov ecx, dword ptr [ebp - 0x30] */ ecx = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 830b1a add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830b1d jmp 0x56fd20 */ SYNC_OUT; rc_tail(c, 0x56fd20u); return;
}

void f_830b22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30284);
  goto L_830b22;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830b22:
  /* 830b22 mov eax, 0x8faa80 */ eax = 0x8faa80u;
  /* 830b27 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830b2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30285);
  /* 830b2c mov eax, dword ptr [0x960ba4] */ eax = LD32((uint32_t)(0x960ba4u));
  /* 830b31 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 830b34 mov dword ptr [0x960ba4], eax */ ST32((uint32_t)(0x960ba4u), eax);
  /* 830b39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x830b2cu); RC_RETCHK(edx, 0x830b2cu); RC_RETCHK(ebx, 0x830b2cu); RC_RETCHK(ebp, 0x830b2cu); RC_RETCHK(esi, 0x830b2cu); RC_RETCHK(edi, 0x830b2cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_830b3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30286);
  goto L_830b3a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830b3a:
  /* 830b3a mov eax, 0x8faaa4 */ eax = 0x8faaa4u;
  /* 830b3f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830b44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30287);
  /* 830b44 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830b47 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830b4a jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830b4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30288);
  /* 830b4f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830b52 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830b55 jmp 0x537c00 */ SYNC_OUT; rc_tail(c, 0x537c00u); return;
}

void f_830b5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30289);
  goto L_830b5a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830b5a:
  /* 830b5a mov eax, 0x8faad0 */ eax = 0x8faad0u;
  /* 830b5f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830b64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30290);
  /* 830b64 push 0xfc */ { uint32_t v = 0xfcu; esp -= 4; ST32(esp, v); }
  /* 830b69 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 830b6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830b6d call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x830b72u); f_501e10(c); RC_CHECKRET(0x830b72u, 0x501e10u, 0x830b72u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830b72 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830b75 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830b76(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30291);
  goto L_830b76;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830b76:
  /* 830b76 mov eax, 0x8faaf4 */ eax = 0x8faaf4u;
  /* 830b7b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30292);
  /* 830b80 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830b83 jmp 0x504a40 */ BARRIER; goto L_504a40;
L_504a40:
  /* 504a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 504a41 mov esi, ecx */ esi = ecx;
  /* 504a43 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 504a46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 504a48 jne 0x504a59 */ if (!zf) { goto L_504a59; }
  /* 504a4a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 504a4c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 504a4e je 0x504a59 */ if (zf) { goto L_504a59; }
  /* 504a50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 504a51 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x504a56u); f_82209a(c); RC_CHECKRET(0x504a56u, 0x82209au, 0x504a56u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 504a56 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_504a59:
  /* 504a59 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 504a5f mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 504a65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 504a66 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830b88(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30293);
  /* 830b88 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830b8b add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830b8e jmp 0x565e30 */ BARRIER; goto L_565e30;
L_565e30:
  /* 565e30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 565e31 mov esi, ecx */ esi = ecx;
  /* 565e33 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 565e36 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 565e38 jne 0x565e5f */ if (!zf) { goto L_565e5f; }
  /* 565e3a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 565e3c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 565e3e je 0x565e5f */ if (zf) { goto L_565e5f; }
  /* 565e40 mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 565e43 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 565e44 lea edi, [eax - 4] */ edi = (uint32_t)(eax + 0xfffffffcu);
  /* 565e47 push 0x50e8d0 */ { uint32_t v = 0x50e8d0u; esp -= 4; ST32(esp, v); }
  /* 565e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 565e4d push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 565e4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 565e50 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x565e55u); f_8220fe(c); RC_CHECKRET(0x565e55u, 0x8220feu, 0x565e55u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 565e55 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 565e56 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x565e5bu); f_82209a(c); RC_CHECKRET(0x565e5bu, 0x82209au, 0x565e5bu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 565e5b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 565e5e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_565e5f:
  /* 565e5f mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 565e65 mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 565e6b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 565e6c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830b93(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30294);
  /* 830b93 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830b96 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830b99 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830b9e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30295);
  /* 830b9e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830ba1 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830ba4 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830ba9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30296);
  /* 830ba9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bac add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830baf jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830bb4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30297);
  /* 830bb4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bb7 add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830bba jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830bbf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30298);
  /* 830bbf mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bc2 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830bc5 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830bca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30299);
  /* 830bca mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bcd add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830bd0 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830bd5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30300);
  /* 830bd5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bd8 add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830bdb jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30301);
  /* 830be0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830be3 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830be6 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830beb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30302);
  /* 830beb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bee add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830bf1 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830bf6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30303);
  /* 830bf6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830bf9 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830bfc jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830c01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30304);
  /* 830c01 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830c04 add ecx, 0x60 */ { uint32_t a = ecx, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830c07 jmp 0x565e70 */ SYNC_OUT; rc_tail(c, 0x565e70u); return;
}

void f_830c0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30305);
  goto L_830c0c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830c0c:
  /* 830c0c mov eax, 0x8fab78 */ eax = 0x8fab78u;
  /* 830c11 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830c16(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30306);
  /* 830c16 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830c19 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830c1c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830c21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30307);
  /* 830c21 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830c24 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830c27 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830c2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30308);
  goto L_830c2c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830c2c:
  /* 830c2c mov eax, 0x8faba4 */ eax = 0x8faba4u;
  /* 830c31 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830c36(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30309);
  /* 830c36 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830c39 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830c3c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830c41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30310);
  /* 830c41 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830c44 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830c47 jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_830c4c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30311);
  goto L_830c4c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830c4c:
  /* 830c4c mov eax, 0x8fabd0 */ eax = 0x8fabd0u;
  /* 830c51 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830c56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30312);
  /* 830c56 mov eax, dword ptr [ebp - 0x1b0] */ eax = LD32((uint32_t)(ebp + 0xfffffe50u));
  /* 830c5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830c5d call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x830c62u); f_82209a(c); RC_CHECKRET(0x830c62u, 0x82209au, 0x830c62u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830c62 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830c63 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830c64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30313);
  /* 830c64 mov eax, dword ptr [ebp - 0x1b0] */ eax = LD32((uint32_t)(ebp + 0xfffffe50u));
  /* 830c6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830c6b call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x830c70u); f_82209a(c); RC_CHECKRET(0x830c70u, 0x82209au, 0x830c70u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 830c70 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830c71 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830c72(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30314);
  /* 830c72 lea ecx, [ebp - 0x1ac] */ ecx = (uint32_t)(ebp + 0xfffffe54u);
  /* 830c78 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830c7d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30315);
  /* 830c7d lea ecx, [ebp - 0x1d0] */ ecx = (uint32_t)(ebp + 0xfffffe30u);
  /* 830c83 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830c7du); RC_RETCHK(edx, 0x830c7du); RC_RETCHK(ebx, 0x830c7du); RC_RETCHK(ebp, 0x830c7du); RC_RETCHK(esi, 0x830c7du); RC_RETCHK(edi, 0x830c7du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830c88(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30316);
  /* 830c88 lea ecx, [ebp - 0x1ac] */ ecx = (uint32_t)(ebp + 0xfffffe54u);
  /* 830c8e jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830c88u); RC_RETCHK(edx, 0x830c88u); RC_RETCHK(ebx, 0x830c88u); RC_RETCHK(ebp, 0x830c88u); RC_RETCHK(esi, 0x830c88u); RC_RETCHK(edi, 0x830c88u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830c93(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30317);
  /* 830c93 lea ecx, [ebp - 0x1ac] */ ecx = (uint32_t)(ebp + 0xfffffe54u);
  /* 830c99 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_830c9e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30318);
  /* 830c9e lea ecx, [ebp - 0x1ac] */ ecx = (uint32_t)(ebp + 0xfffffe54u);
  /* 830ca4 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x830c9eu); RC_RETCHK(edx, 0x830c9eu); RC_RETCHK(ebx, 0x830c9eu); RC_RETCHK(ebp, 0x830c9eu); RC_RETCHK(esi, 0x830c9eu); RC_RETCHK(edi, 0x830c9eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830ca9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30319);
  goto L_830ca9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830ca9:
  /* 830ca9 mov eax, 0x8fac24 */ eax = 0x8fac24u;
  /* 830cae jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830cb3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30320);
  /* 830cb3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830cb6 jmp 0x56e730 */ BARRIER; goto L_56e730;
L_56e730:
  /* 56e730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e731 mov esi, ecx */ esi = ecx;
  /* 56e733 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 56e736 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 56e738 jne 0x56e75f */ if (!zf) { goto L_56e75f; }
  /* 56e73a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 56e73c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 56e73e je 0x56e75f */ if (zf) { goto L_56e75f; }
  /* 56e740 mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 56e743 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 56e744 lea edi, [eax - 4] */ edi = (uint32_t)(eax + 0xfffffffcu);
  /* 56e747 push 0x533130 */ { uint32_t v = 0x533130u; esp -= 4; ST32(esp, v); }
  /* 56e74c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 56e74d push 0x54 */ { uint32_t v = 0x54u; esp -= 4; ST32(esp, v); }
  /* 56e74f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e750 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x56e755u); f_8220fe(c); RC_CHECKRET(0x56e755u, 0x8220feu, 0x56e755u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e755 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 56e756 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x56e75bu); f_82209a(c); RC_CHECKRET(0x56e75bu, 0x82209au, 0x56e75bu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e75b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e75e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_56e75f:
  /* 56e75f mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 56e765 mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e76b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e76c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830cbb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30321);
  /* 830cbb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830cbe add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830cc1 jmp 0x5669c0 */ BARRIER; goto L_5669c0;
L_5669c0:
  /* 5669c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5669c1 mov esi, ecx */ esi = ecx;
  /* 5669c3 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 5669c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5669c8 jne 0x5669ef */ if (!zf) { goto L_5669ef; }
  /* 5669ca mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5669cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5669ce je 0x5669ef */ if (zf) { goto L_5669ef; }
  /* 5669d0 mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 5669d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5669d4 lea edi, [eax - 4] */ edi = (uint32_t)(eax + 0xfffffffcu);
  /* 5669d7 push 0x5105b0 */ { uint32_t v = 0x5105b0u; esp -= 4; ST32(esp, v); }
  /* 5669dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5669dd push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 5669df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5669e0 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x5669e5u); f_8220fe(c); RC_CHECKRET(0x5669e5u, 0x8220feu, 0x5669e5u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5669e5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5669e6 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x5669ebu); f_82209a(c); RC_CHECKRET(0x5669ebu, 0x82209au, 0x5669ebu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5669eb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5669ee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_5669ef:
  /* 5669ef mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5669f5 mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 5669fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5669fc ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830cc6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30322);
  goto L_830cc6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830cc6:
  /* 830cc6 mov eax, 0x8fac50 */ eax = 0x8fac50u;
  /* 830ccb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30323);
  /* 830cd0 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830cd3 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830cd8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30324);
  /* 830cd8 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830cdb jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30325);
  /* 830ce0 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830ce3 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830ce8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30326);
  /* 830ce8 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830ceb jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30327);
  /* 830cf0 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830cf3 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830cf8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30328);
  /* 830cf8 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830cfb jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30329);
  /* 830d00 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d03 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d08(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30330);
  /* 830d08 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d0b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30331);
  /* 830d10 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d13 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d18(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30332);
  /* 830d18 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d1b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30333);
  /* 830d20 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d23 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30334);
  /* 830d28 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d2b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30335);
  /* 830d30 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d33 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d38(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30336);
  /* 830d38 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d3b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30337);
  /* 830d40 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d43 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30338);
  /* 830d48 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d4b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30339);
  /* 830d50 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d53 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d58(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30340);
  /* 830d58 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d5b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30341);
  /* 830d60 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 830d63 jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30342);
  /* 830d68 lea ecx, [ebp - 0x20] */ ecx = (uint32_t)(ebp + 0xffffffe0u);
  /* 830d6b jmp 0x56e320 */ BARRIER; goto L_56e320;
L_56e320:
  /* 56e320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 56e321 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 56e324 mov ecx, esi */ ecx = esi;
  /* 56e326 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x56e32bu); f_504b80(c); RC_CHECKRET(0x56e32bu, 0x504b80u, 0x56e32bu); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 56e32b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 56e32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 56e32f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x56e334u); f_82207c(c); RC_CHECKRET(0x56e334u, 0x82207cu, 0x56e334u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56e334 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56e337 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 56e33e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56e33f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30343);
  goto L_830d70;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830d70:
  /* 830d70 mov eax, 0x8fad0c */ eax = 0x8fad0cu;
  /* 830d75 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830d7a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30344);
  /* 830d7a mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830d7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830d7e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830d83u); f_82207c(c); RC_CHECKRET(0x830d83u, 0x82207cu, 0x830d83u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830d83;
L_830d83:
  /* 830d83 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830d84 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d85(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30345);
  /* 830d85 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 830d88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830d89 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830d8eu); f_82207c(c); RC_CHECKRET(0x830d8eu, 0x82207cu, 0x830d8eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830d8e;
L_830d8e:
  /* 830d8e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830d8f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30346);
  /* 830d90 mov eax, dword ptr [ebp - 0x18] */ eax = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 830d93 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830d94 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830d99u); f_82207c(c); RC_CHECKRET(0x830d99u, 0x82207cu, 0x830d99u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830d99;
L_830d99:
  /* 830d99 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830d9a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830d9b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30347);
  goto L_830d9b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830d9b:
  /* 830d9b mov eax, 0x8fad40 */ eax = 0x8fad40u;
  /* 830da0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830da5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30348);
  /* 830da5 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 830da8 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830dad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30349);
  /* 830dad lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 830db0 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830db5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30350);
  /* 830db5 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 830db8 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830dbd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30351);
  /* 830dbd lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 830dc0 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_830dc5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30352);
  goto L_830dc5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830dc5:
  /* 830dc5 mov eax, 0x8fad7c */ eax = 0x8fad7cu;
  /* 830dca jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830dcf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30353);
  /* 830dcf mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830dd2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830dd3 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 830dd6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 830dd7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x830ddcu); fi_4acee0(c); RC_CHECKRET(0x830ddcu, 0x4acee0u, 0x830ddcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 830ddc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830ddf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x830dcfu); RC_RETCHK(ebx, 0x830dcfu); RC_RETCHK(ebp, 0x830dcfu); RC_RETCHK(esi, 0x830dcfu); RC_RETCHK(edi, 0x830dcfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30354);
  /* 830de0 mov eax, dword ptr [ebp - 0x18] */ eax = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 830de3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830de4 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 830de7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 830de8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x830dedu); fi_4acee0(c); RC_CHECKRET(0x830dedu, 0x4acee0u, 0x830dedu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 830ded add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 830df0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x830de0u); RC_RETCHK(ebx, 0x830de0u); RC_RETCHK(ebp, 0x830de0u); RC_RETCHK(esi, 0x830de0u); RC_RETCHK(edi, 0x830de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_830df1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30355);
  goto L_830df1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830df1:
  /* 830df1 mov eax, 0x8fada8 */ eax = 0x8fada8u;
  /* 830df6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830dfb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30356);
  /* 830dfb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 830dfe add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 830e01 jmp 0x566900 */ BARRIER; goto L_566900;
L_566900:
  /* 566900 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 566901 mov esi, ecx */ esi = ecx;
  /* 566903 mov al, byte ptr [esi + 7] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x7u))) & 0xffu) << 0);
  /* 566906 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 566908 jne 0x56692f */ if (!zf) { goto L_56692f; }
  /* 56690a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 56690c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 56690e je 0x56692f */ if (zf) { goto L_56692f; }
  /* 566910 mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 566913 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 566914 lea edi, [eax - 4] */ edi = (uint32_t)(eax + 0xfffffffcu);
  /* 566917 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 56691c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 56691d push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 56691f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 566920 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x566925u); f_8220fe(c); RC_CHECKRET(0x566925u, 0x8220feu, 0x566925u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 566925 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 566926 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x56692bu); f_82209a(c); RC_CHECKRET(0x56692bu, 0x82209au, 0x56692bu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 56692b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 56692e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_56692f:
  /* 56692f mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 566935 mov word ptr [esi + 4], 0 */ ST16((uint32_t)(esi + 0x4u), 0x0u);
  /* 56693b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 56693c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830e06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30357);
  goto L_830e06;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830e06:
  /* 830e06 mov eax, 0x8fadcc */ eax = 0x8fadccu;
  /* 830e0b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_830e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30358);
  /* 830e10 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 830e13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 830e14 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x830e19u); f_82207c(c); RC_CHECKRET(0x830e19u, 0x82207cu, 0x830e19u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_830e19;
L_830e19:
  /* 830e19 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 830e1a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_830e1b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(30359);
  goto L_830e1b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_830e1b:
  /* 830e1b mov eax, 0x8fadf0 */ eax = 0x8fadf0u;
  /* 830e20 jmp 0x822076 */ BARRIER; goto L_822076;
}

