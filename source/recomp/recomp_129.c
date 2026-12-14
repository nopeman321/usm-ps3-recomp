#include "recomp.h"
#include "leaves.h"

void f_82ba79(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28380);
  goto L_82ba79;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ba79:
  /* 82ba79 mov eax, 0x8f27f4 */ eax = 0x8f27f4u;
  /* 82ba7e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ba83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28381);
  /* 82ba83 mov ecx, dword ptr [ebp - 0x44] */ ecx = LD32((uint32_t)(ebp + 0xffffffbcu));
  /* 82ba86 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ba8b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28382);
  goto L_82ba8b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ba8b:
  /* 82ba8b mov eax, 0x8f2818 */ eax = 0x8f2818u;
  /* 82ba90 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ba95(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28383);
  /* 82ba95 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82ba98 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ba9d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28384);
  /* 82ba9d mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82baa0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82baa5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28385);
  goto L_82baa5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82baa5:
  /* 82baa5 mov eax, 0x8f2844 */ eax = 0x8f2844u;
  /* 82baaa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82baaf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28386);
  /* 82baaf mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82bab2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bab7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28387);
  /* 82bab7 mov eax, dword ptr [0x959434] */ eax = LD32((uint32_t)(0x959434u));
  /* 82babc and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82babf mov dword ptr [0x959434], eax */ ST32((uint32_t)(0x959434u), eax);
  /* 82bac4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82bab7u); RC_RETCHK(edx, 0x82bab7u); RC_RETCHK(ebx, 0x82bab7u); RC_RETCHK(ebp, 0x82bab7u); RC_RETCHK(esi, 0x82bab7u); RC_RETCHK(edi, 0x82bab7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82bac5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28388);
  /* 82bac5 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 82bac8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bacd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28389);
  /* 82bacd mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82bad0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bad5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28390);
  goto L_82bad5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bad5:
  /* 82bad5 mov eax, 0x8f2880 */ eax = 0x8f2880u;
  /* 82bada jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82badf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28391);
  /* 82badf mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bae2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bae7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28392);
  /* 82bae7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82baea jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82baef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28393);
  goto L_82baef;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82baef:
  /* 82baef mov eax, 0x8f28ac */ eax = 0x8f28acu;
  /* 82baf4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82baf9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28394);
  /* 82baf9 lea ecx, [ebp - 0x244] */ ecx = (uint32_t)(ebp + 0xfffffdbcu);
  /* 82baff jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82bb04(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28395);
  /* 82bb04 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 82bb07 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82bb0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28396);
  /* 82bb0c lea ecx, [ebp - 0x120] */ ecx = (uint32_t)(ebp + 0xfffffee0u);
  /* 82bb12 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82bb17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28397);
  /* 82bb17 lea ecx, [ebp - 0x17c] */ ecx = (uint32_t)(ebp + 0xfffffe84u);
  /* 82bb1d jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82bb22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28398);
  /* 82bb22 lea ecx, [ebp - 0xc4] */ ecx = (uint32_t)(ebp + 0xffffff3cu);
  /* 82bb28 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82bb2d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28399);
  goto L_82bb2d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bb2d:
  /* 82bb2d mov eax, 0x8f28f0 */ eax = 0x8f28f0u;
  /* 82bb32 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bb37(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28400);
  /* 82bb37 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82bb3a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb3f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28401);
  /* 82bb3f mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 82bb42 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb47(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28402);
  /* 82bb47 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 82bb4a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28403);
  /* 82bb4f lea ecx, [ebp + 0x14] */ ecx = (uint32_t)(ebp + 0x14u);
  /* 82bb52 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82bb57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28404);
  goto L_82bb57;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bb57:
  /* 82bb57 mov eax, 0x8f292c */ eax = 0x8f292cu;
  /* 82bb5c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bb61(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28405);
  /* 82bb61 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bb64 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb69(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28406);
  goto L_82bb69;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bb69:
  /* 82bb69 mov eax, 0x8f2950 */ eax = 0x8f2950u;
  /* 82bb6e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bb73(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28407);
  /* 82bb73 mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 82bb76 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28408);
  goto L_82bb7b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bb7b:
  /* 82bb7b mov eax, 0x8f2974 */ eax = 0x8f2974u;
  /* 82bb80 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bb85(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28409);
  /* 82bb85 mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 82bb88 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb8d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28410);
  goto L_82bb8d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bb8d:
  /* 82bb8d mov eax, 0x8f2998 */ eax = 0x8f2998u;
  /* 82bb92 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bb97(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28411);
  /* 82bb97 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82bb9a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bb9f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28412);
  /* 82bb9f mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82bba2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bba7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28413);
  /* 82bba7 lea ecx, [ebp + 0x14] */ ecx = (uint32_t)(ebp + 0x14u);
  /* 82bbaa jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82bbaf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28414);
  goto L_82bbaf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bbaf:
  /* 82bbaf mov eax, 0x8f29cc */ eax = 0x8f29ccu;
  /* 82bbb4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bbb9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28415);
  /* 82bbb9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82bbbc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bbc1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28416);
  goto L_82bbc1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bbc1:
  /* 82bbc1 mov eax, 0x8f29f0 */ eax = 0x8f29f0u;
  /* 82bbc6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bbcb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28417);
  /* 82bbcb mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 82bbce jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bbd3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28418);
  /* 82bbd3 mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 82bbd6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bbdb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28419);
  /* 82bbdb lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bbde jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82bbe3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28420);
  goto L_82bbe3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bbe3:
  /* 82bbe3 mov eax, 0x8f2a24 */ eax = 0x8f2a24u;
  /* 82bbe8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bbed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28421);
  /* 82bbed mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bbf0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bbf5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28422);
  goto L_82bbf5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bbf5:
  /* 82bbf5 mov eax, 0x8f2a48 */ eax = 0x8f2a48u;
  /* 82bbfa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bbff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28423);
  /* 82bbff mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bc02 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bc07(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28424);
  /* 82bc07 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bc0a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bc0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28425);
  goto L_82bc0f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bc0f:
  /* 82bc0f mov eax, 0x8f2a74 */ eax = 0x8f2a74u;
  /* 82bc14 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bc19(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28426);
  /* 82bc19 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bc1c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bc21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28427);
  goto L_82bc21;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bc21:
  /* 82bc21 mov eax, 0x8f2a98 */ eax = 0x8f2a98u;
  /* 82bc26 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bc2b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28428);
  /* 82bc2b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bc2e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bc33(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28429);
  goto L_82bc33;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bc33:
  /* 82bc33 mov eax, 0x8f2abc */ eax = 0x8f2abcu;
  /* 82bc38 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bc3d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28430);
  /* 82bc3d mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 82bc40 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bc45(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28431);
  goto L_82bc45;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bc45:
  /* 82bc45 mov eax, 0x8f2ae0 */ eax = 0x8f2ae0u;
  /* 82bc4a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bc4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28432);
  /* 82bc4f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bc52 jmp 0x46fcf0 */ BARRIER; goto L_46fcf0;
L_46fcf0:
  /* 46fcf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 46fcf1 mov esi, ecx */ esi = ecx;
  /* 46fcf3 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 46fcf6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 46fcf8 mov dword ptr [esi], 0x87e9f0 */ ST32((uint32_t)(esi), 0x87e9f0u);
  /* 46fcfe je 0x46fd0d */ if (zf) { goto L_46fd0d; }
  /* 46fd00 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 46fd02 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 46fd04 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x46fd06u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 46fd06 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_46fd0d:
  /* 46fd0d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 46fd10 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 46fd12 je 0x46fd1a */ if (zf) { goto L_46fd1a; }
  /* 46fd14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 46fd15 call 0x48d1f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3865)) { c->esp -= 4; ST32(c->esp, 0x46fd1au); f_48d1f0(c); RC_CHECKRET(0x46fd1au, 0x48d1f0u, 0x46fd1au); } else rc_native(c, 0x48d1f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_46fd1a:
  /* 46fd1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 46fd1b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82bc4fu); RC_RETCHK(ebp, 0x82bc4fu); RC_RETCHK(edi, 0x82bc4fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_82bc57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28433);
  goto L_82bc57;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bc57:
  /* 82bc57 mov eax, 0x8f2b04 */ eax = 0x8f2b04u;
  /* 82bc5c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bc61(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28434);
  /* 82bc61 mov eax, dword ptr [0x959454] */ eax = LD32((uint32_t)(0x959454u));
  /* 82bc66 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82bc69 mov dword ptr [0x959454], eax */ ST32((uint32_t)(0x959454u), eax);
  /* 82bc6e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82bc61u); RC_RETCHK(edx, 0x82bc61u); RC_RETCHK(ebx, 0x82bc61u); RC_RETCHK(ebp, 0x82bc61u); RC_RETCHK(esi, 0x82bc61u); RC_RETCHK(edi, 0x82bc61u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82bc6f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28435);
  /* 82bc6f mov eax, dword ptr [0x959454] */ eax = LD32((uint32_t)(0x959454u));
  /* 82bc74 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82bc77 mov dword ptr [0x959454], eax */ ST32((uint32_t)(0x959454u), eax);
  /* 82bc7c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82bc6fu); RC_RETCHK(edx, 0x82bc6fu); RC_RETCHK(ebx, 0x82bc6fu); RC_RETCHK(ebp, 0x82bc6fu); RC_RETCHK(esi, 0x82bc6fu); RC_RETCHK(edi, 0x82bc6fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82bc7d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28436);
  /* 82bc7d mov eax, dword ptr [0x959454] */ eax = LD32((uint32_t)(0x959454u));
  /* 82bc82 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82bc85 mov dword ptr [0x959454], eax */ ST32((uint32_t)(0x959454u), eax);
  /* 82bc8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82bc7du); RC_RETCHK(edx, 0x82bc7du); RC_RETCHK(ebx, 0x82bc7du); RC_RETCHK(ebp, 0x82bc7du); RC_RETCHK(esi, 0x82bc7du); RC_RETCHK(edi, 0x82bc7du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82bc8b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28437);
  goto L_82bc8b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bc8b:
  /* 82bc8b mov eax, 0x8f2b38 */ eax = 0x8f2b38u;
  /* 82bc90 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bc95(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28438);
  /* 82bc95 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bc98 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82bc9d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28439);
  /* 82bc9d lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bca0 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bca5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28440);
  /* 82bca5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bca8 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bcad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28441);
  /* 82bcad mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82bcb0 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82bcadu); RC_RETCHK(edx, 0x82bcadu); RC_RETCHK(ebx, 0x82bcadu); RC_RETCHK(ebp, 0x82bcadu); RC_RETCHK(esi, 0x82bcadu); RC_RETCHK(edi, 0x82bcadu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82bcb5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28442);
  /* 82bcb5 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bcb8 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bcbd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28443);
  /* 82bcbd lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bcc0 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bcc5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28444);
  /* 82bcc5 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82bcc8 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bccd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28445);
  /* 82bccd mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bcd0 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82bccdu); RC_RETCHK(edx, 0x82bccdu); RC_RETCHK(ebx, 0x82bccdu); RC_RETCHK(ebp, 0x82bccdu); RC_RETCHK(esi, 0x82bccdu); RC_RETCHK(edi, 0x82bccdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82bcd5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28446);
  /* 82bcd5 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bcd8 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bcdd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28447);
  /* 82bcdd mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bce0 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bce5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28448);
  /* 82bce5 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82bce8 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82bce5u); RC_RETCHK(edx, 0x82bce5u); RC_RETCHK(ebx, 0x82bce5u); RC_RETCHK(ebp, 0x82bce5u); RC_RETCHK(esi, 0x82bce5u); RC_RETCHK(edi, 0x82bce5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82bced(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28449);
  goto L_82bced;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bced:
  /* 82bced mov eax, 0x8f2bac */ eax = 0x8f2bacu;
  /* 82bcf2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bcf7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28450);
  /* 82bcf7 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bcfa jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82bcff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28451);
  /* 82bcff mov ecx, dword ptr [ebp + 0x98] */ ecx = LD32((uint32_t)(ebp + 0x98u));
  /* 82bd05 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bd0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28452);
  /* 82bd0a lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bd0d jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bd12(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28453);
  goto L_82bd12;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bd12:
  /* 82bd12 mov eax, 0x8f2be0 */ eax = 0x8f2be0u;
  /* 82bd17 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bd1c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28454);
  /* 82bd1c lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bd1f jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82bd24(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28455);
  /* 82bd24 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82bd27 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bd2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28456);
  goto L_82bd2c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bd2c:
  /* 82bd2c mov eax, 0x8f2c0c */ eax = 0x8f2c0cu;
  /* 82bd31 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bd36(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28457);
  /* 82bd36 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82bd39 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82bd3e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28458);
  /* 82bd3e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82bd41 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82bd3eu); RC_RETCHK(edx, 0x82bd3eu); RC_RETCHK(ebx, 0x82bd3eu); RC_RETCHK(ebp, 0x82bd3eu); RC_RETCHK(esi, 0x82bd3eu); RC_RETCHK(edi, 0x82bd3eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82bd46(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28459);
  goto L_82bd46;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bd46:
  /* 82bd46 mov eax, 0x8f2c38 */ eax = 0x8f2c38u;
  /* 82bd4b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28460);
  /* 82bd50 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bd53 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bd58(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28461);
  /* 82bd58 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bd5b add ecx, 0xa0 */ { uint32_t a = ecx, b = 0xa0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bd61 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bd66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28462);
  /* 82bd66 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bd69 add ecx, 0xc4 */ { uint32_t a = ecx, b = 0xc4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bd6f jmp 0x43d200 */ SYNC_OUT; rc_tail(c, 0x43d200u); return;
}

void f_82bd74(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28463);
  /* 82bd74 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bd77 add ecx, 0xd4 */ { uint32_t a = ecx, b = 0xd4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bd7d jmp 0x43d200 */ SYNC_OUT; rc_tail(c, 0x43d200u); return;
}

void f_82bd82(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28464);
  goto L_82bd82;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bd82:
  /* 82bd82 mov eax, 0x8f2c74 */ eax = 0x8f2c74u;
  /* 82bd87 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bd8c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28465);
  /* 82bd8c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bd8f jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bd94(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28466);
  /* 82bd94 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bd97 add ecx, 0xa0 */ { uint32_t a = ecx, b = 0xa0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bd9d jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82bda2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28467);
  /* 82bda2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bda5 add ecx, 0xc4 */ { uint32_t a = ecx, b = 0xc4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bdab jmp 0x43d200 */ SYNC_OUT; rc_tail(c, 0x43d200u); return;
}

void f_82bdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28468);
  /* 82bdb0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bdb3 add ecx, 0xd4 */ { uint32_t a = ecx, b = 0xd4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bdb9 jmp 0x43d200 */ SYNC_OUT; rc_tail(c, 0x43d200u); return;
}

void f_82bdbe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28469);
  goto L_82bdbe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bdbe:
  /* 82bdbe mov eax, 0x8f2cb0 */ eax = 0x8f2cb0u;
  /* 82bdc3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bdc8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28470);
  /* 82bdc8 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 82bdcb jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28471);
  /* 82bdd0 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 82bdd3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bdd8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28472);
  /* 82bdd8 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 82bddb jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28473);
  goto L_82bde0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bde0:
  /* 82bde0 mov eax, 0x8f2ce4 */ eax = 0x8f2ce4u;
  /* 82bde5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bdea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28474);
  /* 82bdea mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82bded jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bdf2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28475);
  goto L_82bdf2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bdf2:
  /* 82bdf2 mov eax, 0x8f2d08 */ eax = 0x8f2d08u;
  /* 82bdf7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bdfc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28476);
  /* 82bdfc mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82bdff jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82be04(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28477);
  /* 82be04 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82be07 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82be0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28478);
  goto L_82be0c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82be0c:
  /* 82be0c mov eax, 0x8f2d34 */ eax = 0x8f2d34u;
  /* 82be11 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82be16(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28479);
  /* 82be16 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be19 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be1c jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28480);
  /* 82be21 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be24 add ecx, 0x4c */ { uint32_t a = ecx, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be27 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28481);
  /* 82be2c mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be2f add ecx, 0x80 */ { uint32_t a = ecx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be35 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28482);
  /* 82be3a mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be3d add ecx, 0xb4 */ { uint32_t a = ecx, b = 0xb4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be43 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28483);
  /* 82be48 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be4b add ecx, 0xe8 */ { uint32_t a = ecx, b = 0xe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be51 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28484);
  /* 82be56 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be59 add ecx, 0x11c */ { uint32_t a = ecx, b = 0x11cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be5f jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28485);
  /* 82be64 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be67 add ecx, 0x150 */ { uint32_t a = ecx, b = 0x150u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be6d jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be72(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28486);
  /* 82be72 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be75 add ecx, 0x184 */ { uint32_t a = ecx, b = 0x184u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be7b jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28487);
  /* 82be80 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be83 add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be89 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28488);
  /* 82be8e mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be91 add ecx, 0x1ec */ { uint32_t a = ecx, b = 0x1ecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82be97 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82be9c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28489);
  /* 82be9c mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82be9f add ecx, 0x220 */ { uint32_t a = ecx, b = 0x220u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bea5 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82beaa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28490);
  /* 82beaa mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82bead add ecx, 0x254 */ { uint32_t a = ecx, b = 0x254u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82beb3 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82beb8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28491);
  /* 82beb8 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 82bebb add ecx, 0x288 */ { uint32_t a = ecx, b = 0x288u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82bec1 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bec6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28492);
  /* 82bec6 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bec9 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bece(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28493);
  /* 82bece lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bed1 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bed6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28494);
  /* 82bed6 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bed9 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bede(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28495);
  /* 82bede lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bee1 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bee6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28496);
  /* 82bee6 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bee9 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82beee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28497);
  /* 82beee lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bef1 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bef6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28498);
  /* 82bef6 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bef9 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82befe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28499);
  /* 82befe lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bf01 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bf06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28500);
  /* 82bf06 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bf09 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bf0e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28501);
  /* 82bf0e lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bf11 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bf16(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28502);
  /* 82bf16 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bf19 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bf1e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28503);
  /* 82bf1e lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bf21 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bf26(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28504);
  /* 82bf26 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82bf29 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82bf2e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28505);
  goto L_82bf2e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bf2e:
  /* 82bf2e mov eax, 0x8f2e20 */ eax = 0x8f2e20u;
  /* 82bf33 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bf38(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28506);
  /* 82bf38 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 82bf3b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28507);
  /* 82bf40 lea ecx, [ebp - 0x7c] */ ecx = (uint32_t)(ebp + 0xffffff84u);
  /* 82bf43 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82bf48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28508);
  /* 82bf48 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 82bf4b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28509);
  goto L_82bf50;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bf50:
  /* 82bf50 mov eax, 0x8f2e54 */ eax = 0x8f2e54u;
  /* 82bf55 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bf5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28510);
  /* 82bf5a mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82bf5d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf62(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28511);
  goto L_82bf62;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bf62:
  /* 82bf62 mov eax, 0x8f2e78 */ eax = 0x8f2e78u;
  /* 82bf67 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bf6c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28512);
  /* 82bf6c mov ecx, dword ptr [ebp - 0x24] */ ecx = LD32((uint32_t)(ebp + 0xffffffdcu));
  /* 82bf6f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf74(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28513);
  /* 82bf74 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 82bf77 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf7c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28514);
  /* 82bf7c mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 82bf7f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf84(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28515);
  goto L_82bf84;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bf84:
  /* 82bf84 mov eax, 0x8f2eac */ eax = 0x8f2eacu;
  /* 82bf89 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bf8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28516);
  /* 82bf8e mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82bf91 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bf96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28517);
  goto L_82bf96;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bf96:
  /* 82bf96 mov eax, 0x8f2ed0 */ eax = 0x8f2ed0u;
  /* 82bf9b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28518);
  /* 82bfa0 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82bfa3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bfa8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28519);
  /* 82bfa8 mov eax, dword ptr [0x95945c] */ eax = LD32((uint32_t)(0x95945cu));
  /* 82bfad and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82bfb0 mov dword ptr [0x95945c], eax */ ST32((uint32_t)(0x95945cu), eax);
  /* 82bfb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82bfa8u); RC_RETCHK(edx, 0x82bfa8u); RC_RETCHK(ebx, 0x82bfa8u); RC_RETCHK(ebp, 0x82bfa8u); RC_RETCHK(esi, 0x82bfa8u); RC_RETCHK(edi, 0x82bfa8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82bfb6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28520);
  goto L_82bfb6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bfb6:
  /* 82bfb6 mov eax, 0x8f2efc */ eax = 0x8f2efcu;
  /* 82bfbb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28521);
  /* 82bfc0 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82bfc3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bfc8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28522);
  goto L_82bfc8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bfc8:
  /* 82bfc8 mov eax, 0x8f2f20 */ eax = 0x8f2f20u;
  /* 82bfcd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bfd2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28523);
  /* 82bfd2 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82bfd5 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bfda(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28524);
  /* 82bfda mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82bfdd jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bfe2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28525);
  /* 82bfe2 lea ecx, [ebp + 0x14] */ ecx = (uint32_t)(ebp + 0x14u);
  /* 82bfe5 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82bfea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28526);
  goto L_82bfea;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82bfea:
  /* 82bfea mov eax, 0x8f2f54 */ eax = 0x8f2f54u;
  /* 82bfef jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82bff4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28527);
  /* 82bff4 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82bff7 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82bffc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28528);
  /* 82bffc mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82bfff jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c004(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28529);
  goto L_82c004;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c004:
  /* 82c004 mov eax, 0x8f2f80 */ eax = 0x8f2f80u;
  /* 82c009 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c00e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28530);
  /* 82c00e mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82c011 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c016(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28531);
  goto L_82c016;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c016:
  /* 82c016 mov eax, 0x8f2fa4 */ eax = 0x8f2fa4u;
  /* 82c01b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28532);
  /* 82c020 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c023 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c028(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28533);
  goto L_82c028;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c028:
  /* 82c028 mov eax, 0x8f2fc8 */ eax = 0x8f2fc8u;
  /* 82c02d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c032(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28534);
  /* 82c032 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82c035 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c03a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28535);
  goto L_82c03a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c03a:
  /* 82c03a mov eax, 0x8f2fec */ eax = 0x8f2fecu;
  /* 82c03f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c044(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28536);
  /* 82c044 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c047 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c04c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28537);
  goto L_82c04c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c04c:
  /* 82c04c mov eax, 0x8f3010 */ eax = 0x8f3010u;
  /* 82c051 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c056(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28538);
  /* 82c056 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c059 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c05e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28539);
  /* 82c05e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c061 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c066(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28540);
  goto L_82c066;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c066:
  /* 82c066 mov eax, 0x8f303c */ eax = 0x8f303cu;
  /* 82c06b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28541);
  /* 82c070 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c073 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c078(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28542);
  goto L_82c078;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c078:
  /* 82c078 mov eax, 0x8f3060 */ eax = 0x8f3060u;
  /* 82c07d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c082(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28543);
  /* 82c082 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c085 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c08a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28544);
  /* 82c08a lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82c08d jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82c092(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28545);
  goto L_82c092;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c092:
  /* 82c092 mov eax, 0x8f308c */ eax = 0x8f308cu;
  /* 82c097 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c09c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28546);
  /* 82c09c lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82c09f jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82c0a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28547);
  goto L_82c0a4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c0a4:
  /* 82c0a4 mov eax, 0x8f30b0 */ eax = 0x8f30b0u;
  /* 82c0a9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c0ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28548);
  /* 82c0ae lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 82c0b1 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82c0b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28549);
  /* 82c0b6 mov eax, dword ptr [0x959464] */ eax = LD32((uint32_t)(0x959464u));
  /* 82c0bb and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82c0be mov dword ptr [0x959464], eax */ ST32((uint32_t)(0x959464u), eax);
  /* 82c0c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82c0b6u); RC_RETCHK(edx, 0x82c0b6u); RC_RETCHK(ebx, 0x82c0b6u); RC_RETCHK(ebp, 0x82c0b6u); RC_RETCHK(esi, 0x82c0b6u); RC_RETCHK(edi, 0x82c0b6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82c0c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28550);
  /* 82c0c4 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82c0c7 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c0cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28551);
  goto L_82c0cc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c0cc:
  /* 82c0cc mov eax, 0x8f30e4 */ eax = 0x8f30e4u;
  /* 82c0d1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c0d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28552);
  /* 82c0d6 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c0d9 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c0dc jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c0e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28553);
  /* 82c0e1 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c0e4 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c0e7 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c0ec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28554);
  /* 82c0ec mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c0ef add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c0f5 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c0fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28555);
  /* 82c0fa mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c0fd add ecx, 0x90 */ { uint32_t a = ecx, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c103 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c108(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28556);
  /* 82c108 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c10b add ecx, 0xac */ { uint32_t a = ecx, b = 0xacu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c111 jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_82c116(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28557);
  /* 82c116 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c119 add ecx, 0xc0 */ { uint32_t a = ecx, b = 0xc0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c11f jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_82c124(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28558);
  /* 82c124 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 82c126 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82c129 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82c12a call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x82c12fu); f_501e10(c); RC_CHECKRET(0x82c12fu, 0x501e10u, 0x82c12fu); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82c12f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82c132 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82c133(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28559);
  goto L_82c133;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c133:
  /* 82c133 mov eax, 0x8f3138 */ eax = 0x8f3138u;
  /* 82c138 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c13d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28560);
  /* 82c13d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c140 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c143 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c148(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28561);
  /* 82c148 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c14b add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c14e jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c153(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28562);
  /* 82c153 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c156 add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c15c jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c161(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28563);
  /* 82c161 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c164 add ecx, 0x90 */ { uint32_t a = ecx, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c16a jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c16f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28564);
  /* 82c16f mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c172 add ecx, 0xac */ { uint32_t a = ecx, b = 0xacu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c178 jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_82c17d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28565);
  /* 82c17d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c180 add ecx, 0xc0 */ { uint32_t a = ecx, b = 0xc0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c186 jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_82c18b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28566);
  goto L_82c18b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c18b:
  /* 82c18b mov eax, 0x8f3184 */ eax = 0x8f3184u;
  /* 82c190 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c195(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28567);
  /* 82c195 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82c198 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c19d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28568);
  goto L_82c19d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c19d:
  /* 82c19d mov eax, 0x8f31a8 */ eax = 0x8f31a8u;
  /* 82c1a2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c1a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28569);
  /* 82c1a7 lea ecx, [ebp - 0x1b0] */ ecx = (uint32_t)(ebp + 0xfffffe50u);
  /* 82c1ad jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82c1b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28570);
  goto L_82c1b2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c1b2:
  /* 82c1b2 mov eax, 0x8f31cc */ eax = 0x8f31ccu;
  /* 82c1b7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c1bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28571);
  /* 82c1bc lea ecx, [ebp - 0x60] */ ecx = (uint32_t)(ebp + 0xffffffa0u);
  /* 82c1bf jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82c1c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28572);
  goto L_82c1c4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c1c4:
  /* 82c1c4 mov eax, 0x8f31f0 */ eax = 0x8f31f0u;
  /* 82c1c9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c1ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28573);
  /* 82c1ce mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c1d1 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c1d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28574);
  /* 82c1d6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c1d9 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c1de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28575);
  /* 82c1de mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c1e1 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c1e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28576);
  goto L_82c1e6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c1e6:
  /* 82c1e6 mov eax, 0x8f3224 */ eax = 0x8f3224u;
  /* 82c1eb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28577);
  /* 82c1f0 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82c1f3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c1f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28578);
  goto L_82c1f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c1f8:
  /* 82c1f8 mov eax, 0x8f3248 */ eax = 0x8f3248u;
  /* 82c1fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c202(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28579);
  /* 82c202 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82c205 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c20a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28580);
  /* 82c20a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c20d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82c212(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28581);
  goto L_82c212;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c212:
  /* 82c212 mov eax, 0x8f3274 */ eax = 0x8f3274u;
  /* 82c217 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c21c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28582);
  /* 82c21c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c21f add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c222 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82c227(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28583);
  goto L_82c227;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c227:
  /* 82c227 mov eax, 0x8f3298 */ eax = 0x8f3298u;
  /* 82c22c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c231(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28584);
  /* 82c231 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c234 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82c239(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28585);
  /* 82c239 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c23c add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c23f jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82c244(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28586);
  /* 82c244 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c247 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c24a jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82c24f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28587);
  /* 82c24f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c252 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c255 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82c25a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28588);
  goto L_82c25a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c25a:
  /* 82c25a mov eax, 0x8f32d4 */ eax = 0x8f32d4u;
  /* 82c25f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c264(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28589);
  /* 82c264 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82c267 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82c26c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28590);
  goto L_82c26c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c26c:
  /* 82c26c mov eax, 0x8f32f8 */ eax = 0x8f32f8u;
  /* 82c271 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c276(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28591);
  /* 82c276 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c279 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c27c jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c281(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28592);
  /* 82c281 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c284 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c287 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c28c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28593);
  /* 82c28c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c28f add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c295 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c29a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28594);
  /* 82c29a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c29d add ecx, 0x90 */ { uint32_t a = ecx, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c2a3 jmp 0x504a40 */ BARRIER; goto L_504a40;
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

void f_82c2a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28595);
  /* 82c2a8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c2ab add ecx, 0xac */ { uint32_t a = ecx, b = 0xacu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c2b1 jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_82c2b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28596);
  /* 82c2b6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c2b9 add ecx, 0xc0 */ { uint32_t a = ecx, b = 0xc0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c2bf jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_82c2c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28597);
  goto L_82c2c4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82c2c4:
  /* 82c2c4 mov eax, 0x8f3344 */ eax = 0x8f3344u;
  /* 82c2c9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82c2ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28598);
  /* 82c2ce mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c2d1 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82c2d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28599);
  /* 82c2d6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82c2d9 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82c2dc jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

