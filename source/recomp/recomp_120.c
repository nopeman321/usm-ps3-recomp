#include "recomp.h"
#include "leaves.h"

void f_824668(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26400);
  goto L_824668;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824668:
  /* 824668 mov eax, 0x8ec958 */ eax = 0x8ec958u;
  /* 82466d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26401);
  /* 824680 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824683 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_824688(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26402);
  /* 824688 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82468b add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82468e jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824693(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26403);
  /* 824693 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824696 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 824699 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82469e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26404);
  goto L_82469e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82469e:
  /* 82469e mov eax, 0x8ecc38 */ eax = 0x8ecc38u;
  /* 8246a3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8246b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26405);
  /* 8246b0 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 8246b3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8246b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26406);
  goto L_8246b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8246b8:
  /* 8246b8 mov eax, 0x8ecc5c */ eax = 0x8ecc5cu;
  /* 8246bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8246d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26407);
  /* 8246d0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8246d3 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_8246d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26408);
  /* 8246d8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8246db add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8246de jmp 0x43c0a0 */ SYNC_OUT; rc_tail(c, 0x43c0a0u); return;
}

void f_8246e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26409);
  goto L_8246e3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8246e3:
  /* 8246e3 mov eax, 0x8ecd3c */ eax = 0x8ecd3cu;
  /* 8246e8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8246f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26410);
  /* 8246f0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8246f3 jmp 0x43c820 */ SYNC_OUT; rc_tail(c, 0x43c820u); return;
}

void f_8246f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26411);
  goto L_8246f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8246f8:
  /* 8246f8 mov eax, 0x8ecda8 */ eax = 0x8ecda8u;
  /* 8246fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26412);
  /* 824710 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 824713 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824718(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26413);
  goto L_824718;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824718:
  /* 824718 mov eax, 0x8ecdf0 */ eax = 0x8ecdf0u;
  /* 82471d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824722(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26414);
  /* 824722 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 824725 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82472a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26415);
  /* 82472a mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 82472d and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 824730 je 0x824742 */ if (zf) { goto L_824742; }
  /* 824736 and dword ptr [ebp - 0x20], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82473a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82473d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_824742:
  /* 824742 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x82472au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_824743(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26416);
  goto L_824743;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824743:
  /* 824743 mov eax, 0x8ece1c */ eax = 0x8ece1cu;
  /* 824748 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82474d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26417);
  /* 82474d lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 824750 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824755(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26418);
  /* 824755 mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 824758 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82475b je 0x82476d */ if (zf) { goto L_82476d; }
  /* 824761 and dword ptr [ebp - 0x20], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 824765 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824768 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_82476d:
  /* 82476d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x824755u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82476e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26419);
  goto L_82476e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82476e:
  /* 82476e mov eax, 0x8ece48 */ eax = 0x8ece48u;
  /* 824773 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824778(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26420);
  /* 824778 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82477b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26421);
  /* 824780 mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 824783 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 824786 je 0x824798 */ if (zf) { goto L_824798; }
  /* 82478c and dword ptr [ebp - 0x20], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 824790 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824793 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_824798:
  /* 824798 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x824780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_824799(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26422);
  goto L_824799;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824799:
  /* 824799 mov eax, 0x8ece74 */ eax = 0x8ece74u;
  /* 82479e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8247a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26423);
  /* 8247a3 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8247a6 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8247ab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26424);
  /* 8247ab mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 8247ae and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8247b1 je 0x8247c3 */ if (zf) { goto L_8247c3; }
  /* 8247b7 and dword ptr [ebp - 0x20], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8247bb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8247be jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_8247c3:
  /* 8247c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x8247abu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8247c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26425);
  goto L_8247c4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8247c4:
  /* 8247c4 mov eax, 0x8ecea0 */ eax = 0x8ecea0u;
  /* 8247c9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8247ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26426);
  /* 8247ce lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8247d1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8247d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26427);
  /* 8247d6 mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 8247d9 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8247dc je 0x8247ee */ if (zf) { goto L_8247ee; }
  /* 8247e2 and dword ptr [ebp - 0x20], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8247e6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8247e9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_8247ee:
  /* 8247ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x8247d6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8247ef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26428);
  goto L_8247ef;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8247ef:
  /* 8247ef mov eax, 0x8ececc */ eax = 0x8ececcu;
  /* 8247f4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8247f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26429);
  /* 8247f9 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8247fc jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824801(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26430);
  goto L_824801;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824801:
  /* 824801 mov eax, 0x8ecef0 */ eax = 0x8ecef0u;
  /* 824806 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82480b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26431);
  /* 82480b lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82480e jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824813(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26432);
  goto L_824813;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824813:
  /* 824813 mov eax, 0x8ecf14 */ eax = 0x8ecf14u;
  /* 824818 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82481d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26433);
  /* 82481d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824820 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_824825(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26434);
  goto L_824825;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824825:
  /* 824825 mov eax, 0x8ecf38 */ eax = 0x8ecf38u;
  /* 82482a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82482f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26435);
  /* 82482f lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 824832 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824837(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26436);
  goto L_824837;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824837:
  /* 824837 mov eax, 0x8ecf5c */ eax = 0x8ecf5cu;
  /* 82483c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824841(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26437);
  /* 824841 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 824844 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_824849(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26438);
  goto L_824849;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824849:
  /* 824849 mov eax, 0x8ecf80 */ eax = 0x8ecf80u;
  /* 82484e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824853(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26439);
  /* 824853 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824856 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82485b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26440);
  goto L_82485b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82485b:
  /* 82485b mov eax, 0x8ecfa4 */ eax = 0x8ecfa4u;
  /* 824860 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824865(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26441);
  /* 824865 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 824868 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824869 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x82486eu); f_82207c(c); RC_CHECKRET(0x82486eu, 0x82207cu, 0x82486eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_82486e;
L_82486e:
  /* 82486e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82486f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_824870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26442);
  goto L_824870;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824870:
  /* 824870 mov eax, 0x8ecfc8 */ eax = 0x8ecfc8u;
  /* 824875 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82487a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26443);
  /* 82487a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82487d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82487e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824881 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824882 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824887u); fi_4acee0(c); RC_CHECKRET(0x824887u, 0x4acee0u, 0x824887u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824887 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82488a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82487au); RC_RETCHK(ebx, 0x82487au); RC_RETCHK(ebp, 0x82487au); RC_RETCHK(esi, 0x82487au); RC_RETCHK(edi, 0x82487au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82488b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26444);
  /* 82488b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82488e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82488f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824892 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824893 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824898u); fi_4acee0(c); RC_CHECKRET(0x824898u, 0x4acee0u, 0x824898u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824898 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82489b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82488bu); RC_RETCHK(ebx, 0x82488bu); RC_RETCHK(ebp, 0x82488bu); RC_RETCHK(esi, 0x82488bu); RC_RETCHK(edi, 0x82488bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82489c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26445);
  /* 82489c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82489f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8248a0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8248a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8248a4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8248a9u); fi_4acee0(c); RC_CHECKRET(0x8248a9u, 0x4acee0u, 0x8248a9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8248a9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8248ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82489cu); RC_RETCHK(ebx, 0x82489cu); RC_RETCHK(ebp, 0x82489cu); RC_RETCHK(esi, 0x82489cu); RC_RETCHK(edi, 0x82489cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8248ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26446);
  /* 8248ad mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8248b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8248b1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8248b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8248b5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8248bau); fi_4acee0(c); RC_CHECKRET(0x8248bau, 0x4acee0u, 0x8248bau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8248ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8248bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8248adu); RC_RETCHK(ebx, 0x8248adu); RC_RETCHK(ebp, 0x8248adu); RC_RETCHK(esi, 0x8248adu); RC_RETCHK(edi, 0x8248adu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8248be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26447);
  /* 8248be mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8248c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8248c2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8248c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8248c6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8248cbu); fi_4acee0(c); RC_CHECKRET(0x8248cbu, 0x4acee0u, 0x8248cbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8248cb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8248ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8248beu); RC_RETCHK(ebx, 0x8248beu); RC_RETCHK(ebp, 0x8248beu); RC_RETCHK(esi, 0x8248beu); RC_RETCHK(edi, 0x8248beu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8248cf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26448);
  /* 8248cf mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8248d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8248d3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8248d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8248d7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8248dcu); fi_4acee0(c); RC_CHECKRET(0x8248dcu, 0x4acee0u, 0x8248dcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8248dc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8248df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8248cfu); RC_RETCHK(ebx, 0x8248cfu); RC_RETCHK(ebp, 0x8248cfu); RC_RETCHK(esi, 0x8248cfu); RC_RETCHK(edi, 0x8248cfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8248e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26449);
  /* 8248e0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8248e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8248e4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8248e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8248e8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8248edu); fi_4acee0(c); RC_CHECKRET(0x8248edu, 0x4acee0u, 0x8248edu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8248ed add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8248f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8248e0u); RC_RETCHK(ebx, 0x8248e0u); RC_RETCHK(ebp, 0x8248e0u); RC_RETCHK(esi, 0x8248e0u); RC_RETCHK(edi, 0x8248e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8248f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26450);
  /* 8248f1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8248f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8248f5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8248f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8248f9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8248feu); fi_4acee0(c); RC_CHECKRET(0x8248feu, 0x4acee0u, 0x8248feu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8248fe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824901 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8248f1u); RC_RETCHK(ebx, 0x8248f1u); RC_RETCHK(ebp, 0x8248f1u); RC_RETCHK(esi, 0x8248f1u); RC_RETCHK(edi, 0x8248f1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824902(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26451);
  /* 824902 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824905 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824906 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824909 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82490a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82490fu); fi_4acee0(c); RC_CHECKRET(0x82490fu, 0x4acee0u, 0x82490fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82490f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824912 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824902u); RC_RETCHK(ebx, 0x824902u); RC_RETCHK(ebp, 0x824902u); RC_RETCHK(esi, 0x824902u); RC_RETCHK(edi, 0x824902u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824913(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26452);
  /* 824913 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824916 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824917 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82491a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82491b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824920u); fi_4acee0(c); RC_CHECKRET(0x824920u, 0x4acee0u, 0x824920u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824920 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824923 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824913u); RC_RETCHK(ebx, 0x824913u); RC_RETCHK(ebp, 0x824913u); RC_RETCHK(esi, 0x824913u); RC_RETCHK(edi, 0x824913u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824924(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26453);
  /* 824924 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824927 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824928 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82492b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82492c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824931u); fi_4acee0(c); RC_CHECKRET(0x824931u, 0x4acee0u, 0x824931u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824931 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824934 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824924u); RC_RETCHK(ebx, 0x824924u); RC_RETCHK(ebp, 0x824924u); RC_RETCHK(esi, 0x824924u); RC_RETCHK(edi, 0x824924u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824935(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26454);
  /* 824935 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824938 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824939 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82493c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82493d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824942u); fi_4acee0(c); RC_CHECKRET(0x824942u, 0x4acee0u, 0x824942u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824942 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824945 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824935u); RC_RETCHK(ebx, 0x824935u); RC_RETCHK(ebp, 0x824935u); RC_RETCHK(esi, 0x824935u); RC_RETCHK(edi, 0x824935u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824946(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26455);
  /* 824946 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824949 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82494a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82494d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82494e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824953u); fi_4acee0(c); RC_CHECKRET(0x824953u, 0x4acee0u, 0x824953u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824953 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824956 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824946u); RC_RETCHK(ebx, 0x824946u); RC_RETCHK(ebp, 0x824946u); RC_RETCHK(esi, 0x824946u); RC_RETCHK(edi, 0x824946u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824957(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26456);
  /* 824957 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82495a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82495b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82495e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82495f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824964u); fi_4acee0(c); RC_CHECKRET(0x824964u, 0x4acee0u, 0x824964u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824964 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824967 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824957u); RC_RETCHK(ebx, 0x824957u); RC_RETCHK(ebp, 0x824957u); RC_RETCHK(esi, 0x824957u); RC_RETCHK(edi, 0x824957u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824968(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26457);
  /* 824968 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82496b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82496c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82496f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824970 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824975u); fi_4acee0(c); RC_CHECKRET(0x824975u, 0x4acee0u, 0x824975u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824975 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824978 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824968u); RC_RETCHK(ebx, 0x824968u); RC_RETCHK(ebp, 0x824968u); RC_RETCHK(esi, 0x824968u); RC_RETCHK(edi, 0x824968u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824979(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26458);
  /* 824979 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82497c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82497d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824980 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824981 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824986u); fi_4acee0(c); RC_CHECKRET(0x824986u, 0x4acee0u, 0x824986u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824986 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824989 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824979u); RC_RETCHK(ebx, 0x824979u); RC_RETCHK(ebp, 0x824979u); RC_RETCHK(esi, 0x824979u); RC_RETCHK(edi, 0x824979u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82498a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26459);
  /* 82498a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82498d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82498e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824991 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824992 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824997u); fi_4acee0(c); RC_CHECKRET(0x824997u, 0x4acee0u, 0x824997u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824997 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82499a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82498au); RC_RETCHK(ebx, 0x82498au); RC_RETCHK(ebp, 0x82498au); RC_RETCHK(esi, 0x82498au); RC_RETCHK(edi, 0x82498au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82499b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26460);
  /* 82499b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82499e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82499f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8249a2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8249a3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8249a8u); fi_4acee0(c); RC_CHECKRET(0x8249a8u, 0x4acee0u, 0x8249a8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8249a8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8249ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82499bu); RC_RETCHK(ebx, 0x82499bu); RC_RETCHK(ebp, 0x82499bu); RC_RETCHK(esi, 0x82499bu); RC_RETCHK(edi, 0x82499bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8249ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26461);
  /* 8249ac mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8249af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8249b0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8249b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8249b4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8249b9u); fi_4acee0(c); RC_CHECKRET(0x8249b9u, 0x4acee0u, 0x8249b9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8249b9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8249bc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8249acu); RC_RETCHK(ebx, 0x8249acu); RC_RETCHK(ebp, 0x8249acu); RC_RETCHK(esi, 0x8249acu); RC_RETCHK(edi, 0x8249acu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8249bd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26462);
  /* 8249bd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8249c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8249c1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8249c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8249c5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8249cau); fi_4acee0(c); RC_CHECKRET(0x8249cau, 0x4acee0u, 0x8249cau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8249ca add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8249cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8249bdu); RC_RETCHK(ebx, 0x8249bdu); RC_RETCHK(ebp, 0x8249bdu); RC_RETCHK(esi, 0x8249bdu); RC_RETCHK(edi, 0x8249bdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8249ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26463);
  /* 8249ce mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8249d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8249d2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8249d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8249d6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8249dbu); fi_4acee0(c); RC_CHECKRET(0x8249dbu, 0x4acee0u, 0x8249dbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8249db add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8249de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8249ceu); RC_RETCHK(ebx, 0x8249ceu); RC_RETCHK(ebp, 0x8249ceu); RC_RETCHK(esi, 0x8249ceu); RC_RETCHK(edi, 0x8249ceu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8249df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26464);
  /* 8249df mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8249e2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8249e3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8249e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8249e7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8249ecu); fi_4acee0(c); RC_CHECKRET(0x8249ecu, 0x4acee0u, 0x8249ecu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8249ec add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8249ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8249dfu); RC_RETCHK(ebx, 0x8249dfu); RC_RETCHK(ebp, 0x8249dfu); RC_RETCHK(esi, 0x8249dfu); RC_RETCHK(edi, 0x8249dfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8249f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26465);
  /* 8249f0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8249f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8249f4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8249f7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8249f8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8249fdu); fi_4acee0(c); RC_CHECKRET(0x8249fdu, 0x4acee0u, 0x8249fdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8249fd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8249f0u); RC_RETCHK(ebx, 0x8249f0u); RC_RETCHK(ebp, 0x8249f0u); RC_RETCHK(esi, 0x8249f0u); RC_RETCHK(edi, 0x8249f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26466);
  /* 824a01 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a05 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a08 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a09 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a0eu); fi_4acee0(c); RC_CHECKRET(0x824a0eu, 0x4acee0u, 0x824a0eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a0e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a01u); RC_RETCHK(ebx, 0x824a01u); RC_RETCHK(ebp, 0x824a01u); RC_RETCHK(esi, 0x824a01u); RC_RETCHK(edi, 0x824a01u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a12(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26467);
  /* 824a12 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a16 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a1a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a1fu); fi_4acee0(c); RC_CHECKRET(0x824a1fu, 0x4acee0u, 0x824a1fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a1f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a12u); RC_RETCHK(ebx, 0x824a12u); RC_RETCHK(ebp, 0x824a12u); RC_RETCHK(esi, 0x824a12u); RC_RETCHK(edi, 0x824a12u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a23(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26468);
  /* 824a23 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a27 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a2b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a30u); fi_4acee0(c); RC_CHECKRET(0x824a30u, 0x4acee0u, 0x824a30u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a30 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a33 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a23u); RC_RETCHK(ebx, 0x824a23u); RC_RETCHK(ebp, 0x824a23u); RC_RETCHK(esi, 0x824a23u); RC_RETCHK(edi, 0x824a23u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a34(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26469);
  /* 824a34 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a37 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a38 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a3c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a41u); fi_4acee0(c); RC_CHECKRET(0x824a41u, 0x4acee0u, 0x824a41u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a41 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a34u); RC_RETCHK(ebx, 0x824a34u); RC_RETCHK(ebp, 0x824a34u); RC_RETCHK(esi, 0x824a34u); RC_RETCHK(edi, 0x824a34u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a45(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26470);
  /* 824a45 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a48 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a49 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a4d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a52u); fi_4acee0(c); RC_CHECKRET(0x824a52u, 0x4acee0u, 0x824a52u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a52 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a45u); RC_RETCHK(ebx, 0x824a45u); RC_RETCHK(ebp, 0x824a45u); RC_RETCHK(esi, 0x824a45u); RC_RETCHK(edi, 0x824a45u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26471);
  /* 824a56 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a5a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a5d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a5e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a63u); fi_4acee0(c); RC_CHECKRET(0x824a63u, 0x4acee0u, 0x824a63u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a63 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a66 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a56u); RC_RETCHK(ebx, 0x824a56u); RC_RETCHK(ebp, 0x824a56u); RC_RETCHK(esi, 0x824a56u); RC_RETCHK(edi, 0x824a56u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a67(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26472);
  /* 824a67 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a6b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a6e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a6f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a74u); fi_4acee0(c); RC_CHECKRET(0x824a74u, 0x4acee0u, 0x824a74u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a74 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a77 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a67u); RC_RETCHK(ebx, 0x824a67u); RC_RETCHK(ebp, 0x824a67u); RC_RETCHK(esi, 0x824a67u); RC_RETCHK(edi, 0x824a67u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a78(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26473);
  /* 824a78 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a7c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a7f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a80 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a85u); fi_4acee0(c); RC_CHECKRET(0x824a85u, 0x4acee0u, 0x824a85u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a85 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a78u); RC_RETCHK(ebx, 0x824a78u); RC_RETCHK(ebp, 0x824a78u); RC_RETCHK(esi, 0x824a78u); RC_RETCHK(edi, 0x824a78u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a89(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26474);
  /* 824a89 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a8d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824a90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824a91 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824a96u); fi_4acee0(c); RC_CHECKRET(0x824a96u, 0x4acee0u, 0x824a96u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824a96 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824a99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a89u); RC_RETCHK(ebx, 0x824a89u); RC_RETCHK(ebp, 0x824a89u); RC_RETCHK(esi, 0x824a89u); RC_RETCHK(edi, 0x824a89u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824a9a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26475);
  /* 824a9a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824a9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824a9e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824aa1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824aa2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824aa7u); fi_4acee0(c); RC_CHECKRET(0x824aa7u, 0x4acee0u, 0x824aa7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824aa7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824aaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824a9au); RC_RETCHK(ebx, 0x824a9au); RC_RETCHK(ebp, 0x824a9au); RC_RETCHK(esi, 0x824a9au); RC_RETCHK(edi, 0x824a9au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824aab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26476);
  /* 824aab mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824aae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824aaf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ab2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ab3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ab8u); fi_4acee0(c); RC_CHECKRET(0x824ab8u, 0x4acee0u, 0x824ab8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ab8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824abb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824aabu); RC_RETCHK(ebx, 0x824aabu); RC_RETCHK(ebp, 0x824aabu); RC_RETCHK(esi, 0x824aabu); RC_RETCHK(edi, 0x824aabu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824abc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26477);
  /* 824abc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824abf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ac0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ac3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ac4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ac9u); fi_4acee0(c); RC_CHECKRET(0x824ac9u, 0x4acee0u, 0x824ac9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ac9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824acc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824abcu); RC_RETCHK(ebx, 0x824abcu); RC_RETCHK(ebp, 0x824abcu); RC_RETCHK(esi, 0x824abcu); RC_RETCHK(edi, 0x824abcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824acd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26478);
  /* 824acd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824ad0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ad1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ad4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ad5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824adau); fi_4acee0(c); RC_CHECKRET(0x824adau, 0x4acee0u, 0x824adau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ada add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824add ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824acdu); RC_RETCHK(ebx, 0x824acdu); RC_RETCHK(ebp, 0x824acdu); RC_RETCHK(esi, 0x824acdu); RC_RETCHK(edi, 0x824acdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ade(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26479);
  /* 824ade mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824ae1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ae2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ae5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ae6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824aebu); fi_4acee0(c); RC_CHECKRET(0x824aebu, 0x4acee0u, 0x824aebu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824aeb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824aee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824adeu); RC_RETCHK(ebx, 0x824adeu); RC_RETCHK(ebp, 0x824adeu); RC_RETCHK(esi, 0x824adeu); RC_RETCHK(edi, 0x824adeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824aef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26480);
  /* 824aef mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824af2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824af3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824af6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824af7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824afcu); fi_4acee0(c); RC_CHECKRET(0x824afcu, 0x4acee0u, 0x824afcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824afc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824aff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824aefu); RC_RETCHK(ebx, 0x824aefu); RC_RETCHK(ebp, 0x824aefu); RC_RETCHK(esi, 0x824aefu); RC_RETCHK(edi, 0x824aefu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26481);
  /* 824b00 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b03 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b04 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b08 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b0du); fi_4acee0(c); RC_CHECKRET(0x824b0du, 0x4acee0u, 0x824b0du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b0d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b00u); RC_RETCHK(ebx, 0x824b00u); RC_RETCHK(ebp, 0x824b00u); RC_RETCHK(esi, 0x824b00u); RC_RETCHK(edi, 0x824b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26482);
  /* 824b11 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b14 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b15 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b18 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b19 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b1eu); fi_4acee0(c); RC_CHECKRET(0x824b1eu, 0x4acee0u, 0x824b1eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b1e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b11u); RC_RETCHK(ebx, 0x824b11u); RC_RETCHK(ebp, 0x824b11u); RC_RETCHK(esi, 0x824b11u); RC_RETCHK(edi, 0x824b11u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26483);
  /* 824b22 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b26 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b2a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b2fu); fi_4acee0(c); RC_CHECKRET(0x824b2fu, 0x4acee0u, 0x824b2fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b2f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b32 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b22u); RC_RETCHK(ebx, 0x824b22u); RC_RETCHK(ebp, 0x824b22u); RC_RETCHK(esi, 0x824b22u); RC_RETCHK(edi, 0x824b22u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b33(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26484);
  /* 824b33 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b36 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b37 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b3b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b40u); fi_4acee0(c); RC_CHECKRET(0x824b40u, 0x4acee0u, 0x824b40u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b40 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b43 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b33u); RC_RETCHK(ebx, 0x824b33u); RC_RETCHK(ebp, 0x824b33u); RC_RETCHK(esi, 0x824b33u); RC_RETCHK(edi, 0x824b33u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26485);
  /* 824b44 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b47 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b48 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b4c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b51u); fi_4acee0(c); RC_CHECKRET(0x824b51u, 0x4acee0u, 0x824b51u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b51 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b44u); RC_RETCHK(ebx, 0x824b44u); RC_RETCHK(ebp, 0x824b44u); RC_RETCHK(esi, 0x824b44u); RC_RETCHK(edi, 0x824b44u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b55(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26486);
  /* 824b55 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b59 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b5d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b62u); fi_4acee0(c); RC_CHECKRET(0x824b62u, 0x4acee0u, 0x824b62u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b62 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b55u); RC_RETCHK(ebx, 0x824b55u); RC_RETCHK(ebp, 0x824b55u); RC_RETCHK(esi, 0x824b55u); RC_RETCHK(edi, 0x824b55u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26487);
  /* 824b66 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b6a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b6e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b73u); fi_4acee0(c); RC_CHECKRET(0x824b73u, 0x4acee0u, 0x824b73u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b73 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b66u); RC_RETCHK(ebx, 0x824b66u); RC_RETCHK(ebp, 0x824b66u); RC_RETCHK(esi, 0x824b66u); RC_RETCHK(edi, 0x824b66u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b77(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26488);
  /* 824b77 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b7b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b7e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b7f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b84u); fi_4acee0(c); RC_CHECKRET(0x824b84u, 0x4acee0u, 0x824b84u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b84 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b87 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b77u); RC_RETCHK(ebx, 0x824b77u); RC_RETCHK(ebp, 0x824b77u); RC_RETCHK(esi, 0x824b77u); RC_RETCHK(edi, 0x824b77u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b88(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26489);
  /* 824b88 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b8c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824b8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824b90 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824b95u); fi_4acee0(c); RC_CHECKRET(0x824b95u, 0x4acee0u, 0x824b95u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824b95 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824b98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b88u); RC_RETCHK(ebx, 0x824b88u); RC_RETCHK(ebp, 0x824b88u); RC_RETCHK(esi, 0x824b88u); RC_RETCHK(edi, 0x824b88u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824b99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26490);
  /* 824b99 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824b9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824b9d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ba0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ba1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ba6u); fi_4acee0(c); RC_CHECKRET(0x824ba6u, 0x4acee0u, 0x824ba6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ba6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824ba9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824b99u); RC_RETCHK(ebx, 0x824b99u); RC_RETCHK(ebp, 0x824b99u); RC_RETCHK(esi, 0x824b99u); RC_RETCHK(edi, 0x824b99u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824baa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26491);
  /* 824baa mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824bad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824bae mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824bb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824bb2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824bb7u); fi_4acee0(c); RC_CHECKRET(0x824bb7u, 0x4acee0u, 0x824bb7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824bb7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824bba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824baau); RC_RETCHK(ebx, 0x824baau); RC_RETCHK(ebp, 0x824baau); RC_RETCHK(esi, 0x824baau); RC_RETCHK(edi, 0x824baau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824bbb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26492);
  /* 824bbb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824bbe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824bbf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824bc2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824bc3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824bc8u); fi_4acee0(c); RC_CHECKRET(0x824bc8u, 0x4acee0u, 0x824bc8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824bc8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824bcb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824bbbu); RC_RETCHK(ebx, 0x824bbbu); RC_RETCHK(ebp, 0x824bbbu); RC_RETCHK(esi, 0x824bbbu); RC_RETCHK(edi, 0x824bbbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824bcc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26493);
  /* 824bcc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824bcf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824bd0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824bd3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824bd4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824bd9u); fi_4acee0(c); RC_CHECKRET(0x824bd9u, 0x4acee0u, 0x824bd9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824bd9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824bdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824bccu); RC_RETCHK(ebx, 0x824bccu); RC_RETCHK(ebp, 0x824bccu); RC_RETCHK(esi, 0x824bccu); RC_RETCHK(edi, 0x824bccu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824bdd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26494);
  /* 824bdd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824be0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824be1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824be4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824be5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824beau); fi_4acee0(c); RC_CHECKRET(0x824beau, 0x4acee0u, 0x824beau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824bea add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824bed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824bddu); RC_RETCHK(ebx, 0x824bddu); RC_RETCHK(ebp, 0x824bddu); RC_RETCHK(esi, 0x824bddu); RC_RETCHK(edi, 0x824bddu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824bee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26495);
  /* 824bee mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824bf1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824bf2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824bf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824bf6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824bfbu); fi_4acee0(c); RC_CHECKRET(0x824bfbu, 0x4acee0u, 0x824bfbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824bfb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824bfe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824beeu); RC_RETCHK(ebx, 0x824beeu); RC_RETCHK(ebp, 0x824beeu); RC_RETCHK(esi, 0x824beeu); RC_RETCHK(edi, 0x824beeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824bff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26496);
  /* 824bff mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c03 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c06 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c07 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c0cu); fi_4acee0(c); RC_CHECKRET(0x824c0cu, 0x4acee0u, 0x824c0cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c0c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824bffu); RC_RETCHK(ebx, 0x824bffu); RC_RETCHK(ebp, 0x824bffu); RC_RETCHK(esi, 0x824bffu); RC_RETCHK(edi, 0x824bffu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26497);
  /* 824c10 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c14 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c18 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c1du); fi_4acee0(c); RC_CHECKRET(0x824c1du, 0x4acee0u, 0x824c1du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c1d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c10u); RC_RETCHK(ebx, 0x824c10u); RC_RETCHK(ebp, 0x824c10u); RC_RETCHK(esi, 0x824c10u); RC_RETCHK(edi, 0x824c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26498);
  /* 824c21 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c24 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c25 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c28 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c29 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c2eu); fi_4acee0(c); RC_CHECKRET(0x824c2eu, 0x4acee0u, 0x824c2eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c2e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c21u); RC_RETCHK(ebx, 0x824c21u); RC_RETCHK(ebp, 0x824c21u); RC_RETCHK(esi, 0x824c21u); RC_RETCHK(edi, 0x824c21u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c32(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26499);
  /* 824c32 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c36 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c3a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c3fu); fi_4acee0(c); RC_CHECKRET(0x824c3fu, 0x4acee0u, 0x824c3fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c3f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c32u); RC_RETCHK(ebx, 0x824c32u); RC_RETCHK(ebp, 0x824c32u); RC_RETCHK(esi, 0x824c32u); RC_RETCHK(edi, 0x824c32u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c43(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26500);
  /* 824c43 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c47 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c4a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c4b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c50u); fi_4acee0(c); RC_CHECKRET(0x824c50u, 0x4acee0u, 0x824c50u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c50 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c43u); RC_RETCHK(ebx, 0x824c43u); RC_RETCHK(ebp, 0x824c43u); RC_RETCHK(esi, 0x824c43u); RC_RETCHK(edi, 0x824c43u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c54(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26501);
  /* 824c54 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c58 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c5b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c5c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c61u); fi_4acee0(c); RC_CHECKRET(0x824c61u, 0x4acee0u, 0x824c61u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c61 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c54u); RC_RETCHK(ebx, 0x824c54u); RC_RETCHK(ebp, 0x824c54u); RC_RETCHK(esi, 0x824c54u); RC_RETCHK(edi, 0x824c54u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26502);
  /* 824c65 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c68 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c69 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c6d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c72u); fi_4acee0(c); RC_CHECKRET(0x824c72u, 0x4acee0u, 0x824c72u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c72 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c65u); RC_RETCHK(ebx, 0x824c65u); RC_RETCHK(ebp, 0x824c65u); RC_RETCHK(esi, 0x824c65u); RC_RETCHK(edi, 0x824c65u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c76(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26503);
  /* 824c76 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c79 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c7a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c7e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c83u); fi_4acee0(c); RC_CHECKRET(0x824c83u, 0x4acee0u, 0x824c83u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c83 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c76u); RC_RETCHK(ebx, 0x824c76u); RC_RETCHK(ebp, 0x824c76u); RC_RETCHK(esi, 0x824c76u); RC_RETCHK(edi, 0x824c76u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c87(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26504);
  /* 824c87 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c8b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c8e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824c8f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824c94u); fi_4acee0(c); RC_CHECKRET(0x824c94u, 0x4acee0u, 0x824c94u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824c94 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824c97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c87u); RC_RETCHK(ebx, 0x824c87u); RC_RETCHK(ebp, 0x824c87u); RC_RETCHK(esi, 0x824c87u); RC_RETCHK(edi, 0x824c87u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824c98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26505);
  /* 824c98 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824c9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824c9c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824c9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ca0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ca5u); fi_4acee0(c); RC_CHECKRET(0x824ca5u, 0x4acee0u, 0x824ca5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ca5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824ca8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824c98u); RC_RETCHK(ebx, 0x824c98u); RC_RETCHK(ebp, 0x824c98u); RC_RETCHK(esi, 0x824c98u); RC_RETCHK(edi, 0x824c98u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ca9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26506);
  /* 824ca9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824cac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824cad mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824cb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824cb1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824cb6u); fi_4acee0(c); RC_CHECKRET(0x824cb6u, 0x4acee0u, 0x824cb6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824cb6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824cb9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824ca9u); RC_RETCHK(ebx, 0x824ca9u); RC_RETCHK(ebp, 0x824ca9u); RC_RETCHK(esi, 0x824ca9u); RC_RETCHK(edi, 0x824ca9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824cba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26507);
  /* 824cba mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824cbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824cbe mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824cc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824cc2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824cc7u); fi_4acee0(c); RC_CHECKRET(0x824cc7u, 0x4acee0u, 0x824cc7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824cc7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824cca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824cbau); RC_RETCHK(ebx, 0x824cbau); RC_RETCHK(ebp, 0x824cbau); RC_RETCHK(esi, 0x824cbau); RC_RETCHK(edi, 0x824cbau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ccb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26508);
  /* 824ccb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824cce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ccf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824cd2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824cd3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824cd8u); fi_4acee0(c); RC_CHECKRET(0x824cd8u, 0x4acee0u, 0x824cd8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824cd8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824cdb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824ccbu); RC_RETCHK(ebx, 0x824ccbu); RC_RETCHK(ebp, 0x824ccbu); RC_RETCHK(esi, 0x824ccbu); RC_RETCHK(edi, 0x824ccbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824cdc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26509);
  /* 824cdc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824cdf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ce0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ce3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ce4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ce9u); fi_4acee0(c); RC_CHECKRET(0x824ce9u, 0x4acee0u, 0x824ce9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ce9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824cec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824cdcu); RC_RETCHK(ebx, 0x824cdcu); RC_RETCHK(ebp, 0x824cdcu); RC_RETCHK(esi, 0x824cdcu); RC_RETCHK(edi, 0x824cdcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ced(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26510);
  /* 824ced mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824cf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824cf1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824cf4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824cf5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824cfau); fi_4acee0(c); RC_CHECKRET(0x824cfau, 0x4acee0u, 0x824cfau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824cfa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824cfd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824cedu); RC_RETCHK(ebx, 0x824cedu); RC_RETCHK(ebp, 0x824cedu); RC_RETCHK(esi, 0x824cedu); RC_RETCHK(edi, 0x824cedu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824cfe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26511);
  /* 824cfe mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d01 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d02 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d06 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d0bu); fi_4acee0(c); RC_CHECKRET(0x824d0bu, 0x4acee0u, 0x824d0bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d0b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d0e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824cfeu); RC_RETCHK(ebx, 0x824cfeu); RC_RETCHK(ebp, 0x824cfeu); RC_RETCHK(esi, 0x824cfeu); RC_RETCHK(edi, 0x824cfeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26512);
  /* 824d0f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d13 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d17 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d1cu); fi_4acee0(c); RC_CHECKRET(0x824d1cu, 0x4acee0u, 0x824d1cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d1c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d1f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d0fu); RC_RETCHK(ebx, 0x824d0fu); RC_RETCHK(ebp, 0x824d0fu); RC_RETCHK(esi, 0x824d0fu); RC_RETCHK(edi, 0x824d0fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26513);
  /* 824d20 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d23 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d24 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d27 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d28 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d2du); fi_4acee0(c); RC_CHECKRET(0x824d2du, 0x4acee0u, 0x824d2du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d2d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d20u); RC_RETCHK(ebx, 0x824d20u); RC_RETCHK(ebp, 0x824d20u); RC_RETCHK(esi, 0x824d20u); RC_RETCHK(edi, 0x824d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d31(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26514);
  /* 824d31 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d35 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d38 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d39 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d3eu); fi_4acee0(c); RC_CHECKRET(0x824d3eu, 0x4acee0u, 0x824d3eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d3e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d31u); RC_RETCHK(ebx, 0x824d31u); RC_RETCHK(ebp, 0x824d31u); RC_RETCHK(esi, 0x824d31u); RC_RETCHK(edi, 0x824d31u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d42(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26515);
  /* 824d42 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d46 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d4a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d4fu); fi_4acee0(c); RC_CHECKRET(0x824d4fu, 0x4acee0u, 0x824d4fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d4f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d52 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d42u); RC_RETCHK(ebx, 0x824d42u); RC_RETCHK(ebp, 0x824d42u); RC_RETCHK(esi, 0x824d42u); RC_RETCHK(edi, 0x824d42u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26516);
  /* 824d53 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d57 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d5a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d5b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d60u); fi_4acee0(c); RC_CHECKRET(0x824d60u, 0x4acee0u, 0x824d60u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d60 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d53u); RC_RETCHK(ebx, 0x824d53u); RC_RETCHK(ebp, 0x824d53u); RC_RETCHK(esi, 0x824d53u); RC_RETCHK(edi, 0x824d53u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26517);
  /* 824d64 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d67 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d68 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d6b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d6c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d71u); fi_4acee0(c); RC_CHECKRET(0x824d71u, 0x4acee0u, 0x824d71u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d71 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d74 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d64u); RC_RETCHK(ebx, 0x824d64u); RC_RETCHK(ebp, 0x824d64u); RC_RETCHK(esi, 0x824d64u); RC_RETCHK(edi, 0x824d64u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26518);
  /* 824d75 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d78 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d79 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d7d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d82u); fi_4acee0(c); RC_CHECKRET(0x824d82u, 0x4acee0u, 0x824d82u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d82 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d75u); RC_RETCHK(ebx, 0x824d75u); RC_RETCHK(ebp, 0x824d75u); RC_RETCHK(esi, 0x824d75u); RC_RETCHK(edi, 0x824d75u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d86(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26519);
  /* 824d86 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d8a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d8d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d8e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824d93u); fi_4acee0(c); RC_CHECKRET(0x824d93u, 0x4acee0u, 0x824d93u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824d93 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824d96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d86u); RC_RETCHK(ebx, 0x824d86u); RC_RETCHK(ebp, 0x824d86u); RC_RETCHK(esi, 0x824d86u); RC_RETCHK(edi, 0x824d86u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824d97(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26520);
  /* 824d97 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824d9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824d9b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824d9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824d9f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824da4u); fi_4acee0(c); RC_CHECKRET(0x824da4u, 0x4acee0u, 0x824da4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824da4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824da7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824d97u); RC_RETCHK(ebx, 0x824d97u); RC_RETCHK(ebp, 0x824d97u); RC_RETCHK(esi, 0x824d97u); RC_RETCHK(edi, 0x824d97u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824da8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26521);
  /* 824da8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824dab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824dac mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824daf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824db0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824db5u); fi_4acee0(c); RC_CHECKRET(0x824db5u, 0x4acee0u, 0x824db5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824db5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824db8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824da8u); RC_RETCHK(ebx, 0x824da8u); RC_RETCHK(ebp, 0x824da8u); RC_RETCHK(esi, 0x824da8u); RC_RETCHK(edi, 0x824da8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824db9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26522);
  /* 824db9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824dbc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824dbd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824dc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824dc1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824dc6u); fi_4acee0(c); RC_CHECKRET(0x824dc6u, 0x4acee0u, 0x824dc6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824dc6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824dc9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824db9u); RC_RETCHK(ebx, 0x824db9u); RC_RETCHK(ebp, 0x824db9u); RC_RETCHK(esi, 0x824db9u); RC_RETCHK(edi, 0x824db9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824dca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26523);
  /* 824dca mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824dcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824dce mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824dd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824dd2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824dd7u); fi_4acee0(c); RC_CHECKRET(0x824dd7u, 0x4acee0u, 0x824dd7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824dd7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824dda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824dcau); RC_RETCHK(ebx, 0x824dcau); RC_RETCHK(ebp, 0x824dcau); RC_RETCHK(esi, 0x824dcau); RC_RETCHK(edi, 0x824dcau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ddb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26524);
  /* 824ddb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824dde push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ddf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824de2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824de3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824de8u); fi_4acee0(c); RC_CHECKRET(0x824de8u, 0x4acee0u, 0x824de8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824de8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824deb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824ddbu); RC_RETCHK(ebx, 0x824ddbu); RC_RETCHK(ebp, 0x824ddbu); RC_RETCHK(esi, 0x824ddbu); RC_RETCHK(edi, 0x824ddbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824dec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26525);
  /* 824dec mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824def push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824df0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824df3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824df4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824df9u); fi_4acee0(c); RC_CHECKRET(0x824df9u, 0x4acee0u, 0x824df9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824df9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824dfc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824decu); RC_RETCHK(ebx, 0x824decu); RC_RETCHK(ebp, 0x824decu); RC_RETCHK(esi, 0x824decu); RC_RETCHK(edi, 0x824decu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824dfd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26526);
  /* 824dfd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e01 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e05 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e0au); fi_4acee0(c); RC_CHECKRET(0x824e0au, 0x4acee0u, 0x824e0au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e0a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e0d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824dfdu); RC_RETCHK(ebx, 0x824dfdu); RC_RETCHK(ebp, 0x824dfdu); RC_RETCHK(esi, 0x824dfdu); RC_RETCHK(edi, 0x824dfdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e0e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26527);
  /* 824e0e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e11 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e12 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e16 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e1bu); fi_4acee0(c); RC_CHECKRET(0x824e1bu, 0x4acee0u, 0x824e1bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e1b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e1e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e0eu); RC_RETCHK(ebx, 0x824e0eu); RC_RETCHK(ebp, 0x824e0eu); RC_RETCHK(esi, 0x824e0eu); RC_RETCHK(edi, 0x824e0eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26528);
  /* 824e1f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e23 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e27 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e2cu); fi_4acee0(c); RC_CHECKRET(0x824e2cu, 0x4acee0u, 0x824e2cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e2c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e1fu); RC_RETCHK(ebx, 0x824e1fu); RC_RETCHK(ebp, 0x824e1fu); RC_RETCHK(esi, 0x824e1fu); RC_RETCHK(edi, 0x824e1fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26529);
  /* 824e30 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e33 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e34 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e38 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e3du); fi_4acee0(c); RC_CHECKRET(0x824e3du, 0x4acee0u, 0x824e3du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e3d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e30u); RC_RETCHK(ebx, 0x824e30u); RC_RETCHK(ebp, 0x824e30u); RC_RETCHK(esi, 0x824e30u); RC_RETCHK(edi, 0x824e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26530);
  /* 824e41 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e45 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e48 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e49 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e4eu); fi_4acee0(c); RC_CHECKRET(0x824e4eu, 0x4acee0u, 0x824e4eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e4e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e41u); RC_RETCHK(ebx, 0x824e41u); RC_RETCHK(ebp, 0x824e41u); RC_RETCHK(esi, 0x824e41u); RC_RETCHK(edi, 0x824e41u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e52(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26531);
  /* 824e52 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e56 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e5a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e5fu); fi_4acee0(c); RC_CHECKRET(0x824e5fu, 0x4acee0u, 0x824e5fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e5f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e52u); RC_RETCHK(ebx, 0x824e52u); RC_RETCHK(ebp, 0x824e52u); RC_RETCHK(esi, 0x824e52u); RC_RETCHK(edi, 0x824e52u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e63(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26532);
  /* 824e63 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e66 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e67 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e6b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e70u); fi_4acee0(c); RC_CHECKRET(0x824e70u, 0x4acee0u, 0x824e70u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e70 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e73 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e63u); RC_RETCHK(ebx, 0x824e63u); RC_RETCHK(ebp, 0x824e63u); RC_RETCHK(esi, 0x824e63u); RC_RETCHK(edi, 0x824e63u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e74(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26533);
  /* 824e74 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e78 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e7b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e7c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e81u); fi_4acee0(c); RC_CHECKRET(0x824e81u, 0x4acee0u, 0x824e81u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e81 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e84 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e74u); RC_RETCHK(ebx, 0x824e74u); RC_RETCHK(ebp, 0x824e74u); RC_RETCHK(esi, 0x824e74u); RC_RETCHK(edi, 0x824e74u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e85(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26534);
  /* 824e85 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e89 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e8d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824e92u); fi_4acee0(c); RC_CHECKRET(0x824e92u, 0x4acee0u, 0x824e92u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824e92 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824e95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e85u); RC_RETCHK(ebx, 0x824e85u); RC_RETCHK(ebp, 0x824e85u); RC_RETCHK(esi, 0x824e85u); RC_RETCHK(edi, 0x824e85u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824e96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26535);
  /* 824e96 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824e99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824e9a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824e9d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824e9e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ea3u); fi_4acee0(c); RC_CHECKRET(0x824ea3u, 0x4acee0u, 0x824ea3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ea3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824ea6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824e96u); RC_RETCHK(ebx, 0x824e96u); RC_RETCHK(ebp, 0x824e96u); RC_RETCHK(esi, 0x824e96u); RC_RETCHK(edi, 0x824e96u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ea7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26536);
  /* 824ea7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824eaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824eab mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824eae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824eaf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824eb4u); fi_4acee0(c); RC_CHECKRET(0x824eb4u, 0x4acee0u, 0x824eb4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824eb4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824eb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824ea7u); RC_RETCHK(ebx, 0x824ea7u); RC_RETCHK(ebp, 0x824ea7u); RC_RETCHK(esi, 0x824ea7u); RC_RETCHK(edi, 0x824ea7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824eb8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26537);
  /* 824eb8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824ebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ebc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ebf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ec0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ec5u); fi_4acee0(c); RC_CHECKRET(0x824ec5u, 0x4acee0u, 0x824ec5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ec5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824ec8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824eb8u); RC_RETCHK(ebx, 0x824eb8u); RC_RETCHK(ebp, 0x824eb8u); RC_RETCHK(esi, 0x824eb8u); RC_RETCHK(edi, 0x824eb8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ec9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26538);
  /* 824ec9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824ecc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ecd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ed0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ed1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ed6u); fi_4acee0(c); RC_CHECKRET(0x824ed6u, 0x4acee0u, 0x824ed6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ed6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824ed9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824ec9u); RC_RETCHK(ebx, 0x824ec9u); RC_RETCHK(ebp, 0x824ec9u); RC_RETCHK(esi, 0x824ec9u); RC_RETCHK(edi, 0x824ec9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824eda(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26539);
  /* 824eda mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824edd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824ede mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ee1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ee2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ee7u); fi_4acee0(c); RC_CHECKRET(0x824ee7u, 0x4acee0u, 0x824ee7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ee7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824eea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824edau); RC_RETCHK(ebx, 0x824edau); RC_RETCHK(ebp, 0x824edau); RC_RETCHK(esi, 0x824edau); RC_RETCHK(edi, 0x824edau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824eeb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26540);
  /* 824eeb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824eee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824eef mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ef2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ef3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ef8u); fi_4acee0(c); RC_CHECKRET(0x824ef8u, 0x4acee0u, 0x824ef8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ef8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824efb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824eebu); RC_RETCHK(ebx, 0x824eebu); RC_RETCHK(ebp, 0x824eebu); RC_RETCHK(esi, 0x824eebu); RC_RETCHK(edi, 0x824eebu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824efc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26541);
  /* 824efc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824eff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f00 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f03 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f04 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f09u); fi_4acee0(c); RC_CHECKRET(0x824f09u, 0x4acee0u, 0x824f09u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f09 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f0c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824efcu); RC_RETCHK(ebx, 0x824efcu); RC_RETCHK(ebp, 0x824efcu); RC_RETCHK(esi, 0x824efcu); RC_RETCHK(edi, 0x824efcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f0d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26542);
  /* 824f0d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f10 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f11 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f14 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f15 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f1au); fi_4acee0(c); RC_CHECKRET(0x824f1au, 0x4acee0u, 0x824f1au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f1a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f1d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f0du); RC_RETCHK(ebx, 0x824f0du); RC_RETCHK(ebp, 0x824f0du); RC_RETCHK(esi, 0x824f0du); RC_RETCHK(edi, 0x824f0du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f1e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26543);
  /* 824f1e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f22 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f26 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f2bu); fi_4acee0(c); RC_CHECKRET(0x824f2bu, 0x4acee0u, 0x824f2bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f2b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f2e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f1eu); RC_RETCHK(ebx, 0x824f1eu); RC_RETCHK(ebp, 0x824f1eu); RC_RETCHK(esi, 0x824f1eu); RC_RETCHK(edi, 0x824f1eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f2f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26544);
  /* 824f2f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f33 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f36 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f37 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f3cu); fi_4acee0(c); RC_CHECKRET(0x824f3cu, 0x4acee0u, 0x824f3cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f3c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f2fu); RC_RETCHK(ebx, 0x824f2fu); RC_RETCHK(ebp, 0x824f2fu); RC_RETCHK(esi, 0x824f2fu); RC_RETCHK(edi, 0x824f2fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26545);
  /* 824f40 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f43 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f44 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f48 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f4du); fi_4acee0(c); RC_CHECKRET(0x824f4du, 0x4acee0u, 0x824f4du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f4d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f40u); RC_RETCHK(ebx, 0x824f40u); RC_RETCHK(ebp, 0x824f40u); RC_RETCHK(esi, 0x824f40u); RC_RETCHK(edi, 0x824f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f51(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26546);
  /* 824f51 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f54 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f55 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f58 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f59 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f5eu); fi_4acee0(c); RC_CHECKRET(0x824f5eu, 0x4acee0u, 0x824f5eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f5e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f61 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f51u); RC_RETCHK(ebx, 0x824f51u); RC_RETCHK(ebp, 0x824f51u); RC_RETCHK(esi, 0x824f51u); RC_RETCHK(edi, 0x824f51u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f62(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26547);
  /* 824f62 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f66 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f69 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f6a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f6fu); fi_4acee0(c); RC_CHECKRET(0x824f6fu, 0x4acee0u, 0x824f6fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f6f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f62u); RC_RETCHK(ebx, 0x824f62u); RC_RETCHK(ebp, 0x824f62u); RC_RETCHK(esi, 0x824f62u); RC_RETCHK(edi, 0x824f62u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f73(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26548);
  /* 824f73 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f76 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f77 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f7b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f80u); fi_4acee0(c); RC_CHECKRET(0x824f80u, 0x4acee0u, 0x824f80u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f80 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f73u); RC_RETCHK(ebx, 0x824f73u); RC_RETCHK(ebp, 0x824f73u); RC_RETCHK(esi, 0x824f73u); RC_RETCHK(edi, 0x824f73u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f84(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26549);
  /* 824f84 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f88 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f8b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f8c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824f91u); fi_4acee0(c); RC_CHECKRET(0x824f91u, 0x4acee0u, 0x824f91u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824f91 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824f94 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f84u); RC_RETCHK(ebx, 0x824f84u); RC_RETCHK(ebp, 0x824f84u); RC_RETCHK(esi, 0x824f84u); RC_RETCHK(edi, 0x824f84u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824f95(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26550);
  /* 824f95 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824f98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824f99 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824f9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824f9d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824fa2u); fi_4acee0(c); RC_CHECKRET(0x824fa2u, 0x4acee0u, 0x824fa2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824fa2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824fa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824f95u); RC_RETCHK(ebx, 0x824f95u); RC_RETCHK(ebp, 0x824f95u); RC_RETCHK(esi, 0x824f95u); RC_RETCHK(edi, 0x824f95u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824fa6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26551);
  /* 824fa6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824fa9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824faa mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824fad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824fae call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824fb3u); fi_4acee0(c); RC_CHECKRET(0x824fb3u, 0x4acee0u, 0x824fb3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824fb3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824fb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824fa6u); RC_RETCHK(ebx, 0x824fa6u); RC_RETCHK(ebp, 0x824fa6u); RC_RETCHK(esi, 0x824fa6u); RC_RETCHK(edi, 0x824fa6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824fb7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26552);
  /* 824fb7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824fba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824fbb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824fbe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824fbf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824fc4u); fi_4acee0(c); RC_CHECKRET(0x824fc4u, 0x4acee0u, 0x824fc4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824fc4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824fc7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824fb7u); RC_RETCHK(ebx, 0x824fb7u); RC_RETCHK(ebp, 0x824fb7u); RC_RETCHK(esi, 0x824fb7u); RC_RETCHK(edi, 0x824fb7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824fc8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26553);
  /* 824fc8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824fcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824fcc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824fcf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824fd0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824fd5u); fi_4acee0(c); RC_CHECKRET(0x824fd5u, 0x4acee0u, 0x824fd5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824fd5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824fd8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824fc8u); RC_RETCHK(ebx, 0x824fc8u); RC_RETCHK(ebp, 0x824fc8u); RC_RETCHK(esi, 0x824fc8u); RC_RETCHK(edi, 0x824fc8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824fd9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26554);
  /* 824fd9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824fdc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824fdd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824fe0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824fe1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824fe6u); fi_4acee0(c); RC_CHECKRET(0x824fe6u, 0x4acee0u, 0x824fe6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824fe6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824fe9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824fd9u); RC_RETCHK(ebx, 0x824fd9u); RC_RETCHK(ebp, 0x824fd9u); RC_RETCHK(esi, 0x824fd9u); RC_RETCHK(edi, 0x824fd9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824fea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26555);
  /* 824fea mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824fed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824fee mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 824ff1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824ff2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x824ff7u); fi_4acee0(c); RC_CHECKRET(0x824ff7u, 0x4acee0u, 0x824ff7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 824ff7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824ffa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824feau); RC_RETCHK(ebx, 0x824feau); RC_RETCHK(ebp, 0x824feau); RC_RETCHK(esi, 0x824feau); RC_RETCHK(edi, 0x824feau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824ffb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26556);
  /* 824ffb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 824ffe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824fff mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825002 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825003 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825008u); fi_4acee0(c); RC_CHECKRET(0x825008u, 0x4acee0u, 0x825008u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825008 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82500b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824ffbu); RC_RETCHK(ebx, 0x824ffbu); RC_RETCHK(ebp, 0x824ffbu); RC_RETCHK(esi, 0x824ffbu); RC_RETCHK(edi, 0x824ffbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82500c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26557);
  /* 82500c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82500f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825010 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825013 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825014 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825019u); fi_4acee0(c); RC_CHECKRET(0x825019u, 0x4acee0u, 0x825019u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825019 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82501c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82500cu); RC_RETCHK(ebx, 0x82500cu); RC_RETCHK(ebp, 0x82500cu); RC_RETCHK(esi, 0x82500cu); RC_RETCHK(edi, 0x82500cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82501d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26558);
  /* 82501d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825020 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825021 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825024 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825025 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82502au); fi_4acee0(c); RC_CHECKRET(0x82502au, 0x4acee0u, 0x82502au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82502a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82502d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82501du); RC_RETCHK(ebx, 0x82501du); RC_RETCHK(ebp, 0x82501du); RC_RETCHK(esi, 0x82501du); RC_RETCHK(edi, 0x82501du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82502e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26559);
  /* 82502e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825031 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825032 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825035 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825036 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82503bu); fi_4acee0(c); RC_CHECKRET(0x82503bu, 0x4acee0u, 0x82503bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82503b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82503e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82502eu); RC_RETCHK(ebx, 0x82502eu); RC_RETCHK(ebp, 0x82502eu); RC_RETCHK(esi, 0x82502eu); RC_RETCHK(edi, 0x82502eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82503f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26560);
  /* 82503f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825042 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825043 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825046 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825047 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82504cu); fi_4acee0(c); RC_CHECKRET(0x82504cu, 0x4acee0u, 0x82504cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82504c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82504f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82503fu); RC_RETCHK(ebx, 0x82503fu); RC_RETCHK(ebp, 0x82503fu); RC_RETCHK(esi, 0x82503fu); RC_RETCHK(edi, 0x82503fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26561);
  /* 825050 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825053 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825054 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825057 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825058 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82505du); fi_4acee0(c); RC_CHECKRET(0x82505du, 0x4acee0u, 0x82505du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82505d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825060 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825050u); RC_RETCHK(ebx, 0x825050u); RC_RETCHK(ebp, 0x825050u); RC_RETCHK(esi, 0x825050u); RC_RETCHK(edi, 0x825050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825061(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26562);
  /* 825061 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825064 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825065 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825068 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825069 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82506eu); fi_4acee0(c); RC_CHECKRET(0x82506eu, 0x4acee0u, 0x82506eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82506e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825071 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825061u); RC_RETCHK(ebx, 0x825061u); RC_RETCHK(ebp, 0x825061u); RC_RETCHK(esi, 0x825061u); RC_RETCHK(edi, 0x825061u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825072(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26563);
  /* 825072 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825075 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825076 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825079 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82507a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82507fu); fi_4acee0(c); RC_CHECKRET(0x82507fu, 0x4acee0u, 0x82507fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82507f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825082 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825072u); RC_RETCHK(ebx, 0x825072u); RC_RETCHK(ebp, 0x825072u); RC_RETCHK(esi, 0x825072u); RC_RETCHK(edi, 0x825072u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825083(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26564);
  /* 825083 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825086 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825087 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82508a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82508b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825090u); fi_4acee0(c); RC_CHECKRET(0x825090u, 0x4acee0u, 0x825090u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825090 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825093 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825083u); RC_RETCHK(ebx, 0x825083u); RC_RETCHK(ebp, 0x825083u); RC_RETCHK(esi, 0x825083u); RC_RETCHK(edi, 0x825083u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825094(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26565);
  /* 825094 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825097 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825098 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82509b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82509c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8250a1u); fi_4acee0(c); RC_CHECKRET(0x8250a1u, 0x4acee0u, 0x8250a1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8250a1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8250a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825094u); RC_RETCHK(ebx, 0x825094u); RC_RETCHK(ebp, 0x825094u); RC_RETCHK(esi, 0x825094u); RC_RETCHK(edi, 0x825094u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8250a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26566);
  /* 8250a5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8250a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8250a9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8250ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8250ad call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8250b2u); fi_4acee0(c); RC_CHECKRET(0x8250b2u, 0x4acee0u, 0x8250b2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8250b2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8250b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8250a5u); RC_RETCHK(ebx, 0x8250a5u); RC_RETCHK(ebp, 0x8250a5u); RC_RETCHK(esi, 0x8250a5u); RC_RETCHK(edi, 0x8250a5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8250b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26567);
  /* 8250b6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8250b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8250ba mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8250bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8250be call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8250c3u); fi_4acee0(c); RC_CHECKRET(0x8250c3u, 0x4acee0u, 0x8250c3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8250c3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8250c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8250b6u); RC_RETCHK(ebx, 0x8250b6u); RC_RETCHK(ebp, 0x8250b6u); RC_RETCHK(esi, 0x8250b6u); RC_RETCHK(edi, 0x8250b6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8250c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26568);
  /* 8250c7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8250ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8250cb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8250ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8250cf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8250d4u); fi_4acee0(c); RC_CHECKRET(0x8250d4u, 0x4acee0u, 0x8250d4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8250d4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8250d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8250c7u); RC_RETCHK(ebx, 0x8250c7u); RC_RETCHK(ebp, 0x8250c7u); RC_RETCHK(esi, 0x8250c7u); RC_RETCHK(edi, 0x8250c7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8250d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26569);
  /* 8250d8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8250db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8250dc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8250df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8250e0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8250e5u); fi_4acee0(c); RC_CHECKRET(0x8250e5u, 0x4acee0u, 0x8250e5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8250e5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8250e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8250d8u); RC_RETCHK(ebx, 0x8250d8u); RC_RETCHK(ebp, 0x8250d8u); RC_RETCHK(esi, 0x8250d8u); RC_RETCHK(edi, 0x8250d8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8250e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26570);
  /* 8250e9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8250ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8250ed mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8250f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8250f1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8250f6u); fi_4acee0(c); RC_CHECKRET(0x8250f6u, 0x4acee0u, 0x8250f6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8250f6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8250f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8250e9u); RC_RETCHK(ebx, 0x8250e9u); RC_RETCHK(ebp, 0x8250e9u); RC_RETCHK(esi, 0x8250e9u); RC_RETCHK(edi, 0x8250e9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8250fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26571);
  /* 8250fa mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8250fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8250fe mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825101 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825102 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825107u); fi_4acee0(c); RC_CHECKRET(0x825107u, 0x4acee0u, 0x825107u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825107 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82510a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8250fau); RC_RETCHK(ebx, 0x8250fau); RC_RETCHK(ebp, 0x8250fau); RC_RETCHK(esi, 0x8250fau); RC_RETCHK(edi, 0x8250fau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82510b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26572);
  /* 82510b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82510e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82510f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825112 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825113 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825118u); fi_4acee0(c); RC_CHECKRET(0x825118u, 0x4acee0u, 0x825118u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825118 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82511b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82510bu); RC_RETCHK(ebx, 0x82510bu); RC_RETCHK(ebp, 0x82510bu); RC_RETCHK(esi, 0x82510bu); RC_RETCHK(edi, 0x82510bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82511c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26573);
  /* 82511c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82511f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825120 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825123 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825124 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825129u); fi_4acee0(c); RC_CHECKRET(0x825129u, 0x4acee0u, 0x825129u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825129 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82512c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82511cu); RC_RETCHK(ebx, 0x82511cu); RC_RETCHK(ebp, 0x82511cu); RC_RETCHK(esi, 0x82511cu); RC_RETCHK(edi, 0x82511cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82512d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26574);
  /* 82512d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825130 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825131 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825134 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825135 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82513au); fi_4acee0(c); RC_CHECKRET(0x82513au, 0x4acee0u, 0x82513au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82513a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82513d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82512du); RC_RETCHK(ebx, 0x82512du); RC_RETCHK(ebp, 0x82512du); RC_RETCHK(esi, 0x82512du); RC_RETCHK(edi, 0x82512du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82513e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26575);
  /* 82513e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825141 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825142 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825145 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825146 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82514bu); fi_4acee0(c); RC_CHECKRET(0x82514bu, 0x4acee0u, 0x82514bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82514b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82514e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82513eu); RC_RETCHK(ebx, 0x82513eu); RC_RETCHK(ebp, 0x82513eu); RC_RETCHK(esi, 0x82513eu); RC_RETCHK(edi, 0x82513eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82514f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26576);
  /* 82514f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825152 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825153 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825156 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825157 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82515cu); fi_4acee0(c); RC_CHECKRET(0x82515cu, 0x4acee0u, 0x82515cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82515c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82515f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82514fu); RC_RETCHK(ebx, 0x82514fu); RC_RETCHK(ebp, 0x82514fu); RC_RETCHK(esi, 0x82514fu); RC_RETCHK(edi, 0x82514fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26577);
  /* 825160 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825163 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825164 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825167 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825168 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82516du); fi_4acee0(c); RC_CHECKRET(0x82516du, 0x4acee0u, 0x82516du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82516d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825170 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825160u); RC_RETCHK(ebx, 0x825160u); RC_RETCHK(ebp, 0x825160u); RC_RETCHK(esi, 0x825160u); RC_RETCHK(edi, 0x825160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825171(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26578);
  /* 825171 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825174 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825175 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825178 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825179 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82517eu); fi_4acee0(c); RC_CHECKRET(0x82517eu, 0x4acee0u, 0x82517eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82517e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825181 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825171u); RC_RETCHK(ebx, 0x825171u); RC_RETCHK(ebp, 0x825171u); RC_RETCHK(esi, 0x825171u); RC_RETCHK(edi, 0x825171u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825182(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26579);
  /* 825182 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825185 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825186 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825189 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82518a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82518fu); fi_4acee0(c); RC_CHECKRET(0x82518fu, 0x4acee0u, 0x82518fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82518f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825192 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825182u); RC_RETCHK(ebx, 0x825182u); RC_RETCHK(ebp, 0x825182u); RC_RETCHK(esi, 0x825182u); RC_RETCHK(edi, 0x825182u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825193(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26580);
  /* 825193 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825196 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825197 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82519a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82519b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8251a0u); fi_4acee0(c); RC_CHECKRET(0x8251a0u, 0x4acee0u, 0x8251a0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8251a0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8251a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825193u); RC_RETCHK(ebx, 0x825193u); RC_RETCHK(ebp, 0x825193u); RC_RETCHK(esi, 0x825193u); RC_RETCHK(edi, 0x825193u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8251a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26581);
  /* 8251a4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8251a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8251a8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8251ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8251ac call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8251b1u); fi_4acee0(c); RC_CHECKRET(0x8251b1u, 0x4acee0u, 0x8251b1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8251b1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8251b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8251a4u); RC_RETCHK(ebx, 0x8251a4u); RC_RETCHK(ebp, 0x8251a4u); RC_RETCHK(esi, 0x8251a4u); RC_RETCHK(edi, 0x8251a4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8251b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26582);
  /* 8251b5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8251b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8251b9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8251bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8251bd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8251c2u); fi_4acee0(c); RC_CHECKRET(0x8251c2u, 0x4acee0u, 0x8251c2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8251c2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8251c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8251b5u); RC_RETCHK(ebx, 0x8251b5u); RC_RETCHK(ebp, 0x8251b5u); RC_RETCHK(esi, 0x8251b5u); RC_RETCHK(edi, 0x8251b5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8251c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26583);
  /* 8251c6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8251c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8251ca mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8251cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8251ce call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8251d3u); fi_4acee0(c); RC_CHECKRET(0x8251d3u, 0x4acee0u, 0x8251d3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8251d3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8251d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8251c6u); RC_RETCHK(ebx, 0x8251c6u); RC_RETCHK(ebp, 0x8251c6u); RC_RETCHK(esi, 0x8251c6u); RC_RETCHK(edi, 0x8251c6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8251d7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26584);
  /* 8251d7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8251da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8251db mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8251de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8251df call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8251e4u); fi_4acee0(c); RC_CHECKRET(0x8251e4u, 0x4acee0u, 0x8251e4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8251e4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8251e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8251d7u); RC_RETCHK(ebx, 0x8251d7u); RC_RETCHK(ebp, 0x8251d7u); RC_RETCHK(esi, 0x8251d7u); RC_RETCHK(edi, 0x8251d7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8251e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26585);
  /* 8251e8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8251eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8251ec mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8251ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8251f0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8251f5u); fi_4acee0(c); RC_CHECKRET(0x8251f5u, 0x4acee0u, 0x8251f5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8251f5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8251f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8251e8u); RC_RETCHK(ebx, 0x8251e8u); RC_RETCHK(ebp, 0x8251e8u); RC_RETCHK(esi, 0x8251e8u); RC_RETCHK(edi, 0x8251e8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8251f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26586);
  /* 8251f9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8251fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8251fd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825200 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825201 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825206u); fi_4acee0(c); RC_CHECKRET(0x825206u, 0x4acee0u, 0x825206u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825206 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825209 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8251f9u); RC_RETCHK(ebx, 0x8251f9u); RC_RETCHK(ebp, 0x8251f9u); RC_RETCHK(esi, 0x8251f9u); RC_RETCHK(edi, 0x8251f9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82520a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26587);
  /* 82520a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82520d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82520e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825211 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825212 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825217u); fi_4acee0(c); RC_CHECKRET(0x825217u, 0x4acee0u, 0x825217u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825217 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82521a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82520au); RC_RETCHK(ebx, 0x82520au); RC_RETCHK(ebp, 0x82520au); RC_RETCHK(esi, 0x82520au); RC_RETCHK(edi, 0x82520au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82521b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26588);
  /* 82521b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82521e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82521f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825222 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825223 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825228u); fi_4acee0(c); RC_CHECKRET(0x825228u, 0x4acee0u, 0x825228u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825228 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82522b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82521bu); RC_RETCHK(ebx, 0x82521bu); RC_RETCHK(ebp, 0x82521bu); RC_RETCHK(esi, 0x82521bu); RC_RETCHK(edi, 0x82521bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82522c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26589);
  /* 82522c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82522f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825230 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825233 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825234 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825239u); fi_4acee0(c); RC_CHECKRET(0x825239u, 0x4acee0u, 0x825239u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825239 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82523c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82522cu); RC_RETCHK(ebx, 0x82522cu); RC_RETCHK(ebp, 0x82522cu); RC_RETCHK(esi, 0x82522cu); RC_RETCHK(edi, 0x82522cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82523d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26590);
  /* 82523d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825240 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825241 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825244 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825245 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82524au); fi_4acee0(c); RC_CHECKRET(0x82524au, 0x4acee0u, 0x82524au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82524a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82524d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82523du); RC_RETCHK(ebx, 0x82523du); RC_RETCHK(ebp, 0x82523du); RC_RETCHK(esi, 0x82523du); RC_RETCHK(edi, 0x82523du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82524e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26591);
  /* 82524e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825251 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825252 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825255 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825256 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82525bu); fi_4acee0(c); RC_CHECKRET(0x82525bu, 0x4acee0u, 0x82525bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82525b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82525e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82524eu); RC_RETCHK(ebx, 0x82524eu); RC_RETCHK(ebp, 0x82524eu); RC_RETCHK(esi, 0x82524eu); RC_RETCHK(edi, 0x82524eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82525f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26592);
  /* 82525f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825262 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825263 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825266 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825267 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82526cu); fi_4acee0(c); RC_CHECKRET(0x82526cu, 0x4acee0u, 0x82526cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82526c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82526f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82525fu); RC_RETCHK(ebx, 0x82525fu); RC_RETCHK(ebp, 0x82525fu); RC_RETCHK(esi, 0x82525fu); RC_RETCHK(edi, 0x82525fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26593);
  /* 825270 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825273 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825274 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825277 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825278 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82527du); fi_4acee0(c); RC_CHECKRET(0x82527du, 0x4acee0u, 0x82527du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82527d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825270u); RC_RETCHK(ebx, 0x825270u); RC_RETCHK(ebp, 0x825270u); RC_RETCHK(esi, 0x825270u); RC_RETCHK(edi, 0x825270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825281(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26594);
  /* 825281 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825284 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825285 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825288 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825289 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82528eu); fi_4acee0(c); RC_CHECKRET(0x82528eu, 0x4acee0u, 0x82528eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82528e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825291 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825281u); RC_RETCHK(ebx, 0x825281u); RC_RETCHK(ebp, 0x825281u); RC_RETCHK(esi, 0x825281u); RC_RETCHK(edi, 0x825281u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825292(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26595);
  /* 825292 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825295 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825296 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825299 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82529a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82529fu); fi_4acee0(c); RC_CHECKRET(0x82529fu, 0x4acee0u, 0x82529fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82529f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8252a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825292u); RC_RETCHK(ebx, 0x825292u); RC_RETCHK(ebp, 0x825292u); RC_RETCHK(esi, 0x825292u); RC_RETCHK(edi, 0x825292u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8252a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26596);
  /* 8252a3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8252a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8252a7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8252aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8252ab call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8252b0u); fi_4acee0(c); RC_CHECKRET(0x8252b0u, 0x4acee0u, 0x8252b0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8252b0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8252b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8252a3u); RC_RETCHK(ebx, 0x8252a3u); RC_RETCHK(ebp, 0x8252a3u); RC_RETCHK(esi, 0x8252a3u); RC_RETCHK(edi, 0x8252a3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8252b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26597);
  /* 8252b4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8252b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8252b8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8252bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8252bc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8252c1u); fi_4acee0(c); RC_CHECKRET(0x8252c1u, 0x4acee0u, 0x8252c1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8252c1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8252c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8252b4u); RC_RETCHK(ebx, 0x8252b4u); RC_RETCHK(ebp, 0x8252b4u); RC_RETCHK(esi, 0x8252b4u); RC_RETCHK(edi, 0x8252b4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8252c5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26598);
  /* 8252c5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8252c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8252c9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8252cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8252cd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8252d2u); fi_4acee0(c); RC_CHECKRET(0x8252d2u, 0x4acee0u, 0x8252d2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8252d2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8252d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8252c5u); RC_RETCHK(ebx, 0x8252c5u); RC_RETCHK(ebp, 0x8252c5u); RC_RETCHK(esi, 0x8252c5u); RC_RETCHK(edi, 0x8252c5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8252d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26599);
  /* 8252d6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8252d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8252da mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8252dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8252de call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8252e3u); fi_4acee0(c); RC_CHECKRET(0x8252e3u, 0x4acee0u, 0x8252e3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8252e3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8252e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8252d6u); RC_RETCHK(ebx, 0x8252d6u); RC_RETCHK(ebp, 0x8252d6u); RC_RETCHK(esi, 0x8252d6u); RC_RETCHK(edi, 0x8252d6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8252e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26600);
  /* 8252e7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8252ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8252eb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8252ee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8252ef call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8252f4u); fi_4acee0(c); RC_CHECKRET(0x8252f4u, 0x4acee0u, 0x8252f4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8252f4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8252f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8252e7u); RC_RETCHK(ebx, 0x8252e7u); RC_RETCHK(ebp, 0x8252e7u); RC_RETCHK(esi, 0x8252e7u); RC_RETCHK(edi, 0x8252e7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8252f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26601);
  /* 8252f8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8252fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8252fc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8252ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825300 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825305u); fi_4acee0(c); RC_CHECKRET(0x825305u, 0x4acee0u, 0x825305u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825305 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825308 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8252f8u); RC_RETCHK(ebx, 0x8252f8u); RC_RETCHK(ebp, 0x8252f8u); RC_RETCHK(esi, 0x8252f8u); RC_RETCHK(edi, 0x8252f8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825309(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26602);
  /* 825309 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82530c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82530d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825310 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825311 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825316u); fi_4acee0(c); RC_CHECKRET(0x825316u, 0x4acee0u, 0x825316u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825316 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825319 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825309u); RC_RETCHK(ebx, 0x825309u); RC_RETCHK(ebp, 0x825309u); RC_RETCHK(esi, 0x825309u); RC_RETCHK(edi, 0x825309u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82531a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26603);
  /* 82531a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82531d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82531e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825321 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825322 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825327u); fi_4acee0(c); RC_CHECKRET(0x825327u, 0x4acee0u, 0x825327u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825327 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82532a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82531au); RC_RETCHK(ebx, 0x82531au); RC_RETCHK(ebp, 0x82531au); RC_RETCHK(esi, 0x82531au); RC_RETCHK(edi, 0x82531au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82532b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26604);
  /* 82532b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82532e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82532f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825332 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825333 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825338u); fi_4acee0(c); RC_CHECKRET(0x825338u, 0x4acee0u, 0x825338u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825338 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82533b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82532bu); RC_RETCHK(ebx, 0x82532bu); RC_RETCHK(ebp, 0x82532bu); RC_RETCHK(esi, 0x82532bu); RC_RETCHK(edi, 0x82532bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82533c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26605);
  /* 82533c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82533f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825340 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825343 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825344 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825349u); fi_4acee0(c); RC_CHECKRET(0x825349u, 0x4acee0u, 0x825349u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825349 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82534c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82533cu); RC_RETCHK(ebx, 0x82533cu); RC_RETCHK(ebp, 0x82533cu); RC_RETCHK(esi, 0x82533cu); RC_RETCHK(edi, 0x82533cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82534d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26606);
  /* 82534d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825350 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825351 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825354 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825355 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82535au); fi_4acee0(c); RC_CHECKRET(0x82535au, 0x4acee0u, 0x82535au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82535a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82535d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82534du); RC_RETCHK(ebx, 0x82534du); RC_RETCHK(ebp, 0x82534du); RC_RETCHK(esi, 0x82534du); RC_RETCHK(edi, 0x82534du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82535e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26607);
  /* 82535e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825361 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825362 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825365 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825366 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82536bu); fi_4acee0(c); RC_CHECKRET(0x82536bu, 0x4acee0u, 0x82536bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82536b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82536e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82535eu); RC_RETCHK(ebx, 0x82535eu); RC_RETCHK(ebp, 0x82535eu); RC_RETCHK(esi, 0x82535eu); RC_RETCHK(edi, 0x82535eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82536f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26608);
  /* 82536f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825372 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825373 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825376 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825377 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82537cu); fi_4acee0(c); RC_CHECKRET(0x82537cu, 0x4acee0u, 0x82537cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82537c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82537f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82536fu); RC_RETCHK(ebx, 0x82536fu); RC_RETCHK(ebp, 0x82536fu); RC_RETCHK(esi, 0x82536fu); RC_RETCHK(edi, 0x82536fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26609);
  /* 825380 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825383 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825384 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825387 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825388 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82538du); fi_4acee0(c); RC_CHECKRET(0x82538du, 0x4acee0u, 0x82538du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82538d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825380u); RC_RETCHK(ebx, 0x825380u); RC_RETCHK(ebp, 0x825380u); RC_RETCHK(esi, 0x825380u); RC_RETCHK(edi, 0x825380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825391(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26610);
  /* 825391 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825394 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825395 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825398 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825399 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82539eu); fi_4acee0(c); RC_CHECKRET(0x82539eu, 0x4acee0u, 0x82539eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82539e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8253a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825391u); RC_RETCHK(ebx, 0x825391u); RC_RETCHK(ebp, 0x825391u); RC_RETCHK(esi, 0x825391u); RC_RETCHK(edi, 0x825391u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8253a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26611);
  /* 8253a2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8253a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8253a6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8253a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8253aa call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8253afu); fi_4acee0(c); RC_CHECKRET(0x8253afu, 0x4acee0u, 0x8253afu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8253af add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8253b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8253a2u); RC_RETCHK(ebx, 0x8253a2u); RC_RETCHK(ebp, 0x8253a2u); RC_RETCHK(esi, 0x8253a2u); RC_RETCHK(edi, 0x8253a2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8253b3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26612);
  /* 8253b3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8253b6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8253b7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8253ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8253bb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8253c0u); fi_4acee0(c); RC_CHECKRET(0x8253c0u, 0x4acee0u, 0x8253c0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8253c0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8253c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8253b3u); RC_RETCHK(ebx, 0x8253b3u); RC_RETCHK(ebp, 0x8253b3u); RC_RETCHK(esi, 0x8253b3u); RC_RETCHK(edi, 0x8253b3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8253c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26613);
  /* 8253c4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8253c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8253c8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8253cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8253cc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8253d1u); fi_4acee0(c); RC_CHECKRET(0x8253d1u, 0x4acee0u, 0x8253d1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8253d1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8253d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8253c4u); RC_RETCHK(ebx, 0x8253c4u); RC_RETCHK(ebp, 0x8253c4u); RC_RETCHK(esi, 0x8253c4u); RC_RETCHK(edi, 0x8253c4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8253d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26614);
  /* 8253d5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8253d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8253d9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8253dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8253dd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8253e2u); fi_4acee0(c); RC_CHECKRET(0x8253e2u, 0x4acee0u, 0x8253e2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8253e2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8253e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8253d5u); RC_RETCHK(ebx, 0x8253d5u); RC_RETCHK(ebp, 0x8253d5u); RC_RETCHK(esi, 0x8253d5u); RC_RETCHK(edi, 0x8253d5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8253e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26615);
  /* 8253e6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8253e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8253ea mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8253ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8253ee call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8253f3u); fi_4acee0(c); RC_CHECKRET(0x8253f3u, 0x4acee0u, 0x8253f3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8253f3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8253f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8253e6u); RC_RETCHK(ebx, 0x8253e6u); RC_RETCHK(ebp, 0x8253e6u); RC_RETCHK(esi, 0x8253e6u); RC_RETCHK(edi, 0x8253e6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8253f7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26616);
  /* 8253f7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8253fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8253fb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8253fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8253ff call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825404u); fi_4acee0(c); RC_CHECKRET(0x825404u, 0x4acee0u, 0x825404u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825404 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825407 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8253f7u); RC_RETCHK(ebx, 0x8253f7u); RC_RETCHK(ebp, 0x8253f7u); RC_RETCHK(esi, 0x8253f7u); RC_RETCHK(edi, 0x8253f7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825408(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26617);
  /* 825408 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82540b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82540c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82540f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825410 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825415u); fi_4acee0(c); RC_CHECKRET(0x825415u, 0x4acee0u, 0x825415u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825415 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825418 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825408u); RC_RETCHK(ebx, 0x825408u); RC_RETCHK(ebp, 0x825408u); RC_RETCHK(esi, 0x825408u); RC_RETCHK(edi, 0x825408u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825419(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26618);
  /* 825419 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82541c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82541d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825420 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825421 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825426u); fi_4acee0(c); RC_CHECKRET(0x825426u, 0x4acee0u, 0x825426u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825426 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825429 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825419u); RC_RETCHK(ebx, 0x825419u); RC_RETCHK(ebp, 0x825419u); RC_RETCHK(esi, 0x825419u); RC_RETCHK(edi, 0x825419u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82542a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26619);
  /* 82542a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82542d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82542e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825431 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825432 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825437u); fi_4acee0(c); RC_CHECKRET(0x825437u, 0x4acee0u, 0x825437u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825437 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82543a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82542au); RC_RETCHK(ebx, 0x82542au); RC_RETCHK(ebp, 0x82542au); RC_RETCHK(esi, 0x82542au); RC_RETCHK(edi, 0x82542au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

