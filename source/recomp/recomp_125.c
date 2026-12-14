#include "recomp.h"
#include "leaves.h"

void f_828a95(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27500);
  /* 828a95 push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 828a97 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828a9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828a9b call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828aa0u); f_43b460(c); RC_CHECKRET(0x828aa0u, 0x43b460u, 0x828aa0u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828aa0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828aa3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828aa4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27501);
  /* 828aa4 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 828aa6 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828aa9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828aaa call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828aafu); f_43b460(c); RC_CHECKRET(0x828aafu, 0x43b460u, 0x828aafu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828aaf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828ab2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828ab3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27502);
  /* 828ab3 push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 828ab5 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828ab8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ab9 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828abeu); f_43b460(c); RC_CHECKRET(0x828abeu, 0x43b460u, 0x828abeu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828abe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828ac1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828ac2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27503);
  /* 828ac2 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 828ac4 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828ac7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ac8 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828acdu); f_43b460(c); RC_CHECKRET(0x828acdu, 0x43b460u, 0x828acdu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828acd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828ad0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828ad1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27504);
  /* 828ad1 push 0x58 */ { uint32_t v = 0x58u; esp -= 4; ST32(esp, v); }
  /* 828ad3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828ad6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ad7 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828adcu); f_43b460(c); RC_CHECKRET(0x828adcu, 0x43b460u, 0x828adcu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828adc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828adf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27505);
  /* 828ae0 push 0x4c */ { uint32_t v = 0x4cu; esp -= 4; ST32(esp, v); }
  /* 828ae2 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828ae5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ae6 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828aebu); f_43b460(c); RC_CHECKRET(0x828aebu, 0x43b460u, 0x828aebu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828aeb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828aee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828aef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27506);
  /* 828aef push 0x84 */ { uint32_t v = 0x84u; esp -= 4; ST32(esp, v); }
  /* 828af4 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828af7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828af8 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828afdu); f_43b460(c); RC_CHECKRET(0x828afdu, 0x43b460u, 0x828afdu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828afd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828b00 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27507);
  /* 828b01 push 0xa0 */ { uint32_t v = 0xa0u; esp -= 4; ST32(esp, v); }
  /* 828b06 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b0a call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828b0fu); f_43b460(c); RC_CHECKRET(0x828b0fu, 0x43b460u, 0x828b0fu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828b0f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828b12 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b13(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27508);
  /* 828b13 push 0x68 */ { uint32_t v = 0x68u; esp -= 4; ST32(esp, v); }
  /* 828b15 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b18 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b19 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x828b1eu); f_43b460(c); RC_CHECKRET(0x828b1eu, 0x43b460u, 0x828b1eu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828b1e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828b21 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27509);
  /* 828b22 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b26 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x828b2bu); f_82207c(c); RC_CHECKRET(0x828b2bu, 0x82207cu, 0x828b2bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_828b2b;
L_828b2b:
  /* 828b2b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 828b2c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b2d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27510);
  /* 828b2d mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b30 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b31 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x828b36u); f_82207c(c); RC_CHECKRET(0x828b36u, 0x82207cu, 0x828b36u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_828b36;
L_828b36:
  /* 828b36 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 828b37 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b38(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27511);
  /* 828b38 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b3c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x828b41u); f_82207c(c); RC_CHECKRET(0x828b41u, 0x82207cu, 0x828b41u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_828b41;
L_828b41:
  /* 828b41 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 828b42 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b43(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27512);
  /* 828b43 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b47 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x828b4cu); f_82207c(c); RC_CHECKRET(0x828b4cu, 0x82207cu, 0x828b4cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_828b4c;
L_828b4c:
  /* 828b4c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 828b4d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b4e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27513);
  /* 828b4e mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b51 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b52 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x828b57u); f_82207c(c); RC_CHECKRET(0x828b57u, 0x82207cu, 0x828b57u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_828b57;
L_828b57:
  /* 828b57 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 828b58 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828b59(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27514);
  /* 828b59 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 828b5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828b5d call 0x436ed0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(849)) { c->esp -= 4; ST32(c->esp, 0x828b62u); fi_436ed0(c); RC_CHECKRET(0x828b62u, 0x436ed0u, 0x828b62u); } else rc_native(c, 0x436ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 828b62 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 828b63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828b59u); RC_RETCHK(ebx, 0x828b59u); RC_RETCHK(ebp, 0x828b59u); RC_RETCHK(esi, 0x828b59u); RC_RETCHK(edi, 0x828b59u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828b64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27515);
  goto L_828b64;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_828b64:
  /* 828b64 mov eax, 0x8ef1b4 */ eax = 0x8ef1b4u;
  /* 828b69 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_828b6e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27516);
  /* 828b6e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828b71 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828b74 jmp 0x43d200 */ SYNC_OUT; rc_tail(c, 0x43d200u); return;
}

void f_828b79(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27517);
  /* 828b79 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828b7c add ecx, 0x60 */ { uint32_t a = ecx, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828b7f jmp 0x43e8c0 */ BARRIER; goto L_43e8c0;
L_43e8c0:
  /* 43e8c0 jmp 0x43d3c0 */ SYNC_OUT; rc_tail(c, 0x43d3c0u); return;
}

void f_828b84(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27518);
  /* 828b84 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828b87 add ecx, 0xa0 */ { uint32_t a = ecx, b = 0xa0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828b8d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_828b92(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27519);
  /* 828b92 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828b95 add ecx, 0xdc */ { uint32_t a = ecx, b = 0xdcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828b9b jmp 0x43bd30 */ SYNC_OUT; rc_tail(c, 0x43bd30u); return;
}

void f_828ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27520);
  goto L_828ba0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_828ba0:
  /* 828ba0 mov eax, 0x8ef1f0 */ eax = 0x8ef1f0u;
  /* 828ba5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_828baa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27521);
  /* 828baa mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828bad add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828bb0 jmp 0x43d200 */ SYNC_OUT; rc_tail(c, 0x43d200u); return;
}

void f_828bb5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27522);
  /* 828bb5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828bb8 add ecx, 0x60 */ { uint32_t a = ecx, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828bbb jmp 0x43e8c0 */ BARRIER; goto L_43e8c0;
L_43e8c0:
  /* 43e8c0 jmp 0x43d3c0 */ SYNC_OUT; rc_tail(c, 0x43d3c0u); return;
}

void f_828bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27523);
  /* 828bc0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828bc3 add ecx, 0xa0 */ { uint32_t a = ecx, b = 0xa0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828bc9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_828bce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27524);
  /* 828bce mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828bd1 add ecx, 0xdc */ { uint32_t a = ecx, b = 0xdcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 828bd7 jmp 0x43bd30 */ SYNC_OUT; rc_tail(c, 0x43bd30u); return;
}

void f_828bdc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27525);
  goto L_828bdc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_828bdc:
  /* 828bdc mov eax, 0x8ef22c */ eax = 0x8ef22cu;
  /* 828be1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_828be6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27526);
  /* 828be6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828be9 jmp 0x43f2f0 */ BARRIER; goto L_43f2f0;
L_43f2f0:
  /* 43f2f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f2f2 push 0x82a2e6 */ { uint32_t v = 0x82a2e6u; esp -= 4; ST32(esp, v); }
  /* 43f2f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f2fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f2fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f305 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f306 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43f307 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f308 mov esi, ecx */ esi = ecx;
  /* 43f30a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43f30e mov eax, dword ptr [esi + 0xf8] */ eax = LD32((uint32_t)(esi + 0xf8u));
  /* 43f314 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f316 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f318 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 43f320 je 0x43f32b */ if (zf) { goto L_43f32b; }
  /* 43f322 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f323 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f328u); f_82207c(c); RC_CHECKRET(0x43f328u, 0x82207cu, 0x43f328u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f328 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f32b:
  /* 43f32b mov eax, dword ptr [esi + 0x74] */ eax = LD32((uint32_t)(esi + 0x74u));
  /* 43f32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f32f call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43f334u); f_82209a(c); RC_CHECKRET(0x43f334u, 0x82209au, 0x43f334u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f334 mov dword ptr [esi + 0x74], ebx */ ST32((uint32_t)(esi + 0x74u), ebx);
  /* 43f337 mov eax, dword ptr [esi + 0xf0] */ eax = LD32((uint32_t)(esi + 0xf0u));
  /* 43f33d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f340 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f342 mov dword ptr [esi + 0xdc], 0x879f9c */ ST32((uint32_t)(esi + 0xdcu), 0x879f9cu);
  /* 43f34c je 0x43f357 */ if (zf) { goto L_43f357; }
  /* 43f34e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f34f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f354u); f_82207c(c); RC_CHECKRET(0x43f354u, 0x82207cu, 0x43f354u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f354 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f357:
  /* 43f357 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 43f35d mov dword ptr [esi + 0xdc], 0x873600 */ ST32((uint32_t)(esi + 0xdcu), 0x873600u);
  /* 43f367 call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43f36cu); f_41f970(c); RC_CHECKRET(0x43f36cu, 0x41f970u, 0x43f36cu); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f36c mov edx, dword ptr [0x957cec] */ edx = LD32((uint32_t)(0x957cecu));
  /* 43f372 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f373 lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 43f376 mov dword ptr [0x957cec], edx */ ST32((uint32_t)(0x957cecu), edx);
  /* 43f37c mov byte ptr [esp + 0x14], bl */ ST8((uint32_t)(esp + 0x14u), (ebx & 0xffu));
  /* 43f380 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f385u); f_43d3c0(c); RC_CHECKRET(0x43f385u, 0x43d3c0u, 0x43f385u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f385 mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 43f388 add esi, 0x50 */ { uint32_t a = esi, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43f38b cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f38d jl 0x43f397 */ if ((sf!=of)) { goto L_43f397; }
  /* 43f38f mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43f391 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f393 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f395 jle 0x43f3a0 */ if ((zf|(sf!=of))) { goto L_43f3a0; }
L_43f397:
  /* 43f397 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f398 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43f39du); f_82209a(c); RC_CHECKRET(0x43f39du, 0x82209au, 0x43f39du); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f39d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f3a0:
  /* 43f3a0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43f3a4 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43f3a7 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43f3aa mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43f3ad mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43f3af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f3b0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43f3b1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f3b8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f3bb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828bee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27527);
  /* 828bee push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 828bf3 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 828bf5 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 828bf7 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828bfa add eax, 0x118 */ { uint32_t a = eax, b = 0x118u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 828bff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c00 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x828c05u); f_8220fe(c); RC_CHECKRET(0x828c05u, 0x8220feu, 0x828c05u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828c05 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828c06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27528);
  goto L_828c06;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_828c06:
  /* 828c06 mov eax, 0x8ef258 */ eax = 0x8ef258u;
  /* 828c0b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_828c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27529);
  /* 828c10 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828c13 jmp 0x43f2f0 */ BARRIER; goto L_43f2f0;
L_43f2f0:
  /* 43f2f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43f2f2 push 0x82a2e6 */ { uint32_t v = 0x82a2e6u; esp -= 4; ST32(esp, v); }
  /* 43f2f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43f2fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f2fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43f305 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43f306 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43f307 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43f308 mov esi, ecx */ esi = ecx;
  /* 43f30a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43f30e mov eax, dword ptr [esi + 0xf8] */ eax = LD32((uint32_t)(esi + 0xf8u));
  /* 43f314 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43f316 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f318 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 43f320 je 0x43f32b */ if (zf) { goto L_43f32b; }
  /* 43f322 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f323 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f328u); f_82207c(c); RC_CHECKRET(0x43f328u, 0x82207cu, 0x43f328u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f328 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f32b:
  /* 43f32b mov eax, dword ptr [esi + 0x74] */ eax = LD32((uint32_t)(esi + 0x74u));
  /* 43f32e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f32f call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43f334u); f_82209a(c); RC_CHECKRET(0x43f334u, 0x82209au, 0x43f334u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f334 mov dword ptr [esi + 0x74], ebx */ ST32((uint32_t)(esi + 0x74u), ebx);
  /* 43f337 mov eax, dword ptr [esi + 0xf0] */ eax = LD32((uint32_t)(esi + 0xf0u));
  /* 43f33d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f340 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f342 mov dword ptr [esi + 0xdc], 0x879f9c */ ST32((uint32_t)(esi + 0xdcu), 0x879f9cu);
  /* 43f34c je 0x43f357 */ if (zf) { goto L_43f357; }
  /* 43f34e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f34f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43f354u); f_82207c(c); RC_CHECKRET(0x43f354u, 0x82207cu, 0x43f354u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f354 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f357:
  /* 43f357 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 43f35d mov dword ptr [esi + 0xdc], 0x873600 */ ST32((uint32_t)(esi + 0xdcu), 0x873600u);
  /* 43f367 call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43f36cu); f_41f970(c); RC_CHECKRET(0x43f36cu, 0x41f970u, 0x43f36cu); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f36c mov edx, dword ptr [0x957cec] */ edx = LD32((uint32_t)(0x957cecu));
  /* 43f372 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43f373 lea ecx, [esi + 0x60] */ ecx = (uint32_t)(esi + 0x60u);
  /* 43f376 mov dword ptr [0x957cec], edx */ ST32((uint32_t)(0x957cecu), edx);
  /* 43f37c mov byte ptr [esp + 0x14], bl */ ST8((uint32_t)(esp + 0x14u), (ebx & 0xffu));
  /* 43f380 call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43f385u); f_43d3c0(c); RC_CHECKRET(0x43f385u, 0x43d3c0u, 0x43f385u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43f385 mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 43f388 add esi, 0x50 */ { uint32_t a = esi, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43f38b cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f38d jl 0x43f397 */ if ((sf!=of)) { goto L_43f397; }
  /* 43f38f mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43f391 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43f393 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43f395 jle 0x43f3a0 */ if ((zf|(sf!=of))) { goto L_43f3a0; }
L_43f397:
  /* 43f397 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43f398 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43f39du); f_82209a(c); RC_CHECKRET(0x43f39du, 0x82209au, 0x43f39du); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43f39d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43f3a0:
  /* 43f3a0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43f3a4 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43f3a7 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43f3aa mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43f3ad mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43f3af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43f3b0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43f3b1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43f3b8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43f3bb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828c18(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27530);
  /* 828c18 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 828c1d push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 828c1f push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 828c21 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 828c24 add eax, 0x118 */ { uint32_t a = eax, b = 0x118u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 828c29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c2a call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x828c2fu); f_8220fe(c); RC_CHECKRET(0x828c2fu, 0x8220feu, 0x828c2fu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 828c2f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_828c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27531);
  goto L_828c30;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_828c30:
  /* 828c30 mov eax, 0x8ef284 */ eax = 0x8ef284u;
  /* 828c35 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_828c3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27532);
  /* 828c3a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828c40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c41 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828c47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828c48 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828c4du); fi_4acee0(c); RC_CHECKRET(0x828c4du, 0x4acee0u, 0x828c4du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828c4d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828c50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828c3au); RC_RETCHK(ebx, 0x828c3au); RC_RETCHK(ebp, 0x828c3au); RC_RETCHK(esi, 0x828c3au); RC_RETCHK(edi, 0x828c3au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828c51(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27533);
  /* 828c51 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828c57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c58 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828c5e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828c5f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828c64u); fi_4acee0(c); RC_CHECKRET(0x828c64u, 0x4acee0u, 0x828c64u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828c64 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828c67 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828c51u); RC_RETCHK(ebx, 0x828c51u); RC_RETCHK(ebp, 0x828c51u); RC_RETCHK(esi, 0x828c51u); RC_RETCHK(edi, 0x828c51u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828c68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27534);
  /* 828c68 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828c6e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c6f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828c75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828c76 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828c7bu); fi_4acee0(c); RC_CHECKRET(0x828c7bu, 0x4acee0u, 0x828c7bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828c7b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828c7e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828c68u); RC_RETCHK(ebx, 0x828c68u); RC_RETCHK(ebp, 0x828c68u); RC_RETCHK(esi, 0x828c68u); RC_RETCHK(edi, 0x828c68u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828c7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27535);
  /* 828c7f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828c85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c86 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828c8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828c8d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828c92u); fi_4acee0(c); RC_CHECKRET(0x828c92u, 0x4acee0u, 0x828c92u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828c92 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828c95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828c7fu); RC_RETCHK(ebx, 0x828c7fu); RC_RETCHK(ebp, 0x828c7fu); RC_RETCHK(esi, 0x828c7fu); RC_RETCHK(edi, 0x828c7fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828c96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27536);
  /* 828c96 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828c9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828c9d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828ca3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828ca4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828ca9u); fi_4acee0(c); RC_CHECKRET(0x828ca9u, 0x4acee0u, 0x828ca9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828ca9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828cac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828c96u); RC_RETCHK(ebx, 0x828c96u); RC_RETCHK(ebp, 0x828c96u); RC_RETCHK(esi, 0x828c96u); RC_RETCHK(edi, 0x828c96u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828cad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27537);
  /* 828cad lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828cb3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828cb4 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828cba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828cbb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828cc0u); fi_4acee0(c); RC_CHECKRET(0x828cc0u, 0x4acee0u, 0x828cc0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828cc0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828cc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828cadu); RC_RETCHK(ebx, 0x828cadu); RC_RETCHK(ebp, 0x828cadu); RC_RETCHK(esi, 0x828cadu); RC_RETCHK(edi, 0x828cadu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828cc4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27538);
  /* 828cc4 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828cca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ccb mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828cd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828cd2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828cd7u); fi_4acee0(c); RC_CHECKRET(0x828cd7u, 0x4acee0u, 0x828cd7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828cd7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828cda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828cc4u); RC_RETCHK(ebx, 0x828cc4u); RC_RETCHK(ebp, 0x828cc4u); RC_RETCHK(esi, 0x828cc4u); RC_RETCHK(edi, 0x828cc4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828cdb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27539);
  /* 828cdb lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828ce1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ce2 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828ce8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828ce9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828ceeu); fi_4acee0(c); RC_CHECKRET(0x828ceeu, 0x4acee0u, 0x828ceeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828cee add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828cf1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828cdbu); RC_RETCHK(ebx, 0x828cdbu); RC_RETCHK(ebp, 0x828cdbu); RC_RETCHK(esi, 0x828cdbu); RC_RETCHK(edi, 0x828cdbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828cf2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27540);
  /* 828cf2 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828cf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828cf9 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828cff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d00 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d05u); fi_4acee0(c); RC_CHECKRET(0x828d05u, 0x4acee0u, 0x828d05u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d05 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d08 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828cf2u); RC_RETCHK(ebx, 0x828cf2u); RC_RETCHK(ebp, 0x828cf2u); RC_RETCHK(esi, 0x828cf2u); RC_RETCHK(edi, 0x828cf2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d09(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27541);
  /* 828d09 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828d0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828d10 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d17 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d1cu); fi_4acee0(c); RC_CHECKRET(0x828d1cu, 0x4acee0u, 0x828d1cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d1c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d1f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d09u); RC_RETCHK(ebx, 0x828d09u); RC_RETCHK(ebp, 0x828d09u); RC_RETCHK(esi, 0x828d09u); RC_RETCHK(edi, 0x828d09u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27542);
  /* 828d20 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828d26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828d27 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d2d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d2e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d33u); fi_4acee0(c); RC_CHECKRET(0x828d33u, 0x4acee0u, 0x828d33u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d33 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d20u); RC_RETCHK(ebx, 0x828d20u); RC_RETCHK(ebp, 0x828d20u); RC_RETCHK(esi, 0x828d20u); RC_RETCHK(edi, 0x828d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d37(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27543);
  /* 828d37 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828d3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828d3e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d44 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d45 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d4au); fi_4acee0(c); RC_CHECKRET(0x828d4au, 0x4acee0u, 0x828d4au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d4a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d37u); RC_RETCHK(ebx, 0x828d37u); RC_RETCHK(ebp, 0x828d37u); RC_RETCHK(esi, 0x828d37u); RC_RETCHK(edi, 0x828d37u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d4e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27544);
  /* 828d4e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828d54 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828d55 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d5b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d5c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d61u); fi_4acee0(c); RC_CHECKRET(0x828d61u, 0x4acee0u, 0x828d61u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d61 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d4eu); RC_RETCHK(ebx, 0x828d4eu); RC_RETCHK(ebp, 0x828d4eu); RC_RETCHK(esi, 0x828d4eu); RC_RETCHK(edi, 0x828d4eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27545);
  /* 828d65 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828d6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828d6c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d72 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d73 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d78u); fi_4acee0(c); RC_CHECKRET(0x828d78u, 0x4acee0u, 0x828d78u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d78 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d7b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d65u); RC_RETCHK(ebx, 0x828d65u); RC_RETCHK(ebp, 0x828d65u); RC_RETCHK(esi, 0x828d65u); RC_RETCHK(edi, 0x828d65u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d7c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27546);
  /* 828d7c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828d82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828d83 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828d8a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828d8fu); fi_4acee0(c); RC_CHECKRET(0x828d8fu, 0x4acee0u, 0x828d8fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828d8f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828d92 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d7cu); RC_RETCHK(ebx, 0x828d7cu); RC_RETCHK(ebp, 0x828d7cu); RC_RETCHK(esi, 0x828d7cu); RC_RETCHK(edi, 0x828d7cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828d93(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27547);
  /* 828d93 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828d99 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_828d9e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27548);
  /* 828d9e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828da4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828da5 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828dab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828dac call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828db1u); fi_4acee0(c); RC_CHECKRET(0x828db1u, 0x4acee0u, 0x828db1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828db1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828db4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828d9eu); RC_RETCHK(ebx, 0x828d9eu); RC_RETCHK(ebp, 0x828d9eu); RC_RETCHK(esi, 0x828d9eu); RC_RETCHK(edi, 0x828d9eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828db5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27549);
  /* 828db5 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828dbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828dbc mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828dc2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828dc3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828dc8u); fi_4acee0(c); RC_CHECKRET(0x828dc8u, 0x4acee0u, 0x828dc8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828dc8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828dcb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828db5u); RC_RETCHK(ebx, 0x828db5u); RC_RETCHK(ebp, 0x828db5u); RC_RETCHK(esi, 0x828db5u); RC_RETCHK(edi, 0x828db5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828dcc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27550);
  /* 828dcc lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828dd2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828dd3 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828dd9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828dda call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828ddfu); fi_4acee0(c); RC_CHECKRET(0x828ddfu, 0x4acee0u, 0x828ddfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828ddf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828de2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828dccu); RC_RETCHK(ebx, 0x828dccu); RC_RETCHK(ebp, 0x828dccu); RC_RETCHK(esi, 0x828dccu); RC_RETCHK(edi, 0x828dccu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828de3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27551);
  /* 828de3 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828de9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828dea mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828df0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828df1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828df6u); fi_4acee0(c); RC_CHECKRET(0x828df6u, 0x4acee0u, 0x828df6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828df6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828df9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828de3u); RC_RETCHK(ebx, 0x828de3u); RC_RETCHK(ebp, 0x828de3u); RC_RETCHK(esi, 0x828de3u); RC_RETCHK(edi, 0x828de3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828dfa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27552);
  /* 828dfa lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e01 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e08 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e0du); fi_4acee0(c); RC_CHECKRET(0x828e0du, 0x4acee0u, 0x828e0du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e0d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828dfau); RC_RETCHK(ebx, 0x828dfau); RC_RETCHK(ebp, 0x828dfau); RC_RETCHK(esi, 0x828dfau); RC_RETCHK(edi, 0x828dfau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27553);
  /* 828e11 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e17 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e18 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e1e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e1f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e24u); fi_4acee0(c); RC_CHECKRET(0x828e24u, 0x4acee0u, 0x828e24u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e24 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e27 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e11u); RC_RETCHK(ebx, 0x828e11u); RC_RETCHK(ebp, 0x828e11u); RC_RETCHK(esi, 0x828e11u); RC_RETCHK(edi, 0x828e11u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27554);
  /* 828e28 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e2e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e2f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e36 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e3bu); fi_4acee0(c); RC_CHECKRET(0x828e3bu, 0x4acee0u, 0x828e3bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e3b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e3e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e28u); RC_RETCHK(ebx, 0x828e28u); RC_RETCHK(ebp, 0x828e28u); RC_RETCHK(esi, 0x828e28u); RC_RETCHK(edi, 0x828e28u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e3f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27555);
  /* 828e3f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e46 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e4d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e52u); fi_4acee0(c); RC_CHECKRET(0x828e52u, 0x4acee0u, 0x828e52u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e52 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e3fu); RC_RETCHK(ebx, 0x828e3fu); RC_RETCHK(ebp, 0x828e3fu); RC_RETCHK(esi, 0x828e3fu); RC_RETCHK(edi, 0x828e3fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27556);
  /* 828e56 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e5d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e63 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e64 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e69u); fi_4acee0(c); RC_CHECKRET(0x828e69u, 0x4acee0u, 0x828e69u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e69 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e6c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e56u); RC_RETCHK(ebx, 0x828e56u); RC_RETCHK(ebp, 0x828e56u); RC_RETCHK(esi, 0x828e56u); RC_RETCHK(edi, 0x828e56u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e6d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27557);
  /* 828e6d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e73 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e74 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e7b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e80u); fi_4acee0(c); RC_CHECKRET(0x828e80u, 0x4acee0u, 0x828e80u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e80 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e6du); RC_RETCHK(ebx, 0x828e6du); RC_RETCHK(ebp, 0x828e6du); RC_RETCHK(esi, 0x828e6du); RC_RETCHK(edi, 0x828e6du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e84(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27558);
  /* 828e84 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828e8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828e8b mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828e91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828e92 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828e97u); fi_4acee0(c); RC_CHECKRET(0x828e97u, 0x4acee0u, 0x828e97u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828e97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828e9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e84u); RC_RETCHK(ebx, 0x828e84u); RC_RETCHK(ebp, 0x828e84u); RC_RETCHK(esi, 0x828e84u); RC_RETCHK(edi, 0x828e84u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828e9b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27559);
  /* 828e9b lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828ea1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ea2 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828ea8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828ea9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828eaeu); fi_4acee0(c); RC_CHECKRET(0x828eaeu, 0x4acee0u, 0x828eaeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828eae add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828eb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828e9bu); RC_RETCHK(ebx, 0x828e9bu); RC_RETCHK(ebp, 0x828e9bu); RC_RETCHK(esi, 0x828e9bu); RC_RETCHK(edi, 0x828e9bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828eb2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27560);
  /* 828eb2 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828eb8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828eb9 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828ebf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828ec0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828ec5u); fi_4acee0(c); RC_CHECKRET(0x828ec5u, 0x4acee0u, 0x828ec5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828ec5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828ec8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828eb2u); RC_RETCHK(ebx, 0x828eb2u); RC_RETCHK(ebp, 0x828eb2u); RC_RETCHK(esi, 0x828eb2u); RC_RETCHK(edi, 0x828eb2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828ec9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27561);
  /* 828ec9 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828ecf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ed0 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828ed6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828ed7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828edcu); fi_4acee0(c); RC_CHECKRET(0x828edcu, 0x4acee0u, 0x828edcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828edc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828edf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828ec9u); RC_RETCHK(ebx, 0x828ec9u); RC_RETCHK(ebp, 0x828ec9u); RC_RETCHK(esi, 0x828ec9u); RC_RETCHK(edi, 0x828ec9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27562);
  /* 828ee0 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828ee6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ee7 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828eed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828eee call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828ef3u); fi_4acee0(c); RC_CHECKRET(0x828ef3u, 0x4acee0u, 0x828ef3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828ef3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828ef6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828ee0u); RC_RETCHK(ebx, 0x828ee0u); RC_RETCHK(ebp, 0x828ee0u); RC_RETCHK(esi, 0x828ee0u); RC_RETCHK(edi, 0x828ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828ef7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27563);
  /* 828ef7 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828efd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828efe mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f05 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f0au); fi_4acee0(c); RC_CHECKRET(0x828f0au, 0x4acee0u, 0x828f0au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f0a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f0d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828ef7u); RC_RETCHK(ebx, 0x828ef7u); RC_RETCHK(ebp, 0x828ef7u); RC_RETCHK(esi, 0x828ef7u); RC_RETCHK(edi, 0x828ef7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f0e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27564);
  /* 828f0e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f14 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f15 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f1b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f1c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f21u); fi_4acee0(c); RC_CHECKRET(0x828f21u, 0x4acee0u, 0x828f21u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f21 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f24 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f0eu); RC_RETCHK(ebx, 0x828f0eu); RC_RETCHK(ebp, 0x828f0eu); RC_RETCHK(esi, 0x828f0eu); RC_RETCHK(edi, 0x828f0eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f25(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27565);
  /* 828f25 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f2c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f32 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f33 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f38u); fi_4acee0(c); RC_CHECKRET(0x828f38u, 0x4acee0u, 0x828f38u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f38 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f3b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f25u); RC_RETCHK(ebx, 0x828f25u); RC_RETCHK(ebp, 0x828f25u); RC_RETCHK(esi, 0x828f25u); RC_RETCHK(edi, 0x828f25u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f3c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27566);
  /* 828f3c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f43 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f4a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f4fu); fi_4acee0(c); RC_CHECKRET(0x828f4fu, 0x4acee0u, 0x828f4fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f4f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f52 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f3cu); RC_RETCHK(ebx, 0x828f3cu); RC_RETCHK(ebp, 0x828f3cu); RC_RETCHK(esi, 0x828f3cu); RC_RETCHK(edi, 0x828f3cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27567);
  /* 828f53 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f5a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f61 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f66u); fi_4acee0(c); RC_CHECKRET(0x828f66u, 0x4acee0u, 0x828f66u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f66 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f53u); RC_RETCHK(ebx, 0x828f53u); RC_RETCHK(ebp, 0x828f53u); RC_RETCHK(esi, 0x828f53u); RC_RETCHK(edi, 0x828f53u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f6a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27568);
  /* 828f6a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f71 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f77 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f78 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f7du); fi_4acee0(c); RC_CHECKRET(0x828f7du, 0x4acee0u, 0x828f7du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f7d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f6au); RC_RETCHK(ebx, 0x828f6au); RC_RETCHK(ebp, 0x828f6au); RC_RETCHK(esi, 0x828f6au); RC_RETCHK(edi, 0x828f6au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f81(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27569);
  /* 828f81 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f88 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828f8e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828f8f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828f94u); fi_4acee0(c); RC_CHECKRET(0x828f94u, 0x4acee0u, 0x828f94u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828f94 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828f97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f81u); RC_RETCHK(ebx, 0x828f81u); RC_RETCHK(ebp, 0x828f81u); RC_RETCHK(esi, 0x828f81u); RC_RETCHK(edi, 0x828f81u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828f98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27570);
  /* 828f98 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828f9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828f9f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828fa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828fa6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828fabu); fi_4acee0(c); RC_CHECKRET(0x828fabu, 0x4acee0u, 0x828fabu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828fab add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828fae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828f98u); RC_RETCHK(ebx, 0x828f98u); RC_RETCHK(ebp, 0x828f98u); RC_RETCHK(esi, 0x828f98u); RC_RETCHK(edi, 0x828f98u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828faf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27571);
  /* 828faf lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828fb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828fb6 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828fbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828fbd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828fc2u); fi_4acee0(c); RC_CHECKRET(0x828fc2u, 0x4acee0u, 0x828fc2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828fc2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828fc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828fafu); RC_RETCHK(ebx, 0x828fafu); RC_RETCHK(ebp, 0x828fafu); RC_RETCHK(esi, 0x828fafu); RC_RETCHK(edi, 0x828fafu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828fc6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27572);
  /* 828fc6 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828fcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828fcd mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828fd3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828fd4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828fd9u); fi_4acee0(c); RC_CHECKRET(0x828fd9u, 0x4acee0u, 0x828fd9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828fd9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828fdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828fc6u); RC_RETCHK(ebx, 0x828fc6u); RC_RETCHK(ebp, 0x828fc6u); RC_RETCHK(esi, 0x828fc6u); RC_RETCHK(edi, 0x828fc6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828fdd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27573);
  /* 828fdd lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828fe3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828fe4 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 828fea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 828feb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x828ff0u); fi_4acee0(c); RC_CHECKRET(0x828ff0u, 0x4acee0u, 0x828ff0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 828ff0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 828ff3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828fddu); RC_RETCHK(ebx, 0x828fddu); RC_RETCHK(ebp, 0x828fddu); RC_RETCHK(esi, 0x828fddu); RC_RETCHK(edi, 0x828fddu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_828ff4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27574);
  /* 828ff4 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 828ffa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 828ffb mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829001 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829002 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829007u); fi_4acee0(c); RC_CHECKRET(0x829007u, 0x4acee0u, 0x829007u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829007 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82900a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x828ff4u); RC_RETCHK(ebx, 0x828ff4u); RC_RETCHK(ebp, 0x828ff4u); RC_RETCHK(esi, 0x828ff4u); RC_RETCHK(edi, 0x828ff4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82900b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27575);
  /* 82900b lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829011 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829012 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829018 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829019 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82901eu); fi_4acee0(c); RC_CHECKRET(0x82901eu, 0x4acee0u, 0x82901eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82901e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829021 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82900bu); RC_RETCHK(ebx, 0x82900bu); RC_RETCHK(ebp, 0x82900bu); RC_RETCHK(esi, 0x82900bu); RC_RETCHK(edi, 0x82900bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829022(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27576);
  /* 829022 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829028 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829029 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82902f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829030 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829035u); fi_4acee0(c); RC_CHECKRET(0x829035u, 0x4acee0u, 0x829035u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829035 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829038 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829022u); RC_RETCHK(ebx, 0x829022u); RC_RETCHK(ebp, 0x829022u); RC_RETCHK(esi, 0x829022u); RC_RETCHK(edi, 0x829022u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829039(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27577);
  /* 829039 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82903f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829040 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829046 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829047 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82904cu); fi_4acee0(c); RC_CHECKRET(0x82904cu, 0x4acee0u, 0x82904cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82904c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82904f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829039u); RC_RETCHK(ebx, 0x829039u); RC_RETCHK(ebp, 0x829039u); RC_RETCHK(esi, 0x829039u); RC_RETCHK(edi, 0x829039u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27578);
  /* 829050 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829056 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829057 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82905d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82905e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829063u); fi_4acee0(c); RC_CHECKRET(0x829063u, 0x4acee0u, 0x829063u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829063 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829066 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829050u); RC_RETCHK(ebx, 0x829050u); RC_RETCHK(ebp, 0x829050u); RC_RETCHK(esi, 0x829050u); RC_RETCHK(edi, 0x829050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829067(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27579);
  /* 829067 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82906d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82906e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829074 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829075 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82907au); fi_4acee0(c); RC_CHECKRET(0x82907au, 0x4acee0u, 0x82907au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82907a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82907d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829067u); RC_RETCHK(ebx, 0x829067u); RC_RETCHK(ebp, 0x829067u); RC_RETCHK(esi, 0x829067u); RC_RETCHK(edi, 0x829067u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82907e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27580);
  /* 82907e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829084 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829085 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82908b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82908c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829091u); fi_4acee0(c); RC_CHECKRET(0x829091u, 0x4acee0u, 0x829091u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829091 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829094 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82907eu); RC_RETCHK(ebx, 0x82907eu); RC_RETCHK(ebp, 0x82907eu); RC_RETCHK(esi, 0x82907eu); RC_RETCHK(edi, 0x82907eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829095(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27581);
  /* 829095 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82909b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82909c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8290a2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8290a3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8290a8u); fi_4acee0(c); RC_CHECKRET(0x8290a8u, 0x4acee0u, 0x8290a8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8290a8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8290ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829095u); RC_RETCHK(ebx, 0x829095u); RC_RETCHK(ebp, 0x829095u); RC_RETCHK(esi, 0x829095u); RC_RETCHK(edi, 0x829095u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8290ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27582);
  /* 8290ac lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8290b2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8290b3 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8290b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8290ba call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8290bfu); fi_4acee0(c); RC_CHECKRET(0x8290bfu, 0x4acee0u, 0x8290bfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8290bf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8290c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8290acu); RC_RETCHK(ebx, 0x8290acu); RC_RETCHK(ebp, 0x8290acu); RC_RETCHK(esi, 0x8290acu); RC_RETCHK(edi, 0x8290acu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8290c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27583);
  /* 8290c3 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8290c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8290ca mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8290d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8290d1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8290d6u); fi_4acee0(c); RC_CHECKRET(0x8290d6u, 0x4acee0u, 0x8290d6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8290d6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8290d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8290c3u); RC_RETCHK(ebx, 0x8290c3u); RC_RETCHK(ebp, 0x8290c3u); RC_RETCHK(esi, 0x8290c3u); RC_RETCHK(edi, 0x8290c3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8290da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27584);
  /* 8290da lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8290e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8290e1 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8290e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8290e8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8290edu); fi_4acee0(c); RC_CHECKRET(0x8290edu, 0x4acee0u, 0x8290edu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8290ed add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8290f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8290dau); RC_RETCHK(ebx, 0x8290dau); RC_RETCHK(ebp, 0x8290dau); RC_RETCHK(esi, 0x8290dau); RC_RETCHK(edi, 0x8290dau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8290f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27585);
  /* 8290f1 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8290f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8290f8 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8290fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8290ff call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829104u); fi_4acee0(c); RC_CHECKRET(0x829104u, 0x4acee0u, 0x829104u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829104 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829107 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8290f1u); RC_RETCHK(ebx, 0x8290f1u); RC_RETCHK(ebp, 0x8290f1u); RC_RETCHK(esi, 0x8290f1u); RC_RETCHK(edi, 0x8290f1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829108(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27586);
  /* 829108 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82910e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82910f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829115 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829116 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82911bu); fi_4acee0(c); RC_CHECKRET(0x82911bu, 0x4acee0u, 0x82911bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82911b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82911e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829108u); RC_RETCHK(ebx, 0x829108u); RC_RETCHK(ebp, 0x829108u); RC_RETCHK(esi, 0x829108u); RC_RETCHK(edi, 0x829108u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82911f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27587);
  /* 82911f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829126 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82912c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82912d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829132u); fi_4acee0(c); RC_CHECKRET(0x829132u, 0x4acee0u, 0x829132u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829132 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829135 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82911fu); RC_RETCHK(ebx, 0x82911fu); RC_RETCHK(ebp, 0x82911fu); RC_RETCHK(esi, 0x82911fu); RC_RETCHK(edi, 0x82911fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829136(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27588);
  /* 829136 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82913c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82913d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829143 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829144 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829149u); fi_4acee0(c); RC_CHECKRET(0x829149u, 0x4acee0u, 0x829149u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829149 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82914c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829136u); RC_RETCHK(ebx, 0x829136u); RC_RETCHK(ebp, 0x829136u); RC_RETCHK(esi, 0x829136u); RC_RETCHK(edi, 0x829136u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82914d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27589);
  /* 82914d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829153 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829154 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82915a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82915b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829160u); fi_4acee0(c); RC_CHECKRET(0x829160u, 0x4acee0u, 0x829160u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829160 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829163 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82914du); RC_RETCHK(ebx, 0x82914du); RC_RETCHK(ebp, 0x82914du); RC_RETCHK(esi, 0x82914du); RC_RETCHK(edi, 0x82914du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829164(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27590);
  /* 829164 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82916a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82916b mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829171 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829172 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829177u); fi_4acee0(c); RC_CHECKRET(0x829177u, 0x4acee0u, 0x829177u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829177 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82917a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829164u); RC_RETCHK(ebx, 0x829164u); RC_RETCHK(ebp, 0x829164u); RC_RETCHK(esi, 0x829164u); RC_RETCHK(edi, 0x829164u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82917b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27591);
  /* 82917b lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829181 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829182 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829188 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829189 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82918eu); fi_4acee0(c); RC_CHECKRET(0x82918eu, 0x4acee0u, 0x82918eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82918e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829191 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82917bu); RC_RETCHK(ebx, 0x82917bu); RC_RETCHK(ebp, 0x82917bu); RC_RETCHK(esi, 0x82917bu); RC_RETCHK(edi, 0x82917bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829192(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27592);
  /* 829192 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829198 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829199 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82919f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8291a0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8291a5u); fi_4acee0(c); RC_CHECKRET(0x8291a5u, 0x4acee0u, 0x8291a5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8291a5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8291a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829192u); RC_RETCHK(ebx, 0x829192u); RC_RETCHK(ebp, 0x829192u); RC_RETCHK(esi, 0x829192u); RC_RETCHK(edi, 0x829192u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8291a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27593);
  /* 8291a9 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8291af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8291b0 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8291b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8291b7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8291bcu); fi_4acee0(c); RC_CHECKRET(0x8291bcu, 0x4acee0u, 0x8291bcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8291bc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8291bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8291a9u); RC_RETCHK(ebx, 0x8291a9u); RC_RETCHK(ebp, 0x8291a9u); RC_RETCHK(esi, 0x8291a9u); RC_RETCHK(edi, 0x8291a9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8291c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27594);
  /* 8291c0 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8291c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8291c7 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8291cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8291ce call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8291d3u); fi_4acee0(c); RC_CHECKRET(0x8291d3u, 0x4acee0u, 0x8291d3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8291d3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8291d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8291c0u); RC_RETCHK(ebx, 0x8291c0u); RC_RETCHK(ebp, 0x8291c0u); RC_RETCHK(esi, 0x8291c0u); RC_RETCHK(edi, 0x8291c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8291d7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27595);
  /* 8291d7 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8291dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8291de mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8291e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8291e5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8291eau); fi_4acee0(c); RC_CHECKRET(0x8291eau, 0x4acee0u, 0x8291eau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8291ea add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8291ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8291d7u); RC_RETCHK(ebx, 0x8291d7u); RC_RETCHK(ebp, 0x8291d7u); RC_RETCHK(esi, 0x8291d7u); RC_RETCHK(edi, 0x8291d7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8291ee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27596);
  /* 8291ee lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8291f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8291f5 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8291fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8291fc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829201u); fi_4acee0(c); RC_CHECKRET(0x829201u, 0x4acee0u, 0x829201u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829201 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829204 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8291eeu); RC_RETCHK(ebx, 0x8291eeu); RC_RETCHK(ebp, 0x8291eeu); RC_RETCHK(esi, 0x8291eeu); RC_RETCHK(edi, 0x8291eeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829205(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27597);
  /* 829205 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82920b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82920c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829212 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829213 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829218u); fi_4acee0(c); RC_CHECKRET(0x829218u, 0x4acee0u, 0x829218u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829218 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82921b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829205u); RC_RETCHK(ebx, 0x829205u); RC_RETCHK(ebp, 0x829205u); RC_RETCHK(esi, 0x829205u); RC_RETCHK(edi, 0x829205u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82921c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27598);
  /* 82921c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829222 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829223 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829229 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82922a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82922fu); fi_4acee0(c); RC_CHECKRET(0x82922fu, 0x4acee0u, 0x82922fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82922f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829232 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82921cu); RC_RETCHK(ebx, 0x82921cu); RC_RETCHK(ebp, 0x82921cu); RC_RETCHK(esi, 0x82921cu); RC_RETCHK(edi, 0x82921cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829233(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27599);
  /* 829233 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829239 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82923a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829240 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829241 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829246u); fi_4acee0(c); RC_CHECKRET(0x829246u, 0x4acee0u, 0x829246u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829246 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829249 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829233u); RC_RETCHK(ebx, 0x829233u); RC_RETCHK(ebp, 0x829233u); RC_RETCHK(esi, 0x829233u); RC_RETCHK(edi, 0x829233u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82924a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27600);
  /* 82924a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829250 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829251 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829257 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829258 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82925du); fi_4acee0(c); RC_CHECKRET(0x82925du, 0x4acee0u, 0x82925du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82925d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829260 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82924au); RC_RETCHK(ebx, 0x82924au); RC_RETCHK(ebp, 0x82924au); RC_RETCHK(esi, 0x82924au); RC_RETCHK(edi, 0x82924au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829261(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27601);
  /* 829261 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829267 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829268 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82926e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82926f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829274u); fi_4acee0(c); RC_CHECKRET(0x829274u, 0x4acee0u, 0x829274u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829274 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829277 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829261u); RC_RETCHK(ebx, 0x829261u); RC_RETCHK(ebp, 0x829261u); RC_RETCHK(esi, 0x829261u); RC_RETCHK(edi, 0x829261u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829278(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27602);
  /* 829278 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82927e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82927f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829285 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829286 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82928bu); fi_4acee0(c); RC_CHECKRET(0x82928bu, 0x4acee0u, 0x82928bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82928b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82928e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829278u); RC_RETCHK(ebx, 0x829278u); RC_RETCHK(ebp, 0x829278u); RC_RETCHK(esi, 0x829278u); RC_RETCHK(edi, 0x829278u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82928f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27603);
  /* 82928f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829295 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829296 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82929c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82929d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8292a2u); fi_4acee0(c); RC_CHECKRET(0x8292a2u, 0x4acee0u, 0x8292a2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8292a2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8292a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82928fu); RC_RETCHK(ebx, 0x82928fu); RC_RETCHK(ebp, 0x82928fu); RC_RETCHK(esi, 0x82928fu); RC_RETCHK(edi, 0x82928fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8292a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27604);
  /* 8292a6 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8292ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8292ad mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8292b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8292b4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8292b9u); fi_4acee0(c); RC_CHECKRET(0x8292b9u, 0x4acee0u, 0x8292b9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8292b9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8292bc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8292a6u); RC_RETCHK(ebx, 0x8292a6u); RC_RETCHK(ebp, 0x8292a6u); RC_RETCHK(esi, 0x8292a6u); RC_RETCHK(edi, 0x8292a6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8292bd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27605);
  /* 8292bd lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8292c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8292c4 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8292ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8292cb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8292d0u); fi_4acee0(c); RC_CHECKRET(0x8292d0u, 0x4acee0u, 0x8292d0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8292d0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8292d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8292bdu); RC_RETCHK(ebx, 0x8292bdu); RC_RETCHK(ebp, 0x8292bdu); RC_RETCHK(esi, 0x8292bdu); RC_RETCHK(edi, 0x8292bdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8292d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27606);
  /* 8292d4 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8292da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8292db mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8292e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8292e2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8292e7u); fi_4acee0(c); RC_CHECKRET(0x8292e7u, 0x4acee0u, 0x8292e7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8292e7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8292ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8292d4u); RC_RETCHK(ebx, 0x8292d4u); RC_RETCHK(ebp, 0x8292d4u); RC_RETCHK(esi, 0x8292d4u); RC_RETCHK(edi, 0x8292d4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8292eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27607);
  /* 8292eb lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8292f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8292f2 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8292f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8292f9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8292feu); fi_4acee0(c); RC_CHECKRET(0x8292feu, 0x4acee0u, 0x8292feu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8292fe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829301 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8292ebu); RC_RETCHK(ebx, 0x8292ebu); RC_RETCHK(ebp, 0x8292ebu); RC_RETCHK(esi, 0x8292ebu); RC_RETCHK(edi, 0x8292ebu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829302(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27608);
  /* 829302 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829308 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829309 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82930f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829310 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829315u); fi_4acee0(c); RC_CHECKRET(0x829315u, 0x4acee0u, 0x829315u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829315 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829318 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829302u); RC_RETCHK(ebx, 0x829302u); RC_RETCHK(ebp, 0x829302u); RC_RETCHK(esi, 0x829302u); RC_RETCHK(edi, 0x829302u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829319(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27609);
  /* 829319 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82931f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829320 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829326 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829327 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82932cu); fi_4acee0(c); RC_CHECKRET(0x82932cu, 0x4acee0u, 0x82932cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82932c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82932f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829319u); RC_RETCHK(ebx, 0x829319u); RC_RETCHK(ebp, 0x829319u); RC_RETCHK(esi, 0x829319u); RC_RETCHK(edi, 0x829319u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27610);
  /* 829330 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829336 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829337 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82933d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82933e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829343u); fi_4acee0(c); RC_CHECKRET(0x829343u, 0x4acee0u, 0x829343u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829343 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829346 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829330u); RC_RETCHK(ebx, 0x829330u); RC_RETCHK(ebp, 0x829330u); RC_RETCHK(esi, 0x829330u); RC_RETCHK(edi, 0x829330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829347(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27611);
  /* 829347 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82934d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82934e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829354 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829355 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82935au); fi_4acee0(c); RC_CHECKRET(0x82935au, 0x4acee0u, 0x82935au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82935a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82935d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829347u); RC_RETCHK(ebx, 0x829347u); RC_RETCHK(ebp, 0x829347u); RC_RETCHK(esi, 0x829347u); RC_RETCHK(edi, 0x829347u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82935e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27612);
  /* 82935e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829364 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829365 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82936b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82936c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829371u); fi_4acee0(c); RC_CHECKRET(0x829371u, 0x4acee0u, 0x829371u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829371 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829374 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82935eu); RC_RETCHK(ebx, 0x82935eu); RC_RETCHK(ebp, 0x82935eu); RC_RETCHK(esi, 0x82935eu); RC_RETCHK(edi, 0x82935eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829375(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27613);
  /* 829375 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82937b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82937c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829382 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829383 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829388u); fi_4acee0(c); RC_CHECKRET(0x829388u, 0x4acee0u, 0x829388u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829388 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82938b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829375u); RC_RETCHK(ebx, 0x829375u); RC_RETCHK(ebp, 0x829375u); RC_RETCHK(esi, 0x829375u); RC_RETCHK(edi, 0x829375u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82938c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27614);
  /* 82938c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829392 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829393 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829399 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82939a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82939fu); fi_4acee0(c); RC_CHECKRET(0x82939fu, 0x4acee0u, 0x82939fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82939f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8293a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82938cu); RC_RETCHK(ebx, 0x82938cu); RC_RETCHK(ebp, 0x82938cu); RC_RETCHK(esi, 0x82938cu); RC_RETCHK(edi, 0x82938cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8293a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27615);
  /* 8293a3 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8293a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8293aa mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8293b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8293b1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8293b6u); fi_4acee0(c); RC_CHECKRET(0x8293b6u, 0x4acee0u, 0x8293b6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8293b6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8293b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8293a3u); RC_RETCHK(ebx, 0x8293a3u); RC_RETCHK(ebp, 0x8293a3u); RC_RETCHK(esi, 0x8293a3u); RC_RETCHK(edi, 0x8293a3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8293ba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27616);
  /* 8293ba lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8293c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8293c1 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8293c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8293c8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8293cdu); fi_4acee0(c); RC_CHECKRET(0x8293cdu, 0x4acee0u, 0x8293cdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8293cd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8293d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8293bau); RC_RETCHK(ebx, 0x8293bau); RC_RETCHK(ebp, 0x8293bau); RC_RETCHK(esi, 0x8293bau); RC_RETCHK(edi, 0x8293bau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8293d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27617);
  /* 8293d1 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8293d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8293d8 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8293de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8293df call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8293e4u); fi_4acee0(c); RC_CHECKRET(0x8293e4u, 0x4acee0u, 0x8293e4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8293e4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8293e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8293d1u); RC_RETCHK(ebx, 0x8293d1u); RC_RETCHK(ebp, 0x8293d1u); RC_RETCHK(esi, 0x8293d1u); RC_RETCHK(edi, 0x8293d1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8293e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27618);
  /* 8293e8 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8293ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8293ef mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8293f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8293f6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8293fbu); fi_4acee0(c); RC_CHECKRET(0x8293fbu, 0x4acee0u, 0x8293fbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8293fb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8293fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8293e8u); RC_RETCHK(ebx, 0x8293e8u); RC_RETCHK(ebp, 0x8293e8u); RC_RETCHK(esi, 0x8293e8u); RC_RETCHK(edi, 0x8293e8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8293ff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27619);
  /* 8293ff lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829405 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829406 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82940c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82940d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829412u); fi_4acee0(c); RC_CHECKRET(0x829412u, 0x4acee0u, 0x829412u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829412 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829415 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8293ffu); RC_RETCHK(ebx, 0x8293ffu); RC_RETCHK(ebp, 0x8293ffu); RC_RETCHK(esi, 0x8293ffu); RC_RETCHK(edi, 0x8293ffu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829416(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27620);
  /* 829416 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82941c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82941d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829423 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829424 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829429u); fi_4acee0(c); RC_CHECKRET(0x829429u, 0x4acee0u, 0x829429u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829429 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82942c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829416u); RC_RETCHK(ebx, 0x829416u); RC_RETCHK(ebp, 0x829416u); RC_RETCHK(esi, 0x829416u); RC_RETCHK(edi, 0x829416u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82942d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27621);
  /* 82942d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829433 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829434 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82943a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82943b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829440u); fi_4acee0(c); RC_CHECKRET(0x829440u, 0x4acee0u, 0x829440u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829440 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829443 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82942du); RC_RETCHK(ebx, 0x82942du); RC_RETCHK(ebp, 0x82942du); RC_RETCHK(esi, 0x82942du); RC_RETCHK(edi, 0x82942du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829444(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27622);
  /* 829444 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82944a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82944b mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829451 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829452 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829457u); fi_4acee0(c); RC_CHECKRET(0x829457u, 0x4acee0u, 0x829457u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829457 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82945a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829444u); RC_RETCHK(ebx, 0x829444u); RC_RETCHK(ebp, 0x829444u); RC_RETCHK(esi, 0x829444u); RC_RETCHK(edi, 0x829444u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82945b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27623);
  /* 82945b lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829461 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829462 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829468 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829469 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82946eu); fi_4acee0(c); RC_CHECKRET(0x82946eu, 0x4acee0u, 0x82946eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82946e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829471 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82945bu); RC_RETCHK(ebx, 0x82945bu); RC_RETCHK(ebp, 0x82945bu); RC_RETCHK(esi, 0x82945bu); RC_RETCHK(edi, 0x82945bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829472(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27624);
  /* 829472 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829478 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829479 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82947f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829480 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829485u); fi_4acee0(c); RC_CHECKRET(0x829485u, 0x4acee0u, 0x829485u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829485 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829488 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829472u); RC_RETCHK(ebx, 0x829472u); RC_RETCHK(ebp, 0x829472u); RC_RETCHK(esi, 0x829472u); RC_RETCHK(edi, 0x829472u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829489(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27625);
  /* 829489 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82948f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829490 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829496 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829497 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82949cu); fi_4acee0(c); RC_CHECKRET(0x82949cu, 0x4acee0u, 0x82949cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82949c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82949f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829489u); RC_RETCHK(ebx, 0x829489u); RC_RETCHK(ebp, 0x829489u); RC_RETCHK(esi, 0x829489u); RC_RETCHK(edi, 0x829489u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8294a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27626);
  /* 8294a0 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8294a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8294a7 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8294ad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8294ae call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8294b3u); fi_4acee0(c); RC_CHECKRET(0x8294b3u, 0x4acee0u, 0x8294b3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8294b3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8294b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8294a0u); RC_RETCHK(ebx, 0x8294a0u); RC_RETCHK(ebp, 0x8294a0u); RC_RETCHK(esi, 0x8294a0u); RC_RETCHK(edi, 0x8294a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8294b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27627);
  /* 8294b7 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8294bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8294be mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8294c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8294c5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8294cau); fi_4acee0(c); RC_CHECKRET(0x8294cau, 0x4acee0u, 0x8294cau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8294ca add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8294cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8294b7u); RC_RETCHK(ebx, 0x8294b7u); RC_RETCHK(ebp, 0x8294b7u); RC_RETCHK(esi, 0x8294b7u); RC_RETCHK(edi, 0x8294b7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8294ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27628);
  /* 8294ce lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8294d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8294d5 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8294db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8294dc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8294e1u); fi_4acee0(c); RC_CHECKRET(0x8294e1u, 0x4acee0u, 0x8294e1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8294e1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8294e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8294ceu); RC_RETCHK(ebx, 0x8294ceu); RC_RETCHK(ebp, 0x8294ceu); RC_RETCHK(esi, 0x8294ceu); RC_RETCHK(edi, 0x8294ceu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8294e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27629);
  /* 8294e5 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8294eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8294ec mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8294f2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8294f3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8294f8u); fi_4acee0(c); RC_CHECKRET(0x8294f8u, 0x4acee0u, 0x8294f8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8294f8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8294fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8294e5u); RC_RETCHK(ebx, 0x8294e5u); RC_RETCHK(ebp, 0x8294e5u); RC_RETCHK(esi, 0x8294e5u); RC_RETCHK(edi, 0x8294e5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8294fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27630);
  /* 8294fc lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829502 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829503 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829509 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82950a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82950fu); fi_4acee0(c); RC_CHECKRET(0x82950fu, 0x4acee0u, 0x82950fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82950f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829512 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8294fcu); RC_RETCHK(ebx, 0x8294fcu); RC_RETCHK(ebp, 0x8294fcu); RC_RETCHK(esi, 0x8294fcu); RC_RETCHK(edi, 0x8294fcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829513(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27631);
  /* 829513 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829519 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82951a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829520 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829521 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829526u); fi_4acee0(c); RC_CHECKRET(0x829526u, 0x4acee0u, 0x829526u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829526 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829529 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829513u); RC_RETCHK(ebx, 0x829513u); RC_RETCHK(ebp, 0x829513u); RC_RETCHK(esi, 0x829513u); RC_RETCHK(edi, 0x829513u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82952a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27632);
  /* 82952a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829530 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829531 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829537 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829538 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82953du); fi_4acee0(c); RC_CHECKRET(0x82953du, 0x4acee0u, 0x82953du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82953d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829540 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82952au); RC_RETCHK(ebx, 0x82952au); RC_RETCHK(ebp, 0x82952au); RC_RETCHK(esi, 0x82952au); RC_RETCHK(edi, 0x82952au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829541(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27633);
  /* 829541 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829547 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829548 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82954e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82954f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829554u); fi_4acee0(c); RC_CHECKRET(0x829554u, 0x4acee0u, 0x829554u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829554 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829557 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829541u); RC_RETCHK(ebx, 0x829541u); RC_RETCHK(ebp, 0x829541u); RC_RETCHK(esi, 0x829541u); RC_RETCHK(edi, 0x829541u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829558(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27634);
  /* 829558 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82955e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82955f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829565 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829566 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82956bu); fi_4acee0(c); RC_CHECKRET(0x82956bu, 0x4acee0u, 0x82956bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82956b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82956e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829558u); RC_RETCHK(ebx, 0x829558u); RC_RETCHK(ebp, 0x829558u); RC_RETCHK(esi, 0x829558u); RC_RETCHK(edi, 0x829558u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82956f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27635);
  /* 82956f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829575 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829576 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82957c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82957d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829582u); fi_4acee0(c); RC_CHECKRET(0x829582u, 0x4acee0u, 0x829582u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829582 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829585 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82956fu); RC_RETCHK(ebx, 0x82956fu); RC_RETCHK(ebp, 0x82956fu); RC_RETCHK(esi, 0x82956fu); RC_RETCHK(edi, 0x82956fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829586(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27636);
  /* 829586 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82958c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82958d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829593 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829594 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829599u); fi_4acee0(c); RC_CHECKRET(0x829599u, 0x4acee0u, 0x829599u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829599 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82959c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829586u); RC_RETCHK(ebx, 0x829586u); RC_RETCHK(ebp, 0x829586u); RC_RETCHK(esi, 0x829586u); RC_RETCHK(edi, 0x829586u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82959d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27637);
  /* 82959d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8295a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8295a4 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8295aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8295ab call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8295b0u); fi_4acee0(c); RC_CHECKRET(0x8295b0u, 0x4acee0u, 0x8295b0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8295b0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8295b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82959du); RC_RETCHK(ebx, 0x82959du); RC_RETCHK(ebp, 0x82959du); RC_RETCHK(esi, 0x82959du); RC_RETCHK(edi, 0x82959du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8295b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27638);
  /* 8295b4 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8295ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8295bb mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8295c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8295c2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8295c7u); fi_4acee0(c); RC_CHECKRET(0x8295c7u, 0x4acee0u, 0x8295c7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8295c7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8295ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8295b4u); RC_RETCHK(ebx, 0x8295b4u); RC_RETCHK(ebp, 0x8295b4u); RC_RETCHK(esi, 0x8295b4u); RC_RETCHK(edi, 0x8295b4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8295cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27639);
  /* 8295cb lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8295d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8295d2 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8295d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8295d9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8295deu); fi_4acee0(c); RC_CHECKRET(0x8295deu, 0x4acee0u, 0x8295deu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8295de add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8295e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8295cbu); RC_RETCHK(ebx, 0x8295cbu); RC_RETCHK(ebp, 0x8295cbu); RC_RETCHK(esi, 0x8295cbu); RC_RETCHK(edi, 0x8295cbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8295e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27640);
  /* 8295e2 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8295e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8295e9 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8295ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8295f0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8295f5u); fi_4acee0(c); RC_CHECKRET(0x8295f5u, 0x4acee0u, 0x8295f5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8295f5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8295f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8295e2u); RC_RETCHK(ebx, 0x8295e2u); RC_RETCHK(ebp, 0x8295e2u); RC_RETCHK(esi, 0x8295e2u); RC_RETCHK(edi, 0x8295e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8295f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27641);
  /* 8295f9 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8295ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829600 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829606 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829607 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82960cu); fi_4acee0(c); RC_CHECKRET(0x82960cu, 0x4acee0u, 0x82960cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82960c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82960f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8295f9u); RC_RETCHK(ebx, 0x8295f9u); RC_RETCHK(ebp, 0x8295f9u); RC_RETCHK(esi, 0x8295f9u); RC_RETCHK(edi, 0x8295f9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27642);
  /* 829610 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829616 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829617 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82961d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82961e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829623u); fi_4acee0(c); RC_CHECKRET(0x829623u, 0x4acee0u, 0x829623u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829623 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829626 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829610u); RC_RETCHK(ebx, 0x829610u); RC_RETCHK(ebp, 0x829610u); RC_RETCHK(esi, 0x829610u); RC_RETCHK(edi, 0x829610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829627(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27643);
  /* 829627 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82962d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82962e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829634 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829635 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82963au); fi_4acee0(c); RC_CHECKRET(0x82963au, 0x4acee0u, 0x82963au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82963a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82963d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829627u); RC_RETCHK(ebx, 0x829627u); RC_RETCHK(ebp, 0x829627u); RC_RETCHK(esi, 0x829627u); RC_RETCHK(edi, 0x829627u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82963e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27644);
  /* 82963e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829644 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829645 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82964b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82964c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829651u); fi_4acee0(c); RC_CHECKRET(0x829651u, 0x4acee0u, 0x829651u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829651 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829654 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82963eu); RC_RETCHK(ebx, 0x82963eu); RC_RETCHK(ebp, 0x82963eu); RC_RETCHK(esi, 0x82963eu); RC_RETCHK(edi, 0x82963eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829655(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27645);
  /* 829655 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82965b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82965c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829662 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829663 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829668u); fi_4acee0(c); RC_CHECKRET(0x829668u, 0x4acee0u, 0x829668u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829668 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82966b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829655u); RC_RETCHK(ebx, 0x829655u); RC_RETCHK(ebp, 0x829655u); RC_RETCHK(esi, 0x829655u); RC_RETCHK(edi, 0x829655u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82966c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27646);
  /* 82966c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829672 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829673 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829679 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82967a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82967fu); fi_4acee0(c); RC_CHECKRET(0x82967fu, 0x4acee0u, 0x82967fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82967f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829682 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82966cu); RC_RETCHK(ebx, 0x82966cu); RC_RETCHK(ebp, 0x82966cu); RC_RETCHK(esi, 0x82966cu); RC_RETCHK(edi, 0x82966cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829683(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27647);
  /* 829683 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829689 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82968a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829690 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829691 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829696u); fi_4acee0(c); RC_CHECKRET(0x829696u, 0x4acee0u, 0x829696u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829696 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829699 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829683u); RC_RETCHK(ebx, 0x829683u); RC_RETCHK(ebp, 0x829683u); RC_RETCHK(esi, 0x829683u); RC_RETCHK(edi, 0x829683u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82969a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27648);
  /* 82969a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8296a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8296a1 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8296a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8296a8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8296adu); fi_4acee0(c); RC_CHECKRET(0x8296adu, 0x4acee0u, 0x8296adu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8296ad add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8296b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82969au); RC_RETCHK(ebx, 0x82969au); RC_RETCHK(ebp, 0x82969au); RC_RETCHK(esi, 0x82969au); RC_RETCHK(edi, 0x82969au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8296b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27649);
  /* 8296b1 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8296b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8296b8 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8296be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8296bf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8296c4u); fi_4acee0(c); RC_CHECKRET(0x8296c4u, 0x4acee0u, 0x8296c4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8296c4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8296c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8296b1u); RC_RETCHK(ebx, 0x8296b1u); RC_RETCHK(ebp, 0x8296b1u); RC_RETCHK(esi, 0x8296b1u); RC_RETCHK(edi, 0x8296b1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8296c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27650);
  /* 8296c8 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8296ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8296cf mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8296d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8296d6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8296dbu); fi_4acee0(c); RC_CHECKRET(0x8296dbu, 0x4acee0u, 0x8296dbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8296db add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8296de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8296c8u); RC_RETCHK(ebx, 0x8296c8u); RC_RETCHK(ebp, 0x8296c8u); RC_RETCHK(esi, 0x8296c8u); RC_RETCHK(edi, 0x8296c8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8296df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27651);
  /* 8296df lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8296e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8296e6 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8296ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8296ed call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8296f2u); fi_4acee0(c); RC_CHECKRET(0x8296f2u, 0x4acee0u, 0x8296f2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8296f2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8296f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8296dfu); RC_RETCHK(ebx, 0x8296dfu); RC_RETCHK(ebp, 0x8296dfu); RC_RETCHK(esi, 0x8296dfu); RC_RETCHK(edi, 0x8296dfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8296f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27652);
  /* 8296f6 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8296fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8296fd mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829703 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829704 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829709u); fi_4acee0(c); RC_CHECKRET(0x829709u, 0x4acee0u, 0x829709u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829709 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82970c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8296f6u); RC_RETCHK(ebx, 0x8296f6u); RC_RETCHK(ebp, 0x8296f6u); RC_RETCHK(esi, 0x8296f6u); RC_RETCHK(edi, 0x8296f6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82970d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27653);
  /* 82970d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829713 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829714 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82971a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82971b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829720u); fi_4acee0(c); RC_CHECKRET(0x829720u, 0x4acee0u, 0x829720u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829720 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829723 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82970du); RC_RETCHK(ebx, 0x82970du); RC_RETCHK(ebp, 0x82970du); RC_RETCHK(esi, 0x82970du); RC_RETCHK(edi, 0x82970du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829724(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27654);
  /* 829724 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82972a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82972b mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829731 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829732 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829737u); fi_4acee0(c); RC_CHECKRET(0x829737u, 0x4acee0u, 0x829737u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829737 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82973a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829724u); RC_RETCHK(ebx, 0x829724u); RC_RETCHK(ebp, 0x829724u); RC_RETCHK(esi, 0x829724u); RC_RETCHK(edi, 0x829724u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82973b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27655);
  /* 82973b lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829741 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829742 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829748 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829749 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82974eu); fi_4acee0(c); RC_CHECKRET(0x82974eu, 0x4acee0u, 0x82974eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82974e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829751 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82973bu); RC_RETCHK(ebx, 0x82973bu); RC_RETCHK(ebp, 0x82973bu); RC_RETCHK(esi, 0x82973bu); RC_RETCHK(edi, 0x82973bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829752(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27656);
  /* 829752 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829758 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829759 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82975f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829760 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829765u); fi_4acee0(c); RC_CHECKRET(0x829765u, 0x4acee0u, 0x829765u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829765 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829768 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829752u); RC_RETCHK(ebx, 0x829752u); RC_RETCHK(ebp, 0x829752u); RC_RETCHK(esi, 0x829752u); RC_RETCHK(edi, 0x829752u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829769(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27657);
  /* 829769 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82976f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829770 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829776 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829777 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82977cu); fi_4acee0(c); RC_CHECKRET(0x82977cu, 0x4acee0u, 0x82977cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82977c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82977f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829769u); RC_RETCHK(ebx, 0x829769u); RC_RETCHK(ebp, 0x829769u); RC_RETCHK(esi, 0x829769u); RC_RETCHK(edi, 0x829769u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27658);
  /* 829780 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829786 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829787 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82978d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82978e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829793u); fi_4acee0(c); RC_CHECKRET(0x829793u, 0x4acee0u, 0x829793u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829793 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829796 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829780u); RC_RETCHK(ebx, 0x829780u); RC_RETCHK(ebp, 0x829780u); RC_RETCHK(esi, 0x829780u); RC_RETCHK(edi, 0x829780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829797(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27659);
  /* 829797 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82979d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82979e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8297a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8297a5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8297aau); fi_4acee0(c); RC_CHECKRET(0x8297aau, 0x4acee0u, 0x8297aau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8297aa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8297ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829797u); RC_RETCHK(ebx, 0x829797u); RC_RETCHK(ebp, 0x829797u); RC_RETCHK(esi, 0x829797u); RC_RETCHK(edi, 0x829797u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8297ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27660);
  /* 8297ae lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8297b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8297b5 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8297bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8297bc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8297c1u); fi_4acee0(c); RC_CHECKRET(0x8297c1u, 0x4acee0u, 0x8297c1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8297c1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8297c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8297aeu); RC_RETCHK(ebx, 0x8297aeu); RC_RETCHK(ebp, 0x8297aeu); RC_RETCHK(esi, 0x8297aeu); RC_RETCHK(edi, 0x8297aeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8297c5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27661);
  /* 8297c5 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8297cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8297cc mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8297d2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8297d3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8297d8u); fi_4acee0(c); RC_CHECKRET(0x8297d8u, 0x4acee0u, 0x8297d8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8297d8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8297db ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8297c5u); RC_RETCHK(ebx, 0x8297c5u); RC_RETCHK(ebp, 0x8297c5u); RC_RETCHK(esi, 0x8297c5u); RC_RETCHK(edi, 0x8297c5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8297dc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27662);
  /* 8297dc lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8297e2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8297e3 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8297e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8297ea call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8297efu); fi_4acee0(c); RC_CHECKRET(0x8297efu, 0x4acee0u, 0x8297efu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8297ef add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8297f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8297dcu); RC_RETCHK(ebx, 0x8297dcu); RC_RETCHK(ebp, 0x8297dcu); RC_RETCHK(esi, 0x8297dcu); RC_RETCHK(edi, 0x8297dcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8297f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27663);
  /* 8297f3 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8297f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8297fa mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829800 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829801 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829806u); fi_4acee0(c); RC_CHECKRET(0x829806u, 0x4acee0u, 0x829806u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829806 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829809 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8297f3u); RC_RETCHK(ebx, 0x8297f3u); RC_RETCHK(ebp, 0x8297f3u); RC_RETCHK(esi, 0x8297f3u); RC_RETCHK(edi, 0x8297f3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82980a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27664);
  /* 82980a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829810 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829811 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829817 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829818 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82981du); fi_4acee0(c); RC_CHECKRET(0x82981du, 0x4acee0u, 0x82981du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82981d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829820 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82980au); RC_RETCHK(ebx, 0x82980au); RC_RETCHK(ebp, 0x82980au); RC_RETCHK(esi, 0x82980au); RC_RETCHK(edi, 0x82980au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829821(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27665);
  /* 829821 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829827 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829828 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82982e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82982f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829834u); fi_4acee0(c); RC_CHECKRET(0x829834u, 0x4acee0u, 0x829834u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829834 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829837 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829821u); RC_RETCHK(ebx, 0x829821u); RC_RETCHK(ebp, 0x829821u); RC_RETCHK(esi, 0x829821u); RC_RETCHK(edi, 0x829821u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829838(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27666);
  /* 829838 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82983e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82983f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829845 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829846 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82984bu); fi_4acee0(c); RC_CHECKRET(0x82984bu, 0x4acee0u, 0x82984bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82984b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82984e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829838u); RC_RETCHK(ebx, 0x829838u); RC_RETCHK(ebp, 0x829838u); RC_RETCHK(esi, 0x829838u); RC_RETCHK(edi, 0x829838u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82984f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27667);
  /* 82984f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829855 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829856 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82985c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82985d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829862u); fi_4acee0(c); RC_CHECKRET(0x829862u, 0x4acee0u, 0x829862u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829862 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829865 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82984fu); RC_RETCHK(ebx, 0x82984fu); RC_RETCHK(ebp, 0x82984fu); RC_RETCHK(esi, 0x82984fu); RC_RETCHK(edi, 0x82984fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829866(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27668);
  /* 829866 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82986c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82986d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829873 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829874 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829879u); fi_4acee0(c); RC_CHECKRET(0x829879u, 0x4acee0u, 0x829879u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829879 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82987c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829866u); RC_RETCHK(ebx, 0x829866u); RC_RETCHK(ebp, 0x829866u); RC_RETCHK(esi, 0x829866u); RC_RETCHK(edi, 0x829866u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82987d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27669);
  /* 82987d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829883 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829884 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82988a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82988b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829890u); fi_4acee0(c); RC_CHECKRET(0x829890u, 0x4acee0u, 0x829890u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829890 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829893 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82987du); RC_RETCHK(ebx, 0x82987du); RC_RETCHK(ebp, 0x82987du); RC_RETCHK(esi, 0x82987du); RC_RETCHK(edi, 0x82987du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829894(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27670);
  /* 829894 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82989a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82989b mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8298a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8298a2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8298a7u); fi_4acee0(c); RC_CHECKRET(0x8298a7u, 0x4acee0u, 0x8298a7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8298a7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8298aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829894u); RC_RETCHK(ebx, 0x829894u); RC_RETCHK(ebp, 0x829894u); RC_RETCHK(esi, 0x829894u); RC_RETCHK(edi, 0x829894u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8298ab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27671);
  /* 8298ab lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8298b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8298b2 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8298b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8298b9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8298beu); fi_4acee0(c); RC_CHECKRET(0x8298beu, 0x4acee0u, 0x8298beu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8298be add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8298c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8298abu); RC_RETCHK(ebx, 0x8298abu); RC_RETCHK(ebp, 0x8298abu); RC_RETCHK(esi, 0x8298abu); RC_RETCHK(edi, 0x8298abu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8298c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27672);
  /* 8298c2 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8298c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8298c9 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8298cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8298d0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8298d5u); fi_4acee0(c); RC_CHECKRET(0x8298d5u, 0x4acee0u, 0x8298d5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8298d5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8298d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8298c2u); RC_RETCHK(ebx, 0x8298c2u); RC_RETCHK(ebp, 0x8298c2u); RC_RETCHK(esi, 0x8298c2u); RC_RETCHK(edi, 0x8298c2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8298d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27673);
  /* 8298d9 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8298df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8298e0 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8298e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8298e7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8298ecu); fi_4acee0(c); RC_CHECKRET(0x8298ecu, 0x4acee0u, 0x8298ecu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8298ec add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8298ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8298d9u); RC_RETCHK(ebx, 0x8298d9u); RC_RETCHK(ebp, 0x8298d9u); RC_RETCHK(esi, 0x8298d9u); RC_RETCHK(edi, 0x8298d9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8298f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27674);
  /* 8298f0 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8298f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8298f7 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8298fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8298fe call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829903u); fi_4acee0(c); RC_CHECKRET(0x829903u, 0x4acee0u, 0x829903u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829903 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829906 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8298f0u); RC_RETCHK(ebx, 0x8298f0u); RC_RETCHK(ebp, 0x8298f0u); RC_RETCHK(esi, 0x8298f0u); RC_RETCHK(edi, 0x8298f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829907(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27675);
  /* 829907 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82990d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82990e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829914 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829915 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82991au); fi_4acee0(c); RC_CHECKRET(0x82991au, 0x4acee0u, 0x82991au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82991a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82991d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829907u); RC_RETCHK(ebx, 0x829907u); RC_RETCHK(ebp, 0x829907u); RC_RETCHK(esi, 0x829907u); RC_RETCHK(edi, 0x829907u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82991e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27676);
  /* 82991e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829924 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829925 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82992b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82992c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829931u); fi_4acee0(c); RC_CHECKRET(0x829931u, 0x4acee0u, 0x829931u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829931 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829934 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82991eu); RC_RETCHK(ebx, 0x82991eu); RC_RETCHK(ebp, 0x82991eu); RC_RETCHK(esi, 0x82991eu); RC_RETCHK(edi, 0x82991eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829935(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27677);
  /* 829935 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 82993b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82993c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829942 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829943 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829948u); fi_4acee0(c); RC_CHECKRET(0x829948u, 0x4acee0u, 0x829948u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829948 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82994b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829935u); RC_RETCHK(ebx, 0x829935u); RC_RETCHK(ebp, 0x829935u); RC_RETCHK(esi, 0x829935u); RC_RETCHK(edi, 0x829935u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82994c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27678);
  /* 82994c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829952 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829953 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829959 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82995a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82995fu); fi_4acee0(c); RC_CHECKRET(0x82995fu, 0x4acee0u, 0x82995fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82995f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829962 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82994cu); RC_RETCHK(ebx, 0x82994cu); RC_RETCHK(ebp, 0x82994cu); RC_RETCHK(esi, 0x82994cu); RC_RETCHK(edi, 0x82994cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829963(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27679);
  /* 829963 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829969 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82996a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829970 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829971 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829976u); fi_4acee0(c); RC_CHECKRET(0x829976u, 0x4acee0u, 0x829976u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829976 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829979 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829963u); RC_RETCHK(ebx, 0x829963u); RC_RETCHK(ebp, 0x829963u); RC_RETCHK(esi, 0x829963u); RC_RETCHK(edi, 0x829963u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82997a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27680);
  /* 82997a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829980 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829981 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829987 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829988 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82998du); fi_4acee0(c); RC_CHECKRET(0x82998du, 0x4acee0u, 0x82998du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82998d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829990 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82997au); RC_RETCHK(ebx, 0x82997au); RC_RETCHK(ebp, 0x82997au); RC_RETCHK(esi, 0x82997au); RC_RETCHK(edi, 0x82997au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829991(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27681);
  /* 829991 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829997 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829998 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 82999e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82999f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8299a4u); fi_4acee0(c); RC_CHECKRET(0x8299a4u, 0x4acee0u, 0x8299a4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8299a4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8299a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829991u); RC_RETCHK(ebx, 0x829991u); RC_RETCHK(ebp, 0x829991u); RC_RETCHK(esi, 0x829991u); RC_RETCHK(edi, 0x829991u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8299a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27682);
  /* 8299a8 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8299ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8299af mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8299b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8299b6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8299bbu); fi_4acee0(c); RC_CHECKRET(0x8299bbu, 0x4acee0u, 0x8299bbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8299bb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8299be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8299a8u); RC_RETCHK(ebx, 0x8299a8u); RC_RETCHK(ebp, 0x8299a8u); RC_RETCHK(esi, 0x8299a8u); RC_RETCHK(edi, 0x8299a8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8299bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27683);
  /* 8299bf lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8299c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8299c6 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8299cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8299cd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8299d2u); fi_4acee0(c); RC_CHECKRET(0x8299d2u, 0x4acee0u, 0x8299d2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8299d2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8299d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8299bfu); RC_RETCHK(ebx, 0x8299bfu); RC_RETCHK(ebp, 0x8299bfu); RC_RETCHK(esi, 0x8299bfu); RC_RETCHK(edi, 0x8299bfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8299d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27684);
  /* 8299d6 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8299dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8299dd mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8299e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8299e4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8299e9u); fi_4acee0(c); RC_CHECKRET(0x8299e9u, 0x4acee0u, 0x8299e9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8299e9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8299ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8299d6u); RC_RETCHK(ebx, 0x8299d6u); RC_RETCHK(ebp, 0x8299d6u); RC_RETCHK(esi, 0x8299d6u); RC_RETCHK(edi, 0x8299d6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8299ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27685);
  /* 8299ed lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 8299f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8299f4 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 8299fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8299fb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a00u); fi_4acee0(c); RC_CHECKRET(0x829a00u, 0x4acee0u, 0x829a00u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a00 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8299edu); RC_RETCHK(ebx, 0x8299edu); RC_RETCHK(ebp, 0x8299edu); RC_RETCHK(esi, 0x8299edu); RC_RETCHK(edi, 0x8299edu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a04(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27686);
  /* 829a04 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a0a jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_829a0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27687);
  /* 829a0f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829a16 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829a1d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a22u); fi_4acee0(c); RC_CHECKRET(0x829a22u, 0x4acee0u, 0x829a22u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a22 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a0fu); RC_RETCHK(ebx, 0x829a0fu); RC_RETCHK(ebp, 0x829a0fu); RC_RETCHK(esi, 0x829a0fu); RC_RETCHK(edi, 0x829a0fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a26(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27688);
  /* 829a26 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829a2d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a33 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829a34 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a39u); fi_4acee0(c); RC_CHECKRET(0x829a39u, 0x4acee0u, 0x829a39u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a39 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a3c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a26u); RC_RETCHK(ebx, 0x829a26u); RC_RETCHK(ebp, 0x829a26u); RC_RETCHK(esi, 0x829a26u); RC_RETCHK(edi, 0x829a26u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a3d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27689);
  /* 829a3d lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a43 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829a44 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a4a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829a4b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a50u); fi_4acee0(c); RC_CHECKRET(0x829a50u, 0x4acee0u, 0x829a50u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a50 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a3du); RC_RETCHK(ebx, 0x829a3du); RC_RETCHK(ebp, 0x829a3du); RC_RETCHK(esi, 0x829a3du); RC_RETCHK(edi, 0x829a3du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a54(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27690);
  /* 829a54 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829a5b mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829a62 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a67u); fi_4acee0(c); RC_CHECKRET(0x829a67u, 0x4acee0u, 0x829a67u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a67 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a54u); RC_RETCHK(ebx, 0x829a54u); RC_RETCHK(ebp, 0x829a54u); RC_RETCHK(esi, 0x829a54u); RC_RETCHK(edi, 0x829a54u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a6b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27691);
  /* 829a6b lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829a72 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829a79 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a7eu); fi_4acee0(c); RC_CHECKRET(0x829a7eu, 0x4acee0u, 0x829a7eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a7e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a6bu); RC_RETCHK(ebx, 0x829a6bu); RC_RETCHK(ebp, 0x829a6bu); RC_RETCHK(esi, 0x829a6bu); RC_RETCHK(edi, 0x829a6bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a82(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27692);
  /* 829a82 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829a89 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829a8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829a90 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829a95u); fi_4acee0(c); RC_CHECKRET(0x829a95u, 0x4acee0u, 0x829a95u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829a95 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829a98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a82u); RC_RETCHK(ebx, 0x829a82u); RC_RETCHK(ebp, 0x829a82u); RC_RETCHK(esi, 0x829a82u); RC_RETCHK(edi, 0x829a82u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829a99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27693);
  /* 829a99 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829a9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829aa0 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829aa6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829aa7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829aacu); fi_4acee0(c); RC_CHECKRET(0x829aacu, 0x4acee0u, 0x829aacu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829aac add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829aaf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829a99u); RC_RETCHK(ebx, 0x829a99u); RC_RETCHK(ebp, 0x829a99u); RC_RETCHK(esi, 0x829a99u); RC_RETCHK(edi, 0x829a99u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27694);
  /* 829ab0 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829ab6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829ab7 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829abd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829abe call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829ac3u); fi_4acee0(c); RC_CHECKRET(0x829ac3u, 0x4acee0u, 0x829ac3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829ac3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829ac6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829ab0u); RC_RETCHK(ebx, 0x829ab0u); RC_RETCHK(ebp, 0x829ab0u); RC_RETCHK(esi, 0x829ab0u); RC_RETCHK(edi, 0x829ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829ac7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27695);
  /* 829ac7 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829acd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829ace mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829ad4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829ad5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829adau); fi_4acee0(c); RC_CHECKRET(0x829adau, 0x4acee0u, 0x829adau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829ada add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829add ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829ac7u); RC_RETCHK(ebx, 0x829ac7u); RC_RETCHK(ebp, 0x829ac7u); RC_RETCHK(esi, 0x829ac7u); RC_RETCHK(edi, 0x829ac7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829ade(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27696);
  /* 829ade lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829ae4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829ae5 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829aeb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829aec call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829af1u); fi_4acee0(c); RC_CHECKRET(0x829af1u, 0x4acee0u, 0x829af1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829af1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829af4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829adeu); RC_RETCHK(ebx, 0x829adeu); RC_RETCHK(ebp, 0x829adeu); RC_RETCHK(esi, 0x829adeu); RC_RETCHK(edi, 0x829adeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829af5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27697);
  /* 829af5 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829afb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829afc mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b02 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b03 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b08u); fi_4acee0(c); RC_CHECKRET(0x829b08u, 0x4acee0u, 0x829b08u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b08 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b0b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829af5u); RC_RETCHK(ebx, 0x829af5u); RC_RETCHK(ebp, 0x829af5u); RC_RETCHK(esi, 0x829af5u); RC_RETCHK(edi, 0x829af5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27698);
  /* 829b0c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b13 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b1a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b1fu); fi_4acee0(c); RC_CHECKRET(0x829b1fu, 0x4acee0u, 0x829b1fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b1f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b0cu); RC_RETCHK(ebx, 0x829b0cu); RC_RETCHK(ebp, 0x829b0cu); RC_RETCHK(esi, 0x829b0cu); RC_RETCHK(edi, 0x829b0cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b23(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27699);
  /* 829b23 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b2a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b31 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b36u); fi_4acee0(c); RC_CHECKRET(0x829b36u, 0x4acee0u, 0x829b36u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b36 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b23u); RC_RETCHK(ebx, 0x829b23u); RC_RETCHK(ebp, 0x829b23u); RC_RETCHK(esi, 0x829b23u); RC_RETCHK(edi, 0x829b23u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27700);
  /* 829b3a lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b41 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b48 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b4du); fi_4acee0(c); RC_CHECKRET(0x829b4du, 0x4acee0u, 0x829b4du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b4d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b3au); RC_RETCHK(ebx, 0x829b3au); RC_RETCHK(ebp, 0x829b3au); RC_RETCHK(esi, 0x829b3au); RC_RETCHK(edi, 0x829b3au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b51(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27701);
  /* 829b51 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b58 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b5e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b5f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b64u); fi_4acee0(c); RC_CHECKRET(0x829b64u, 0x4acee0u, 0x829b64u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b64 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b67 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b51u); RC_RETCHK(ebx, 0x829b51u); RC_RETCHK(ebp, 0x829b51u); RC_RETCHK(esi, 0x829b51u); RC_RETCHK(edi, 0x829b51u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27702);
  /* 829b68 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b6e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b6f mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b76 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b7bu); fi_4acee0(c); RC_CHECKRET(0x829b7bu, 0x4acee0u, 0x829b7bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b7b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b7e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b68u); RC_RETCHK(ebx, 0x829b68u); RC_RETCHK(ebp, 0x829b68u); RC_RETCHK(esi, 0x829b68u); RC_RETCHK(edi, 0x829b68u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27703);
  /* 829b7f lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b86 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829b8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829b8d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829b92u); fi_4acee0(c); RC_CHECKRET(0x829b92u, 0x4acee0u, 0x829b92u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829b92 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829b95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b7fu); RC_RETCHK(ebx, 0x829b7fu); RC_RETCHK(ebp, 0x829b7fu); RC_RETCHK(esi, 0x829b7fu); RC_RETCHK(edi, 0x829b7fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829b96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27704);
  /* 829b96 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829b9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829b9d mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829ba3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829ba4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829ba9u); fi_4acee0(c); RC_CHECKRET(0x829ba9u, 0x4acee0u, 0x829ba9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829ba9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829bac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829b96u); RC_RETCHK(ebx, 0x829b96u); RC_RETCHK(ebp, 0x829b96u); RC_RETCHK(esi, 0x829b96u); RC_RETCHK(edi, 0x829b96u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829bad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27705);
  /* 829bad lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829bb3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829bb4 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829bba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829bbb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829bc0u); fi_4acee0(c); RC_CHECKRET(0x829bc0u, 0x4acee0u, 0x829bc0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829bc0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829bc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829badu); RC_RETCHK(ebx, 0x829badu); RC_RETCHK(ebp, 0x829badu); RC_RETCHK(esi, 0x829badu); RC_RETCHK(edi, 0x829badu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829bc4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27706);
  /* 829bc4 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829bca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829bcb mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829bd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829bd2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829bd7u); fi_4acee0(c); RC_CHECKRET(0x829bd7u, 0x4acee0u, 0x829bd7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829bd7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829bda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829bc4u); RC_RETCHK(ebx, 0x829bc4u); RC_RETCHK(ebp, 0x829bc4u); RC_RETCHK(esi, 0x829bc4u); RC_RETCHK(edi, 0x829bc4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829bdb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27707);
  /* 829bdb lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829be1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829be2 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829be8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829be9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829beeu); fi_4acee0(c); RC_CHECKRET(0x829beeu, 0x4acee0u, 0x829beeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829bee add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829bf1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829bdbu); RC_RETCHK(ebx, 0x829bdbu); RC_RETCHK(ebp, 0x829bdbu); RC_RETCHK(esi, 0x829bdbu); RC_RETCHK(edi, 0x829bdbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829bf2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27708);
  /* 829bf2 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829bf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829bf9 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829bff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c00 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c05u); fi_4acee0(c); RC_CHECKRET(0x829c05u, 0x4acee0u, 0x829c05u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c05 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c08 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829bf2u); RC_RETCHK(ebx, 0x829bf2u); RC_RETCHK(ebp, 0x829bf2u); RC_RETCHK(esi, 0x829bf2u); RC_RETCHK(edi, 0x829bf2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c09(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27709);
  /* 829c09 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c10 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829c16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c17 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c1cu); fi_4acee0(c); RC_CHECKRET(0x829c1cu, 0x4acee0u, 0x829c1cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c1c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c1f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c09u); RC_RETCHK(ebx, 0x829c09u); RC_RETCHK(ebp, 0x829c09u); RC_RETCHK(esi, 0x829c09u); RC_RETCHK(edi, 0x829c09u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27710);
  /* 829c20 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c27 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829c2d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c2e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c33u); fi_4acee0(c); RC_CHECKRET(0x829c33u, 0x4acee0u, 0x829c33u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c33 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c20u); RC_RETCHK(ebx, 0x829c20u); RC_RETCHK(ebp, 0x829c20u); RC_RETCHK(esi, 0x829c20u); RC_RETCHK(edi, 0x829c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c37(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27711);
  /* 829c37 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c3e mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829c44 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c45 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c4au); fi_4acee0(c); RC_CHECKRET(0x829c4au, 0x4acee0u, 0x829c4au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c4a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c37u); RC_RETCHK(ebx, 0x829c37u); RC_RETCHK(ebp, 0x829c37u); RC_RETCHK(esi, 0x829c37u); RC_RETCHK(edi, 0x829c37u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c4e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27712);
  /* 829c4e lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c54 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c55 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829c5b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c5c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c61u); fi_4acee0(c); RC_CHECKRET(0x829c61u, 0x4acee0u, 0x829c61u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c61 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c4eu); RC_RETCHK(ebx, 0x829c4eu); RC_RETCHK(ebp, 0x829c4eu); RC_RETCHK(esi, 0x829c4eu); RC_RETCHK(edi, 0x829c4eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27713);
  /* 829c65 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c6c mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829c72 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c73 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c78u); fi_4acee0(c); RC_CHECKRET(0x829c78u, 0x4acee0u, 0x829c78u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c78 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c7b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c65u); RC_RETCHK(ebx, 0x829c65u); RC_RETCHK(ebp, 0x829c65u); RC_RETCHK(esi, 0x829c65u); RC_RETCHK(edi, 0x829c65u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c7c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27714);
  /* 829c7c lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c83 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829c89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829c8a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829c8fu); fi_4acee0(c); RC_CHECKRET(0x829c8fu, 0x4acee0u, 0x829c8fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829c8f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829c92 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c7cu); RC_RETCHK(ebx, 0x829c7cu); RC_RETCHK(ebp, 0x829c7cu); RC_RETCHK(esi, 0x829c7cu); RC_RETCHK(edi, 0x829c7cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829c93(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27715);
  /* 829c93 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829c99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829c9a mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829ca0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829ca1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829ca6u); fi_4acee0(c); RC_CHECKRET(0x829ca6u, 0x4acee0u, 0x829ca6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829ca6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829ca9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829c93u); RC_RETCHK(ebx, 0x829c93u); RC_RETCHK(ebp, 0x829c93u); RC_RETCHK(esi, 0x829c93u); RC_RETCHK(edi, 0x829c93u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829caa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27716);
  /* 829caa lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829cb0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829cb1 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829cb7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829cb8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829cbdu); fi_4acee0(c); RC_CHECKRET(0x829cbdu, 0x4acee0u, 0x829cbdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829cbd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829cc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829caau); RC_RETCHK(ebx, 0x829caau); RC_RETCHK(ebp, 0x829caau); RC_RETCHK(esi, 0x829caau); RC_RETCHK(edi, 0x829caau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829cc1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27717);
  /* 829cc1 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829cc7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829cc8 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829cce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829ccf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829cd4u); fi_4acee0(c); RC_CHECKRET(0x829cd4u, 0x4acee0u, 0x829cd4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829cd4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829cd7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829cc1u); RC_RETCHK(ebx, 0x829cc1u); RC_RETCHK(ebp, 0x829cc1u); RC_RETCHK(esi, 0x829cc1u); RC_RETCHK(edi, 0x829cc1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829cd8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27718);
  /* 829cd8 lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829cde push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829cdf mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829ce5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829ce6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829cebu); fi_4acee0(c); RC_CHECKRET(0x829cebu, 0x4acee0u, 0x829cebu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829ceb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829cee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829cd8u); RC_RETCHK(ebx, 0x829cd8u); RC_RETCHK(ebp, 0x829cd8u); RC_RETCHK(esi, 0x829cd8u); RC_RETCHK(edi, 0x829cd8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_829cef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(27719);
  /* 829cef lea eax, [ebp - 0x400c] */ eax = (uint32_t)(ebp + 0xffffbff4u);
  /* 829cf5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 829cf6 mov ecx, dword ptr [ebp - 0x4010] */ ecx = LD32((uint32_t)(ebp + 0xffffbff0u));
  /* 829cfc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 829cfd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x829d02u); fi_4acee0(c); RC_CHECKRET(0x829d02u, 0x4acee0u, 0x829d02u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 829d02 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 829d05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x829cefu); RC_RETCHK(ebx, 0x829cefu); RC_RETCHK(ebp, 0x829cefu); RC_RETCHK(esi, 0x829cefu); RC_RETCHK(edi, 0x829cefu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

