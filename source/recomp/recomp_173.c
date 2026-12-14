#include "recomp.h"
#include "leaves.h"

void f_84725f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38060);
  /* 84725f lea ecx, [ebp - 0x30] */ ecx = (uint32_t)(ebp + 0xffffffd0u);
  /* 847262 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_847267(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38061);
  goto L_847267;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_847267:
  /* 847267 mov eax, 0x918dd4 */ eax = 0x918dd4u;
  /* 84726c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_847271(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38062);
  /* 847271 lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 847274 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_847279(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38063);
  /* 847279 lea ecx, [ebp - 0x30] */ ecx = (uint32_t)(ebp + 0xffffffd0u);
  /* 84727c jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_847281(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38064);
  goto L_847281;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_847281:
  /* 847281 mov eax, 0x918e00 */ eax = 0x918e00u;
  /* 847286 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_847290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38065);
  /* 847290 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 847293 jmp 0x763ce0 */ SYNC_OUT; rc_tail(c, 0x763ce0u); return;
}

void f_847298(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38066);
  goto L_847298;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_847298:
  /* 847298 mov eax, 0x918e24 */ eax = 0x918e24u;
  /* 84729d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8472b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38067);
  /* 8472b0 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8472b3 jmp 0x74c590 */ SYNC_OUT; rc_tail(c, 0x74c590u); return;
}

void f_8472b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38068);
  /* 8472b8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8472bb jmp 0x763ce0 */ SYNC_OUT; rc_tail(c, 0x763ce0u); return;
}

void f_8472c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38069);
  /* 8472c0 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8472c3 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8472c6 jmp 0x74f600 */ SYNC_OUT; rc_tail(c, 0x74f600u); return;
}

void f_8472cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38070);
  goto L_8472cb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8472cb:
  /* 8472cb mov eax, 0x918e58 */ eax = 0x918e58u;
  /* 8472d0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8472d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38071);
  /* 8472d5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8472d8 jmp 0x74c590 */ SYNC_OUT; rc_tail(c, 0x74c590u); return;
}

void f_8472dd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38072);
  /* 8472dd mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8472e0 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8472e3 jmp 0x74f600 */ SYNC_OUT; rc_tail(c, 0x74f600u); return;
}

void f_8472e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38073);
  /* 8472e8 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8472eb jmp 0x763ce0 */ SYNC_OUT; rc_tail(c, 0x763ce0u); return;
}

void f_8472f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38074);
  goto L_8472f0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8472f0:
  /* 8472f0 mov eax, 0x918e8c */ eax = 0x918e8cu;
  /* 8472f5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8472fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38075);
  /* 8472fa mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8472fd jmp 0x74c590 */ SYNC_OUT; rc_tail(c, 0x74c590u); return;
}

void f_847302(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38076);
  /* 847302 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 847305 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 847308 jmp 0x74f600 */ SYNC_OUT; rc_tail(c, 0x74f600u); return;
}

void f_84730d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38077);
  /* 84730d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 847310 jmp 0x763ce0 */ SYNC_OUT; rc_tail(c, 0x763ce0u); return;
}

void f_847315(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38078);
  goto L_847315;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_847315:
  /* 847315 mov eax, 0x918ec0 */ eax = 0x918ec0u;
  /* 84731a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84731f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38079);
  /* 84731f mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 847322 jmp 0x74c590 */ SYNC_OUT; rc_tail(c, 0x74c590u); return;
}

void f_847327(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38080);
  /* 847327 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84732a add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84732d jmp 0x74f600 */ SYNC_OUT; rc_tail(c, 0x74f600u); return;
}

void f_847332(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38081);
  /* 847332 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 847335 jmp 0x763ce0 */ SYNC_OUT; rc_tail(c, 0x763ce0u); return;
}

void f_84733a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38082);
  goto L_84733a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84733a:
  /* 84733a mov eax, 0x918ef4 */ eax = 0x918ef4u;
  /* 84733f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_847350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38083);
  goto L_847350;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_847350:
  /* 847350 mov eax, 0x918f94 */ eax = 0x918f94u;
  /* 847355 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_847360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38084);
  goto L_847360;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_847360:
  /* 847360 mov eax, 0x919034 */ eax = 0x919034u;
  /* 847365 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84736a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38085);
  goto L_84736a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84736a:
  /* 84736a mov eax, 0x919084 */ eax = 0x919084u;
  /* 84736f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_847380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38086);
  /* 847380 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 847383 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 847384 call 0x81bd70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26116)) { c->esp -= 4; ST32(c->esp, 0x847389u); f_81bd70(c); RC_CHECKRET(0x847389u, 0x81bd70u, 0x847389u); } else rc_native(c, 0x81bd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847389 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84738a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84738b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38087);
  goto L_84738b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84738b:
  /* 84738b mov eax, 0x9190a8 */ eax = 0x9190a8u;
  /* 847390 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8473a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38088);
  /* 8473a0 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8473a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8473a4 call 0x81bd70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26116)) { c->esp -= 4; ST32(c->esp, 0x8473a9u); f_81bd70(c); RC_CHECKRET(0x8473a9u, 0x81bd70u, 0x8473a9u); } else rc_native(c, 0x81bd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8473a9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8473aa ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8473ab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38089);
  goto L_8473ab;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8473ab:
  /* 8473ab mov eax, 0x9190cc */ eax = 0x9190ccu;
  /* 8473b0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8473c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38090);
  /* 8473c0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8473c5 mov byte ptr [0x956574], al */ ST8((uint32_t)(0x956574u), (eax & 0xffu));
  /* 8473ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8473c0u); RC_RETCHK(edx, 0x8473c0u); RC_RETCHK(ebx, 0x8473c0u); RC_RETCHK(ebp, 0x8473c0u); RC_RETCHK(esi, 0x8473c0u); RC_RETCHK(edi, 0x8473c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8473d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38091);
  /* 8473d0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 8473d5 mov byte ptr [0x956868], al */ ST8((uint32_t)(0x956868u), (eax & 0xffu));
  /* 8473da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8473d0u); RC_RETCHK(edx, 0x8473d0u); RC_RETCHK(ebx, 0x8473d0u); RC_RETCHK(ebp, 0x8473d0u); RC_RETCHK(esi, 0x8473d0u); RC_RETCHK(edi, 0x8473d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8473e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38092);
  /* 8473e0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8473e5 mov byte ptr [0x956434], al */ ST8((uint32_t)(0x956434u), (eax & 0xffu));
  /* 8473ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8473e0u); RC_RETCHK(edx, 0x8473e0u); RC_RETCHK(ebx, 0x8473e0u); RC_RETCHK(ebp, 0x8473e0u); RC_RETCHK(esi, 0x8473e0u); RC_RETCHK(edi, 0x8473e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8473f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38093);
  /* 8473f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8473f1 mov ebp, esp */ ebp = esp;
  /* 8473f3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8473f6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8473f9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8473fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8473fd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 847401 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 847402 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 847406 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 847407 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 84740b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84740c mov ecx, 0x956890 */ ecx = 0x956890u;
  /* 847411 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 847419 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 847421 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 847429 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 847431 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 847439 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 847441 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 847449 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 847451 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 847459 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 847461 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 847469 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 847471 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 847479 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 847481 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 847489 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 847491 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x847496u); f_4019a0(c); RC_CHECKRET(0x847496u, 0x4019a0u, 0x847496u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 847496 mov esp, ebp */ esp = ebp;
  /* 847498 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 847499 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8473f0u); RC_RETCHK(ebp, 0x8473f0u); RC_RETCHK(esi, 0x8473f0u); RC_RETCHK(edi, 0x8473f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8474a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38094);
  /* 8474a0 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 8474a5 mov edx, 0x956594 */ edx = 0x956594u;
  /* 8474aa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8474ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_8474b0:
  /* 8474b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8474b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8474b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8474b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8474b8 jne 0x8474b0 */ if (!zf) { BARRIER; goto L_8474b0; }
  /* 8474ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8474a0u); RC_RETCHK(ebp, 0x8474a0u); RC_RETCHK(esi, 0x8474a0u); RC_RETCHK(edi, 0x8474a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8474c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38095);
  goto L_8474c0;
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
L_8474c0:
  /* 8474c0 mov ecx, 0x956410 */ ecx = 0x956410u;
  /* 8474c5 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_8474d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38096);
  /* 8474d0 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 8474d5 mov dword ptr [0x956784], eax */ ST32((uint32_t)(0x956784u), eax);
  /* 8474da inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8474db mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 8474e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8474d0u); RC_RETCHK(edx, 0x8474d0u); RC_RETCHK(ebx, 0x8474d0u); RC_RETCHK(ebp, 0x8474d0u); RC_RETCHK(esi, 0x8474d0u); RC_RETCHK(edi, 0x8474d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8474f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38097);
  /* 8474f0 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 8474f5 mov dword ptr [0x9566d8], eax */ ST32((uint32_t)(0x9566d8u), eax);
  /* 8474fa inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8474fb mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 847500 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8474f0u); RC_RETCHK(edx, 0x8474f0u); RC_RETCHK(ebx, 0x8474f0u); RC_RETCHK(ebp, 0x8474f0u); RC_RETCHK(esi, 0x8474f0u); RC_RETCHK(edi, 0x8474f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38098);
  /* 847510 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 847515 mov dword ptr [0x956730], eax */ ST32((uint32_t)(0x956730u), eax);
  /* 84751a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84751b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 847520 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847510u); RC_RETCHK(edx, 0x847510u); RC_RETCHK(ebx, 0x847510u); RC_RETCHK(ebp, 0x847510u); RC_RETCHK(esi, 0x847510u); RC_RETCHK(edi, 0x847510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38099);
  /* 847530 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 847535 mov dword ptr [0x9566c4], eax */ ST32((uint32_t)(0x9566c4u), eax);
  /* 84753a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84753b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 847540 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847530u); RC_RETCHK(edx, 0x847530u); RC_RETCHK(ebx, 0x847530u); RC_RETCHK(ebp, 0x847530u); RC_RETCHK(esi, 0x847530u); RC_RETCHK(edi, 0x847530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38100);
  /* 847550 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 847555 mov dword ptr [0x9567b4], eax */ ST32((uint32_t)(0x9567b4u), eax);
  /* 84755a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84755b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 847560 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847550u); RC_RETCHK(edx, 0x847550u); RC_RETCHK(ebx, 0x847550u); RC_RETCHK(ebp, 0x847550u); RC_RETCHK(esi, 0x847550u); RC_RETCHK(edi, 0x847550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38101);
  /* 847570 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 847575 mov dword ptr [0x95686c], eax */ ST32((uint32_t)(0x95686cu), eax);
  /* 84757a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84757b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 847580 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847570u); RC_RETCHK(edx, 0x847570u); RC_RETCHK(ebx, 0x847570u); RC_RETCHK(ebp, 0x847570u); RC_RETCHK(esi, 0x847570u); RC_RETCHK(edi, 0x847570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38102);
  /* 847590 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 847595 mov dword ptr [0x95678c], eax */ ST32((uint32_t)(0x95678cu), eax);
  /* 84759a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84759b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 8475a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847590u); RC_RETCHK(edx, 0x847590u); RC_RETCHK(ebx, 0x847590u); RC_RETCHK(ebp, 0x847590u); RC_RETCHK(esi, 0x847590u); RC_RETCHK(edi, 0x847590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8475b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38103);
  /* 8475b0 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 8475b5 mov dword ptr [0x956788], eax */ ST32((uint32_t)(0x956788u), eax);
  /* 8475ba inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8475bb mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 8475c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8475b0u); RC_RETCHK(edx, 0x8475b0u); RC_RETCHK(ebx, 0x8475b0u); RC_RETCHK(ebp, 0x8475b0u); RC_RETCHK(esi, 0x8475b0u); RC_RETCHK(edi, 0x8475b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8475d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38104);
  /* 8475d0 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 8475d5 mov edx, 0x956424 */ edx = 0x956424u;
  /* 8475da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8475dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8475e0:
  /* 8475e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8475e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8475e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8475e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8475e8 jne 0x8475e0 */ if (!zf) { BARRIER; goto L_8475e0; }
  /* 8475ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8475d0u); RC_RETCHK(ebp, 0x8475d0u); RC_RETCHK(esi, 0x8475d0u); RC_RETCHK(edi, 0x8475d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8475f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38105);
  /* 8475f0 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 8475f5 mov edx, 0x9563a8 */ edx = 0x9563a8u;
  /* 8475fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8475fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_847600:
  /* 847600 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847602 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847605 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847606 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847608 jne 0x847600 */ if (!zf) { BARRIER; goto L_847600; }
  /* 84760a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8475f0u); RC_RETCHK(ebp, 0x8475f0u); RC_RETCHK(esi, 0x8475f0u); RC_RETCHK(edi, 0x8475f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38106);
  /* 847610 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 847615 mov edx, 0x956880 */ edx = 0x956880u;
  /* 84761a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84761c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847620:
  /* 847620 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847622 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847625 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847626 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847628 jne 0x847620 */ if (!zf) { BARRIER; goto L_847620; }
  /* 84762a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847610u); RC_RETCHK(ebp, 0x847610u); RC_RETCHK(esi, 0x847610u); RC_RETCHK(edi, 0x847610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38107);
  /* 847630 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 847635 mov edx, 0x956790 */ edx = 0x956790u;
  /* 84763a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84763c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847640:
  /* 847640 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847642 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847645 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847646 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847648 jne 0x847640 */ if (!zf) { BARRIER; goto L_847640; }
  /* 84764a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847630u); RC_RETCHK(ebp, 0x847630u); RC_RETCHK(esi, 0x847630u); RC_RETCHK(edi, 0x847630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38108);
  /* 847650 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 847655 mov edx, 0x956414 */ edx = 0x956414u;
  /* 84765a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84765c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847660:
  /* 847660 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847662 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847665 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847666 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847668 jne 0x847660 */ if (!zf) { BARRIER; goto L_847660; }
  /* 84766a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847650u); RC_RETCHK(ebp, 0x847650u); RC_RETCHK(esi, 0x847650u); RC_RETCHK(edi, 0x847650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38109);
  /* 847670 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 847675 mov edx, 0x956964 */ edx = 0x956964u;
  /* 84767a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84767c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847680:
  /* 847680 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847682 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847685 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847686 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847688 jne 0x847680 */ if (!zf) { BARRIER; goto L_847680; }
  /* 84768a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847670u); RC_RETCHK(ebp, 0x847670u); RC_RETCHK(esi, 0x847670u); RC_RETCHK(edi, 0x847670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38110);
  /* 847690 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 847695 mov edx, 0x956438 */ edx = 0x956438u;
  /* 84769a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84769c lea esp, [esp] */ esp = (uint32_t)(esp);
L_8476a0:
  /* 8476a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8476a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8476a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8476a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8476a8 jne 0x8476a0 */ if (!zf) { BARRIER; goto L_8476a0; }
  /* 8476aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847690u); RC_RETCHK(ebp, 0x847690u); RC_RETCHK(esi, 0x847690u); RC_RETCHK(edi, 0x847690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8476b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38111);
  /* 8476b0 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 8476b5 mov edx, 0x9568d0 */ edx = 0x9568d0u;
  /* 8476ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8476bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8476c0:
  /* 8476c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8476c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8476c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8476c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8476c8 jne 0x8476c0 */ if (!zf) { BARRIER; goto L_8476c0; }
  /* 8476ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8476b0u); RC_RETCHK(ebp, 0x8476b0u); RC_RETCHK(esi, 0x8476b0u); RC_RETCHK(edi, 0x8476b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8476d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38112);
  /* 8476d0 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 8476d5 mov edx, 0x956870 */ edx = 0x956870u;
  /* 8476da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8476dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8476e0:
  /* 8476e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8476e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8476e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8476e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8476e8 jne 0x8476e0 */ if (!zf) { BARRIER; goto L_8476e0; }
  /* 8476ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8476d0u); RC_RETCHK(ebp, 0x8476d0u); RC_RETCHK(esi, 0x8476d0u); RC_RETCHK(edi, 0x8476d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8476f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38113);
  /* 8476f0 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 8476f5 mov edx, 0x9566a8 */ edx = 0x9566a8u;
  /* 8476fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8476fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_847700:
  /* 847700 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847702 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847705 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847706 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847708 jne 0x847700 */ if (!zf) { BARRIER; goto L_847700; }
  /* 84770a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8476f0u); RC_RETCHK(ebp, 0x8476f0u); RC_RETCHK(esi, 0x8476f0u); RC_RETCHK(edi, 0x8476f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38114);
  /* 847710 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 847715 mov edx, 0x956754 */ edx = 0x956754u;
  /* 84771a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84771c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847720:
  /* 847720 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847722 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847725 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847726 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847728 jne 0x847720 */ if (!zf) { BARRIER; goto L_847720; }
  /* 84772a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847710u); RC_RETCHK(ebp, 0x847710u); RC_RETCHK(esi, 0x847710u); RC_RETCHK(edi, 0x847710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38115);
  /* 847730 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 847735 mov edx, 0x956774 */ edx = 0x956774u;
  /* 84773a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84773c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847740:
  /* 847740 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847742 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847745 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847746 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847748 jne 0x847740 */ if (!zf) { BARRIER; goto L_847740; }
  /* 84774a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847730u); RC_RETCHK(ebp, 0x847730u); RC_RETCHK(esi, 0x847730u); RC_RETCHK(edi, 0x847730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38116);
  /* 847750 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 847755 mov edx, 0x956398 */ edx = 0x956398u;
  /* 84775a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84775c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847760:
  /* 847760 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847762 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847765 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847766 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847768 jne 0x847760 */ if (!zf) { BARRIER; goto L_847760; }
  /* 84776a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847750u); RC_RETCHK(ebp, 0x847750u); RC_RETCHK(esi, 0x847750u); RC_RETCHK(edi, 0x847750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38117);
  /* 847770 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 847775 mov edx, 0x956564 */ edx = 0x956564u;
  /* 84777a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84777c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847780:
  /* 847780 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847782 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847785 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847786 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847788 jne 0x847780 */ if (!zf) { BARRIER; goto L_847780; }
  /* 84778a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847770u); RC_RETCHK(ebp, 0x847770u); RC_RETCHK(esi, 0x847770u); RC_RETCHK(edi, 0x847770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38118);
  /* 847790 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 847795 mov edx, 0x956764 */ edx = 0x956764u;
  /* 84779a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84779c lea esp, [esp] */ esp = (uint32_t)(esp);
L_8477a0:
  /* 8477a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8477a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8477a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8477a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8477a8 jne 0x8477a0 */ if (!zf) { BARRIER; goto L_8477a0; }
  /* 8477aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847790u); RC_RETCHK(ebp, 0x847790u); RC_RETCHK(esi, 0x847790u); RC_RETCHK(edi, 0x847790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8477b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38119);
  /* 8477b0 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 8477b5 mov edx, 0x9568f0 */ edx = 0x9568f0u;
  /* 8477ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8477bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8477c0:
  /* 8477c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8477c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8477c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8477c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8477c8 jne 0x8477c0 */ if (!zf) { BARRIER; goto L_8477c0; }
  /* 8477ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8477b0u); RC_RETCHK(ebp, 0x8477b0u); RC_RETCHK(esi, 0x8477b0u); RC_RETCHK(edi, 0x8477b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8477d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38120);
  /* 8477d0 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 8477d5 mov edx, 0x956720 */ edx = 0x956720u;
  /* 8477da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8477dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8477e0:
  /* 8477e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8477e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8477e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8477e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8477e8 jne 0x8477e0 */ if (!zf) { BARRIER; goto L_8477e0; }
  /* 8477ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8477d0u); RC_RETCHK(ebp, 0x8477d0u); RC_RETCHK(esi, 0x8477d0u); RC_RETCHK(edi, 0x8477d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8477f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38121);
  /* 8477f0 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 8477f5 mov edx, 0x956548 */ edx = 0x956548u;
  /* 8477fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8477fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_847800:
  /* 847800 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847802 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847805 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847806 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847808 jne 0x847800 */ if (!zf) { BARRIER; goto L_847800; }
  /* 84780a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8477f0u); RC_RETCHK(ebp, 0x8477f0u); RC_RETCHK(esi, 0x8477f0u); RC_RETCHK(edi, 0x8477f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38122);
  /* 847810 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 847815 mov edx, 0x956734 */ edx = 0x956734u;
  /* 84781a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84781c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847820:
  /* 847820 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847822 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847825 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847826 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847828 jne 0x847820 */ if (!zf) { BARRIER; goto L_847820; }
  /* 84782a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847810u); RC_RETCHK(ebp, 0x847810u); RC_RETCHK(esi, 0x847810u); RC_RETCHK(edi, 0x847810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38123);
  /* 847830 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 847835 mov edx, 0x9567a4 */ edx = 0x9567a4u;
  /* 84783a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84783c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847840:
  /* 847840 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847842 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847845 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847846 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847848 jne 0x847840 */ if (!zf) { BARRIER; goto L_847840; }
  /* 84784a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847830u); RC_RETCHK(ebp, 0x847830u); RC_RETCHK(esi, 0x847830u); RC_RETCHK(edi, 0x847830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38124);
  /* 847850 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 847855 mov edx, 0x956900 */ edx = 0x956900u;
  /* 84785a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84785c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847860:
  /* 847860 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847862 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847865 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847866 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847868 jne 0x847860 */ if (!zf) { BARRIER; goto L_847860; }
  /* 84786a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847850u); RC_RETCHK(ebp, 0x847850u); RC_RETCHK(esi, 0x847850u); RC_RETCHK(edi, 0x847850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_847870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38125);
  /* 847870 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 847875 mov byte ptr [0x956910], al */ ST8((uint32_t)(0x956910u), (eax & 0xffu));
  /* 84787a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847870u); RC_RETCHK(edx, 0x847870u); RC_RETCHK(ebx, 0x847870u); RC_RETCHK(ebp, 0x847870u); RC_RETCHK(esi, 0x847870u); RC_RETCHK(edi, 0x847870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38126);
  /* 847880 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 847885 mov edx, 0x9568e0 */ edx = 0x9568e0u;
  /* 84788a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84788c lea esp, [esp] */ esp = (uint32_t)(esp);
L_847890:
  /* 847890 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 847892 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 847895 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 847896 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847898 jne 0x847890 */ if (!zf) { BARRIER; goto L_847890; }
  /* 84789a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x847880u); RC_RETCHK(ebp, 0x847880u); RC_RETCHK(esi, 0x847880u); RC_RETCHK(edi, 0x847880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8478a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38127);
  /* 8478a0 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 8478a5 mov edx, 0x9566c8 */ edx = 0x9566c8u;
  /* 8478aa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8478ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_8478b0:
  /* 8478b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8478b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8478b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8478b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8478b8 jne 0x8478b0 */ if (!zf) { BARRIER; goto L_8478b0; }
  /* 8478ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8478a0u); RC_RETCHK(ebp, 0x8478a0u); RC_RETCHK(esi, 0x8478a0u); RC_RETCHK(edi, 0x8478a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8478c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38128);
  /* 8478c0 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 8478c5 mov edx, 0x956744 */ edx = 0x956744u;
  /* 8478ca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8478cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8478d0:
  /* 8478d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8478d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8478d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8478d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8478d8 jne 0x8478d0 */ if (!zf) { BARRIER; goto L_8478d0; }
  /* 8478da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8478c0u); RC_RETCHK(ebp, 0x8478c0u); RC_RETCHK(esi, 0x8478c0u); RC_RETCHK(edi, 0x8478c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8478e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38129);
  /* 8478e0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 8478e6 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8478e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8478ea mov ebx, dword ptr [0x91e004] */ ebx = LD32((uint32_t)(0x91e004u));
  /* 8478f0 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8478f2 jne 0x8478fa */ if (!zf) { goto L_8478fa; }
  /* 8478f4 fsub dword ptr [0x91e008] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x91e008u));
L_8478fa:
  /* 8478fa fld dword ptr [0x91e3e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e0u)));
  /* 847900 fmul st(1) */ s1 = s1 * s0;
  /* 847902 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 847906 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 84790a fld dword ptr [0x91e3e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e4u)));
  /* 847910 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 847914 fmul st(1) */ s1 = s1 * s0;
  /* 847916 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 84791a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84791e fld dword ptr [0x91e3e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e8u)));
  /* 847924 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 847928 mov ecx, dword ptr [0x91e0a8] */ ecx = LD32((uint32_t)(0x91e0a8u));
  /* 84792e fmul st(1) */ s1 = s1 * s0;
  /* 847930 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 847934 mov ecx, dword ptr [0x91e0b4] */ ecx = LD32((uint32_t)(0x91e0b4u));
  /* 84793a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 84793e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 847942 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 847946 fmul dword ptr [0x91e3ec] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e3ecu));
  /* 84794c mov edx, dword ptr [0x91e0ac] */ edx = LD32((uint32_t)(0x91e0acu));
  /* 847952 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 847956 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 84795a fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 84795e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 847962 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 847966 mov eax, dword ptr [0x91e0b0] */ eax = LD32((uint32_t)(0x91e0b0u));
  /* 84796b mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 84796f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 847970 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 847974 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 847975 push 0x9566e0 */ { uint32_t v = 0x9566e0u; esp -= 4; ST32(esp, v); }
  /* 84797a mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 84797e call 0x4128d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(402)) { c->esp -= 4; ST32(c->esp, 0x847983u); f_4128d0(c); RC_CHECKRET(0x847983u, 0x4128d0u, 0x847983u); } else rc_native(c, 0x4128d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x84797eu); }
  /* 847983 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 847989 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84798c test bh, bh */ { uint32_t a = ((ebx >> 8) & 0xffu), b = ((ebx >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84798e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 84798f jne 0x847997 */ if (!zf) { goto L_847997; }
  /* 847991 fsub dword ptr [0x91e00c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x91e00cu));
L_847997:
  /* 847997 fld dword ptr [0x91e3e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e0u)));
  /* 84799d fmul st(1) */ s1 = s1 * s0;
  /* 84799f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 8479a2 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 8479a5 fld dword ptr [0x91e3e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e4u)));
  /* 8479ab mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 8479af fmul st(1) */ s1 = s1 * s0;
  /* 8479b1 mov dword ptr [esp], 0x3eacacb0 */ ST32((uint32_t)(esp), 0x3eacacb0u);
  /* 8479b8 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 8479bc mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8479c0 fld dword ptr [0x91e3e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e8u)));
  /* 8479c6 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 8479ca fmul st(1) */ s1 = s1 * s0;
  /* 8479cc lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 8479d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8479d1 mov dword ptr [esp + 8], 0x3e9e9ea1 */ ST32((uint32_t)(esp + 0x8u), 0x3e9e9ea1u);
  /* 8479d9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 8479dd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 8479e1 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 8479e5 fmul dword ptr [0x91e3ec] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e3ecu));
  /* 8479eb lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 8479ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8479f0 push 0x9566f0 */ { uint32_t v = 0x9566f0u; esp -= 4; ST32(esp, v); }
  /* 8479f5 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 8479f9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 8479fd mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 847a01 mov dword ptr [esp + 0x14], 0x3ec8c8cd */ ST32((uint32_t)(esp + 0x14u), 0x3ec8c8cdu);
  /* 847a09 mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 847a11 call 0x4128d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(402)) { c->esp -= 4; ST32(c->esp, 0x847a16u); f_4128d0(c); RC_CHECKRET(0x847a16u, 0x4128d0u, 0x847a16u); } else rc_native(c, 0x4128d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x847a11u); }
  /* 847a16 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 847a1c mov al, byte ptr [0x91e006] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x91e006u))) & 0xffu) << 0);
  /* 847a21 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 847a24 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847a26 jne 0x847a2e */ if (!zf) { goto L_847a2e; }
  /* 847a28 fsub dword ptr [0x91e010] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x91e010u));
L_847a2e:
  /* 847a2e fld dword ptr [0x91e3e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e0u)));
  /* 847a34 fmul st(1) */ s1 = s1 * s0;
  /* 847a36 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 847a39 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 847a3c fld dword ptr [0x91e3e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e4u)));
  /* 847a42 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 847a46 fmul st(1) */ s1 = s1 * s0;
  /* 847a48 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 847a4c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 847a50 fld dword ptr [0x91e3e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e8u)));
  /* 847a56 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 847a5a mov edx, dword ptr [0x91e0c8] */ edx = LD32((uint32_t)(0x91e0c8u));
  /* 847a60 fmul st(1) */ s1 = s1 * s0;
  /* 847a62 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 847a65 mov edx, dword ptr [0x91e0d4] */ edx = LD32((uint32_t)(0x91e0d4u));
  /* 847a6b fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 847a6f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 847a73 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 847a77 fmul dword ptr [0x91e3ec] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e3ecu));
  /* 847a7d mov eax, dword ptr [0x91e0cc] */ eax = LD32((uint32_t)(0x91e0ccu));
  /* 847a82 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 847a86 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 847a8a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 847a8e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 847a92 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 847a96 mov ecx, dword ptr [0x91e0d0] */ ecx = LD32((uint32_t)(0x91e0d0u));
  /* 847a9c mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 847aa0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 847aa1 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 847aa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 847aa6 push 0x956700 */ { uint32_t v = 0x956700u; esp -= 4; ST32(esp, v); }
  /* 847aab mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 847aaf call 0x4128d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(402)) { c->esp -= 4; ST32(c->esp, 0x847ab4u); f_4128d0(c); RC_CHECKRET(0x847ab4u, 0x4128d0u, 0x847ab4u); } else rc_native(c, 0x4128d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x847aafu); }
  /* 847ab4 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 847aba mov al, byte ptr [0x91e007] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x91e007u))) & 0xffu) << 0);
  /* 847abf add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 847ac2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 847ac4 jne 0x847acc */ if (!zf) { goto L_847acc; }
  /* 847ac6 fsub dword ptr [0x91e014] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x91e014u));
L_847acc:
  /* 847acc fld dword ptr [0x91e3e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e0u)));
  /* 847ad2 fmul st(1) */ s1 = s1 * s0;
  /* 847ad4 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 847ad7 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 847ada fld dword ptr [0x91e3e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e4u)));
  /* 847ae0 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 847ae4 fmul st(1) */ s1 = s1 * s0;
  /* 847ae6 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 847aea mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 847aee fld dword ptr [0x91e3e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x91e3e8u)));
  /* 847af4 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 847af8 mov eax, dword ptr [0x91e0d8] */ eax = LD32((uint32_t)(0x91e0d8u));
  /* 847afd fmul st(1) */ s1 = s1 * s0;
  /* 847aff mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 847b02 mov eax, dword ptr [0x91e0e4] */ eax = LD32((uint32_t)(0x91e0e4u));
  /* 847b07 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 847b0b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 847b0f mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 847b13 fmul dword ptr [0x91e3ec] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e3ecu));
  /* 847b19 mov ecx, dword ptr [0x91e0dc] */ ecx = LD32((uint32_t)(0x91e0dcu));
  /* 847b1f mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 847b23 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 847b27 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 847b2b mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 847b2f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 847b33 mov edx, dword ptr [0x91e0e0] */ edx = LD32((uint32_t)(0x91e0e0u));
  /* 847b39 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 847b3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 847b3e lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 847b42 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 847b43 push 0x956710 */ { uint32_t v = 0x956710u; esp -= 4; ST32(esp, v); }
  /* 847b48 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 847b4c call 0x4128d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(402)) { c->esp -= 4; ST32(c->esp, 0x847b51u); f_4128d0(c); RC_CHECKRET(0x847b51u, 0x4128d0u, 0x847b51u); } else rc_native(c, 0x4128d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x847b4cu); }
  /* 847b51 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 847b54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x8478e0u); RC_RETCHK(esi, 0x8478e0u); RC_RETCHK(edi, 0x8478e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_847b60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38130);
  /* 847b60 fld dword ptr [0x91e128] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e128u)));
  /* 847b66 mov eax, dword ptr [0x91e134] */ eax = LD32((uint32_t)(0x91e134u));
  /* 847b6b fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 847b71 mov dword ptr [0x9563ec], eax */ ST32((uint32_t)(0x9563ecu), eax);
  /* 847b76 fstp dword ptr [0x9563d0] */ STF32((uint32_t)(0x9563d0u), s0); ;
  /* 847b7c fld dword ptr [0x91e12c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e12cu)));
  /* 847b82 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 847b88 fstp dword ptr [0x9563d4] */ STF32((uint32_t)(0x9563d4u), s0); ;
  /* 847b8e fld dword ptr [0x91e130] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e130u)));
  /* 847b94 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 847b9a fstp dword ptr [0x9563d8] */ STF32((uint32_t)(0x9563d8u), s0); ;
  /* 847ba0 fld dword ptr [0x91e134] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e134u)));
  /* 847ba6 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 847bac fstp dword ptr [0x9563dc] */ STF32((uint32_t)(0x9563dcu), s0); ;
  /* 847bb2 fld dword ptr [0x91e128] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e128u)));
  /* 847bb8 fmul dword ptr [0x871e30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e30u));
  /* 847bbe fstp dword ptr [0x9563e0] */ STF32((uint32_t)(0x9563e0u), s0); ;
  /* 847bc4 fld dword ptr [0x91e12c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e12cu)));
  /* 847bca fmul dword ptr [0x871e2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e2cu));
  /* 847bd0 fstp dword ptr [0x9563e4] */ STF32((uint32_t)(0x9563e4u), s0); ;
  /* 847bd6 fld dword ptr [0x91e130] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e130u)));
  /* 847bdc fmul dword ptr [0x871e28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e28u));
  /* 847be2 fstp dword ptr [0x9563e8] */ STF32((uint32_t)(0x9563e8u), s0); ;
  /* 847be8 fld dword ptr [0x91e0c8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0c8u)));
  /* 847bee fmul dword ptr [0x91e128] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e128u));
  /* 847bf4 fstp dword ptr [0x9563f0] */ STF32((uint32_t)(0x9563f0u), s0); ;
  /* 847bfa fld dword ptr [0x91e0cc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0ccu)));
  /* 847c00 fmul dword ptr [0x91e12c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e12cu));
  /* 847c06 fstp dword ptr [0x9563f4] */ STF32((uint32_t)(0x9563f4u), s0); ;
  /* 847c0c fld dword ptr [0x91e0d0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0d0u)));
  /* 847c12 fmul dword ptr [0x91e130] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e130u));
  /* 847c18 fstp dword ptr [0x9563f8] */ STF32((uint32_t)(0x9563f8u), s0); ;
  /* 847c1e fld dword ptr [0x91e0d4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0d4u)));
  /* 847c24 fmul dword ptr [0x91e134] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e134u));
  /* 847c2a fstp dword ptr [0x9563fc] */ STF32((uint32_t)(0x9563fcu), s0); ;
  /* 847c30 fld dword ptr [0x91e0d8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0d8u)));
  /* 847c36 fmul dword ptr [0x91e128] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e128u));
  /* 847c3c fstp dword ptr [0x956400] */ STF32((uint32_t)(0x956400u), s0); ;
  /* 847c42 fld dword ptr [0x91e0dc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0dcu)));
  /* 847c48 fmul dword ptr [0x91e12c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e12cu));
  /* 847c4e fstp dword ptr [0x956404] */ STF32((uint32_t)(0x956404u), s0); ;
  /* 847c54 fld dword ptr [0x91e0e0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0e0u)));
  /* 847c5a fmul dword ptr [0x91e130] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e130u));
  /* 847c60 fstp dword ptr [0x956408] */ STF32((uint32_t)(0x956408u), s0); ;
  /* 847c66 fld dword ptr [0x91e0e4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x91e0e4u)));
  /* 847c6c fmul dword ptr [0x91e134] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x91e134u));
  /* 847c72 fstp dword ptr [0x95640c] */ STF32((uint32_t)(0x95640cu), s0); ;
  /* 847c78 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x847b60u); RC_RETCHK(edx, 0x847b60u); RC_RETCHK(ebx, 0x847b60u); RC_RETCHK(ebp, 0x847b60u); RC_RETCHK(esi, 0x847b60u); RC_RETCHK(edi, 0x847b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_847c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38131);
  /* 847c80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847c82 push 0x871e5c */ { uint32_t v = 0x871e5cu; esp -= 4; ST32(esp, v); }
  /* 847c87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847c89 mov ecx, 0x956388 */ ecx = 0x956388u;
  /* 847c8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x847c93u); f_547a00(c); RC_CHECKRET(0x847c93u, 0x547a00u, 0x847c93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 847c93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847c95 push 0x871e50 */ { uint32_t v = 0x871e50u; esp -= 4; ST32(esp, v); }
  /* 847c9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847c9c mov ecx, 0x95638c */ ecx = 0x95638cu;
  /* 847ca1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x847ca6u); f_547a00(c); RC_CHECKRET(0x847ca6u, 0x547a00u, 0x847ca6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 847ca6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847ca8 push 0x871e44 */ { uint32_t v = 0x871e44u; esp -= 4; ST32(esp, v); }
  /* 847cad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847caf mov ecx, 0x956390 */ ecx = 0x956390u;
  /* 847cb4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x847cb9u); f_547a00(c); RC_CHECKRET(0x847cb9u, 0x547a00u, 0x847cb9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 847cb9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847cbb push 0x871e38 */ { uint32_t v = 0x871e38u; esp -= 4; ST32(esp, v); }
  /* 847cc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 847cc2 mov ecx, 0x956394 */ ecx = 0x956394u;
  /* 847cc7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x847cccu); f_547a00(c); RC_CHECKRET(0x847cccu, 0x547a00u, 0x847cccu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 847ccc push 0x864f60 */ { uint32_t v = 0x864f60u; esp -= 4; ST32(esp, v); }
  /* 847cd1 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847cd6u); f_822293(c); RC_CHECKRET(0x847cd6u, 0x822293u, 0x847cd6u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847cd6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847cd7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38132);
  /* 847ce0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847ce5 push 0x865070 */ { uint32_t v = 0x865070u; esp -= 4; ST32(esp, v); }
  /* 847cea mov dword ptr [0x91e434], eax */ ST32((uint32_t)(0x91e434u), eax);
  /* 847cef mov dword ptr [0x970d4c], 0x91e430 */ ST32((uint32_t)(0x970d4cu), 0x91e430u);
  /* 847cf9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847cfeu); f_822293(c); RC_CHECKRET(0x847cfeu, 0x822293u, 0x847cfeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847cfe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847cff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38133);
  /* 847d00 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847d05 push 0x865080 */ { uint32_t v = 0x865080u; esp -= 4; ST32(esp, v); }
  /* 847d0a mov dword ptr [0x91e440], eax */ ST32((uint32_t)(0x91e440u), eax);
  /* 847d0f mov dword ptr [0x970d4c], 0x91e43c */ ST32((uint32_t)(0x970d4cu), 0x91e43cu);
  /* 847d19 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847d1eu); f_822293(c); RC_CHECKRET(0x847d1eu, 0x822293u, 0x847d1eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847d1e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847d1f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38134);
  /* 847d20 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847d25 push 0x864f80 */ { uint32_t v = 0x864f80u; esp -= 4; ST32(esp, v); }
  /* 847d2a mov dword ptr [0x91e44c], eax */ ST32((uint32_t)(0x91e44cu), eax);
  /* 847d2f mov dword ptr [0x970d4c], 0x91e448 */ ST32((uint32_t)(0x970d4cu), 0x91e448u);
  /* 847d39 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847d3eu); f_822293(c); RC_CHECKRET(0x847d3eu, 0x822293u, 0x847d3eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847d3e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847d3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38135);
  /* 847d40 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847d45 push 0x864f90 */ { uint32_t v = 0x864f90u; esp -= 4; ST32(esp, v); }
  /* 847d4a mov dword ptr [0x91e458], eax */ ST32((uint32_t)(0x91e458u), eax);
  /* 847d4f mov dword ptr [0x970d4c], 0x91e454 */ ST32((uint32_t)(0x970d4cu), 0x91e454u);
  /* 847d59 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847d5eu); f_822293(c); RC_CHECKRET(0x847d5eu, 0x822293u, 0x847d5eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847d5e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847d5f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38136);
  /* 847d60 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847d65 push 0x864fa0 */ { uint32_t v = 0x864fa0u; esp -= 4; ST32(esp, v); }
  /* 847d6a mov dword ptr [0x91e464], eax */ ST32((uint32_t)(0x91e464u), eax);
  /* 847d6f mov dword ptr [0x970d4c], 0x91e460 */ ST32((uint32_t)(0x970d4cu), 0x91e460u);
  /* 847d79 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847d7eu); f_822293(c); RC_CHECKRET(0x847d7eu, 0x822293u, 0x847d7eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847d7e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847d7f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38137);
  /* 847d80 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847d85 push 0x864fb0 */ { uint32_t v = 0x864fb0u; esp -= 4; ST32(esp, v); }
  /* 847d8a mov dword ptr [0x91e470], eax */ ST32((uint32_t)(0x91e470u), eax);
  /* 847d8f mov dword ptr [0x970d4c], 0x91e46c */ ST32((uint32_t)(0x970d4cu), 0x91e46cu);
  /* 847d99 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847d9eu); f_822293(c); RC_CHECKRET(0x847d9eu, 0x822293u, 0x847d9eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847d9e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847d9f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38138);
  /* 847da0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847da5 push 0x865090 */ { uint32_t v = 0x865090u; esp -= 4; ST32(esp, v); }
  /* 847daa mov dword ptr [0x91e488], eax */ ST32((uint32_t)(0x91e488u), eax);
  /* 847daf mov dword ptr [0x970d4c], 0x91e484 */ ST32((uint32_t)(0x970d4cu), 0x91e484u);
  /* 847db9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847dbeu); f_822293(c); RC_CHECKRET(0x847dbeu, 0x822293u, 0x847dbeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847dbe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847dbf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38139);
  /* 847dc0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847dc5 push 0x8650a0 */ { uint32_t v = 0x8650a0u; esp -= 4; ST32(esp, v); }
  /* 847dca mov dword ptr [0x91e494], eax */ ST32((uint32_t)(0x91e494u), eax);
  /* 847dcf mov dword ptr [0x970d4c], 0x91e490 */ ST32((uint32_t)(0x970d4cu), 0x91e490u);
  /* 847dd9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847ddeu); f_822293(c); RC_CHECKRET(0x847ddeu, 0x822293u, 0x847ddeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847dde pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847ddf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38140);
  /* 847de0 mov ecx, 0x9563c4 */ ecx = 0x9563c4u;
  /* 847de5 call 0x413b60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(420)) { c->esp -= 4; ST32(c->esp, 0x847deau); fi_413b60(c); RC_CHECKRET(0x847deau, 0x413b60u, 0x847deau); } else rc_native(c, 0x413b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 847dea push 0x8651d0 */ { uint32_t v = 0x8651d0u; esp -= 4; ST32(esp, v); }
  /* 847def call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847df4u); f_822293(c); RC_CHECKRET(0x847df4u, 0x822293u, 0x847df4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847df4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847df5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38141);
  /* 847e00 mov ecx, 0x9563b8 */ ecx = 0x9563b8u;
  /* 847e05 call 0x413ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(422)) { c->esp -= 4; ST32(c->esp, 0x847e0au); fi_413ba0(c); RC_CHECKRET(0x847e0au, 0x413ba0u, 0x847e0au); } else rc_native(c, 0x413ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 847e0a push 0x8651e0 */ { uint32_t v = 0x8651e0u; esp -= 4; ST32(esp, v); }
  /* 847e0f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847e14u); f_822293(c); RC_CHECKRET(0x847e14u, 0x822293u, 0x847e14u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847e14 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847e15 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38142);
  /* 847e20 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847e25 push 0x8650b0 */ { uint32_t v = 0x8650b0u; esp -= 4; ST32(esp, v); }
  /* 847e2a mov dword ptr [0x91e4a0], eax */ ST32((uint32_t)(0x91e4a0u), eax);
  /* 847e2f mov dword ptr [0x970d4c], 0x91e49c */ ST32((uint32_t)(0x970d4cu), 0x91e49cu);
  /* 847e39 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847e3eu); f_822293(c); RC_CHECKRET(0x847e3eu, 0x822293u, 0x847e3eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847e3e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847e3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38143);
  /* 847e40 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847e45 push 0x8650c0 */ { uint32_t v = 0x8650c0u; esp -= 4; ST32(esp, v); }
  /* 847e4a mov dword ptr [0x91e4ac], eax */ ST32((uint32_t)(0x91e4acu), eax);
  /* 847e4f mov dword ptr [0x970d4c], 0x91e4a8 */ ST32((uint32_t)(0x970d4cu), 0x91e4a8u);
  /* 847e59 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847e5eu); f_822293(c); RC_CHECKRET(0x847e5eu, 0x822293u, 0x847e5eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847e5e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847e5f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38144);
  /* 847e60 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847e65 push 0x8650d0 */ { uint32_t v = 0x8650d0u; esp -= 4; ST32(esp, v); }
  /* 847e6a mov dword ptr [0x91e4b8], eax */ ST32((uint32_t)(0x91e4b8u), eax);
  /* 847e6f mov dword ptr [0x970d4c], 0x91e4b4 */ ST32((uint32_t)(0x970d4cu), 0x91e4b4u);
  /* 847e79 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847e7eu); f_822293(c); RC_CHECKRET(0x847e7eu, 0x822293u, 0x847e7eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847e7e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847e7f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38145);
  /* 847e80 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847e85 push 0x8650e0 */ { uint32_t v = 0x8650e0u; esp -= 4; ST32(esp, v); }
  /* 847e8a mov dword ptr [0x91e4c4], eax */ ST32((uint32_t)(0x91e4c4u), eax);
  /* 847e8f mov dword ptr [0x970d4c], 0x91e4c0 */ ST32((uint32_t)(0x970d4cu), 0x91e4c0u);
  /* 847e99 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847e9eu); f_822293(c); RC_CHECKRET(0x847e9eu, 0x822293u, 0x847e9eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847e9e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847e9f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38146);
  /* 847ea0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847ea5 push 0x8650f0 */ { uint32_t v = 0x8650f0u; esp -= 4; ST32(esp, v); }
  /* 847eaa mov dword ptr [0x91e4d0], eax */ ST32((uint32_t)(0x91e4d0u), eax);
  /* 847eaf mov dword ptr [0x970d4c], 0x91e4cc */ ST32((uint32_t)(0x970d4cu), 0x91e4ccu);
  /* 847eb9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847ebeu); f_822293(c); RC_CHECKRET(0x847ebeu, 0x822293u, 0x847ebeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847ebe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847ebf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38147);
  /* 847ec0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847ec5 push 0x865100 */ { uint32_t v = 0x865100u; esp -= 4; ST32(esp, v); }
  /* 847eca mov dword ptr [0x91e4dc], eax */ ST32((uint32_t)(0x91e4dcu), eax);
  /* 847ecf mov dword ptr [0x970d4c], 0x91e4d8 */ ST32((uint32_t)(0x970d4cu), 0x91e4d8u);
  /* 847ed9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847edeu); f_822293(c); RC_CHECKRET(0x847edeu, 0x822293u, 0x847edeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847ede pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847edf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38148);
  /* 847ee0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847ee5 push 0x865110 */ { uint32_t v = 0x865110u; esp -= 4; ST32(esp, v); }
  /* 847eea mov dword ptr [0x91e4e8], eax */ ST32((uint32_t)(0x91e4e8u), eax);
  /* 847eef mov dword ptr [0x970d4c], 0x91e4e4 */ ST32((uint32_t)(0x970d4cu), 0x91e4e4u);
  /* 847ef9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847efeu); f_822293(c); RC_CHECKRET(0x847efeu, 0x822293u, 0x847efeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847efe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847eff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38149);
  /* 847f00 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847f05 push 0x865120 */ { uint32_t v = 0x865120u; esp -= 4; ST32(esp, v); }
  /* 847f0a mov dword ptr [0x91e4f4], eax */ ST32((uint32_t)(0x91e4f4u), eax);
  /* 847f0f mov dword ptr [0x970d4c], 0x91e4f0 */ ST32((uint32_t)(0x970d4cu), 0x91e4f0u);
  /* 847f19 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847f1eu); f_822293(c); RC_CHECKRET(0x847f1eu, 0x822293u, 0x847f1eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847f1e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847f1f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38150);
  /* 847f20 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847f25 push 0x865130 */ { uint32_t v = 0x865130u; esp -= 4; ST32(esp, v); }
  /* 847f2a mov dword ptr [0x91e500], eax */ ST32((uint32_t)(0x91e500u), eax);
  /* 847f2f mov dword ptr [0x970d4c], 0x91e4fc */ ST32((uint32_t)(0x970d4cu), 0x91e4fcu);
  /* 847f39 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847f3eu); f_822293(c); RC_CHECKRET(0x847f3eu, 0x822293u, 0x847f3eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847f3e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847f3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38151);
  /* 847f40 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847f45 push 0x865140 */ { uint32_t v = 0x865140u; esp -= 4; ST32(esp, v); }
  /* 847f4a mov dword ptr [0x91e50c], eax */ ST32((uint32_t)(0x91e50cu), eax);
  /* 847f4f mov dword ptr [0x970d4c], 0x91e508 */ ST32((uint32_t)(0x970d4cu), 0x91e508u);
  /* 847f59 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847f5eu); f_822293(c); RC_CHECKRET(0x847f5eu, 0x822293u, 0x847f5eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847f5e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847f5f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38152);
  /* 847f60 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847f65 push 0x865150 */ { uint32_t v = 0x865150u; esp -= 4; ST32(esp, v); }
  /* 847f6a mov dword ptr [0x91e518], eax */ ST32((uint32_t)(0x91e518u), eax);
  /* 847f6f mov dword ptr [0x970d4c], 0x91e514 */ ST32((uint32_t)(0x970d4cu), 0x91e514u);
  /* 847f79 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847f7eu); f_822293(c); RC_CHECKRET(0x847f7eu, 0x822293u, 0x847f7eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847f7e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847f7f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38153);
  /* 847f80 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847f85 push 0x864fc0 */ { uint32_t v = 0x864fc0u; esp -= 4; ST32(esp, v); }
  /* 847f8a mov dword ptr [0x91e524], eax */ ST32((uint32_t)(0x91e524u), eax);
  /* 847f8f mov dword ptr [0x970d4c], 0x91e520 */ ST32((uint32_t)(0x970d4cu), 0x91e520u);
  /* 847f99 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847f9eu); f_822293(c); RC_CHECKRET(0x847f9eu, 0x822293u, 0x847f9eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847f9e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847f9f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38154);
  /* 847fa0 mov ecx, 0x9566b8 */ ecx = 0x9566b8u;
  /* 847fa5 call 0x413be0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(424)) { c->esp -= 4; ST32(c->esp, 0x847faau); fi_413be0(c); RC_CHECKRET(0x847faau, 0x413be0u, 0x847faau); } else rc_native(c, 0x413be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 847faa push 0x865160 */ { uint32_t v = 0x865160u; esp -= 4; ST32(esp, v); }
  /* 847faf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847fb4u); f_822293(c); RC_CHECKRET(0x847fb4u, 0x822293u, 0x847fb4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847fb4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847fb5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38155);
  /* 847fc0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847fc5 push 0x864fd0 */ { uint32_t v = 0x864fd0u; esp -= 4; ST32(esp, v); }
  /* 847fca mov dword ptr [0x91e530], eax */ ST32((uint32_t)(0x91e530u), eax);
  /* 847fcf mov dword ptr [0x970d4c], 0x91e52c */ ST32((uint32_t)(0x970d4cu), 0x91e52cu);
  /* 847fd9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847fdeu); f_822293(c); RC_CHECKRET(0x847fdeu, 0x822293u, 0x847fdeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847fde pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847fdf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_847fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38156);
  /* 847fe0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 847fe5 push 0x864fe0 */ { uint32_t v = 0x864fe0u; esp -= 4; ST32(esp, v); }
  /* 847fea mov dword ptr [0x91e53c], eax */ ST32((uint32_t)(0x91e53cu), eax);
  /* 847fef mov dword ptr [0x970d4c], 0x91e538 */ ST32((uint32_t)(0x970d4cu), 0x91e538u);
  /* 847ff9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x847ffeu); f_822293(c); RC_CHECKRET(0x847ffeu, 0x822293u, 0x847ffeu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 847ffe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 847fff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38157);
  /* 848000 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848005 push 0x864ff0 */ { uint32_t v = 0x864ff0u; esp -= 4; ST32(esp, v); }
  /* 84800a mov dword ptr [0x91e548], eax */ ST32((uint32_t)(0x91e548u), eax);
  /* 84800f mov dword ptr [0x970d4c], 0x91e544 */ ST32((uint32_t)(0x970d4cu), 0x91e544u);
  /* 848019 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84801eu); f_822293(c); RC_CHECKRET(0x84801eu, 0x822293u, 0x84801eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84801e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84801f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38158);
  /* 848020 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848025 mov dword ptr [0x91e554], eax */ ST32((uint32_t)(0x91e554u), eax);
  /* 84802a mov dword ptr [0x970d4c], 0x91e550 */ ST32((uint32_t)(0x970d4cu), 0x91e550u);
  /* 848034 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848020u); RC_RETCHK(edx, 0x848020u); RC_RETCHK(ebx, 0x848020u); RC_RETCHK(ebp, 0x848020u); RC_RETCHK(esi, 0x848020u); RC_RETCHK(edi, 0x848020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38159);
  /* 848040 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848045 push 0x865000 */ { uint32_t v = 0x865000u; esp -= 4; ST32(esp, v); }
  /* 84804a mov dword ptr [0x91e560], eax */ ST32((uint32_t)(0x91e560u), eax);
  /* 84804f mov dword ptr [0x970d4c], 0x91e55c */ ST32((uint32_t)(0x970d4cu), 0x91e55cu);
  /* 848059 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84805eu); f_822293(c); RC_CHECKRET(0x84805eu, 0x822293u, 0x84805eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84805e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84805f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38160);
  /* 848060 mov eax, dword ptr [0x91e568] */ eax = LD32((uint32_t)(0x91e568u));
  /* 848065 mov ecx, dword ptr [0x91e56c] */ ecx = LD32((uint32_t)(0x91e56cu));
  /* 84806b mov edx, dword ptr [0x91e570] */ edx = LD32((uint32_t)(0x91e570u));
  /* 848071 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 848072 mov esi, dword ptr [0x91e574] */ esi = LD32((uint32_t)(0x91e574u));
  /* 848078 mov dword ptr [0x956918], eax */ ST32((uint32_t)(0x956918u), eax);
  /* 84807d mov dword ptr [0x956928], eax */ ST32((uint32_t)(0x956928u), eax);
  /* 848082 mov dword ptr [0x956938], eax */ ST32((uint32_t)(0x956938u), eax);
  /* 848087 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848089 mov dword ptr [0x956924], esi */ ST32((uint32_t)(0x956924u), esi);
  /* 84808f mov dword ptr [0x956934], esi */ ST32((uint32_t)(0x956934u), esi);
  /* 848095 mov dword ptr [0x956944], esi */ ST32((uint32_t)(0x956944u), esi);
  /* 84809b mov dword ptr [0x95691c], ecx */ ST32((uint32_t)(0x95691cu), ecx);
  /* 8480a1 mov dword ptr [0x956920], edx */ ST32((uint32_t)(0x956920u), edx);
  /* 8480a7 mov dword ptr [0x95692c], ecx */ ST32((uint32_t)(0x95692cu), ecx);
  /* 8480ad mov dword ptr [0x956930], edx */ ST32((uint32_t)(0x956930u), edx);
  /* 8480b3 mov dword ptr [0x95693c], ecx */ ST32((uint32_t)(0x95693cu), ecx);
  /* 8480b9 mov dword ptr [0x956940], edx */ ST32((uint32_t)(0x956940u), edx);
  /* 8480bf mov dword ptr [0x956948], 0x3f800000 */ ST32((uint32_t)(0x956948u), 0x3f800000u);
  /* 8480c9 mov dword ptr [0x95694c], 0 */ ST32((uint32_t)(0x95694cu), 0x0u);
  /* 8480d3 mov byte ptr [0x956950], 1 */ ST8((uint32_t)(0x956950u), 0x1u);
  /* 8480da mov dword ptr [0x956954], eax */ ST32((uint32_t)(0x956954u), eax);
  /* 8480df mov byte ptr [0x956958], al */ ST8((uint32_t)(0x956958u), (eax & 0xffu));
  /* 8480e4 mov byte ptr [0x956959], al */ ST8((uint32_t)(0x956959u), (eax & 0xffu));
  /* 8480e9 mov dword ptr [0x95695c], eax */ ST32((uint32_t)(0x95695cu), eax);
  /* 8480ee mov byte ptr [0x956960], al */ ST8((uint32_t)(0x956960u), (eax & 0xffu));
  /* 8480f3 mov byte ptr [0x956961], al */ ST8((uint32_t)(0x956961u), (eax & 0xffu));
  /* 8480f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8480f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848060u); RC_RETCHK(ebp, 0x848060u); RC_RETCHK(esi, 0x848060u); RC_RETCHK(edi, 0x848060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_848100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38161);
  /* 848100 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848103 push 0x871e64 */ { uint32_t v = 0x871e64u; esp -= 4; ST32(esp, v); }
  /* 848108 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 84810c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x848111u); f_4018d0(c); RC_CHECKRET(0x848111u, 0x4018d0u, 0x848111u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 848111 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848116 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 848119 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 84811d mov dword ptr [0x956840], eax */ ST32((uint32_t)(0x956840u), eax);
  /* 848122 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 848126 mov dword ptr [0x956848], ecx */ ST32((uint32_t)(0x956848u), ecx);
  /* 84812c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 848130 mov dword ptr [0x95684c], edx */ ST32((uint32_t)(0x95684cu), edx);
  /* 848136 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 84813a mov dword ptr [0x956850], eax */ ST32((uint32_t)(0x956850u), eax);
  /* 84813f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 848143 mov dword ptr [0x956854], ecx */ ST32((uint32_t)(0x956854u), ecx);
  /* 848149 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 84814d mov dword ptr [0x956858], edx */ ST32((uint32_t)(0x956858u), edx);
  /* 848153 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 848157 push 0x865170 */ { uint32_t v = 0x865170u; esp -= 4; ST32(esp, v); }
  /* 84815c mov dword ptr [0x970d4c], 0x95683c */ ST32((uint32_t)(0x970d4cu), 0x95683cu);
  /* 848166 mov dword ptr [0x95683c], 0x8717dc */ ST32((uint32_t)(0x95683cu), 0x8717dcu);
  /* 848170 mov dword ptr [0x95685c], eax */ ST32((uint32_t)(0x95685cu), eax);
  /* 848175 mov dword ptr [0x956860], ecx */ ST32((uint32_t)(0x956860u), ecx);
  /* 84817b mov dword ptr [0x956864], edx */ ST32((uint32_t)(0x956864u), edx);
  /* 848181 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848186u); f_822293(c); RC_CHECKRET(0x848186u, 0x822293u, 0x848186u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848186 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848189 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38162);
  /* 848190 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848193 push 0x871e70 */ { uint32_t v = 0x871e70u; esp -= 4; ST32(esp, v); }
  /* 848198 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 84819c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x8481a1u); f_4018d0(c); RC_CHECKRET(0x8481a1u, 0x4018d0u, 0x8481a1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8481a1 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8481a6 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 8481a9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8481ad mov dword ptr [0x9567e8], eax */ ST32((uint32_t)(0x9567e8u), eax);
  /* 8481b2 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8481b6 mov dword ptr [0x9567f0], ecx */ ST32((uint32_t)(0x9567f0u), ecx);
  /* 8481bc mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 8481c0 mov dword ptr [0x9567f4], edx */ ST32((uint32_t)(0x9567f4u), edx);
  /* 8481c6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 8481ca mov dword ptr [0x9567f8], eax */ ST32((uint32_t)(0x9567f8u), eax);
  /* 8481cf mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 8481d3 mov dword ptr [0x9567fc], ecx */ ST32((uint32_t)(0x9567fcu), ecx);
  /* 8481d9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 8481dd mov dword ptr [0x956800], edx */ ST32((uint32_t)(0x956800u), edx);
  /* 8481e3 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 8481e7 push 0x865180 */ { uint32_t v = 0x865180u; esp -= 4; ST32(esp, v); }
  /* 8481ec mov dword ptr [0x970d4c], 0x9567e4 */ ST32((uint32_t)(0x970d4cu), 0x9567e4u);
  /* 8481f6 mov dword ptr [0x9567e4], 0x871808 */ ST32((uint32_t)(0x9567e4u), 0x871808u);
  /* 848200 mov dword ptr [0x956804], eax */ ST32((uint32_t)(0x956804u), eax);
  /* 848205 mov dword ptr [0x956808], ecx */ ST32((uint32_t)(0x956808u), ecx);
  /* 84820b mov dword ptr [0x95680c], edx */ ST32((uint32_t)(0x95680cu), edx);
  /* 848211 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848216u); f_822293(c); RC_CHECKRET(0x848216u, 0x822293u, 0x848216u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848216 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848219 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38163);
  /* 848220 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848223 push 0x871bac */ { uint32_t v = 0x871bacu; esp -= 4; ST32(esp, v); }
  /* 848228 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 84822c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x848231u); f_4018d0(c); RC_CHECKRET(0x848231u, 0x4018d0u, 0x848231u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 848231 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848236 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 848239 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 84823d mov dword ptr [0x956814], eax */ ST32((uint32_t)(0x956814u), eax);
  /* 848242 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 848246 mov dword ptr [0x95681c], ecx */ ST32((uint32_t)(0x95681cu), ecx);
  /* 84824c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 848250 mov dword ptr [0x956820], edx */ ST32((uint32_t)(0x956820u), edx);
  /* 848256 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 84825a mov dword ptr [0x956824], eax */ ST32((uint32_t)(0x956824u), eax);
  /* 84825f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 848263 mov dword ptr [0x956828], ecx */ ST32((uint32_t)(0x956828u), ecx);
  /* 848269 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 84826d mov dword ptr [0x95682c], edx */ ST32((uint32_t)(0x95682cu), edx);
  /* 848273 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 848277 push 0x865190 */ { uint32_t v = 0x865190u; esp -= 4; ST32(esp, v); }
  /* 84827c mov dword ptr [0x970d4c], 0x956810 */ ST32((uint32_t)(0x970d4cu), 0x956810u);
  /* 848286 mov dword ptr [0x956810], 0x8717dc */ ST32((uint32_t)(0x956810u), 0x8717dcu);
  /* 848290 mov dword ptr [0x956830], eax */ ST32((uint32_t)(0x956830u), eax);
  /* 848295 mov dword ptr [0x956834], ecx */ ST32((uint32_t)(0x956834u), ecx);
  /* 84829b mov dword ptr [0x956838], edx */ ST32((uint32_t)(0x956838u), edx);
  /* 8482a1 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8482a6u); f_822293(c); RC_CHECKRET(0x8482a6u, 0x822293u, 0x8482a6u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8482a6 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8482a9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8482b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38164);
  /* 8482b0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8482b3 push 0x871b8c */ { uint32_t v = 0x871b8cu; esp -= 4; ST32(esp, v); }
  /* 8482b8 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 8482bc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x8482c1u); f_4018d0(c); RC_CHECKRET(0x8482c1u, 0x4018d0u, 0x8482c1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8482c1 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8482c6 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 8482c9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8482cd mov dword ptr [0x9567bc], eax */ ST32((uint32_t)(0x9567bcu), eax);
  /* 8482d2 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8482d6 mov dword ptr [0x9567c4], ecx */ ST32((uint32_t)(0x9567c4u), ecx);
  /* 8482dc mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 8482e0 mov dword ptr [0x9567c8], edx */ ST32((uint32_t)(0x9567c8u), edx);
  /* 8482e6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 8482ea mov dword ptr [0x9567cc], eax */ ST32((uint32_t)(0x9567ccu), eax);
  /* 8482ef mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 8482f3 mov dword ptr [0x9567d0], ecx */ ST32((uint32_t)(0x9567d0u), ecx);
  /* 8482f9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 8482fd mov dword ptr [0x9567d4], edx */ ST32((uint32_t)(0x9567d4u), edx);
  /* 848303 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 848307 push 0x8651a0 */ { uint32_t v = 0x8651a0u; esp -= 4; ST32(esp, v); }
  /* 84830c mov dword ptr [0x970d4c], 0x9567b8 */ ST32((uint32_t)(0x970d4cu), 0x9567b8u);
  /* 848316 mov dword ptr [0x9567b8], 0x8717dc */ ST32((uint32_t)(0x9567b8u), 0x8717dcu);
  /* 848320 mov dword ptr [0x9567d8], eax */ ST32((uint32_t)(0x9567d8u), eax);
  /* 848325 mov dword ptr [0x9567dc], ecx */ ST32((uint32_t)(0x9567dcu), ecx);
  /* 84832b mov dword ptr [0x9567e0], edx */ ST32((uint32_t)(0x9567e0u), edx);
  /* 848331 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848336u); f_822293(c); RC_CHECKRET(0x848336u, 0x822293u, 0x848336u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848336 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848339 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38165);
  /* 848340 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848345 push 0x865010 */ { uint32_t v = 0x865010u; esp -= 4; ST32(esp, v); }
  /* 84834a mov dword ptr [0x91e5ac], eax */ ST32((uint32_t)(0x91e5acu), eax);
  /* 84834f mov dword ptr [0x970d4c], 0x91e5a8 */ ST32((uint32_t)(0x970d4cu), 0x91e5a8u);
  /* 848359 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84835eu); f_822293(c); RC_CHECKRET(0x84835eu, 0x822293u, 0x84835eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84835e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84835f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38166);
  /* 848360 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848365 push 0x865020 */ { uint32_t v = 0x865020u; esp -= 4; ST32(esp, v); }
  /* 84836a mov dword ptr [0x91e5b8], eax */ ST32((uint32_t)(0x91e5b8u), eax);
  /* 84836f mov dword ptr [0x970d4c], 0x91e5b4 */ ST32((uint32_t)(0x970d4cu), 0x91e5b4u);
  /* 848379 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84837eu); f_822293(c); RC_CHECKRET(0x84837eu, 0x822293u, 0x84837eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84837e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84837f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38167);
  /* 848380 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848385 push 0x865030 */ { uint32_t v = 0x865030u; esp -= 4; ST32(esp, v); }
  /* 84838a mov dword ptr [0x91e5c4], eax */ ST32((uint32_t)(0x91e5c4u), eax);
  /* 84838f mov dword ptr [0x970d4c], 0x91e5c0 */ ST32((uint32_t)(0x970d4cu), 0x91e5c0u);
  /* 848399 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84839eu); f_822293(c); RC_CHECKRET(0x84839eu, 0x822293u, 0x84839eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84839e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84839f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8483a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38168);
  /* 8483a0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8483a5 push 0x865040 */ { uint32_t v = 0x865040u; esp -= 4; ST32(esp, v); }
  /* 8483aa mov dword ptr [0x91e5d0], eax */ ST32((uint32_t)(0x91e5d0u), eax);
  /* 8483af mov dword ptr [0x970d4c], 0x91e5cc */ ST32((uint32_t)(0x970d4cu), 0x91e5ccu);
  /* 8483b9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8483beu); f_822293(c); RC_CHECKRET(0x8483beu, 0x822293u, 0x8483beu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8483be pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8483bf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8483c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38169);
  /* 8483c0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8483c5 mov dword ptr [0x91e5dc], eax */ ST32((uint32_t)(0x91e5dcu), eax);
  /* 8483ca mov dword ptr [0x970d4c], 0x91e5d8 */ ST32((uint32_t)(0x970d4cu), 0x91e5d8u);
  /* 8483d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8483c0u); RC_RETCHK(edx, 0x8483c0u); RC_RETCHK(ebx, 0x8483c0u); RC_RETCHK(ebp, 0x8483c0u); RC_RETCHK(esi, 0x8483c0u); RC_RETCHK(edi, 0x8483c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8483e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38170);
  /* 8483e0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8483e5 mov dword ptr [0x91e5e8], eax */ ST32((uint32_t)(0x91e5e8u), eax);
  /* 8483ea mov dword ptr [0x970d4c], 0x91e5e4 */ ST32((uint32_t)(0x970d4cu), 0x91e5e4u);
  /* 8483f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8483e0u); RC_RETCHK(edx, 0x8483e0u); RC_RETCHK(ebx, 0x8483e0u); RC_RETCHK(ebp, 0x8483e0u); RC_RETCHK(esi, 0x8483e0u); RC_RETCHK(edi, 0x8483e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38171);
  /* 848400 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848405 mov dword ptr [0x91e5f4], eax */ ST32((uint32_t)(0x91e5f4u), eax);
  /* 84840a mov dword ptr [0x970d4c], 0x91e5f0 */ ST32((uint32_t)(0x970d4cu), 0x91e5f0u);
  /* 848414 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848400u); RC_RETCHK(edx, 0x848400u); RC_RETCHK(ebx, 0x848400u); RC_RETCHK(ebp, 0x848400u); RC_RETCHK(esi, 0x848400u); RC_RETCHK(edi, 0x848400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38172);
  /* 848420 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848425 mov dword ptr [0x91e600], eax */ ST32((uint32_t)(0x91e600u), eax);
  /* 84842a mov dword ptr [0x970d4c], 0x91e5fc */ ST32((uint32_t)(0x970d4cu), 0x91e5fcu);
  /* 848434 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848420u); RC_RETCHK(edx, 0x848420u); RC_RETCHK(ebx, 0x848420u); RC_RETCHK(ebp, 0x848420u); RC_RETCHK(esi, 0x848420u); RC_RETCHK(edi, 0x848420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38173);
  /* 848440 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848445 mov dword ptr [0x91e60c], eax */ ST32((uint32_t)(0x91e60cu), eax);
  /* 84844a mov dword ptr [0x970d4c], 0x91e608 */ ST32((uint32_t)(0x970d4cu), 0x91e608u);
  /* 848454 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848440u); RC_RETCHK(edx, 0x848440u); RC_RETCHK(ebx, 0x848440u); RC_RETCHK(ebp, 0x848440u); RC_RETCHK(esi, 0x848440u); RC_RETCHK(edi, 0x848440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38174);
  /* 848460 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848465 mov dword ptr [0x91e618], eax */ ST32((uint32_t)(0x91e618u), eax);
  /* 84846a mov dword ptr [0x970d4c], 0x91e614 */ ST32((uint32_t)(0x970d4cu), 0x91e614u);
  /* 848474 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848460u); RC_RETCHK(edx, 0x848460u); RC_RETCHK(ebx, 0x848460u); RC_RETCHK(ebp, 0x848460u); RC_RETCHK(esi, 0x848460u); RC_RETCHK(edi, 0x848460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38175);
  /* 848480 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848485 mov dword ptr [0x91e624], eax */ ST32((uint32_t)(0x91e624u), eax);
  /* 84848a mov dword ptr [0x970d4c], 0x91e620 */ ST32((uint32_t)(0x970d4cu), 0x91e620u);
  /* 848494 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848480u); RC_RETCHK(edx, 0x848480u); RC_RETCHK(ebx, 0x848480u); RC_RETCHK(ebp, 0x848480u); RC_RETCHK(esi, 0x848480u); RC_RETCHK(edi, 0x848480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8484a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38176);
  /* 8484a0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8484a5 push 0x865050 */ { uint32_t v = 0x865050u; esp -= 4; ST32(esp, v); }
  /* 8484aa mov dword ptr [0x91e630], eax */ ST32((uint32_t)(0x91e630u), eax);
  /* 8484af mov dword ptr [0x970d4c], 0x91e62c */ ST32((uint32_t)(0x970d4cu), 0x91e62cu);
  /* 8484b9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8484beu); f_822293(c); RC_CHECKRET(0x8484beu, 0x822293u, 0x8484beu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8484be pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8484bf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8484c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38177);
  /* 8484c0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8484c5 push 0x8651b0 */ { uint32_t v = 0x8651b0u; esp -= 4; ST32(esp, v); }
  /* 8484ca mov dword ptr [0x91e63c], eax */ ST32((uint32_t)(0x91e63cu), eax);
  /* 8484cf mov dword ptr [0x970d4c], 0x91e638 */ ST32((uint32_t)(0x970d4cu), 0x91e638u);
  /* 8484d9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8484deu); f_822293(c); RC_CHECKRET(0x8484deu, 0x822293u, 0x8484deu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8484de pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8484df ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8484e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38178);
  /* 8484e0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8484e5 push 0x8651c0 */ { uint32_t v = 0x8651c0u; esp -= 4; ST32(esp, v); }
  /* 8484ea mov dword ptr [0x91e648], eax */ ST32((uint32_t)(0x91e648u), eax);
  /* 8484ef mov dword ptr [0x970d4c], 0x91e644 */ ST32((uint32_t)(0x970d4cu), 0x91e644u);
  /* 8484f9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8484feu); f_822293(c); RC_CHECKRET(0x8484feu, 0x822293u, 0x8484feu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8484fe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8484ff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38179);
  /* 848500 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 848505 push 0x865060 */ { uint32_t v = 0x865060u; esp -= 4; ST32(esp, v); }
  /* 84850a mov dword ptr [0x91e654], eax */ ST32((uint32_t)(0x91e654u), eax);
  /* 84850f mov dword ptr [0x970d4c], 0x91e650 */ ST32((uint32_t)(0x970d4cu), 0x91e650u);
  /* 848519 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84851eu); f_822293(c); RC_CHECKRET(0x84851eu, 0x822293u, 0x84851eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84851e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84851f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38180);
  /* 848520 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 848525 mov byte ptr [0x957d90], al */ ST8((uint32_t)(0x957d90u), (eax & 0xffu));
  /* 84852a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848520u); RC_RETCHK(edx, 0x848520u); RC_RETCHK(ebx, 0x848520u); RC_RETCHK(ebp, 0x848520u); RC_RETCHK(esi, 0x848520u); RC_RETCHK(edi, 0x848520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38181);
  /* 848530 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 848535 mov byte ptr [0x957e44], al */ ST8((uint32_t)(0x957e44u), (eax & 0xffu));
  /* 84853a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848530u); RC_RETCHK(edx, 0x848530u); RC_RETCHK(ebx, 0x848530u); RC_RETCHK(ebp, 0x848530u); RC_RETCHK(esi, 0x848530u); RC_RETCHK(edi, 0x848530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38182);
  /* 848540 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 848545 mov byte ptr [0x957d4d], al */ ST8((uint32_t)(0x957d4du), (eax & 0xffu));
  /* 84854a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848540u); RC_RETCHK(edx, 0x848540u); RC_RETCHK(ebx, 0x848540u); RC_RETCHK(ebp, 0x848540u); RC_RETCHK(esi, 0x848540u); RC_RETCHK(edi, 0x848540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38183);
  /* 848550 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 848551 mov ebp, esp */ ebp = esp;
  /* 848553 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848556 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848559 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 84855c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84855d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 848561 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 848562 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 848566 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 848567 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 84856b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84856c mov ecx, 0x957e70 */ ecx = 0x957e70u;
  /* 848571 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 848579 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 848581 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 848589 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 848591 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 848599 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8485a1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8485a9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8485b1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8485b9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8485c1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8485c9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8485d1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8485d9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8485e1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8485e9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8485f1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8485f6u); f_4019a0(c); RC_CHECKRET(0x8485f6u, 0x4019a0u, 0x8485f6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8485f6 mov esp, ebp */ esp = ebp;
  /* 8485f8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8485f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848550u); RC_RETCHK(ebp, 0x848550u); RC_RETCHK(esi, 0x848550u); RC_RETCHK(edi, 0x848550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_848600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38184);
  /* 848600 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 848605 mov edx, 0x957da4 */ edx = 0x957da4u;
  /* 84860a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84860c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848610:
  /* 848610 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848612 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848615 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848616 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848618 jne 0x848610 */ if (!zf) { BARRIER; goto L_848610; }
  /* 84861a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848600u); RC_RETCHK(ebp, 0x848600u); RC_RETCHK(esi, 0x848600u); RC_RETCHK(edi, 0x848600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38185);
  goto L_848620;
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
L_848620:
  /* 848620 mov ecx, 0x957d4c */ ecx = 0x957d4cu;
  /* 848625 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_848630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38186);
  /* 848630 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 848635 mov edx, 0x957d28 */ edx = 0x957d28u;
  /* 84863a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84863c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848640:
  /* 848640 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848642 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848645 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848646 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848648 jne 0x848640 */ if (!zf) { BARRIER; goto L_848640; }
  /* 84864a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848630u); RC_RETCHK(ebp, 0x848630u); RC_RETCHK(esi, 0x848630u); RC_RETCHK(edi, 0x848630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38187);
  /* 848650 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 848655 mov edx, 0x957d18 */ edx = 0x957d18u;
  /* 84865a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84865c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848660:
  /* 848660 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848662 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848665 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848666 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848668 jne 0x848660 */ if (!zf) { BARRIER; goto L_848660; }
  /* 84866a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848650u); RC_RETCHK(ebp, 0x848650u); RC_RETCHK(esi, 0x848650u); RC_RETCHK(edi, 0x848650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38188);
  /* 848670 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 848675 mov edx, 0x957e58 */ edx = 0x957e58u;
  /* 84867a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84867c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848680:
  /* 848680 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848682 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848685 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848686 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848688 jne 0x848680 */ if (!zf) { BARRIER; goto L_848680; }
  /* 84868a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848670u); RC_RETCHK(ebp, 0x848670u); RC_RETCHK(esi, 0x848670u); RC_RETCHK(edi, 0x848670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38189);
  /* 848690 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 848695 mov edx, 0x957d94 */ edx = 0x957d94u;
  /* 84869a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84869c lea esp, [esp] */ esp = (uint32_t)(esp);
L_8486a0:
  /* 8486a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8486a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8486a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8486a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8486a8 jne 0x8486a0 */ if (!zf) { BARRIER; goto L_8486a0; }
  /* 8486aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848690u); RC_RETCHK(ebp, 0x848690u); RC_RETCHK(esi, 0x848690u); RC_RETCHK(edi, 0x848690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8486b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38190);
  /* 8486b0 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 8486b5 mov edx, 0x957ed0 */ edx = 0x957ed0u;
  /* 8486ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8486bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8486c0:
  /* 8486c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8486c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8486c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8486c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8486c8 jne 0x8486c0 */ if (!zf) { BARRIER; goto L_8486c0; }
  /* 8486ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8486b0u); RC_RETCHK(ebp, 0x8486b0u); RC_RETCHK(esi, 0x8486b0u); RC_RETCHK(edi, 0x8486b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8486d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38191);
  /* 8486d0 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 8486d5 mov edx, 0x957e14 */ edx = 0x957e14u;
  /* 8486da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8486dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8486e0:
  /* 8486e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8486e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8486e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8486e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8486e8 jne 0x8486e0 */ if (!zf) { BARRIER; goto L_8486e0; }
  /* 8486ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8486d0u); RC_RETCHK(ebp, 0x8486d0u); RC_RETCHK(esi, 0x8486d0u); RC_RETCHK(edi, 0x8486d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8486f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38192);
  /* 8486f0 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 8486f5 mov edx, 0x957d80 */ edx = 0x957d80u;
  /* 8486fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8486fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848700:
  /* 848700 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848702 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848705 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848706 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848708 jne 0x848700 */ if (!zf) { BARRIER; goto L_848700; }
  /* 84870a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8486f0u); RC_RETCHK(ebp, 0x8486f0u); RC_RETCHK(esi, 0x8486f0u); RC_RETCHK(edi, 0x8486f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38193);
  /* 848710 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 848715 mov edx, 0x957e34 */ edx = 0x957e34u;
  /* 84871a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84871c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848720:
  /* 848720 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848722 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848725 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848726 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848728 jne 0x848720 */ if (!zf) { BARRIER; goto L_848720; }
  /* 84872a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848710u); RC_RETCHK(ebp, 0x848710u); RC_RETCHK(esi, 0x848710u); RC_RETCHK(edi, 0x848710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38194);
  /* 848730 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 848735 mov edx, 0x957dd4 */ edx = 0x957dd4u;
  /* 84873a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84873c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848740:
  /* 848740 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848742 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848745 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848746 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848748 jne 0x848740 */ if (!zf) { BARRIER; goto L_848740; }
  /* 84874a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848730u); RC_RETCHK(ebp, 0x848730u); RC_RETCHK(esi, 0x848730u); RC_RETCHK(edi, 0x848730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38195);
  /* 848750 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 848755 mov edx, 0x957db4 */ edx = 0x957db4u;
  /* 84875a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84875c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848760:
  /* 848760 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848762 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848765 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848766 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848768 jne 0x848760 */ if (!zf) { BARRIER; goto L_848760; }
  /* 84876a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848750u); RC_RETCHK(ebp, 0x848750u); RC_RETCHK(esi, 0x848750u); RC_RETCHK(edi, 0x848750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38196);
  /* 848770 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 848775 mov edx, 0x957e04 */ edx = 0x957e04u;
  /* 84877a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84877c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848780:
  /* 848780 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848782 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848785 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848786 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848788 jne 0x848780 */ if (!zf) { BARRIER; goto L_848780; }
  /* 84878a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848770u); RC_RETCHK(ebp, 0x848770u); RC_RETCHK(esi, 0x848770u); RC_RETCHK(edi, 0x848770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38197);
  /* 848790 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 848795 mov edx, 0x957e24 */ edx = 0x957e24u;
  /* 84879a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84879c lea esp, [esp] */ esp = (uint32_t)(esp);
L_8487a0:
  /* 8487a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8487a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8487a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8487a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8487a8 jne 0x8487a0 */ if (!zf) { BARRIER; goto L_8487a0; }
  /* 8487aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848790u); RC_RETCHK(ebp, 0x848790u); RC_RETCHK(esi, 0x848790u); RC_RETCHK(edi, 0x848790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8487b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38198);
  /* 8487b0 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 8487b5 mov edx, 0x957d08 */ edx = 0x957d08u;
  /* 8487ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8487bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8487c0:
  /* 8487c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8487c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8487c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8487c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8487c8 jne 0x8487c0 */ if (!zf) { BARRIER; goto L_8487c0; }
  /* 8487ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8487b0u); RC_RETCHK(ebp, 0x8487b0u); RC_RETCHK(esi, 0x8487b0u); RC_RETCHK(edi, 0x8487b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8487d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38199);
  /* 8487d0 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 8487d5 mov edx, 0x957ee0 */ edx = 0x957ee0u;
  /* 8487da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8487dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8487e0:
  /* 8487e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8487e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8487e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8487e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8487e8 jne 0x8487e0 */ if (!zf) { BARRIER; goto L_8487e0; }
  /* 8487ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8487d0u); RC_RETCHK(ebp, 0x8487d0u); RC_RETCHK(esi, 0x8487d0u); RC_RETCHK(edi, 0x8487d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8487f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38200);
  /* 8487f0 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 8487f5 mov edx, 0x957d3c */ edx = 0x957d3cu;
  /* 8487fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8487fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848800:
  /* 848800 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848802 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848805 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848806 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848808 jne 0x848800 */ if (!zf) { BARRIER; goto L_848800; }
  /* 84880a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8487f0u); RC_RETCHK(ebp, 0x8487f0u); RC_RETCHK(esi, 0x8487f0u); RC_RETCHK(edi, 0x8487f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38201);
  /* 848810 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 848815 mov edx, 0x957eb0 */ edx = 0x957eb0u;
  /* 84881a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84881c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848820:
  /* 848820 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848822 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848825 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848826 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848828 jne 0x848820 */ if (!zf) { BARRIER; goto L_848820; }
  /* 84882a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848810u); RC_RETCHK(ebp, 0x848810u); RC_RETCHK(esi, 0x848810u); RC_RETCHK(edi, 0x848810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38202);
  /* 848830 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 848835 mov edx, 0x957e48 */ edx = 0x957e48u;
  /* 84883a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84883c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848840:
  /* 848840 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848842 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848845 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848846 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848848 jne 0x848840 */ if (!zf) { BARRIER; goto L_848840; }
  /* 84884a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848830u); RC_RETCHK(ebp, 0x848830u); RC_RETCHK(esi, 0x848830u); RC_RETCHK(edi, 0x848830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38203);
  /* 848850 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 848855 mov edx, 0x957d50 */ edx = 0x957d50u;
  /* 84885a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84885c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848860:
  /* 848860 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848862 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848865 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848866 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848868 jne 0x848860 */ if (!zf) { BARRIER; goto L_848860; }
  /* 84886a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848850u); RC_RETCHK(ebp, 0x848850u); RC_RETCHK(esi, 0x848850u); RC_RETCHK(edi, 0x848850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38204);
  /* 848870 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 848875 mov edx, 0x957de4 */ edx = 0x957de4u;
  /* 84887a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84887c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848880:
  /* 848880 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848882 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848885 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848886 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848888 jne 0x848880 */ if (!zf) { BARRIER; goto L_848880; }
  /* 84888a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848870u); RC_RETCHK(ebp, 0x848870u); RC_RETCHK(esi, 0x848870u); RC_RETCHK(edi, 0x848870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38205);
  /* 848890 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 848895 mov edx, 0x957dc4 */ edx = 0x957dc4u;
  /* 84889a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84889c lea esp, [esp] */ esp = (uint32_t)(esp);
L_8488a0:
  /* 8488a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8488a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8488a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8488a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8488a8 jne 0x8488a0 */ if (!zf) { BARRIER; goto L_8488a0; }
  /* 8488aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848890u); RC_RETCHK(ebp, 0x848890u); RC_RETCHK(esi, 0x848890u); RC_RETCHK(edi, 0x848890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8488b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38206);
  /* 8488b0 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 8488b5 mov edx, 0x957ec0 */ edx = 0x957ec0u;
  /* 8488ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8488bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8488c0:
  /* 8488c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8488c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8488c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8488c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8488c8 jne 0x8488c0 */ if (!zf) { BARRIER; goto L_8488c0; }
  /* 8488ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8488b0u); RC_RETCHK(ebp, 0x8488b0u); RC_RETCHK(esi, 0x8488b0u); RC_RETCHK(edi, 0x8488b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8488d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38207);
  /* 8488d0 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 8488d5 mov byte ptr [0x957d38], al */ ST8((uint32_t)(0x957d38u), (eax & 0xffu));
  /* 8488da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8488d0u); RC_RETCHK(edx, 0x8488d0u); RC_RETCHK(ebx, 0x8488d0u); RC_RETCHK(ebp, 0x8488d0u); RC_RETCHK(esi, 0x8488d0u); RC_RETCHK(edi, 0x8488d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8488e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38208);
  /* 8488e0 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 8488e5 mov edx, 0x957d60 */ edx = 0x957d60u;
  /* 8488ea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8488ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_8488f0:
  /* 8488f0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8488f2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8488f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8488f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8488f8 jne 0x8488f0 */ if (!zf) { BARRIER; goto L_8488f0; }
  /* 8488fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8488e0u); RC_RETCHK(ebp, 0x8488e0u); RC_RETCHK(esi, 0x8488e0u); RC_RETCHK(edi, 0x8488e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38209);
  /* 848900 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 848905 mov edx, 0x957d70 */ edx = 0x957d70u;
  /* 84890a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84890c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848910:
  /* 848910 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848912 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848915 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848916 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848918 jne 0x848910 */ if (!zf) { BARRIER; goto L_848910; }
  /* 84891a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848900u); RC_RETCHK(ebp, 0x848900u); RC_RETCHK(esi, 0x848900u); RC_RETCHK(edi, 0x848900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38210);
  /* 848920 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 848925 mov edx, 0x957df4 */ edx = 0x957df4u;
  /* 84892a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84892c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848930:
  /* 848930 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848932 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848935 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848936 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848938 jne 0x848930 */ if (!zf) { BARRIER; goto L_848930; }
  /* 84893a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848920u); RC_RETCHK(ebp, 0x848920u); RC_RETCHK(esi, 0x848920u); RC_RETCHK(edi, 0x848920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38211);
  /* 848940 mov eax, dword ptr [0x937448] */ eax = LD32((uint32_t)(0x937448u));
  /* 848945 mov ecx, dword ptr [0x937450] */ ecx = LD32((uint32_t)(0x937450u));
  /* 84894b mov edx, dword ptr [0x93744c] */ edx = LD32((uint32_t)(0x93744cu));
  /* 848951 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 848952 mov esi, dword ptr [0x937444] */ esi = LD32((uint32_t)(0x937444u));
  /* 848958 mov dword ptr [0x957f00], esi */ ST32((uint32_t)(0x957f00u), esi);
  /* 84895e mov dword ptr [0x957f04], esi */ ST32((uint32_t)(0x957f04u), esi);
  /* 848964 mov dword ptr [0x957f18], esi */ ST32((uint32_t)(0x957f18u), esi);
  /* 84896a mov dword ptr [0x957f28], esi */ ST32((uint32_t)(0x957f28u), esi);
  /* 848970 mov dword ptr [0x957ef4], eax */ ST32((uint32_t)(0x957ef4u), eax);
  /* 848975 mov dword ptr [0x957ef8], ecx */ ST32((uint32_t)(0x957ef8u), ecx);
  /* 84897b mov dword ptr [0x957efc], edx */ ST32((uint32_t)(0x957efcu), edx);
  /* 848981 mov dword ptr [0x957f08], ecx */ ST32((uint32_t)(0x957f08u), ecx);
  /* 848987 mov dword ptr [0x957f0c], ecx */ ST32((uint32_t)(0x957f0cu), ecx);
  /* 84898d mov dword ptr [0x957f10], eax */ ST32((uint32_t)(0x957f10u), eax);
  /* 848992 mov dword ptr [0x957f14], eax */ ST32((uint32_t)(0x957f14u), eax);
  /* 848997 mov dword ptr [0x957f1c], eax */ ST32((uint32_t)(0x957f1cu), eax);
  /* 84899c mov dword ptr [0x957f20], eax */ ST32((uint32_t)(0x957f20u), eax);
  /* 8489a1 mov dword ptr [0x957f24], eax */ ST32((uint32_t)(0x957f24u), eax);
  /* 8489a6 mov dword ptr [0x957f2c], eax */ ST32((uint32_t)(0x957f2cu), eax);
  /* 8489ab mov dword ptr [0x957f30], eax */ ST32((uint32_t)(0x957f30u), eax);
  /* 8489b0 mov dword ptr [0x957f34], ecx */ ST32((uint32_t)(0x957f34u), ecx);
  /* 8489b6 mov dword ptr [0x957f38], eax */ ST32((uint32_t)(0x957f38u), eax);
  /* 8489bb mov dword ptr [0x957f3c], eax */ ST32((uint32_t)(0x957f3cu), eax);
  /* 8489c0 mov dword ptr [0x957f40], eax */ ST32((uint32_t)(0x957f40u), eax);
  /* 8489c5 mov dword ptr [0x957f44], eax */ ST32((uint32_t)(0x957f44u), eax);
  /* 8489ca mov dword ptr [0x957f48], eax */ ST32((uint32_t)(0x957f48u), eax);
  /* 8489cf mov dword ptr [0x957f4c], eax */ ST32((uint32_t)(0x957f4cu), eax);
  /* 8489d4 mov dword ptr [0x957f50], ecx */ ST32((uint32_t)(0x957f50u), ecx);
  /* 8489da mov dword ptr [0x957f54], eax */ ST32((uint32_t)(0x957f54u), eax);
  /* 8489df mov dword ptr [0x957f58], ecx */ ST32((uint32_t)(0x957f58u), ecx);
  /* 8489e5 mov dword ptr [0x957f5c], eax */ ST32((uint32_t)(0x957f5cu), eax);
  /* 8489ea mov dword ptr [0x957f60], eax */ ST32((uint32_t)(0x957f60u), eax);
  /* 8489ef mov dword ptr [0x957f64], eax */ ST32((uint32_t)(0x957f64u), eax);
  /* 8489f4 mov dword ptr [0x957f68], eax */ ST32((uint32_t)(0x957f68u), eax);
  /* 8489f9 mov dword ptr [0x957f6c], ecx */ ST32((uint32_t)(0x957f6cu), ecx);
  /* 8489ff mov dword ptr [0x957f70], ecx */ ST32((uint32_t)(0x957f70u), ecx);
  /* 848a05 mov dword ptr [0x957f74], ecx */ ST32((uint32_t)(0x957f74u), ecx);
  /* 848a0b mov dword ptr [0x957f78], eax */ ST32((uint32_t)(0x957f78u), eax);
  /* 848a10 mov dword ptr [0x957f7c], eax */ ST32((uint32_t)(0x957f7cu), eax);
  /* 848a15 mov dword ptr [0x957f80], eax */ ST32((uint32_t)(0x957f80u), eax);
  /* 848a1a mov dword ptr [0x957f84], eax */ ST32((uint32_t)(0x957f84u), eax);
  /* 848a1f mov dword ptr [0x957f88], eax */ ST32((uint32_t)(0x957f88u), eax);
  /* 848a24 mov dword ptr [0x957f8c], eax */ ST32((uint32_t)(0x957f8cu), eax);
  /* 848a29 mov dword ptr [0x957f90], eax */ ST32((uint32_t)(0x957f90u), eax);
  /* 848a2e mov dword ptr [0x957f94], eax */ ST32((uint32_t)(0x957f94u), eax);
  /* 848a33 mov dword ptr [0x957f98], eax */ ST32((uint32_t)(0x957f98u), eax);
  /* 848a38 mov dword ptr [0x957f9c], eax */ ST32((uint32_t)(0x957f9cu), eax);
  /* 848a3d mov dword ptr [0x957fa0], eax */ ST32((uint32_t)(0x957fa0u), eax);
  /* 848a42 mov dword ptr [0x957fa4], eax */ ST32((uint32_t)(0x957fa4u), eax);
  /* 848a47 mov dword ptr [0x957fa8], edx */ ST32((uint32_t)(0x957fa8u), edx);
  /* 848a4d mov dword ptr [0x957fac], edx */ ST32((uint32_t)(0x957facu), edx);
  /* 848a53 mov dword ptr [0x957fb0], eax */ ST32((uint32_t)(0x957fb0u), eax);
  /* 848a58 mov dword ptr [0x957fb4], eax */ ST32((uint32_t)(0x957fb4u), eax);
  /* 848a5d mov dword ptr [0x957fb8], eax */ ST32((uint32_t)(0x957fb8u), eax);
  /* 848a62 mov dword ptr [0x957fbc], eax */ ST32((uint32_t)(0x957fbcu), eax);
  /* 848a67 mov dword ptr [0x957fc0], eax */ ST32((uint32_t)(0x957fc0u), eax);
  /* 848a6c mov dword ptr [0x957fc4], eax */ ST32((uint32_t)(0x957fc4u), eax);
  /* 848a71 mov dword ptr [0x957fc8], edx */ ST32((uint32_t)(0x957fc8u), edx);
  /* 848a77 mov dword ptr [0x957fcc], edx */ ST32((uint32_t)(0x957fccu), edx);
  /* 848a7d mov dword ptr [0x957fd0], edx */ ST32((uint32_t)(0x957fd0u), edx);
  /* 848a83 mov dword ptr [0x957fd4], eax */ ST32((uint32_t)(0x957fd4u), eax);
  /* 848a88 mov dword ptr [0x957fd8], eax */ ST32((uint32_t)(0x957fd8u), eax);
  /* 848a8d mov dword ptr [0x957fdc], eax */ ST32((uint32_t)(0x957fdcu), eax);
  /* 848a92 mov dword ptr [0x957fe0], eax */ ST32((uint32_t)(0x957fe0u), eax);
  /* 848a97 mov dword ptr [0x957fe4], eax */ ST32((uint32_t)(0x957fe4u), eax);
  /* 848a9c mov dword ptr [0x957fe8], eax */ ST32((uint32_t)(0x957fe8u), eax);
  /* 848aa1 mov dword ptr [0x957fec], eax */ ST32((uint32_t)(0x957fecu), eax);
  /* 848aa6 mov dword ptr [0x957ff0], eax */ ST32((uint32_t)(0x957ff0u), eax);
  /* 848aab mov dword ptr [0x957ff4], eax */ ST32((uint32_t)(0x957ff4u), eax);
  /* 848ab0 mov dword ptr [0x957ff8], eax */ ST32((uint32_t)(0x957ff8u), eax);
  /* 848ab5 mov dword ptr [0x957ffc], eax */ ST32((uint32_t)(0x957ffcu), eax);
  /* 848aba mov dword ptr [0x958000], eax */ ST32((uint32_t)(0x958000u), eax);
  /* 848abf mov dword ptr [0x958004], eax */ ST32((uint32_t)(0x958004u), eax);
  /* 848ac4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 848ac5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848940u); RC_RETCHK(ebp, 0x848940u); RC_RETCHK(esi, 0x848940u); RC_RETCHK(edi, 0x848940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_848ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38212);
  /* 848ad0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 848ad5 mov byte ptr [0x9582e8], al */ ST8((uint32_t)(0x9582e8u), (eax & 0xffu));
  /* 848ada ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848ad0u); RC_RETCHK(edx, 0x848ad0u); RC_RETCHK(ebx, 0x848ad0u); RC_RETCHK(ebp, 0x848ad0u); RC_RETCHK(esi, 0x848ad0u); RC_RETCHK(edi, 0x848ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38213);
  /* 848ae0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 848ae5 mov byte ptr [0x9587f8], al */ ST8((uint32_t)(0x9587f8u), (eax & 0xffu));
  /* 848aea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848ae0u); RC_RETCHK(edx, 0x848ae0u); RC_RETCHK(ebx, 0x848ae0u); RC_RETCHK(ebp, 0x848ae0u); RC_RETCHK(esi, 0x848ae0u); RC_RETCHK(edi, 0x848ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38214);
  /* 848af0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 848af5 mov byte ptr [0x958304], al */ ST8((uint32_t)(0x958304u), (eax & 0xffu));
  /* 848afa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848af0u); RC_RETCHK(edx, 0x848af0u); RC_RETCHK(ebx, 0x848af0u); RC_RETCHK(ebp, 0x848af0u); RC_RETCHK(esi, 0x848af0u); RC_RETCHK(edi, 0x848af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38215);
  /* 848b00 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 848b01 mov ebp, esp */ ebp = esp;
  /* 848b03 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848b06 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 848b09 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 848b0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 848b0d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 848b11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 848b12 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 848b16 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 848b17 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 848b1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 848b1c mov ecx, 0x958750 */ ecx = 0x958750u;
  /* 848b21 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 848b29 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 848b31 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 848b39 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 848b41 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 848b49 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 848b51 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 848b59 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 848b61 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 848b69 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 848b71 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 848b79 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 848b81 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 848b89 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 848b91 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 848b99 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 848ba1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x848ba6u); f_4019a0(c); RC_CHECKRET(0x848ba6u, 0x4019a0u, 0x848ba6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 848ba6 mov esp, ebp */ esp = ebp;
  /* 848ba8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 848ba9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848b00u); RC_RETCHK(ebp, 0x848b00u); RC_RETCHK(esi, 0x848b00u); RC_RETCHK(edi, 0x848b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_848bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38216);
  /* 848bb0 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 848bb5 mov edx, 0x9582ec */ edx = 0x9582ecu;
  /* 848bba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848bbc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848bc0:
  /* 848bc0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848bc2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848bc5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848bc6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848bc8 jne 0x848bc0 */ if (!zf) { BARRIER; goto L_848bc0; }
  /* 848bca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848bb0u); RC_RETCHK(ebp, 0x848bb0u); RC_RETCHK(esi, 0x848bb0u); RC_RETCHK(edi, 0x848bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38217);
  goto L_848bd0;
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
L_848bd0:
  /* 848bd0 mov ecx, 0x958160 */ ecx = 0x958160u;
  /* 848bd5 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_848be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38218);
  /* 848be0 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 848be5 mov edx, 0x9585c4 */ edx = 0x9585c4u;
  /* 848bea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848bec lea esp, [esp] */ esp = (uint32_t)(esp);
L_848bf0:
  /* 848bf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848bf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848bf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848bf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848bf8 jne 0x848bf0 */ if (!zf) { BARRIER; goto L_848bf0; }
  /* 848bfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848be0u); RC_RETCHK(ebp, 0x848be0u); RC_RETCHK(esi, 0x848be0u); RC_RETCHK(edi, 0x848be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38219);
  /* 848c00 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 848c05 mov edx, 0x958120 */ edx = 0x958120u;
  /* 848c0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848c0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848c10:
  /* 848c10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848c12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848c15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848c16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848c18 jne 0x848c10 */ if (!zf) { BARRIER; goto L_848c10; }
  /* 848c1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848c00u); RC_RETCHK(ebp, 0x848c00u); RC_RETCHK(esi, 0x848c00u); RC_RETCHK(edi, 0x848c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38220);
  /* 848c20 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 848c25 mov edx, 0x958848 */ edx = 0x958848u;
  /* 848c2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848c2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848c30:
  /* 848c30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848c32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848c35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848c36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848c38 jne 0x848c30 */ if (!zf) { BARRIER; goto L_848c30; }
  /* 848c3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848c20u); RC_RETCHK(ebp, 0x848c20u); RC_RETCHK(esi, 0x848c20u); RC_RETCHK(edi, 0x848c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38221);
  /* 848c40 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 848c45 mov edx, 0x958318 */ edx = 0x958318u;
  /* 848c4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848c4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848c50:
  /* 848c50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848c52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848c55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848c56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848c58 jne 0x848c50 */ if (!zf) { BARRIER; goto L_848c50; }
  /* 848c5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848c40u); RC_RETCHK(ebp, 0x848c40u); RC_RETCHK(esi, 0x848c40u); RC_RETCHK(edi, 0x848c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38222);
  /* 848c60 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 848c65 mov edx, 0x9587b4 */ edx = 0x9587b4u;
  /* 848c6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848c6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848c70:
  /* 848c70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848c72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848c75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848c76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848c78 jne 0x848c70 */ if (!zf) { BARRIER; goto L_848c70; }
  /* 848c7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848c60u); RC_RETCHK(ebp, 0x848c60u); RC_RETCHK(esi, 0x848c60u); RC_RETCHK(edi, 0x848c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38223);
  /* 848c80 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 848c85 mov edx, 0x958800 */ edx = 0x958800u;
  /* 848c8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848c8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848c90:
  /* 848c90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848c92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848c95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848c96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848c98 jne 0x848c90 */ if (!zf) { BARRIER; goto L_848c90; }
  /* 848c9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848c80u); RC_RETCHK(ebp, 0x848c80u); RC_RETCHK(esi, 0x848c80u); RC_RETCHK(edi, 0x848c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38224);
  /* 848ca0 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 848ca5 mov edx, 0x958178 */ edx = 0x958178u;
  /* 848caa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848cac lea esp, [esp] */ esp = (uint32_t)(esp);
L_848cb0:
  /* 848cb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848cb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848cb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848cb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848cb8 jne 0x848cb0 */ if (!zf) { BARRIER; goto L_848cb0; }
  /* 848cba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848ca0u); RC_RETCHK(ebp, 0x848ca0u); RC_RETCHK(esi, 0x848ca0u); RC_RETCHK(edi, 0x848ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38225);
  /* 848cc0 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 848cc5 mov edx, 0x958340 */ edx = 0x958340u;
  /* 848cca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848ccc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848cd0:
  /* 848cd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848cd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848cd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848cd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848cd8 jne 0x848cd0 */ if (!zf) { BARRIER; goto L_848cd0; }
  /* 848cda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848cc0u); RC_RETCHK(ebp, 0x848cc0u); RC_RETCHK(esi, 0x848cc0u); RC_RETCHK(edi, 0x848cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38226);
  /* 848ce0 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 848ce5 mov edx, 0x958570 */ edx = 0x958570u;
  /* 848cea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848cec lea esp, [esp] */ esp = (uint32_t)(esp);
L_848cf0:
  /* 848cf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848cf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848cf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848cf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848cf8 jne 0x848cf0 */ if (!zf) { BARRIER; goto L_848cf0; }
  /* 848cfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848ce0u); RC_RETCHK(ebp, 0x848ce0u); RC_RETCHK(esi, 0x848ce0u); RC_RETCHK(edi, 0x848ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38227);
  /* 848d00 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 848d05 mov edx, 0x958308 */ edx = 0x958308u;
  /* 848d0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848d0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848d10:
  /* 848d10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848d12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848d15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848d16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848d18 jne 0x848d10 */ if (!zf) { BARRIER; goto L_848d10; }
  /* 848d1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848d00u); RC_RETCHK(ebp, 0x848d00u); RC_RETCHK(esi, 0x848d00u); RC_RETCHK(edi, 0x848d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38228);
  /* 848d20 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 848d25 mov edx, 0x958594 */ edx = 0x958594u;
  /* 848d2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848d2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848d30:
  /* 848d30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848d32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848d35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848d36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848d38 jne 0x848d30 */ if (!zf) { BARRIER; goto L_848d30; }
  /* 848d3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848d20u); RC_RETCHK(ebp, 0x848d20u); RC_RETCHK(esi, 0x848d20u); RC_RETCHK(edi, 0x848d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38229);
  /* 848d40 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 848d45 mov edx, 0x958888 */ edx = 0x958888u;
  /* 848d4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848d4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848d50:
  /* 848d50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848d52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848d55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848d56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848d58 jne 0x848d50 */ if (!zf) { BARRIER; goto L_848d50; }
  /* 848d5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848d40u); RC_RETCHK(ebp, 0x848d40u); RC_RETCHK(esi, 0x848d40u); RC_RETCHK(edi, 0x848d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38230);
  /* 848d60 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 848d65 mov edx, 0x958144 */ edx = 0x958144u;
  /* 848d6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848d6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848d70:
  /* 848d70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848d72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848d75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848d76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848d78 jne 0x848d70 */ if (!zf) { BARRIER; goto L_848d70; }
  /* 848d7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848d60u); RC_RETCHK(ebp, 0x848d60u); RC_RETCHK(esi, 0x848d60u); RC_RETCHK(edi, 0x848d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38231);
  /* 848d80 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 848d85 mov edx, 0x958110 */ edx = 0x958110u;
  /* 848d8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848d8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848d90:
  /* 848d90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848d92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848d95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848d96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848d98 jne 0x848d90 */ if (!zf) { BARRIER; goto L_848d90; }
  /* 848d9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848d80u); RC_RETCHK(ebp, 0x848d80u); RC_RETCHK(esi, 0x848d80u); RC_RETCHK(edi, 0x848d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38232);
  /* 848da0 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 848da5 mov edx, 0x95871c */ edx = 0x95871cu;
  /* 848daa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848dac lea esp, [esp] */ esp = (uint32_t)(esp);
L_848db0:
  /* 848db0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848db2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848db5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848db6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848db8 jne 0x848db0 */ if (!zf) { BARRIER; goto L_848db0; }
  /* 848dba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848da0u); RC_RETCHK(ebp, 0x848da0u); RC_RETCHK(esi, 0x848da0u); RC_RETCHK(edi, 0x848da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38233);
  /* 848dc0 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 848dc5 mov edx, 0x958584 */ edx = 0x958584u;
  /* 848dca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848dcc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848dd0:
  /* 848dd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848dd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848dd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848dd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848dd8 jne 0x848dd0 */ if (!zf) { BARRIER; goto L_848dd0; }
  /* 848dda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848dc0u); RC_RETCHK(ebp, 0x848dc0u); RC_RETCHK(esi, 0x848dc0u); RC_RETCHK(edi, 0x848dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38234);
  /* 848de0 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 848de5 mov edx, 0x95879c */ edx = 0x95879cu;
  /* 848dea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848dec lea esp, [esp] */ esp = (uint32_t)(esp);
L_848df0:
  /* 848df0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848df2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848df5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848df6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848df8 jne 0x848df0 */ if (!zf) { BARRIER; goto L_848df0; }
  /* 848dfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848de0u); RC_RETCHK(ebp, 0x848de0u); RC_RETCHK(esi, 0x848de0u); RC_RETCHK(edi, 0x848de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38235);
  /* 848e00 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 848e05 mov edx, 0x9585e0 */ edx = 0x9585e0u;
  /* 848e0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848e0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848e10:
  /* 848e10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848e12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848e15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848e16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848e18 jne 0x848e10 */ if (!zf) { BARRIER; goto L_848e10; }
  /* 848e1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848e00u); RC_RETCHK(ebp, 0x848e00u); RC_RETCHK(esi, 0x848e00u); RC_RETCHK(edi, 0x848e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38236);
  /* 848e20 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 848e25 mov edx, 0x95837c */ edx = 0x95837cu;
  /* 848e2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848e2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848e30:
  /* 848e30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848e32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848e35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848e36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848e38 jne 0x848e30 */ if (!zf) { BARRIER; goto L_848e30; }
  /* 848e3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848e20u); RC_RETCHK(ebp, 0x848e20u); RC_RETCHK(esi, 0x848e20u); RC_RETCHK(edi, 0x848e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38237);
  /* 848e40 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 848e45 mov edx, 0x958350 */ edx = 0x958350u;
  /* 848e4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848e4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848e50:
  /* 848e50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848e52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848e55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848e56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848e58 jne 0x848e50 */ if (!zf) { BARRIER; goto L_848e50; }
  /* 848e5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848e40u); RC_RETCHK(ebp, 0x848e40u); RC_RETCHK(esi, 0x848e40u); RC_RETCHK(edi, 0x848e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38238);
  /* 848e60 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 848e65 mov edx, 0x958e44 */ edx = 0x958e44u;
  /* 848e6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848e6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848e70:
  /* 848e70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848e72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848e75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848e76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848e78 jne 0x848e70 */ if (!zf) { BARRIER; goto L_848e70; }
  /* 848e7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848e60u); RC_RETCHK(ebp, 0x848e60u); RC_RETCHK(esi, 0x848e60u); RC_RETCHK(edi, 0x848e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38239);
  /* 848e80 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 848e85 mov byte ptr [0x958138], al */ ST8((uint32_t)(0x958138u), (eax & 0xffu));
  /* 848e8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x848e80u); RC_RETCHK(edx, 0x848e80u); RC_RETCHK(ebx, 0x848e80u); RC_RETCHK(ebp, 0x848e80u); RC_RETCHK(esi, 0x848e80u); RC_RETCHK(edi, 0x848e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_848e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38240);
  /* 848e90 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 848e95 mov edx, 0x9582c0 */ edx = 0x9582c0u;
  /* 848e9a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848e9c lea esp, [esp] */ esp = (uint32_t)(esp);
L_848ea0:
  /* 848ea0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848ea2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848ea5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848ea6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848ea8 jne 0x848ea0 */ if (!zf) { BARRIER; goto L_848ea0; }
  /* 848eaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848e90u); RC_RETCHK(ebp, 0x848e90u); RC_RETCHK(esi, 0x848e90u); RC_RETCHK(edi, 0x848e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38241);
  /* 848eb0 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 848eb5 mov edx, 0x9582d4 */ edx = 0x9582d4u;
  /* 848eba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848ebc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848ec0:
  /* 848ec0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848ec2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848ec5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848ec6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848ec8 jne 0x848ec0 */ if (!zf) { BARRIER; goto L_848ec0; }
  /* 848eca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848eb0u); RC_RETCHK(ebp, 0x848eb0u); RC_RETCHK(esi, 0x848eb0u); RC_RETCHK(edi, 0x848eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38242);
  /* 848ed0 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 848ed5 mov edx, 0x958560 */ edx = 0x958560u;
  /* 848eda sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 848edc lea esp, [esp] */ esp = (uint32_t)(esp);
L_848ee0:
  /* 848ee0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 848ee2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 848ee5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 848ee6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 848ee8 jne 0x848ee0 */ if (!zf) { BARRIER; goto L_848ee0; }
  /* 848eea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x848ed0u); RC_RETCHK(ebp, 0x848ed0u); RC_RETCHK(esi, 0x848ed0u); RC_RETCHK(edi, 0x848ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_848ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38243);
  /* 848ef0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848ef2 push 0x87f410 */ { uint32_t v = 0x87f410u; esp -= 4; ST32(esp, v); }
  /* 848ef7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848ef9 mov ecx, 0x9587ac */ ecx = 0x9587acu;
  /* 848efe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848f03u); f_547a00(c); RC_CHECKRET(0x848f03u, 0x547a00u, 0x848f03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848f03 push 0x865200 */ { uint32_t v = 0x865200u; esp -= 4; ST32(esp, v); }
  /* 848f08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848f0du); f_822293(c); RC_CHECKRET(0x848f0du, 0x822293u, 0x848f0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848f0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848f0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38244);
  /* 848f10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f12 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 848f17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f19 mov ecx, 0x9583f8 */ ecx = 0x9583f8u;
  /* 848f1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848f23u); f_547a00(c); RC_CHECKRET(0x848f23u, 0x547a00u, 0x848f23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848f23 push 0x865210 */ { uint32_t v = 0x865210u; esp -= 4; ST32(esp, v); }
  /* 848f28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848f2du); f_822293(c); RC_CHECKRET(0x848f2du, 0x822293u, 0x848f2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848f2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848f2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38245);
  /* 848f30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f32 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 848f37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f39 mov ecx, 0x958e20 */ ecx = 0x958e20u;
  /* 848f3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848f43u); f_547a00(c); RC_CHECKRET(0x848f43u, 0x547a00u, 0x848f43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848f43 push 0x865220 */ { uint32_t v = 0x865220u; esp -= 4; ST32(esp, v); }
  /* 848f48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848f4du); f_822293(c); RC_CHECKRET(0x848f4du, 0x822293u, 0x848f4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848f4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848f4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38246);
  /* 848f50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f52 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 848f57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f59 mov ecx, 0x9583fc */ ecx = 0x9583fcu;
  /* 848f5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848f63u); f_547a00(c); RC_CHECKRET(0x848f63u, 0x547a00u, 0x848f63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848f63 push 0x865230 */ { uint32_t v = 0x865230u; esp -= 4; ST32(esp, v); }
  /* 848f68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848f6du); f_822293(c); RC_CHECKRET(0x848f6du, 0x822293u, 0x848f6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848f6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848f6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38247);
  /* 848f70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f72 push 0x87f430 */ { uint32_t v = 0x87f430u; esp -= 4; ST32(esp, v); }
  /* 848f77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f79 mov ecx, 0x958498 */ ecx = 0x958498u;
  /* 848f7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848f83u); f_547a00(c); RC_CHECKRET(0x848f83u, 0x547a00u, 0x848f83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848f83 push 0x865240 */ { uint32_t v = 0x865240u; esp -= 4; ST32(esp, v); }
  /* 848f88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848f8du); f_822293(c); RC_CHECKRET(0x848f8du, 0x822293u, 0x848f8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848f8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848f8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38248);
  /* 848f90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f92 push 0x87f440 */ { uint32_t v = 0x87f440u; esp -= 4; ST32(esp, v); }
  /* 848f97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848f99 mov ecx, 0x9584c0 */ ecx = 0x9584c0u;
  /* 848f9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848fa3u); f_547a00(c); RC_CHECKRET(0x848fa3u, 0x547a00u, 0x848fa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848fa3 push 0x865250 */ { uint32_t v = 0x865250u; esp -= 4; ST32(esp, v); }
  /* 848fa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848fadu); f_822293(c); RC_CHECKRET(0x848fadu, 0x822293u, 0x848fadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848fad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848fae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38249);
  /* 848fb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848fb2 push 0x87f460 */ { uint32_t v = 0x87f460u; esp -= 4; ST32(esp, v); }
  /* 848fb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848fb9 mov ecx, 0x95840c */ ecx = 0x95840cu;
  /* 848fbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848fc3u); f_547a00(c); RC_CHECKRET(0x848fc3u, 0x547a00u, 0x848fc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848fc3 push 0x865260 */ { uint32_t v = 0x865260u; esp -= 4; ST32(esp, v); }
  /* 848fc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848fcdu); f_822293(c); RC_CHECKRET(0x848fcdu, 0x822293u, 0x848fcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848fcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848fce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38250);
  /* 848fd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848fd2 push 0x87f474 */ { uint32_t v = 0x87f474u; esp -= 4; ST32(esp, v); }
  /* 848fd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848fd9 mov ecx, 0x958828 */ ecx = 0x958828u;
  /* 848fde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x848fe3u); f_547a00(c); RC_CHECKRET(0x848fe3u, 0x547a00u, 0x848fe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 848fe3 push 0x865270 */ { uint32_t v = 0x865270u; esp -= 4; ST32(esp, v); }
  /* 848fe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x848fedu); f_822293(c); RC_CHECKRET(0x848fedu, 0x822293u, 0x848fedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 848fed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 848fee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_848ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38251);
  /* 848ff0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848ff2 push 0x87f488 */ { uint32_t v = 0x87f488u; esp -= 4; ST32(esp, v); }
  /* 848ff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 848ff9 mov ecx, 0x958404 */ ecx = 0x958404u;
  /* 848ffe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849003u); f_547a00(c); RC_CHECKRET(0x849003u, 0x547a00u, 0x849003u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849003 push 0x865280 */ { uint32_t v = 0x865280u; esp -= 4; ST32(esp, v); }
  /* 849008 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84900du); f_822293(c); RC_CHECKRET(0x84900du, 0x822293u, 0x84900du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84900d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84900e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38252);
  /* 849010 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849012 push 0x87f49c */ { uint32_t v = 0x87f49cu; esp -= 4; ST32(esp, v); }
  /* 849017 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849019 mov ecx, 0x95854c */ ecx = 0x95854cu;
  /* 84901e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849023u); f_547a00(c); RC_CHECKRET(0x849023u, 0x547a00u, 0x849023u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849023 push 0x865290 */ { uint32_t v = 0x865290u; esp -= 4; ST32(esp, v); }
  /* 849028 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84902du); f_822293(c); RC_CHECKRET(0x84902du, 0x822293u, 0x84902du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84902d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84902e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38253);
  /* 849030 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849032 push 0x87f4b0 */ { uint32_t v = 0x87f4b0u; esp -= 4; ST32(esp, v); }
  /* 849037 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849039 mov ecx, 0x9587e4 */ ecx = 0x9587e4u;
  /* 84903e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849043u); f_547a00(c); RC_CHECKRET(0x849043u, 0x547a00u, 0x849043u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849043 push 0x8652a0 */ { uint32_t v = 0x8652a0u; esp -= 4; ST32(esp, v); }
  /* 849048 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84904du); f_822293(c); RC_CHECKRET(0x84904du, 0x822293u, 0x84904du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84904d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84904e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38254);
  /* 849050 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849052 push 0x87f4c4 */ { uint32_t v = 0x87f4c4u; esp -= 4; ST32(esp, v); }
  /* 849057 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849059 mov ecx, 0x958438 */ ecx = 0x958438u;
  /* 84905e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849063u); f_547a00(c); RC_CHECKRET(0x849063u, 0x547a00u, 0x849063u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849063 push 0x8652b0 */ { uint32_t v = 0x8652b0u; esp -= 4; ST32(esp, v); }
  /* 849068 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84906du); f_822293(c); RC_CHECKRET(0x84906du, 0x822293u, 0x84906du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84906d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84906e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38255);
  /* 849070 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849072 push 0x87f4d4 */ { uint32_t v = 0x87f4d4u; esp -= 4; ST32(esp, v); }
  /* 849077 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849079 mov ecx, 0x958e28 */ ecx = 0x958e28u;
  /* 84907e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849083u); f_547a00(c); RC_CHECKRET(0x849083u, 0x547a00u, 0x849083u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849083 push 0x8652c0 */ { uint32_t v = 0x8652c0u; esp -= 4; ST32(esp, v); }
  /* 849088 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84908du); f_822293(c); RC_CHECKRET(0x84908du, 0x822293u, 0x84908du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84908d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84908e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38256);
  /* 849090 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849092 push 0x87f4e8 */ { uint32_t v = 0x87f4e8u; esp -= 4; ST32(esp, v); }
  /* 849097 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849099 mov ecx, 0x958bd0 */ ecx = 0x958bd0u;
  /* 84909e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8490a3u); f_547a00(c); RC_CHECKRET(0x8490a3u, 0x547a00u, 0x8490a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8490a3 push 0x8652d0 */ { uint32_t v = 0x8652d0u; esp -= 4; ST32(esp, v); }
  /* 8490a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8490adu); f_822293(c); RC_CHECKRET(0x8490adu, 0x822293u, 0x8490adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8490ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8490ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8490b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38257);
  /* 8490b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8490b2 push 0x87f4fc */ { uint32_t v = 0x87f4fcu; esp -= 4; ST32(esp, v); }
  /* 8490b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8490b9 mov ecx, 0x958468 */ ecx = 0x958468u;
  /* 8490be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8490c3u); f_547a00(c); RC_CHECKRET(0x8490c3u, 0x547a00u, 0x8490c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8490c3 push 0x8652e0 */ { uint32_t v = 0x8652e0u; esp -= 4; ST32(esp, v); }
  /* 8490c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8490cdu); f_822293(c); RC_CHECKRET(0x8490cdu, 0x822293u, 0x8490cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8490cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8490ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8490d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38258);
  /* 8490d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8490d2 push 0x87f510 */ { uint32_t v = 0x87f510u; esp -= 4; ST32(esp, v); }
  /* 8490d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8490d9 mov ecx, 0x9585b4 */ ecx = 0x9585b4u;
  /* 8490de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8490e3u); f_547a00(c); RC_CHECKRET(0x8490e3u, 0x547a00u, 0x8490e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8490e3 push 0x8652f0 */ { uint32_t v = 0x8652f0u; esp -= 4; ST32(esp, v); }
  /* 8490e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8490edu); f_822293(c); RC_CHECKRET(0x8490edu, 0x822293u, 0x8490edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8490ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8490ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8490f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38259);
  /* 8490f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8490f2 push 0x87f524 */ { uint32_t v = 0x87f524u; esp -= 4; ST32(esp, v); }
  /* 8490f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8490f9 mov ecx, 0x958e40 */ ecx = 0x958e40u;
  /* 8490fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849103u); f_547a00(c); RC_CHECKRET(0x849103u, 0x547a00u, 0x849103u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849103 push 0x865300 */ { uint32_t v = 0x865300u; esp -= 4; ST32(esp, v); }
  /* 849108 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84910du); f_822293(c); RC_CHECKRET(0x84910du, 0x822293u, 0x84910du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84910d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84910e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38260);
  /* 849110 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849112 push 0x87f534 */ { uint32_t v = 0x87f534u; esp -= 4; ST32(esp, v); }
  /* 849117 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849119 mov ecx, 0x95872c */ ecx = 0x95872cu;
  /* 84911e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849123u); f_547a00(c); RC_CHECKRET(0x849123u, 0x547a00u, 0x849123u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849123 push 0x865310 */ { uint32_t v = 0x865310u; esp -= 4; ST32(esp, v); }
  /* 849128 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84912du); f_822293(c); RC_CHECKRET(0x84912du, 0x822293u, 0x84912du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84912d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84912e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38261);
  /* 849130 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849132 push 0x87f544 */ { uint32_t v = 0x87f544u; esp -= 4; ST32(esp, v); }
  /* 849137 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849139 mov ecx, 0x9584e4 */ ecx = 0x9584e4u;
  /* 84913e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849143u); f_547a00(c); RC_CHECKRET(0x849143u, 0x547a00u, 0x849143u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849143 push 0x865320 */ { uint32_t v = 0x865320u; esp -= 4; ST32(esp, v); }
  /* 849148 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84914du); f_822293(c); RC_CHECKRET(0x84914du, 0x822293u, 0x84914du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84914d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84914e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38262);
  /* 849150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849152 push 0x87f554 */ { uint32_t v = 0x87f554u; esp -= 4; ST32(esp, v); }
  /* 849157 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849159 mov ecx, 0x958834 */ ecx = 0x958834u;
  /* 84915e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849163u); f_547a00(c); RC_CHECKRET(0x849163u, 0x547a00u, 0x849163u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849163 push 0x865330 */ { uint32_t v = 0x865330u; esp -= 4; ST32(esp, v); }
  /* 849168 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84916du); f_822293(c); RC_CHECKRET(0x84916du, 0x822293u, 0x84916du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84916d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84916e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38263);
  /* 849170 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849172 push 0x87f568 */ { uint32_t v = 0x87f568u; esp -= 4; ST32(esp, v); }
  /* 849177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849179 mov ecx, 0x95838c */ ecx = 0x95838cu;
  /* 84917e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849183u); f_547a00(c); RC_CHECKRET(0x849183u, 0x547a00u, 0x849183u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849183 push 0x865340 */ { uint32_t v = 0x865340u; esp -= 4; ST32(esp, v); }
  /* 849188 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84918du); f_822293(c); RC_CHECKRET(0x84918du, 0x822293u, 0x84918du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84918d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84918e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38264);
  /* 849190 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849192 push 0x87f580 */ { uint32_t v = 0x87f580u; esp -= 4; ST32(esp, v); }
  /* 849197 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849199 mov ecx, 0x958450 */ ecx = 0x958450u;
  /* 84919e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8491a3u); f_547a00(c); RC_CHECKRET(0x8491a3u, 0x547a00u, 0x8491a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8491a3 push 0x865350 */ { uint32_t v = 0x865350u; esp -= 4; ST32(esp, v); }
  /* 8491a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8491adu); f_822293(c); RC_CHECKRET(0x8491adu, 0x822293u, 0x8491adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8491ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8491ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8491b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38265);
  /* 8491b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8491b2 push 0x87f598 */ { uint32_t v = 0x87f598u; esp -= 4; ST32(esp, v); }
  /* 8491b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8491b9 mov ecx, 0x958880 */ ecx = 0x958880u;
  /* 8491be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8491c3u); f_547a00(c); RC_CHECKRET(0x8491c3u, 0x547a00u, 0x8491c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8491c3 push 0x865360 */ { uint32_t v = 0x865360u; esp -= 4; ST32(esp, v); }
  /* 8491c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8491cdu); f_822293(c); RC_CHECKRET(0x8491cdu, 0x822293u, 0x8491cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8491cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8491ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8491d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38266);
  /* 8491d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8491d2 push 0x872c38 */ { uint32_t v = 0x872c38u; esp -= 4; ST32(esp, v); }
  /* 8491d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8491d9 mov ecx, 0x95851c */ ecx = 0x95851cu;
  /* 8491de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8491e3u); f_547a00(c); RC_CHECKRET(0x8491e3u, 0x547a00u, 0x8491e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8491e3 push 0x865370 */ { uint32_t v = 0x865370u; esp -= 4; ST32(esp, v); }
  /* 8491e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8491edu); f_822293(c); RC_CHECKRET(0x8491edu, 0x822293u, 0x8491edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8491ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8491ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8491f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38267);
  /* 8491f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8491f2 push 0x87f5b0 */ { uint32_t v = 0x87f5b0u; esp -= 4; ST32(esp, v); }
  /* 8491f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8491f9 mov ecx, 0x95855c */ ecx = 0x95855cu;
  /* 8491fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849203u); f_547a00(c); RC_CHECKRET(0x849203u, 0x547a00u, 0x849203u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849203 push 0x865390 */ { uint32_t v = 0x865390u; esp -= 4; ST32(esp, v); }
  /* 849208 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84920du); f_822293(c); RC_CHECKRET(0x84920du, 0x822293u, 0x84920du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84920d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84920e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38268);
  /* 849210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849212 push 0x87f5c4 */ { uint32_t v = 0x87f5c4u; esp -= 4; ST32(esp, v); }
  /* 849217 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849219 mov ecx, 0x958538 */ ecx = 0x958538u;
  /* 84921e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849223u); f_547a00(c); RC_CHECKRET(0x849223u, 0x547a00u, 0x849223u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849223 push 0x8653a0 */ { uint32_t v = 0x8653a0u; esp -= 4; ST32(esp, v); }
  /* 849228 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84922du); f_822293(c); RC_CHECKRET(0x84922du, 0x822293u, 0x84922du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84922d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84922e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38269);
  /* 849230 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849232 push 0x87f5d8 */ { uint32_t v = 0x87f5d8u; esp -= 4; ST32(esp, v); }
  /* 849237 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849239 mov ecx, 0x958488 */ ecx = 0x958488u;
  /* 84923e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849243u); f_547a00(c); RC_CHECKRET(0x849243u, 0x547a00u, 0x849243u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849243 push 0x8653b0 */ { uint32_t v = 0x8653b0u; esp -= 4; ST32(esp, v); }
  /* 849248 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84924du); f_822293(c); RC_CHECKRET(0x84924du, 0x822293u, 0x84924du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84924d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84924e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38270);
  /* 849250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849252 push 0x87f5f0 */ { uint32_t v = 0x87f5f0u; esp -= 4; ST32(esp, v); }
  /* 849257 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849259 mov ecx, 0x9583f4 */ ecx = 0x9583f4u;
  /* 84925e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849263u); f_547a00(c); RC_CHECKRET(0x849263u, 0x547a00u, 0x849263u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849263 push 0x8653c0 */ { uint32_t v = 0x8653c0u; esp -= 4; ST32(esp, v); }
  /* 849268 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84926du); f_822293(c); RC_CHECKRET(0x84926du, 0x822293u, 0x84926du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84926d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84926e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38271);
  /* 849270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849272 push 0x87f600 */ { uint32_t v = 0x87f600u; esp -= 4; ST32(esp, v); }
  /* 849277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849279 mov ecx, 0x9583ec */ ecx = 0x9583ecu;
  /* 84927e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849283u); f_547a00(c); RC_CHECKRET(0x849283u, 0x547a00u, 0x849283u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849283 push 0x8653d0 */ { uint32_t v = 0x8653d0u; esp -= 4; ST32(esp, v); }
  /* 849288 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84928du); f_822293(c); RC_CHECKRET(0x84928du, 0x822293u, 0x84928du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84928d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84928e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38272);
  /* 849290 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849292 push 0x87f614 */ { uint32_t v = 0x87f614u; esp -= 4; ST32(esp, v); }
  /* 849297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849299 mov ecx, 0x958474 */ ecx = 0x958474u;
  /* 84929e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8492a3u); f_547a00(c); RC_CHECKRET(0x8492a3u, 0x547a00u, 0x8492a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8492a3 push 0x8653e0 */ { uint32_t v = 0x8653e0u; esp -= 4; ST32(esp, v); }
  /* 8492a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8492adu); f_822293(c); RC_CHECKRET(0x8492adu, 0x822293u, 0x8492adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8492ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8492ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8492b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38273);
  /* 8492b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8492b2 push 0x87f624 */ { uint32_t v = 0x87f624u; esp -= 4; ST32(esp, v); }
  /* 8492b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8492b9 mov ecx, 0x95849c */ ecx = 0x95849cu;
  /* 8492be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8492c3u); f_547a00(c); RC_CHECKRET(0x8492c3u, 0x547a00u, 0x8492c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8492c3 push 0x8653f0 */ { uint32_t v = 0x8653f0u; esp -= 4; ST32(esp, v); }
  /* 8492c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8492cdu); f_822293(c); RC_CHECKRET(0x8492cdu, 0x822293u, 0x8492cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8492cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8492ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8492d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38274);
  /* 8492d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8492d2 push 0x87f638 */ { uint32_t v = 0x87f638u; esp -= 4; ST32(esp, v); }
  /* 8492d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8492d9 mov ecx, 0x9582e4 */ ecx = 0x9582e4u;
  /* 8492de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8492e3u); f_547a00(c); RC_CHECKRET(0x8492e3u, 0x547a00u, 0x8492e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8492e3 push 0x865400 */ { uint32_t v = 0x865400u; esp -= 4; ST32(esp, v); }
  /* 8492e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8492edu); f_822293(c); RC_CHECKRET(0x8492edu, 0x822293u, 0x8492edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8492ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8492ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8492f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38275);
  /* 8492f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8492f2 push 0x87f644 */ { uint32_t v = 0x87f644u; esp -= 4; ST32(esp, v); }
  /* 8492f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8492f9 mov ecx, 0x958170 */ ecx = 0x958170u;
  /* 8492fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849303u); f_547a00(c); RC_CHECKRET(0x849303u, 0x547a00u, 0x849303u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849303 push 0x865410 */ { uint32_t v = 0x865410u; esp -= 4; ST32(esp, v); }
  /* 849308 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84930du); f_822293(c); RC_CHECKRET(0x84930du, 0x822293u, 0x84930du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84930d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84930e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38276);
  /* 849310 mov dword ptr [0x958e34], 0x40c90fdb */ ST32((uint32_t)(0x958e34u), 0x40c90fdbu);
  /* 84931a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x849310u); RC_RETCHK(ecx, 0x849310u); RC_RETCHK(edx, 0x849310u); RC_RETCHK(ebx, 0x849310u); RC_RETCHK(ebp, 0x849310u); RC_RETCHK(esi, 0x849310u); RC_RETCHK(edi, 0x849310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_849320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38277);
  /* 849320 mov dword ptr [0x9587c8], 0x3fc90fdb */ ST32((uint32_t)(0x9587c8u), 0x3fc90fdbu);
  /* 84932a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x849320u); RC_RETCHK(ecx, 0x849320u); RC_RETCHK(edx, 0x849320u); RC_RETCHK(ebx, 0x849320u); RC_RETCHK(ebp, 0x849320u); RC_RETCHK(esi, 0x849320u); RC_RETCHK(edi, 0x849320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_849330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38278);
  /* 849330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849332 push 0x87f654 */ { uint32_t v = 0x87f654u; esp -= 4; ST32(esp, v); }
  /* 849337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849339 mov ecx, 0x958370 */ ecx = 0x958370u;
  /* 84933e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849343u); f_547a00(c); RC_CHECKRET(0x849343u, 0x547a00u, 0x849343u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849343 push 0x865450 */ { uint32_t v = 0x865450u; esp -= 4; ST32(esp, v); }
  /* 849348 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84934du); f_822293(c); RC_CHECKRET(0x84934du, 0x822293u, 0x84934du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84934d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84934e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38279);
  /* 849350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849352 push 0x87f668 */ { uint32_t v = 0x87f668u; esp -= 4; ST32(esp, v); }
  /* 849357 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849359 mov ecx, 0x95886c */ ecx = 0x95886cu;
  /* 84935e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849363u); f_547a00(c); RC_CHECKRET(0x849363u, 0x547a00u, 0x849363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849363 push 0x865460 */ { uint32_t v = 0x865460u; esp -= 4; ST32(esp, v); }
  /* 849368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84936du); f_822293(c); RC_CHECKRET(0x84936du, 0x822293u, 0x84936du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84936d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84936e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

