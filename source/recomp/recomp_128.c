#include "recomp.h"
#include "leaves.h"

void f_82b17d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28160);
  /* 82b17d mov ecx, dword ptr [ebp - 0xc0] */ ecx = LD32((uint32_t)(ebp + 0xffffff40u));
  /* 82b183 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b188(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28161);
  /* 82b188 mov ecx, dword ptr [ebp - 0x84] */ ecx = LD32((uint32_t)(ebp + 0xffffff7cu));
  /* 82b18e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b193(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28162);
  /* 82b193 lea ecx, [ebp - 0xb8] */ ecx = (uint32_t)(ebp + 0xffffff48u);
  /* 82b199 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b19e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28163);
  goto L_82b19e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b19e:
  /* 82b19e mov eax, 0x8f19d4 */ eax = 0x8f19d4u;
  /* 82b1a3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b1a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28164);
  /* 82b1a8 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82b1ab jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28165);
  /* 82b1b0 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82b1b3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b1b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28166);
  /* 82b1b8 lea ecx, [ebp + 0x14] */ ecx = (uint32_t)(ebp + 0x14u);
  /* 82b1bb jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28167);
  /* 82b1c0 mov eax, dword ptr [0x9592a8] */ eax = LD32((uint32_t)(0x9592a8u));
  /* 82b1c5 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b1c8 mov dword ptr [0x9592a8], eax */ ST32((uint32_t)(0x9592a8u), eax);
  /* 82b1cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b1c0u); RC_RETCHK(edx, 0x82b1c0u); RC_RETCHK(ebx, 0x82b1c0u); RC_RETCHK(ebp, 0x82b1c0u); RC_RETCHK(esi, 0x82b1c0u); RC_RETCHK(edi, 0x82b1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b1ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28168);
  /* 82b1ce mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82b1d1 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b1d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28169);
  goto L_82b1d6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b1d6:
  /* 82b1d6 mov eax, 0x8f1a18 */ eax = 0x8f1a18u;
  /* 82b1db jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28170);
  /* 82b1e0 lea ecx, [ebp - 0x80] */ ecx = (uint32_t)(ebp + 0xffffff80u);
  /* 82b1e3 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82b1e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28171);
  goto L_82b1e8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b1e8:
  /* 82b1e8 mov eax, 0x8f1a3c */ eax = 0x8f1a3cu;
  /* 82b1ed jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b1f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28172);
  /* 82b1f2 mov eax, dword ptr [0x9592b0] */ eax = LD32((uint32_t)(0x9592b0u));
  /* 82b1f7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b1fa mov dword ptr [0x9592b0], eax */ ST32((uint32_t)(0x9592b0u), eax);
  /* 82b1ff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b1f2u); RC_RETCHK(edx, 0x82b1f2u); RC_RETCHK(ebx, 0x82b1f2u); RC_RETCHK(ebp, 0x82b1f2u); RC_RETCHK(esi, 0x82b1f2u); RC_RETCHK(edi, 0x82b1f2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28173);
  goto L_82b200;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b200:
  /* 82b200 mov eax, 0x8f1a60 */ eax = 0x8f1a60u;
  /* 82b205 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b20a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28174);
  /* 82b20a mov eax, dword ptr [0x9592b8] */ eax = LD32((uint32_t)(0x9592b8u));
  /* 82b20f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b212 mov dword ptr [0x9592b8], eax */ ST32((uint32_t)(0x9592b8u), eax);
  /* 82b217 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b20au); RC_RETCHK(edx, 0x82b20au); RC_RETCHK(ebx, 0x82b20au); RC_RETCHK(ebp, 0x82b20au); RC_RETCHK(esi, 0x82b20au); RC_RETCHK(edi, 0x82b20au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b218(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28175);
  goto L_82b218;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b218:
  /* 82b218 mov eax, 0x8f1a84 */ eax = 0x8f1a84u;
  /* 82b21d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b222(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28176);
  /* 82b222 mov eax, dword ptr [0x9592c0] */ eax = LD32((uint32_t)(0x9592c0u));
  /* 82b227 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b22a mov dword ptr [0x9592c0], eax */ ST32((uint32_t)(0x9592c0u), eax);
  /* 82b22f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b222u); RC_RETCHK(edx, 0x82b222u); RC_RETCHK(ebx, 0x82b222u); RC_RETCHK(ebp, 0x82b222u); RC_RETCHK(esi, 0x82b222u); RC_RETCHK(edi, 0x82b222u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28177);
  goto L_82b230;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b230:
  /* 82b230 mov eax, 0x8f1aa8 */ eax = 0x8f1aa8u;
  /* 82b235 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b23a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28178);
  /* 82b23a mov eax, dword ptr [0x9592c8] */ eax = LD32((uint32_t)(0x9592c8u));
  /* 82b23f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b242 mov dword ptr [0x9592c8], eax */ ST32((uint32_t)(0x9592c8u), eax);
  /* 82b247 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b23au); RC_RETCHK(edx, 0x82b23au); RC_RETCHK(ebx, 0x82b23au); RC_RETCHK(ebp, 0x82b23au); RC_RETCHK(esi, 0x82b23au); RC_RETCHK(edi, 0x82b23au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b248(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28179);
  goto L_82b248;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b248:
  /* 82b248 mov eax, 0x8f1acc */ eax = 0x8f1accu;
  /* 82b24d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b252(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28180);
  /* 82b252 mov eax, dword ptr [0x9592d0] */ eax = LD32((uint32_t)(0x9592d0u));
  /* 82b257 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b25a mov dword ptr [0x9592d0], eax */ ST32((uint32_t)(0x9592d0u), eax);
  /* 82b25f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b252u); RC_RETCHK(edx, 0x82b252u); RC_RETCHK(ebx, 0x82b252u); RC_RETCHK(ebp, 0x82b252u); RC_RETCHK(esi, 0x82b252u); RC_RETCHK(edi, 0x82b252u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28181);
  goto L_82b260;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b260:
  /* 82b260 mov eax, 0x8f1af0 */ eax = 0x8f1af0u;
  /* 82b265 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b26a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28182);
  /* 82b26a mov eax, dword ptr [0x9592d8] */ eax = LD32((uint32_t)(0x9592d8u));
  /* 82b26f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b272 mov dword ptr [0x9592d8], eax */ ST32((uint32_t)(0x9592d8u), eax);
  /* 82b277 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b26au); RC_RETCHK(edx, 0x82b26au); RC_RETCHK(ebx, 0x82b26au); RC_RETCHK(ebp, 0x82b26au); RC_RETCHK(esi, 0x82b26au); RC_RETCHK(edi, 0x82b26au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b278(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28183);
  goto L_82b278;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b278:
  /* 82b278 mov eax, 0x8f1b14 */ eax = 0x8f1b14u;
  /* 82b27d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b282(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28184);
  /* 82b282 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82b285 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b28a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28185);
  goto L_82b28a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b28a:
  /* 82b28a mov eax, 0x8f1b38 */ eax = 0x8f1b38u;
  /* 82b28f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b294(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28186);
  /* 82b294 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82b297 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b29c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28187);
  goto L_82b29c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b29c:
  /* 82b29c mov eax, 0x8f1b5c */ eax = 0x8f1b5cu;
  /* 82b2a1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b2a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28188);
  /* 82b2a6 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82b2a9 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b2ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28189);
  /* 82b2ae mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82b2b1 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b2b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28190);
  /* 82b2b6 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 82b2b9 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b2be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28191);
  goto L_82b2be;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b2be:
  /* 82b2be mov eax, 0x8f1b90 */ eax = 0x8f1b90u;
  /* 82b2c3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b2c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28192);
  /* 82b2c8 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82b2cb jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28193);
  /* 82b2d0 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82b2d3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b2d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28194);
  /* 82b2d8 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 82b2db jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28195);
  goto L_82b2e0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b2e0:
  /* 82b2e0 mov eax, 0x8f1bc4 */ eax = 0x8f1bc4u;
  /* 82b2e5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b2ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28196);
  /* 82b2ea mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b2ed jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b2f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28197);
  goto L_82b2f2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b2f2:
  /* 82b2f2 mov eax, 0x8f1be8 */ eax = 0x8f1be8u;
  /* 82b2f7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b2fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28198);
  /* 82b2fc mov ecx, dword ptr [ebp - 0x30] */ ecx = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 82b2ff jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b304(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28199);
  goto L_82b304;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b304:
  /* 82b304 mov eax, 0x8f1c0c */ eax = 0x8f1c0cu;
  /* 82b309 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b30e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28200);
  /* 82b30e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b311 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b316(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28201);
  goto L_82b316;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b316:
  /* 82b316 mov eax, 0x8f1c30 */ eax = 0x8f1c30u;
  /* 82b31b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28202);
  /* 82b320 mov ecx, dword ptr [ebp - 0x30] */ ecx = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 82b323 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b328(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28203);
  /* 82b328 mov ecx, dword ptr [ebp - 0x30] */ ecx = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 82b32b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28204);
  goto L_82b330;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b330:
  /* 82b330 mov eax, 0x8f1c5c */ eax = 0x8f1c5cu;
  /* 82b335 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b33a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28205);
  /* 82b33a mov eax, dword ptr [0x9592e0] */ eax = LD32((uint32_t)(0x9592e0u));
  /* 82b33f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b342 mov dword ptr [0x9592e0], eax */ ST32((uint32_t)(0x9592e0u), eax);
  /* 82b347 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b33au); RC_RETCHK(edx, 0x82b33au); RC_RETCHK(ebx, 0x82b33au); RC_RETCHK(ebp, 0x82b33au); RC_RETCHK(esi, 0x82b33au); RC_RETCHK(edi, 0x82b33au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b348(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28206);
  goto L_82b348;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b348:
  /* 82b348 mov eax, 0x8f1c80 */ eax = 0x8f1c80u;
  /* 82b34d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b352(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28207);
  /* 82b352 mov eax, dword ptr [0x9592e8] */ eax = LD32((uint32_t)(0x9592e8u));
  /* 82b357 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b35a mov dword ptr [0x9592e8], eax */ ST32((uint32_t)(0x9592e8u), eax);
  /* 82b35f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b352u); RC_RETCHK(edx, 0x82b352u); RC_RETCHK(ebx, 0x82b352u); RC_RETCHK(ebp, 0x82b352u); RC_RETCHK(esi, 0x82b352u); RC_RETCHK(edi, 0x82b352u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28208);
  goto L_82b360;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b360:
  /* 82b360 mov eax, 0x8f1ca4 */ eax = 0x8f1ca4u;
  /* 82b365 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b36a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28209);
  /* 82b36a mov eax, dword ptr [0x9592f0] */ eax = LD32((uint32_t)(0x9592f0u));
  /* 82b36f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b372 mov dword ptr [0x9592f0], eax */ ST32((uint32_t)(0x9592f0u), eax);
  /* 82b377 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b36au); RC_RETCHK(edx, 0x82b36au); RC_RETCHK(ebx, 0x82b36au); RC_RETCHK(ebp, 0x82b36au); RC_RETCHK(esi, 0x82b36au); RC_RETCHK(edi, 0x82b36au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b378(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28210);
  goto L_82b378;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b378:
  /* 82b378 mov eax, 0x8f1cc8 */ eax = 0x8f1cc8u;
  /* 82b37d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b382(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28211);
  /* 82b382 mov eax, dword ptr [0x9592f8] */ eax = LD32((uint32_t)(0x9592f8u));
  /* 82b387 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b38a mov dword ptr [0x9592f8], eax */ ST32((uint32_t)(0x9592f8u), eax);
  /* 82b38f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b382u); RC_RETCHK(edx, 0x82b382u); RC_RETCHK(ebx, 0x82b382u); RC_RETCHK(ebp, 0x82b382u); RC_RETCHK(esi, 0x82b382u); RC_RETCHK(edi, 0x82b382u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28212);
  goto L_82b390;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b390:
  /* 82b390 mov eax, 0x8f1cec */ eax = 0x8f1cecu;
  /* 82b395 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b39a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28213);
  /* 82b39a mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 82b39d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b3a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28214);
  goto L_82b3a2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b3a2:
  /* 82b3a2 mov eax, 0x8f1d10 */ eax = 0x8f1d10u;
  /* 82b3a7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b3ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28215);
  /* 82b3ac mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b3af jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b3b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28216);
  goto L_82b3b4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b3b4:
  /* 82b3b4 mov eax, 0x8f1d34 */ eax = 0x8f1d34u;
  /* 82b3b9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b3be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28217);
  /* 82b3be mov eax, dword ptr [0x959300] */ eax = LD32((uint32_t)(0x959300u));
  /* 82b3c3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b3c6 mov dword ptr [0x959300], eax */ ST32((uint32_t)(0x959300u), eax);
  /* 82b3cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b3beu); RC_RETCHK(edx, 0x82b3beu); RC_RETCHK(ebx, 0x82b3beu); RC_RETCHK(ebp, 0x82b3beu); RC_RETCHK(esi, 0x82b3beu); RC_RETCHK(edi, 0x82b3beu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b3cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28218);
  goto L_82b3cc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b3cc:
  /* 82b3cc mov eax, 0x8f1d58 */ eax = 0x8f1d58u;
  /* 82b3d1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b3d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28219);
  /* 82b3d6 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82b3d9 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b3de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28220);
  goto L_82b3de;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b3de:
  /* 82b3de mov eax, 0x8f1d7c */ eax = 0x8f1d7cu;
  /* 82b3e3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b3e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28221);
  /* 82b3e8 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82b3eb jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28222);
  goto L_82b3f0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b3f0:
  /* 82b3f0 mov eax, 0x8f1da0 */ eax = 0x8f1da0u;
  /* 82b3f5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b3fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28223);
  /* 82b3fa mov eax, dword ptr [0x959308] */ eax = LD32((uint32_t)(0x959308u));
  /* 82b3ff and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b402 mov dword ptr [0x959308], eax */ ST32((uint32_t)(0x959308u), eax);
  /* 82b407 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b3fau); RC_RETCHK(edx, 0x82b3fau); RC_RETCHK(ebx, 0x82b3fau); RC_RETCHK(ebp, 0x82b3fau); RC_RETCHK(esi, 0x82b3fau); RC_RETCHK(edi, 0x82b3fau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b408(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28224);
  goto L_82b408;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b408:
  /* 82b408 mov eax, 0x8f1dc4 */ eax = 0x8f1dc4u;
  /* 82b40d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b412(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28225);
  /* 82b412 mov eax, dword ptr [0x959310] */ eax = LD32((uint32_t)(0x959310u));
  /* 82b417 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b41a mov dword ptr [0x959310], eax */ ST32((uint32_t)(0x959310u), eax);
  /* 82b41f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b412u); RC_RETCHK(edx, 0x82b412u); RC_RETCHK(ebx, 0x82b412u); RC_RETCHK(ebp, 0x82b412u); RC_RETCHK(esi, 0x82b412u); RC_RETCHK(edi, 0x82b412u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28226);
  goto L_82b420;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b420:
  /* 82b420 mov eax, 0x8f1de8 */ eax = 0x8f1de8u;
  /* 82b425 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b42a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28227);
  /* 82b42a mov eax, dword ptr [0x959318] */ eax = LD32((uint32_t)(0x959318u));
  /* 82b42f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b432 mov dword ptr [0x959318], eax */ ST32((uint32_t)(0x959318u), eax);
  /* 82b437 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b42au); RC_RETCHK(edx, 0x82b42au); RC_RETCHK(ebx, 0x82b42au); RC_RETCHK(ebp, 0x82b42au); RC_RETCHK(esi, 0x82b42au); RC_RETCHK(edi, 0x82b42au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b438(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28228);
  goto L_82b438;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b438:
  /* 82b438 mov eax, 0x8f1e0c */ eax = 0x8f1e0cu;
  /* 82b43d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b442(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28229);
  /* 82b442 mov eax, dword ptr [0x959320] */ eax = LD32((uint32_t)(0x959320u));
  /* 82b447 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b44a mov dword ptr [0x959320], eax */ ST32((uint32_t)(0x959320u), eax);
  /* 82b44f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b442u); RC_RETCHK(edx, 0x82b442u); RC_RETCHK(ebx, 0x82b442u); RC_RETCHK(ebp, 0x82b442u); RC_RETCHK(esi, 0x82b442u); RC_RETCHK(edi, 0x82b442u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28230);
  goto L_82b450;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b450:
  /* 82b450 mov eax, 0x8f1e30 */ eax = 0x8f1e30u;
  /* 82b455 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b45a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28231);
  /* 82b45a mov eax, dword ptr [0x959328] */ eax = LD32((uint32_t)(0x959328u));
  /* 82b45f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b462 mov dword ptr [0x959328], eax */ ST32((uint32_t)(0x959328u), eax);
  /* 82b467 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b45au); RC_RETCHK(edx, 0x82b45au); RC_RETCHK(ebx, 0x82b45au); RC_RETCHK(ebp, 0x82b45au); RC_RETCHK(esi, 0x82b45au); RC_RETCHK(edi, 0x82b45au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b468(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28232);
  goto L_82b468;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b468:
  /* 82b468 mov eax, 0x8f1e54 */ eax = 0x8f1e54u;
  /* 82b46d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b472(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28233);
  /* 82b472 mov eax, dword ptr [0x959330] */ eax = LD32((uint32_t)(0x959330u));
  /* 82b477 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b47a mov dword ptr [0x959330], eax */ ST32((uint32_t)(0x959330u), eax);
  /* 82b47f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b472u); RC_RETCHK(edx, 0x82b472u); RC_RETCHK(ebx, 0x82b472u); RC_RETCHK(ebp, 0x82b472u); RC_RETCHK(esi, 0x82b472u); RC_RETCHK(edi, 0x82b472u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28234);
  goto L_82b480;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b480:
  /* 82b480 mov eax, 0x8f1e78 */ eax = 0x8f1e78u;
  /* 82b485 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b48a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28235);
  /* 82b48a mov eax, dword ptr [0x959338] */ eax = LD32((uint32_t)(0x959338u));
  /* 82b48f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b492 mov dword ptr [0x959338], eax */ ST32((uint32_t)(0x959338u), eax);
  /* 82b497 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b48au); RC_RETCHK(edx, 0x82b48au); RC_RETCHK(ebx, 0x82b48au); RC_RETCHK(ebp, 0x82b48au); RC_RETCHK(esi, 0x82b48au); RC_RETCHK(edi, 0x82b48au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b498(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28236);
  goto L_82b498;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b498:
  /* 82b498 mov eax, 0x8f1e9c */ eax = 0x8f1e9cu;
  /* 82b49d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b4a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28237);
  /* 82b4a2 mov eax, dword ptr [0x959340] */ eax = LD32((uint32_t)(0x959340u));
  /* 82b4a7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b4aa mov dword ptr [0x959340], eax */ ST32((uint32_t)(0x959340u), eax);
  /* 82b4af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b4a2u); RC_RETCHK(edx, 0x82b4a2u); RC_RETCHK(ebx, 0x82b4a2u); RC_RETCHK(ebp, 0x82b4a2u); RC_RETCHK(esi, 0x82b4a2u); RC_RETCHK(edi, 0x82b4a2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28238);
  goto L_82b4b0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b4b0:
  /* 82b4b0 mov eax, 0x8f1ec0 */ eax = 0x8f1ec0u;
  /* 82b4b5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b4ba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28239);
  /* 82b4ba mov eax, dword ptr [0x959348] */ eax = LD32((uint32_t)(0x959348u));
  /* 82b4bf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b4c2 mov dword ptr [0x959348], eax */ ST32((uint32_t)(0x959348u), eax);
  /* 82b4c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b4bau); RC_RETCHK(edx, 0x82b4bau); RC_RETCHK(ebx, 0x82b4bau); RC_RETCHK(ebp, 0x82b4bau); RC_RETCHK(esi, 0x82b4bau); RC_RETCHK(edi, 0x82b4bau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b4c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28240);
  goto L_82b4c8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b4c8:
  /* 82b4c8 mov eax, 0x8f1ee4 */ eax = 0x8f1ee4u;
  /* 82b4cd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b4d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28241);
  /* 82b4d2 mov eax, dword ptr [0x959350] */ eax = LD32((uint32_t)(0x959350u));
  /* 82b4d7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b4da mov dword ptr [0x959350], eax */ ST32((uint32_t)(0x959350u), eax);
  /* 82b4df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b4d2u); RC_RETCHK(edx, 0x82b4d2u); RC_RETCHK(ebx, 0x82b4d2u); RC_RETCHK(ebp, 0x82b4d2u); RC_RETCHK(esi, 0x82b4d2u); RC_RETCHK(edi, 0x82b4d2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28242);
  goto L_82b4e0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b4e0:
  /* 82b4e0 mov eax, 0x8f1f08 */ eax = 0x8f1f08u;
  /* 82b4e5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b4ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28243);
  /* 82b4ea mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82b4ed jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b4f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28244);
  /* 82b4f2 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82b4f5 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b4fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28245);
  goto L_82b4fa;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b4fa:
  /* 82b4fa mov eax, 0x8f1f34 */ eax = 0x8f1f34u;
  /* 82b4ff jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b504(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28246);
  /* 82b504 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82b507 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b50c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28247);
  goto L_82b50c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b50c:
  /* 82b50c mov eax, 0x8f1f58 */ eax = 0x8f1f58u;
  /* 82b511 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b516(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28248);
  /* 82b516 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b519 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b51e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28249);
  goto L_82b51e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b51e:
  /* 82b51e mov eax, 0x8f1f7c */ eax = 0x8f1f7cu;
  /* 82b523 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b528(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28250);
  /* 82b528 mov eax, dword ptr [0x959358] */ eax = LD32((uint32_t)(0x959358u));
  /* 82b52d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b530 mov dword ptr [0x959358], eax */ ST32((uint32_t)(0x959358u), eax);
  /* 82b535 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b528u); RC_RETCHK(edx, 0x82b528u); RC_RETCHK(ebx, 0x82b528u); RC_RETCHK(ebp, 0x82b528u); RC_RETCHK(esi, 0x82b528u); RC_RETCHK(edi, 0x82b528u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b536(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28251);
  goto L_82b536;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b536:
  /* 82b536 mov eax, 0x8f1fa0 */ eax = 0x8f1fa0u;
  /* 82b53b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28252);
  /* 82b540 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b543 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b548(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28253);
  goto L_82b548;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b548:
  /* 82b548 mov eax, 0x8f1fc4 */ eax = 0x8f1fc4u;
  /* 82b54d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b552(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28254);
  /* 82b552 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b555 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b55a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28255);
  goto L_82b55a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b55a:
  /* 82b55a mov eax, 0x8f1fe8 */ eax = 0x8f1fe8u;
  /* 82b55f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b564(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28256);
  /* 82b564 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b567 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b56c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28257);
  goto L_82b56c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b56c:
  /* 82b56c mov eax, 0x8f200c */ eax = 0x8f200cu;
  /* 82b571 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b576(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28258);
  /* 82b576 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82b579 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b57e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28259);
  goto L_82b57e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b57e:
  /* 82b57e mov eax, 0x8f2030 */ eax = 0x8f2030u;
  /* 82b583 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b588(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28260);
  /* 82b588 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82b58b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28261);
  goto L_82b590;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b590:
  /* 82b590 mov eax, 0x8f2054 */ eax = 0x8f2054u;
  /* 82b595 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b59a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28262);
  /* 82b59a mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 82b59d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b5a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28263);
  goto L_82b5a2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b5a2:
  /* 82b5a2 mov eax, 0x8f2078 */ eax = 0x8f2078u;
  /* 82b5a7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b5ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28264);
  /* 82b5ac mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82b5af jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b5b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28265);
  goto L_82b5b4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b5b4:
  /* 82b5b4 mov eax, 0x8f209c */ eax = 0x8f209cu;
  /* 82b5b9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b5be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28266);
  /* 82b5be mov eax, dword ptr [0x959360] */ eax = LD32((uint32_t)(0x959360u));
  /* 82b5c3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b5c6 mov dword ptr [0x959360], eax */ ST32((uint32_t)(0x959360u), eax);
  /* 82b5cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b5beu); RC_RETCHK(edx, 0x82b5beu); RC_RETCHK(ebx, 0x82b5beu); RC_RETCHK(ebp, 0x82b5beu); RC_RETCHK(esi, 0x82b5beu); RC_RETCHK(edi, 0x82b5beu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b5cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28267);
  goto L_82b5cc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b5cc:
  /* 82b5cc mov eax, 0x8f20c0 */ eax = 0x8f20c0u;
  /* 82b5d1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b5d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28268);
  /* 82b5d6 mov eax, dword ptr [0x959368] */ eax = LD32((uint32_t)(0x959368u));
  /* 82b5db and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b5de mov dword ptr [0x959368], eax */ ST32((uint32_t)(0x959368u), eax);
  /* 82b5e3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b5d6u); RC_RETCHK(edx, 0x82b5d6u); RC_RETCHK(ebx, 0x82b5d6u); RC_RETCHK(ebp, 0x82b5d6u); RC_RETCHK(esi, 0x82b5d6u); RC_RETCHK(edi, 0x82b5d6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b5e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28269);
  goto L_82b5e4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b5e4:
  /* 82b5e4 mov eax, 0x8f20e4 */ eax = 0x8f20e4u;
  /* 82b5e9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b5ee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28270);
  /* 82b5ee mov eax, dword ptr [0x959370] */ eax = LD32((uint32_t)(0x959370u));
  /* 82b5f3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b5f6 mov dword ptr [0x959370], eax */ ST32((uint32_t)(0x959370u), eax);
  /* 82b5fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b5eeu); RC_RETCHK(edx, 0x82b5eeu); RC_RETCHK(ebx, 0x82b5eeu); RC_RETCHK(ebp, 0x82b5eeu); RC_RETCHK(esi, 0x82b5eeu); RC_RETCHK(edi, 0x82b5eeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b5fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28271);
  goto L_82b5fc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b5fc:
  /* 82b5fc mov eax, 0x8f2108 */ eax = 0x8f2108u;
  /* 82b601 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b606(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28272);
  /* 82b606 mov eax, dword ptr [0x959378] */ eax = LD32((uint32_t)(0x959378u));
  /* 82b60b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b60e mov dword ptr [0x959378], eax */ ST32((uint32_t)(0x959378u), eax);
  /* 82b613 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b606u); RC_RETCHK(edx, 0x82b606u); RC_RETCHK(ebx, 0x82b606u); RC_RETCHK(ebp, 0x82b606u); RC_RETCHK(esi, 0x82b606u); RC_RETCHK(edi, 0x82b606u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b614(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28273);
  goto L_82b614;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b614:
  /* 82b614 mov eax, 0x8f212c */ eax = 0x8f212cu;
  /* 82b619 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b61e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28274);
  /* 82b61e mov eax, dword ptr [0x959380] */ eax = LD32((uint32_t)(0x959380u));
  /* 82b623 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b626 mov dword ptr [0x959380], eax */ ST32((uint32_t)(0x959380u), eax);
  /* 82b62b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b61eu); RC_RETCHK(edx, 0x82b61eu); RC_RETCHK(ebx, 0x82b61eu); RC_RETCHK(ebp, 0x82b61eu); RC_RETCHK(esi, 0x82b61eu); RC_RETCHK(edi, 0x82b61eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b62c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28275);
  goto L_82b62c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b62c:
  /* 82b62c mov eax, 0x8f2150 */ eax = 0x8f2150u;
  /* 82b631 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b636(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28276);
  /* 82b636 mov eax, dword ptr [0x959388] */ eax = LD32((uint32_t)(0x959388u));
  /* 82b63b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b63e mov dword ptr [0x959388], eax */ ST32((uint32_t)(0x959388u), eax);
  /* 82b643 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b636u); RC_RETCHK(edx, 0x82b636u); RC_RETCHK(ebx, 0x82b636u); RC_RETCHK(ebp, 0x82b636u); RC_RETCHK(esi, 0x82b636u); RC_RETCHK(edi, 0x82b636u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b644(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28277);
  goto L_82b644;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b644:
  /* 82b644 mov eax, 0x8f2174 */ eax = 0x8f2174u;
  /* 82b649 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b64e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28278);
  /* 82b64e mov eax, dword ptr [0x959390] */ eax = LD32((uint32_t)(0x959390u));
  /* 82b653 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b656 mov dword ptr [0x959390], eax */ ST32((uint32_t)(0x959390u), eax);
  /* 82b65b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b64eu); RC_RETCHK(edx, 0x82b64eu); RC_RETCHK(ebx, 0x82b64eu); RC_RETCHK(ebp, 0x82b64eu); RC_RETCHK(esi, 0x82b64eu); RC_RETCHK(edi, 0x82b64eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b65c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28279);
  goto L_82b65c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b65c:
  /* 82b65c mov eax, 0x8f2198 */ eax = 0x8f2198u;
  /* 82b661 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b666(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28280);
  /* 82b666 mov eax, dword ptr [0x959398] */ eax = LD32((uint32_t)(0x959398u));
  /* 82b66b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b66e mov dword ptr [0x959398], eax */ ST32((uint32_t)(0x959398u), eax);
  /* 82b673 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b666u); RC_RETCHK(edx, 0x82b666u); RC_RETCHK(ebx, 0x82b666u); RC_RETCHK(ebp, 0x82b666u); RC_RETCHK(esi, 0x82b666u); RC_RETCHK(edi, 0x82b666u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b674(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28281);
  goto L_82b674;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b674:
  /* 82b674 mov eax, 0x8f21bc */ eax = 0x8f21bcu;
  /* 82b679 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b67e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28282);
  /* 82b67e mov eax, dword ptr [0x9593a0] */ eax = LD32((uint32_t)(0x9593a0u));
  /* 82b683 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b686 mov dword ptr [0x9593a0], eax */ ST32((uint32_t)(0x9593a0u), eax);
  /* 82b68b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b67eu); RC_RETCHK(edx, 0x82b67eu); RC_RETCHK(ebx, 0x82b67eu); RC_RETCHK(ebp, 0x82b67eu); RC_RETCHK(esi, 0x82b67eu); RC_RETCHK(edi, 0x82b67eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b68c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28283);
  goto L_82b68c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b68c:
  /* 82b68c mov eax, 0x8f21e0 */ eax = 0x8f21e0u;
  /* 82b691 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b696(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28284);
  /* 82b696 mov eax, dword ptr [0x9593a8] */ eax = LD32((uint32_t)(0x9593a8u));
  /* 82b69b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b69e mov dword ptr [0x9593a8], eax */ ST32((uint32_t)(0x9593a8u), eax);
  /* 82b6a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b696u); RC_RETCHK(edx, 0x82b696u); RC_RETCHK(ebx, 0x82b696u); RC_RETCHK(ebp, 0x82b696u); RC_RETCHK(esi, 0x82b696u); RC_RETCHK(edi, 0x82b696u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b6a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28285);
  goto L_82b6a4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b6a4:
  /* 82b6a4 mov eax, 0x8f2204 */ eax = 0x8f2204u;
  /* 82b6a9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b6ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28286);
  /* 82b6ae mov eax, dword ptr [0x9593b0] */ eax = LD32((uint32_t)(0x9593b0u));
  /* 82b6b3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b6b6 mov dword ptr [0x9593b0], eax */ ST32((uint32_t)(0x9593b0u), eax);
  /* 82b6bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b6aeu); RC_RETCHK(edx, 0x82b6aeu); RC_RETCHK(ebx, 0x82b6aeu); RC_RETCHK(ebp, 0x82b6aeu); RC_RETCHK(esi, 0x82b6aeu); RC_RETCHK(edi, 0x82b6aeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b6bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28287);
  goto L_82b6bc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b6bc:
  /* 82b6bc mov eax, 0x8f2228 */ eax = 0x8f2228u;
  /* 82b6c1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b6c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28288);
  /* 82b6c6 mov eax, dword ptr [0x9593b8] */ eax = LD32((uint32_t)(0x9593b8u));
  /* 82b6cb and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b6ce mov dword ptr [0x9593b8], eax */ ST32((uint32_t)(0x9593b8u), eax);
  /* 82b6d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b6c6u); RC_RETCHK(edx, 0x82b6c6u); RC_RETCHK(ebx, 0x82b6c6u); RC_RETCHK(ebp, 0x82b6c6u); RC_RETCHK(esi, 0x82b6c6u); RC_RETCHK(edi, 0x82b6c6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b6d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28289);
  goto L_82b6d4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b6d4:
  /* 82b6d4 mov eax, 0x8f224c */ eax = 0x8f224cu;
  /* 82b6d9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b6de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28290);
  /* 82b6de mov eax, dword ptr [0x9593c0] */ eax = LD32((uint32_t)(0x9593c0u));
  /* 82b6e3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b6e6 mov dword ptr [0x9593c0], eax */ ST32((uint32_t)(0x9593c0u), eax);
  /* 82b6eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b6deu); RC_RETCHK(edx, 0x82b6deu); RC_RETCHK(ebx, 0x82b6deu); RC_RETCHK(ebp, 0x82b6deu); RC_RETCHK(esi, 0x82b6deu); RC_RETCHK(edi, 0x82b6deu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b6ec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28291);
  goto L_82b6ec;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b6ec:
  /* 82b6ec mov eax, 0x8f2270 */ eax = 0x8f2270u;
  /* 82b6f1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b6f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28292);
  /* 82b6f6 mov eax, dword ptr [0x9593c8] */ eax = LD32((uint32_t)(0x9593c8u));
  /* 82b6fb and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b6fe mov dword ptr [0x9593c8], eax */ ST32((uint32_t)(0x9593c8u), eax);
  /* 82b703 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b6f6u); RC_RETCHK(edx, 0x82b6f6u); RC_RETCHK(ebx, 0x82b6f6u); RC_RETCHK(ebp, 0x82b6f6u); RC_RETCHK(esi, 0x82b6f6u); RC_RETCHK(edi, 0x82b6f6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b704(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28293);
  goto L_82b704;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b704:
  /* 82b704 mov eax, 0x8f2294 */ eax = 0x8f2294u;
  /* 82b709 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b70e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28294);
  /* 82b70e mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 82b711 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b716(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28295);
  goto L_82b716;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b716:
  /* 82b716 mov eax, 0x8f22b8 */ eax = 0x8f22b8u;
  /* 82b71b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28296);
  /* 82b720 mov eax, dword ptr [0x9593d0] */ eax = LD32((uint32_t)(0x9593d0u));
  /* 82b725 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b728 mov dword ptr [0x9593d0], eax */ ST32((uint32_t)(0x9593d0u), eax);
  /* 82b72d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b720u); RC_RETCHK(edx, 0x82b720u); RC_RETCHK(ebx, 0x82b720u); RC_RETCHK(ebp, 0x82b720u); RC_RETCHK(esi, 0x82b720u); RC_RETCHK(edi, 0x82b720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b72e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28297);
  goto L_82b72e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b72e:
  /* 82b72e mov eax, 0x8f22dc */ eax = 0x8f22dcu;
  /* 82b733 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b738(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28298);
  /* 82b738 mov eax, dword ptr [0x9593d8] */ eax = LD32((uint32_t)(0x9593d8u));
  /* 82b73d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b740 mov dword ptr [0x9593d8], eax */ ST32((uint32_t)(0x9593d8u), eax);
  /* 82b745 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b738u); RC_RETCHK(edx, 0x82b738u); RC_RETCHK(ebx, 0x82b738u); RC_RETCHK(ebp, 0x82b738u); RC_RETCHK(esi, 0x82b738u); RC_RETCHK(edi, 0x82b738u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b746(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28299);
  goto L_82b746;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b746:
  /* 82b746 mov eax, 0x8f2300 */ eax = 0x8f2300u;
  /* 82b74b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28300);
  /* 82b750 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82b753 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b758(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28301);
  goto L_82b758;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b758:
  /* 82b758 mov eax, 0x8f2324 */ eax = 0x8f2324u;
  /* 82b75d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b762(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28302);
  /* 82b762 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82b765 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b76a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28303);
  goto L_82b76a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b76a:
  /* 82b76a mov eax, 0x8f2348 */ eax = 0x8f2348u;
  /* 82b76f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b774(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28304);
  /* 82b774 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b777 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b77c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28305);
  goto L_82b77c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b77c:
  /* 82b77c mov eax, 0x8f236c */ eax = 0x8f236cu;
  /* 82b781 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b786(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28306);
  /* 82b786 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82b789 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b78e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28307);
  goto L_82b78e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b78e:
  /* 82b78e mov eax, 0x8f2390 */ eax = 0x8f2390u;
  /* 82b793 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b798(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28308);
  /* 82b798 mov eax, dword ptr [0x9593e0] */ eax = LD32((uint32_t)(0x9593e0u));
  /* 82b79d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b7a0 mov dword ptr [0x9593e0], eax */ ST32((uint32_t)(0x9593e0u), eax);
  /* 82b7a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b798u); RC_RETCHK(edx, 0x82b798u); RC_RETCHK(ebx, 0x82b798u); RC_RETCHK(ebp, 0x82b798u); RC_RETCHK(esi, 0x82b798u); RC_RETCHK(edi, 0x82b798u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b7a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28309);
  goto L_82b7a6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b7a6:
  /* 82b7a6 mov eax, 0x8f23b4 */ eax = 0x8f23b4u;
  /* 82b7ab jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28310);
  /* 82b7b0 mov eax, dword ptr [0x9593e8] */ eax = LD32((uint32_t)(0x9593e8u));
  /* 82b7b5 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b7b8 mov dword ptr [0x9593e8], eax */ ST32((uint32_t)(0x9593e8u), eax);
  /* 82b7bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b7b0u); RC_RETCHK(edx, 0x82b7b0u); RC_RETCHK(ebx, 0x82b7b0u); RC_RETCHK(ebp, 0x82b7b0u); RC_RETCHK(esi, 0x82b7b0u); RC_RETCHK(edi, 0x82b7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b7be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28311);
  goto L_82b7be;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b7be:
  /* 82b7be mov eax, 0x8f23d8 */ eax = 0x8f23d8u;
  /* 82b7c3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b7c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28312);
  /* 82b7c8 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82b7cb jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28313);
  /* 82b7d0 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82b7d3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b7d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28314);
  /* 82b7d8 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 82b7db jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28315);
  goto L_82b7e0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b7e0:
  /* 82b7e0 mov eax, 0x8f240c */ eax = 0x8f240cu;
  /* 82b7e5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b7ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28316);
  /* 82b7ea mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82b7ed jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b7f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28317);
  goto L_82b7f2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b7f2:
  /* 82b7f2 mov eax, 0x8f2430 */ eax = 0x8f2430u;
  /* 82b7f7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b7fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28318);
  /* 82b7fc mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82b7ff jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b804(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28319);
  goto L_82b804;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b804:
  /* 82b804 mov eax, 0x8f2454 */ eax = 0x8f2454u;
  /* 82b809 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b80e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28320);
  /* 82b80e lea ecx, [ebp + 0xc] */ ecx = (uint32_t)(ebp + 0xcu);
  /* 82b811 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b816(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28321);
  goto L_82b816;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b816:
  /* 82b816 mov eax, 0x8f2478 */ eax = 0x8f2478u;
  /* 82b81b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28322);
  /* 82b820 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82b823 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b828(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28323);
  goto L_82b828;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b828:
  /* 82b828 mov eax, 0x8f249c */ eax = 0x8f249cu;
  /* 82b82d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b832(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28324);
  /* 82b832 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 82b835 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82b83a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28325);
  goto L_82b83a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b83a:
  /* 82b83a mov eax, 0x8f24c0 */ eax = 0x8f24c0u;
  /* 82b83f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b844(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28326);
  /* 82b844 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82b847 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b84c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28327);
  goto L_82b84c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b84c:
  /* 82b84c mov eax, 0x8f24e4 */ eax = 0x8f24e4u;
  /* 82b851 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b856(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28328);
  /* 82b856 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82b859 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82b85e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28329);
  /* 82b85e mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82b861 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b866(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28330);
  goto L_82b866;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b866:
  /* 82b866 mov eax, 0x8f2510 */ eax = 0x8f2510u;
  /* 82b86b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28331);
  /* 82b870 mov eax, dword ptr [0x9593f0] */ eax = LD32((uint32_t)(0x9593f0u));
  /* 82b875 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b878 mov dword ptr [0x9593f0], eax */ ST32((uint32_t)(0x9593f0u), eax);
  /* 82b87d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b870u); RC_RETCHK(edx, 0x82b870u); RC_RETCHK(ebx, 0x82b870u); RC_RETCHK(ebp, 0x82b870u); RC_RETCHK(esi, 0x82b870u); RC_RETCHK(edi, 0x82b870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b87e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28332);
  goto L_82b87e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b87e:
  /* 82b87e mov eax, 0x8f2534 */ eax = 0x8f2534u;
  /* 82b883 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b888(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28333);
  /* 82b888 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 82b88a mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b88d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82b88e call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x82b893u); f_501e10(c); RC_CHECKRET(0x82b893u, 0x501e10u, 0x82b893u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82b893 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82b896 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82b897(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28334);
  goto L_82b897;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b897:
  /* 82b897 mov eax, 0x8f2558 */ eax = 0x8f2558u;
  /* 82b89c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b8a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28335);
  /* 82b8a1 mov eax, dword ptr [0x9593f8] */ eax = LD32((uint32_t)(0x9593f8u));
  /* 82b8a6 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b8a9 mov dword ptr [0x9593f8], eax */ ST32((uint32_t)(0x9593f8u), eax);
  /* 82b8ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b8a1u); RC_RETCHK(edx, 0x82b8a1u); RC_RETCHK(ebx, 0x82b8a1u); RC_RETCHK(ebp, 0x82b8a1u); RC_RETCHK(esi, 0x82b8a1u); RC_RETCHK(edi, 0x82b8a1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b8af(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28336);
  goto L_82b8af;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b8af:
  /* 82b8af mov eax, 0x8f257c */ eax = 0x8f257cu;
  /* 82b8b4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b8b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28337);
  /* 82b8b9 mov eax, dword ptr [0x959400] */ eax = LD32((uint32_t)(0x959400u));
  /* 82b8be and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b8c1 mov dword ptr [0x959400], eax */ ST32((uint32_t)(0x959400u), eax);
  /* 82b8c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b8b9u); RC_RETCHK(edx, 0x82b8b9u); RC_RETCHK(ebx, 0x82b8b9u); RC_RETCHK(ebp, 0x82b8b9u); RC_RETCHK(esi, 0x82b8b9u); RC_RETCHK(edi, 0x82b8b9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b8c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28338);
  goto L_82b8c7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b8c7:
  /* 82b8c7 mov eax, 0x8f25a0 */ eax = 0x8f25a0u;
  /* 82b8cc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b8d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28339);
  /* 82b8d1 mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b8d6 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b8d9 mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b8de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b8d1u); RC_RETCHK(edx, 0x82b8d1u); RC_RETCHK(ebx, 0x82b8d1u); RC_RETCHK(ebp, 0x82b8d1u); RC_RETCHK(esi, 0x82b8d1u); RC_RETCHK(edi, 0x82b8d1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b8df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28340);
  /* 82b8df mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b8e4 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b8e7 mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b8ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b8dfu); RC_RETCHK(edx, 0x82b8dfu); RC_RETCHK(ebx, 0x82b8dfu); RC_RETCHK(ebp, 0x82b8dfu); RC_RETCHK(esi, 0x82b8dfu); RC_RETCHK(edi, 0x82b8dfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b8ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28341);
  /* 82b8ed mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b8f2 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b8f5 mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b8fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b8edu); RC_RETCHK(edx, 0x82b8edu); RC_RETCHK(ebx, 0x82b8edu); RC_RETCHK(ebp, 0x82b8edu); RC_RETCHK(esi, 0x82b8edu); RC_RETCHK(edi, 0x82b8edu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b8fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28342);
  /* 82b8fb mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b900 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b903 mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b908 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b8fbu); RC_RETCHK(edx, 0x82b8fbu); RC_RETCHK(ebx, 0x82b8fbu); RC_RETCHK(ebp, 0x82b8fbu); RC_RETCHK(esi, 0x82b8fbu); RC_RETCHK(edi, 0x82b8fbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b909(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28343);
  /* 82b909 mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b90e and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b911 mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b916 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b909u); RC_RETCHK(edx, 0x82b909u); RC_RETCHK(ebx, 0x82b909u); RC_RETCHK(ebp, 0x82b909u); RC_RETCHK(esi, 0x82b909u); RC_RETCHK(edi, 0x82b909u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b917(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28344);
  /* 82b917 mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b91c and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b91f mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b924 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b917u); RC_RETCHK(edx, 0x82b917u); RC_RETCHK(ebx, 0x82b917u); RC_RETCHK(ebp, 0x82b917u); RC_RETCHK(esi, 0x82b917u); RC_RETCHK(edi, 0x82b917u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b925(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28345);
  /* 82b925 mov eax, dword ptr [0x959428] */ eax = LD32((uint32_t)(0x959428u));
  /* 82b92a and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82b92d mov dword ptr [0x959428], eax */ ST32((uint32_t)(0x959428u), eax);
  /* 82b932 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82b925u); RC_RETCHK(edx, 0x82b925u); RC_RETCHK(ebx, 0x82b925u); RC_RETCHK(ebp, 0x82b925u); RC_RETCHK(esi, 0x82b925u); RC_RETCHK(edi, 0x82b925u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82b933(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28346);
  goto L_82b933;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b933:
  /* 82b933 mov eax, 0x8f25f4 */ eax = 0x8f25f4u;
  /* 82b938 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b93d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28347);
  /* 82b93d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b940 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82b945(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28348);
  goto L_82b945;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b945:
  /* 82b945 mov eax, 0x8f2618 */ eax = 0x8f2618u;
  /* 82b94a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b94f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28349);
  /* 82b94f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82b952 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82b957(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28350);
  goto L_82b957;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b957:
  /* 82b957 mov eax, 0x8f263c */ eax = 0x8f263cu;
  /* 82b95c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b961(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28351);
  /* 82b961 lea ecx, [ebp - 0xa0] */ ecx = (uint32_t)(ebp + 0xffffff60u);
  /* 82b967 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82b96c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28352);
  goto L_82b96c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b96c:
  /* 82b96c mov eax, 0x8f2660 */ eax = 0x8f2660u;
  /* 82b971 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b976(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28353);
  /* 82b976 mov ecx, dword ptr [ebp + 0x1c] */ ecx = LD32((uint32_t)(ebp + 0x1cu));
  /* 82b979 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b97e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28354);
  goto L_82b97e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b97e:
  /* 82b97e mov eax, 0x8f2684 */ eax = 0x8f2684u;
  /* 82b983 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b988(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28355);
  /* 82b988 lea ecx, [ebp - 0x134] */ ecx = (uint32_t)(ebp + 0xfffffeccu);
  /* 82b98e jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82b993(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28356);
  /* 82b993 lea ecx, [ebp - 0xa0] */ ecx = (uint32_t)(ebp + 0xffffff60u);
  /* 82b999 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82b99e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28357);
  goto L_82b99e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b99e:
  /* 82b99e mov eax, 0x8f26b0 */ eax = 0x8f26b0u;
  /* 82b9a3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b9a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28358);
  /* 82b9a8 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82b9ab jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82b9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28359);
  /* 82b9b0 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82b9b3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82b9b0u); RC_RETCHK(edx, 0x82b9b0u); RC_RETCHK(ebx, 0x82b9b0u); RC_RETCHK(ebp, 0x82b9b0u); RC_RETCHK(esi, 0x82b9b0u); RC_RETCHK(edi, 0x82b9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82b9b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28360);
  goto L_82b9b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b9b8:
  /* 82b9b8 mov eax, 0x8f26dc */ eax = 0x8f26dcu;
  /* 82b9bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b9c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28361);
  /* 82b9c2 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82b9c5 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82b9ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28362);
  /* 82b9ca lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82b9cd jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82b9d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28363);
  goto L_82b9d2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82b9d2:
  /* 82b9d2 mov eax, 0x8f2708 */ eax = 0x8f2708u;
  /* 82b9d7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82b9dc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28364);
  /* 82b9dc mov ecx, dword ptr [ebp - 0xb4] */ ecx = LD32((uint32_t)(ebp + 0xffffff4cu));
  /* 82b9e2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b9e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28365);
  /* 82b9e7 lea ecx, [ebp - 0xa0] */ ecx = (uint32_t)(ebp + 0xffffff60u);
  /* 82b9ed jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_82b9f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28366);
  /* 82b9f2 mov ecx, dword ptr [ebp - 0xb4] */ ecx = LD32((uint32_t)(ebp + 0xffffff4cu));
  /* 82b9f8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82b9fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28367);
  /* 82b9fd mov ecx, dword ptr [ebp - 0xb4] */ ecx = LD32((uint32_t)(ebp + 0xffffff4cu));
  /* 82ba03 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ba08(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28368);
  /* 82ba08 mov ecx, dword ptr [ebp - 0xb4] */ ecx = LD32((uint32_t)(ebp + 0xffffff4cu));
  /* 82ba0e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ba13(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28369);
  goto L_82ba13;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ba13:
  /* 82ba13 mov eax, 0x8f274c */ eax = 0x8f274cu;
  /* 82ba18 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ba1d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28370);
  /* 82ba1d lea ecx, [ebp - 0x74] */ ecx = (uint32_t)(ebp + 0xffffff8cu);
  /* 82ba20 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82ba25(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28371);
  /* 82ba25 lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 82ba28 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82ba2d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28372);
  /* 82ba2d lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 82ba33 jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_82ba38(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28373);
  goto L_82ba38;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ba38:
  /* 82ba38 mov eax, 0x8f2780 */ eax = 0x8f2780u;
  /* 82ba3d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ba42(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28374);
  /* 82ba42 mov ecx, dword ptr [ebp - 0x88] */ ecx = LD32((uint32_t)(ebp + 0xffffff78u));
  /* 82ba48 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ba4d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28375);
  /* 82ba4d lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 82ba50 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_82ba55(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28376);
  goto L_82ba55;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ba55:
  /* 82ba55 mov eax, 0x8f27ac */ eax = 0x8f27acu;
  /* 82ba5a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ba5f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28377);
  /* 82ba5f mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 82ba62 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ba67(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28378);
  goto L_82ba67;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ba67:
  /* 82ba67 mov eax, 0x8f27d0 */ eax = 0x8f27d0u;
  /* 82ba6c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ba71(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28379);
  /* 82ba71 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 82ba74 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

