#include "recomp.h"
#include "leaves.h"

void f_862110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40480);
  /* 862110 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862115 mov byte ptr [0x971e90], al */ ST8((uint32_t)(0x971e90u), (eax & 0xffu));
  /* 86211a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862110u); RC_RETCHK(edx, 0x862110u); RC_RETCHK(ebx, 0x862110u); RC_RETCHK(ebp, 0x862110u); RC_RETCHK(esi, 0x862110u); RC_RETCHK(edi, 0x862110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40481);
  /* 862120 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862121 mov ebp, esp */ ebp = esp;
  /* 862123 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862126 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862129 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86212c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86212d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862131 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862132 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862136 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862137 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86213b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86213c mov ecx, 0x971ea0 */ ecx = 0x971ea0u;
  /* 862141 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862149 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862151 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862159 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862161 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862169 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862171 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862179 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862181 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862189 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862191 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862199 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8621a1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8621a9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8621b1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8621b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8621c1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8621c6u); f_4019a0(c); RC_CHECKRET(0x8621c6u, 0x4019a0u, 0x8621c6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8621c6 mov esp, ebp */ esp = ebp;
  /* 8621c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8621c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862120u); RC_RETCHK(ebp, 0x862120u); RC_RETCHK(esi, 0x862120u); RC_RETCHK(edi, 0x862120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8621d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40482);
  /* 8621d0 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 8621d5 mov dword ptr [0x971e94], eax */ ST32((uint32_t)(0x971e94u), eax);
  /* 8621da inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8621db mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 8621e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8621d0u); RC_RETCHK(edx, 0x8621d0u); RC_RETCHK(ebx, 0x8621d0u); RC_RETCHK(ebp, 0x8621d0u); RC_RETCHK(esi, 0x8621d0u); RC_RETCHK(edi, 0x8621d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8621f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40483);
  /* 8621f0 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 8621f5 mov dword ptr [0x971ee8], eax */ ST32((uint32_t)(0x971ee8u), eax);
  /* 8621fa inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8621fb mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 862200 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8621f0u); RC_RETCHK(edx, 0x8621f0u); RC_RETCHK(ebx, 0x8621f0u); RC_RETCHK(ebp, 0x8621f0u); RC_RETCHK(esi, 0x8621f0u); RC_RETCHK(edi, 0x8621f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40484);
  /* 862210 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 862215 mov dword ptr [0x971eec], eax */ ST32((uint32_t)(0x971eecu), eax);
  /* 86221a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 86221b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 862220 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862210u); RC_RETCHK(edx, 0x862210u); RC_RETCHK(ebx, 0x862210u); RC_RETCHK(ebp, 0x862210u); RC_RETCHK(esi, 0x862210u); RC_RETCHK(edi, 0x862210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40485);
  /* 862230 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 862235 mov dword ptr [0x971ee0], eax */ ST32((uint32_t)(0x971ee0u), eax);
  /* 86223a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 86223b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 862240 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862230u); RC_RETCHK(edx, 0x862230u); RC_RETCHK(ebx, 0x862230u); RC_RETCHK(ebp, 0x862230u); RC_RETCHK(esi, 0x862230u); RC_RETCHK(edi, 0x862230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40486);
  /* 862250 mov eax, dword ptr [0x971e8c] */ eax = LD32((uint32_t)(0x971e8cu));
  /* 862255 mov dword ptr [0x971ee4], eax */ ST32((uint32_t)(0x971ee4u), eax);
  /* 86225a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 86225b mov dword ptr [0x971e8c], eax */ ST32((uint32_t)(0x971e8cu), eax);
  /* 862260 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862250u); RC_RETCHK(edx, 0x862250u); RC_RETCHK(ebx, 0x862250u); RC_RETCHK(ebp, 0x862250u); RC_RETCHK(esi, 0x862250u); RC_RETCHK(edi, 0x862250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40487);
  /* 862270 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862275 mov byte ptr [0x971f4d], al */ ST8((uint32_t)(0x971f4du), (eax & 0xffu));
  /* 86227a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862270u); RC_RETCHK(edx, 0x862270u); RC_RETCHK(ebx, 0x862270u); RC_RETCHK(ebp, 0x862270u); RC_RETCHK(esi, 0x862270u); RC_RETCHK(edi, 0x862270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40488);
  /* 862280 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862285 mov byte ptr [0x971f4c], al */ ST8((uint32_t)(0x971f4cu), (eax & 0xffu));
  /* 86228a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862280u); RC_RETCHK(edx, 0x862280u); RC_RETCHK(ebx, 0x862280u); RC_RETCHK(ebp, 0x862280u); RC_RETCHK(esi, 0x862280u); RC_RETCHK(edi, 0x862280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40489);
  /* 862290 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862291 mov ebp, esp */ ebp = esp;
  /* 862293 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862296 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862299 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86229c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86229d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8622a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8622a2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8622a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8622a7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8622ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8622ac mov ecx, 0x971f50 */ ecx = 0x971f50u;
  /* 8622b1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8622b9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8622c1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8622c9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8622d1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8622d9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8622e1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8622e9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8622f1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8622f9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862301 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862309 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862311 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862319 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862321 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862329 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862331 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862336u); f_4019a0(c); RC_CHECKRET(0x862336u, 0x4019a0u, 0x862336u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862336 mov esp, ebp */ esp = ebp;
  /* 862338 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862339 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862290u); RC_RETCHK(ebp, 0x862290u); RC_RETCHK(esi, 0x862290u); RC_RETCHK(edi, 0x862290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40490);
  /* 862340 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862345 mov byte ptr [0x971fa9], al */ ST8((uint32_t)(0x971fa9u), (eax & 0xffu));
  /* 86234a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862340u); RC_RETCHK(edx, 0x862340u); RC_RETCHK(ebx, 0x862340u); RC_RETCHK(ebp, 0x862340u); RC_RETCHK(esi, 0x862340u); RC_RETCHK(edi, 0x862340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40491);
  /* 862350 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862355 mov byte ptr [0x971fa8], al */ ST8((uint32_t)(0x971fa8u), (eax & 0xffu));
  /* 86235a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862350u); RC_RETCHK(edx, 0x862350u); RC_RETCHK(ebx, 0x862350u); RC_RETCHK(ebp, 0x862350u); RC_RETCHK(esi, 0x862350u); RC_RETCHK(edi, 0x862350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40492);
  /* 862360 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862361 mov ebp, esp */ ebp = esp;
  /* 862363 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862366 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862369 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86236c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86236d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862371 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862372 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862376 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862377 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86237b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86237c mov ecx, 0x971fb0 */ ecx = 0x971fb0u;
  /* 862381 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862389 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862391 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862399 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8623a1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8623a9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8623b1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8623b9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8623c1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8623c9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8623d1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8623d9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8623e1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8623e9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8623f1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8623f9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862401 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862406u); f_4019a0(c); RC_CHECKRET(0x862406u, 0x4019a0u, 0x862406u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862406 mov esp, ebp */ esp = ebp;
  /* 862408 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862409 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862360u); RC_RETCHK(ebp, 0x862360u); RC_RETCHK(esi, 0x862360u); RC_RETCHK(edi, 0x862360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40493);
  /* 862410 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862415 mov byte ptr [0x972685], al */ ST8((uint32_t)(0x972685u), (eax & 0xffu));
  /* 86241a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862410u); RC_RETCHK(edx, 0x862410u); RC_RETCHK(ebx, 0x862410u); RC_RETCHK(ebp, 0x862410u); RC_RETCHK(esi, 0x862410u); RC_RETCHK(edi, 0x862410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40494);
  /* 862420 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862425 mov byte ptr [0x972684], al */ ST8((uint32_t)(0x972684u), (eax & 0xffu));
  /* 86242a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862420u); RC_RETCHK(edx, 0x862420u); RC_RETCHK(ebx, 0x862420u); RC_RETCHK(ebp, 0x862420u); RC_RETCHK(esi, 0x862420u); RC_RETCHK(edi, 0x862420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40495);
  /* 862430 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862431 mov ebp, esp */ ebp = esp;
  /* 862433 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862436 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862439 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86243c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86243d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862441 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862442 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862446 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862447 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86244b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86244c mov ecx, 0x9726d0 */ ecx = 0x9726d0u;
  /* 862451 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862459 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862461 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862469 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862471 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862479 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862481 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862489 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862491 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862499 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8624a1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8624a9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8624b1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8624b9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8624c1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8624c9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8624d1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8624d6u); f_4019a0(c); RC_CHECKRET(0x8624d6u, 0x4019a0u, 0x8624d6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8624d6 mov esp, ebp */ esp = ebp;
  /* 8624d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8624d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862430u); RC_RETCHK(ebp, 0x862430u); RC_RETCHK(esi, 0x862430u); RC_RETCHK(edi, 0x862430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8624e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40496);
  /* 8624e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8624e5 mov byte ptr [0x97281d], al */ ST8((uint32_t)(0x97281du), (eax & 0xffu));
  /* 8624ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8624e0u); RC_RETCHK(edx, 0x8624e0u); RC_RETCHK(ebx, 0x8624e0u); RC_RETCHK(ebp, 0x8624e0u); RC_RETCHK(esi, 0x8624e0u); RC_RETCHK(edi, 0x8624e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8624f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40497);
  /* 8624f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8624f5 mov byte ptr [0x97281c], al */ ST8((uint32_t)(0x97281cu), (eax & 0xffu));
  /* 8624fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8624f0u); RC_RETCHK(edx, 0x8624f0u); RC_RETCHK(ebx, 0x8624f0u); RC_RETCHK(ebp, 0x8624f0u); RC_RETCHK(esi, 0x8624f0u); RC_RETCHK(edi, 0x8624f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40498);
  /* 862500 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862501 mov ebp, esp */ ebp = esp;
  /* 862503 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862506 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862509 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86250c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86250d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862511 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862512 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862516 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862517 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86251b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86251c mov ecx, 0x972860 */ ecx = 0x972860u;
  /* 862521 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862529 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862531 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862539 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862541 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862549 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862551 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862559 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862561 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862569 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862571 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862579 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862581 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862589 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862591 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862599 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8625a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8625a6u); f_4019a0(c); RC_CHECKRET(0x8625a6u, 0x4019a0u, 0x8625a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8625a6 mov esp, ebp */ esp = ebp;
  /* 8625a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8625a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862500u); RC_RETCHK(ebp, 0x862500u); RC_RETCHK(esi, 0x862500u); RC_RETCHK(edi, 0x862500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8625b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40499);
  /* 8625b0 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 8625b5 call 0x749ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22410)) { c->esp -= 4; ST32(c->esp, 0x8625bau); fi_749ff0(c); RC_CHECKRET(0x8625bau, 0x749ff0u, 0x8625bau); } else rc_native(c, 0x749ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 8625ba push 0x86def0 */ { uint32_t v = 0x86def0u; esp -= 4; ST32(esp, v); }
  /* 8625bf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8625c4u); f_822293(c); RC_CHECKRET(0x8625c4u, 0x822293u, 0x8625c4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8625c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8625c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8625d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40500);
  /* 8625d0 mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 8625d5 call 0x749ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22410)) { c->esp -= 4; ST32(c->esp, 0x8625dau); fi_749ff0(c); RC_CHECKRET(0x8625dau, 0x749ff0u, 0x8625dau); } else rc_native(c, 0x749ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 8625da push 0x86df00 */ { uint32_t v = 0x86df00u; esp -= 4; ST32(esp, v); }
  /* 8625df call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8625e4u); f_822293(c); RC_CHECKRET(0x8625e4u, 0x822293u, 0x8625e4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8625e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8625e5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8625f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40501);
  /* 8625f0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8625f5 mov dword ptr [0x93af44], eax */ ST32((uint32_t)(0x93af44u), eax);
  /* 8625fa mov dword ptr [0x970d4c], 0x93af40 */ ST32((uint32_t)(0x970d4cu), 0x93af40u);
  /* 862604 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8625f0u); RC_RETCHK(edx, 0x8625f0u); RC_RETCHK(ebx, 0x8625f0u); RC_RETCHK(ebp, 0x8625f0u); RC_RETCHK(esi, 0x8625f0u); RC_RETCHK(edi, 0x8625f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40502);
  /* 862610 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862615 mov byte ptr [0x972915], al */ ST8((uint32_t)(0x972915u), (eax & 0xffu));
  /* 86261a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862610u); RC_RETCHK(edx, 0x862610u); RC_RETCHK(ebx, 0x862610u); RC_RETCHK(ebp, 0x862610u); RC_RETCHK(esi, 0x862610u); RC_RETCHK(edi, 0x862610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40503);
  /* 862620 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862621 mov ebp, esp */ ebp = esp;
  /* 862623 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862626 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862629 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86262c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86262d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862631 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862632 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862636 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862637 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86263b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86263c mov ecx, 0x972920 */ ecx = 0x972920u;
  /* 862641 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862649 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862651 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862659 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862661 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862669 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862671 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862679 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862681 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862689 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862691 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862699 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8626a1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8626a9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8626b1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8626b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8626c1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8626c6u); f_4019a0(c); RC_CHECKRET(0x8626c6u, 0x4019a0u, 0x8626c6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8626c6 mov esp, ebp */ esp = ebp;
  /* 8626c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8626c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862620u); RC_RETCHK(ebp, 0x862620u); RC_RETCHK(esi, 0x862620u); RC_RETCHK(edi, 0x862620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8626d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40504);
  /* 8626d0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8626d5 mov byte ptr [0x97296d], al */ ST8((uint32_t)(0x97296du), (eax & 0xffu));
  /* 8626da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8626d0u); RC_RETCHK(edx, 0x8626d0u); RC_RETCHK(ebx, 0x8626d0u); RC_RETCHK(ebp, 0x8626d0u); RC_RETCHK(esi, 0x8626d0u); RC_RETCHK(edi, 0x8626d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8626e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40505);
  /* 8626e0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8626e5 mov byte ptr [0x97296c], al */ ST8((uint32_t)(0x97296cu), (eax & 0xffu));
  /* 8626ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8626e0u); RC_RETCHK(edx, 0x8626e0u); RC_RETCHK(ebx, 0x8626e0u); RC_RETCHK(ebp, 0x8626e0u); RC_RETCHK(esi, 0x8626e0u); RC_RETCHK(edi, 0x8626e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8626f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40506);
  /* 8626f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8626f1 mov ebp, esp */ ebp = esp;
  /* 8626f3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8626f6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8626f9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8626fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8626fd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862701 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862702 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862706 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862707 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86270b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86270c mov ecx, 0x972970 */ ecx = 0x972970u;
  /* 862711 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862719 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862721 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862729 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862731 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862739 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862741 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862749 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862751 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862759 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862761 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862769 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862771 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862779 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862781 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862789 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862791 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862796u); f_4019a0(c); RC_CHECKRET(0x862796u, 0x4019a0u, 0x862796u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862796 mov esp, ebp */ esp = ebp;
  /* 862798 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862799 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8626f0u); RC_RETCHK(ebp, 0x8626f0u); RC_RETCHK(esi, 0x8626f0u); RC_RETCHK(edi, 0x8626f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8627a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40507);
  /* 8627a0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8627a5 mov byte ptr [0x9729bd], al */ ST8((uint32_t)(0x9729bdu), (eax & 0xffu));
  /* 8627aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8627a0u); RC_RETCHK(edx, 0x8627a0u); RC_RETCHK(ebx, 0x8627a0u); RC_RETCHK(ebp, 0x8627a0u); RC_RETCHK(esi, 0x8627a0u); RC_RETCHK(edi, 0x8627a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8627b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40508);
  /* 8627b0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8627b5 mov byte ptr [0x9729bc], al */ ST8((uint32_t)(0x9729bcu), (eax & 0xffu));
  /* 8627ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8627b0u); RC_RETCHK(edx, 0x8627b0u); RC_RETCHK(ebx, 0x8627b0u); RC_RETCHK(ebp, 0x8627b0u); RC_RETCHK(esi, 0x8627b0u); RC_RETCHK(edi, 0x8627b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8627c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40509);
  /* 8627c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8627c1 mov ebp, esp */ ebp = esp;
  /* 8627c3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8627c6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8627c9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8627cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8627cd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8627d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8627d2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8627d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8627d7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8627db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8627dc mov ecx, 0x9729d0 */ ecx = 0x9729d0u;
  /* 8627e1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8627e9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8627f1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8627f9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862801 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862809 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862811 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862819 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862821 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862829 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862831 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862839 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862841 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862849 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862851 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862859 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862861 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862866u); f_4019a0(c); RC_CHECKRET(0x862866u, 0x4019a0u, 0x862866u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862866 mov esp, ebp */ esp = ebp;
  /* 862868 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862869 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8627c0u); RC_RETCHK(ebp, 0x8627c0u); RC_RETCHK(esi, 0x8627c0u); RC_RETCHK(edi, 0x8627c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40510);
  /* 862870 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862875 mov byte ptr [0x972a15], al */ ST8((uint32_t)(0x972a15u), (eax & 0xffu));
  /* 86287a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862870u); RC_RETCHK(edx, 0x862870u); RC_RETCHK(ebx, 0x862870u); RC_RETCHK(ebp, 0x862870u); RC_RETCHK(esi, 0x862870u); RC_RETCHK(edi, 0x862870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40511);
  /* 862880 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862885 mov byte ptr [0x972a14], al */ ST8((uint32_t)(0x972a14u), (eax & 0xffu));
  /* 86288a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862880u); RC_RETCHK(edx, 0x862880u); RC_RETCHK(ebx, 0x862880u); RC_RETCHK(ebp, 0x862880u); RC_RETCHK(esi, 0x862880u); RC_RETCHK(edi, 0x862880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40512);
  /* 862890 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862891 mov ebp, esp */ ebp = esp;
  /* 862893 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862896 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862899 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86289c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86289d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8628a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8628a2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8628a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8628a7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8628ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8628ac mov ecx, 0x972a70 */ ecx = 0x972a70u;
  /* 8628b1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8628b9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8628c1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8628c9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8628d1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8628d9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8628e1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8628e9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8628f1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8628f9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862901 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862909 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862911 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862919 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862921 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862929 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862931 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862936u); f_4019a0(c); RC_CHECKRET(0x862936u, 0x4019a0u, 0x862936u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862936 mov esp, ebp */ esp = ebp;
  /* 862938 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862939 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862890u); RC_RETCHK(ebp, 0x862890u); RC_RETCHK(esi, 0x862890u); RC_RETCHK(edi, 0x862890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40513);
  /* 862940 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862945 mov byte ptr [0x972ab2], al */ ST8((uint32_t)(0x972ab2u), (eax & 0xffu));
  /* 86294a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862940u); RC_RETCHK(edx, 0x862940u); RC_RETCHK(ebx, 0x862940u); RC_RETCHK(ebp, 0x862940u); RC_RETCHK(esi, 0x862940u); RC_RETCHK(edi, 0x862940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40514);
  /* 862950 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862955 mov byte ptr [0x972ab1], al */ ST8((uint32_t)(0x972ab1u), (eax & 0xffu));
  /* 86295a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862950u); RC_RETCHK(edx, 0x862950u); RC_RETCHK(ebx, 0x862950u); RC_RETCHK(ebp, 0x862950u); RC_RETCHK(esi, 0x862950u); RC_RETCHK(edi, 0x862950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40515);
  /* 862960 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862961 mov ebp, esp */ ebp = esp;
  /* 862963 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862966 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862969 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86296c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86296d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862971 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862972 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862976 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862977 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86297b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86297c mov ecx, 0x972ad0 */ ecx = 0x972ad0u;
  /* 862981 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862989 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862991 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862999 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8629a1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8629a9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8629b1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8629b9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8629c1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8629c9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8629d1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8629d9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8629e1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8629e9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8629f1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8629f9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862a01 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862a06u); f_4019a0(c); RC_CHECKRET(0x862a06u, 0x4019a0u, 0x862a06u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862a06 mov esp, ebp */ esp = ebp;
  /* 862a08 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862a09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862960u); RC_RETCHK(ebp, 0x862960u); RC_RETCHK(esi, 0x862960u); RC_RETCHK(edi, 0x862960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40516);
  /* 862a10 mov ecx, 0x972ac0 */ ecx = 0x972ac0u;
  /* 862a15 call 0x772bd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(23560)) { c->esp -= 4; ST32(c->esp, 0x862a1au); f_772bd0(c); RC_CHECKRET(0x862a1au, 0x772bd0u, 0x862a1au); } else rc_native(c, 0x772bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862a1a push 0x86df10 */ { uint32_t v = 0x86df10u; esp -= 4; ST32(esp, v); }
  /* 862a1f mov dword ptr [0x972ac4], eax */ ST32((uint32_t)(0x972ac4u), eax);
  /* 862a24 mov dword ptr [0x972ac8], 0 */ ST32((uint32_t)(0x972ac8u), 0x0u);
  /* 862a2e call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x862a33u); f_822293(c); RC_CHECKRET(0x862a33u, 0x822293u, 0x862a33u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 862a33 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 862a34 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_862a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40517);
  /* 862a40 mov ecx, 0x972b10 */ ecx = 0x972b10u;
  /* 862a45 call 0x772bd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(23560)) { c->esp -= 4; ST32(c->esp, 0x862a4au); f_772bd0(c); RC_CHECKRET(0x862a4au, 0x772bd0u, 0x862a4au); } else rc_native(c, 0x772bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862a4a push 0x86df70 */ { uint32_t v = 0x86df70u; esp -= 4; ST32(esp, v); }
  /* 862a4f mov dword ptr [0x972b14], eax */ ST32((uint32_t)(0x972b14u), eax);
  /* 862a54 mov dword ptr [0x972b18], 0 */ ST32((uint32_t)(0x972b18u), 0x0u);
  /* 862a5e call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x862a63u); f_822293(c); RC_CHECKRET(0x862a63u, 0x822293u, 0x862a63u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 862a63 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 862a64 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_862a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40518);
  /* 862a70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862a75 mov byte ptr [0x973846], al */ ST8((uint32_t)(0x973846u), (eax & 0xffu));
  /* 862a7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862a70u); RC_RETCHK(edx, 0x862a70u); RC_RETCHK(ebx, 0x862a70u); RC_RETCHK(ebp, 0x862a70u); RC_RETCHK(esi, 0x862a70u); RC_RETCHK(edi, 0x862a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40519);
  /* 862a80 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862a85 mov byte ptr [0x973845], al */ ST8((uint32_t)(0x973845u), (eax & 0xffu));
  /* 862a8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862a80u); RC_RETCHK(edx, 0x862a80u); RC_RETCHK(ebx, 0x862a80u); RC_RETCHK(ebp, 0x862a80u); RC_RETCHK(esi, 0x862a80u); RC_RETCHK(edi, 0x862a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40520);
  /* 862a90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862a91 mov ebp, esp */ ebp = esp;
  /* 862a93 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862a96 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862a99 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862a9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862a9d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862aa1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862aa2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862aa6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862aa7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862aab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862aac mov ecx, 0x973850 */ ecx = 0x973850u;
  /* 862ab1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862ab9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862ac1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862ac9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862ad1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862ad9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862ae1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862ae9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862af1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862af9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862b01 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862b09 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862b11 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862b19 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862b21 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862b29 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862b31 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862b36u); f_4019a0(c); RC_CHECKRET(0x862b36u, 0x4019a0u, 0x862b36u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862b36 mov esp, ebp */ esp = ebp;
  /* 862b38 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862b39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862a90u); RC_RETCHK(ebp, 0x862a90u); RC_RETCHK(esi, 0x862a90u); RC_RETCHK(edi, 0x862a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40521);
  /* 862b40 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862b45 mov byte ptr [0x973959], al */ ST8((uint32_t)(0x973959u), (eax & 0xffu));
  /* 862b4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862b40u); RC_RETCHK(edx, 0x862b40u); RC_RETCHK(ebx, 0x862b40u); RC_RETCHK(ebp, 0x862b40u); RC_RETCHK(esi, 0x862b40u); RC_RETCHK(edi, 0x862b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40522);
  /* 862b50 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862b55 mov byte ptr [0x973958], al */ ST8((uint32_t)(0x973958u), (eax & 0xffu));
  /* 862b5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862b50u); RC_RETCHK(edx, 0x862b50u); RC_RETCHK(ebx, 0x862b50u); RC_RETCHK(ebp, 0x862b50u); RC_RETCHK(esi, 0x862b50u); RC_RETCHK(edi, 0x862b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40523);
  /* 862b60 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862b61 mov ebp, esp */ ebp = esp;
  /* 862b63 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862b66 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862b69 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862b6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862b6d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862b71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862b72 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862b76 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862b77 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862b7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862b7c mov ecx, 0x973960 */ ecx = 0x973960u;
  /* 862b81 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862b89 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862b91 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862b99 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862ba1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862ba9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862bb1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862bb9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862bc1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862bc9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862bd1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862bd9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862be1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862be9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862bf1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862bf9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862c01 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862c06u); f_4019a0(c); RC_CHECKRET(0x862c06u, 0x4019a0u, 0x862c06u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862c06 mov esp, ebp */ esp = ebp;
  /* 862c08 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862c09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862b60u); RC_RETCHK(ebp, 0x862b60u); RC_RETCHK(esi, 0x862b60u); RC_RETCHK(edi, 0x862b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40524);
  /* 862c10 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862c15 mov byte ptr [0x973a79], al */ ST8((uint32_t)(0x973a79u), (eax & 0xffu));
  /* 862c1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862c10u); RC_RETCHK(edx, 0x862c10u); RC_RETCHK(ebx, 0x862c10u); RC_RETCHK(ebp, 0x862c10u); RC_RETCHK(esi, 0x862c10u); RC_RETCHK(edi, 0x862c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40525);
  /* 862c20 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862c25 mov byte ptr [0x973a78], al */ ST8((uint32_t)(0x973a78u), (eax & 0xffu));
  /* 862c2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862c20u); RC_RETCHK(edx, 0x862c20u); RC_RETCHK(ebx, 0x862c20u); RC_RETCHK(ebp, 0x862c20u); RC_RETCHK(esi, 0x862c20u); RC_RETCHK(edi, 0x862c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40526);
  /* 862c30 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862c31 mov ebp, esp */ ebp = esp;
  /* 862c33 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862c36 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862c39 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862c3c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862c3d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862c41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862c42 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862c46 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862c47 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862c4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862c4c mov ecx, 0x973a80 */ ecx = 0x973a80u;
  /* 862c51 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862c59 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862c61 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862c69 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862c71 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862c79 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862c81 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862c89 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862c91 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862c99 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862ca1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862ca9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862cb1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862cb9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862cc1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862cc9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862cd1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862cd6u); f_4019a0(c); RC_CHECKRET(0x862cd6u, 0x4019a0u, 0x862cd6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862cd6 mov esp, ebp */ esp = ebp;
  /* 862cd8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862cd9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862c30u); RC_RETCHK(ebp, 0x862c30u); RC_RETCHK(esi, 0x862c30u); RC_RETCHK(edi, 0x862c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40527);
  /* 862ce0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862ce5 mov byte ptr [0x973ac1], al */ ST8((uint32_t)(0x973ac1u), (eax & 0xffu));
  /* 862cea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862ce0u); RC_RETCHK(edx, 0x862ce0u); RC_RETCHK(ebx, 0x862ce0u); RC_RETCHK(ebp, 0x862ce0u); RC_RETCHK(esi, 0x862ce0u); RC_RETCHK(edi, 0x862ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40528);
  /* 862cf0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862cf5 mov byte ptr [0x973ac0], al */ ST8((uint32_t)(0x973ac0u), (eax & 0xffu));
  /* 862cfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862cf0u); RC_RETCHK(edx, 0x862cf0u); RC_RETCHK(ebx, 0x862cf0u); RC_RETCHK(ebp, 0x862cf0u); RC_RETCHK(esi, 0x862cf0u); RC_RETCHK(edi, 0x862cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40529);
  /* 862d00 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862d01 mov ebp, esp */ ebp = esp;
  /* 862d03 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862d06 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862d09 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862d0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862d0d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862d11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862d12 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862d16 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862d17 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862d1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862d1c mov ecx, 0x973ad0 */ ecx = 0x973ad0u;
  /* 862d21 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862d29 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862d31 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862d39 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862d41 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862d49 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862d51 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862d59 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862d61 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862d69 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862d71 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862d79 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862d81 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862d89 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862d91 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862d99 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862da1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862da6u); f_4019a0(c); RC_CHECKRET(0x862da6u, 0x4019a0u, 0x862da6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862da6 mov esp, ebp */ esp = ebp;
  /* 862da8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862da9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862d00u); RC_RETCHK(ebp, 0x862d00u); RC_RETCHK(esi, 0x862d00u); RC_RETCHK(edi, 0x862d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40530);
  /* 862db0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862db5 mov byte ptr [0x973b21], al */ ST8((uint32_t)(0x973b21u), (eax & 0xffu));
  /* 862dba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862db0u); RC_RETCHK(edx, 0x862db0u); RC_RETCHK(ebx, 0x862db0u); RC_RETCHK(ebp, 0x862db0u); RC_RETCHK(esi, 0x862db0u); RC_RETCHK(edi, 0x862db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40531);
  /* 862dc0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862dc5 mov byte ptr [0x973b20], al */ ST8((uint32_t)(0x973b20u), (eax & 0xffu));
  /* 862dca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862dc0u); RC_RETCHK(edx, 0x862dc0u); RC_RETCHK(ebx, 0x862dc0u); RC_RETCHK(ebp, 0x862dc0u); RC_RETCHK(esi, 0x862dc0u); RC_RETCHK(edi, 0x862dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40532);
  /* 862dd0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862dd1 mov ebp, esp */ ebp = esp;
  /* 862dd3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862dd6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862dd9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862ddc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862ddd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862de1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862de2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862de6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862de7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862dec mov ecx, 0x973b30 */ ecx = 0x973b30u;
  /* 862df1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862df9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862e01 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862e09 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862e11 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862e19 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862e21 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862e29 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862e31 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862e39 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862e41 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862e49 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862e51 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862e59 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862e61 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862e69 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862e71 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862e76u); f_4019a0(c); RC_CHECKRET(0x862e76u, 0x4019a0u, 0x862e76u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862e76 mov esp, ebp */ esp = ebp;
  /* 862e78 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862e79 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862dd0u); RC_RETCHK(ebp, 0x862dd0u); RC_RETCHK(esi, 0x862dd0u); RC_RETCHK(edi, 0x862dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40533);
  /* 862e80 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862e85 mov byte ptr [0x973b79], al */ ST8((uint32_t)(0x973b79u), (eax & 0xffu));
  /* 862e8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862e80u); RC_RETCHK(edx, 0x862e80u); RC_RETCHK(ebx, 0x862e80u); RC_RETCHK(ebp, 0x862e80u); RC_RETCHK(esi, 0x862e80u); RC_RETCHK(edi, 0x862e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40534);
  /* 862e90 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862e95 mov byte ptr [0x973b78], al */ ST8((uint32_t)(0x973b78u), (eax & 0xffu));
  /* 862e9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862e90u); RC_RETCHK(edx, 0x862e90u); RC_RETCHK(ebx, 0x862e90u); RC_RETCHK(ebp, 0x862e90u); RC_RETCHK(esi, 0x862e90u); RC_RETCHK(edi, 0x862e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40535);
  /* 862ea0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862ea1 mov ebp, esp */ ebp = esp;
  /* 862ea3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862ea6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862ea9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862eac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862ead lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862eb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862eb2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862eb6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862eb7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862ebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862ebc mov ecx, 0x973b80 */ ecx = 0x973b80u;
  /* 862ec1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862ec9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862ed1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862ed9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862ee1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862ee9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862ef1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862ef9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862f01 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862f09 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862f11 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862f19 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862f21 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862f29 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862f31 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862f39 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862f41 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862f46u); f_4019a0(c); RC_CHECKRET(0x862f46u, 0x4019a0u, 0x862f46u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862f46 mov esp, ebp */ esp = ebp;
  /* 862f48 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862f49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862ea0u); RC_RETCHK(ebp, 0x862ea0u); RC_RETCHK(esi, 0x862ea0u); RC_RETCHK(edi, 0x862ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40536);
  /* 862f50 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862f55 mov byte ptr [0x973bd5], al */ ST8((uint32_t)(0x973bd5u), (eax & 0xffu));
  /* 862f5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862f50u); RC_RETCHK(edx, 0x862f50u); RC_RETCHK(ebx, 0x862f50u); RC_RETCHK(ebp, 0x862f50u); RC_RETCHK(esi, 0x862f50u); RC_RETCHK(edi, 0x862f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40537);
  /* 862f60 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862f65 mov byte ptr [0x973bd4], al */ ST8((uint32_t)(0x973bd4u), (eax & 0xffu));
  /* 862f6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862f60u); RC_RETCHK(edx, 0x862f60u); RC_RETCHK(ebx, 0x862f60u); RC_RETCHK(ebp, 0x862f60u); RC_RETCHK(esi, 0x862f60u); RC_RETCHK(edi, 0x862f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40538);
  /* 862f70 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862f71 mov ebp, esp */ ebp = esp;
  /* 862f73 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862f76 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862f79 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 862f7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862f7d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862f81 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862f82 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862f86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862f87 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 862f8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 862f8c mov ecx, 0x973be0 */ ecx = 0x973be0u;
  /* 862f91 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862f99 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862fa1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862fa9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862fb1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862fb9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 862fc1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 862fc9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 862fd1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 862fd9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 862fe1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 862fe9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862ff1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862ff9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863001 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863009 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863011 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863016u); f_4019a0(c); RC_CHECKRET(0x863016u, 0x4019a0u, 0x863016u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863016 mov esp, ebp */ esp = ebp;
  /* 863018 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863019 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862f70u); RC_RETCHK(ebp, 0x862f70u); RC_RETCHK(esi, 0x862f70u); RC_RETCHK(edi, 0x862f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40539);
  /* 863020 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863025 mov byte ptr [0x974db5], al */ ST8((uint32_t)(0x974db5u), (eax & 0xffu));
  /* 86302a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863020u); RC_RETCHK(edx, 0x863020u); RC_RETCHK(ebx, 0x863020u); RC_RETCHK(ebp, 0x863020u); RC_RETCHK(esi, 0x863020u); RC_RETCHK(edi, 0x863020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40540);
  /* 863030 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863035 mov byte ptr [0x974db4], al */ ST8((uint32_t)(0x974db4u), (eax & 0xffu));
  /* 86303a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863030u); RC_RETCHK(edx, 0x863030u); RC_RETCHK(ebx, 0x863030u); RC_RETCHK(ebp, 0x863030u); RC_RETCHK(esi, 0x863030u); RC_RETCHK(edi, 0x863030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40541);
  /* 863040 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863041 mov ebp, esp */ ebp = esp;
  /* 863043 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863046 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863049 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86304c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86304d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863051 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863052 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863056 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863057 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86305b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86305c mov ecx, 0x974dc0 */ ecx = 0x974dc0u;
  /* 863061 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863069 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863071 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863079 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863081 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863089 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863091 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863099 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8630a1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8630a9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8630b1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8630b9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8630c1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8630c9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8630d1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8630d9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8630e1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8630e6u); f_4019a0(c); RC_CHECKRET(0x8630e6u, 0x4019a0u, 0x8630e6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8630e6 mov esp, ebp */ esp = ebp;
  /* 8630e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8630e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863040u); RC_RETCHK(ebp, 0x863040u); RC_RETCHK(esi, 0x863040u); RC_RETCHK(edi, 0x863040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8630f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40542);
  /* 8630f0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8630f5 mov byte ptr [0x97520d], al */ ST8((uint32_t)(0x97520du), (eax & 0xffu));
  /* 8630fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8630f0u); RC_RETCHK(edx, 0x8630f0u); RC_RETCHK(ebx, 0x8630f0u); RC_RETCHK(ebp, 0x8630f0u); RC_RETCHK(esi, 0x8630f0u); RC_RETCHK(edi, 0x8630f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40543);
  /* 863100 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863105 mov byte ptr [0x97520c], al */ ST8((uint32_t)(0x97520cu), (eax & 0xffu));
  /* 86310a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863100u); RC_RETCHK(edx, 0x863100u); RC_RETCHK(ebx, 0x863100u); RC_RETCHK(ebp, 0x863100u); RC_RETCHK(esi, 0x863100u); RC_RETCHK(edi, 0x863100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40544);
  /* 863110 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863111 mov ebp, esp */ ebp = esp;
  /* 863113 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863116 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863119 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86311c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86311d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863121 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863122 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863126 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863127 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86312b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86312c mov ecx, 0x975210 */ ecx = 0x975210u;
  /* 863131 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863139 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863141 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863149 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863151 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863159 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863161 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863169 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863171 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863179 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863181 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863189 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863191 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863199 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8631a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8631a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8631b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8631b6u); f_4019a0(c); RC_CHECKRET(0x8631b6u, 0x4019a0u, 0x8631b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8631b6 mov esp, ebp */ esp = ebp;
  /* 8631b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8631b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863110u); RC_RETCHK(ebp, 0x863110u); RC_RETCHK(esi, 0x863110u); RC_RETCHK(edi, 0x863110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8631c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40545);
  /* 8631c0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8631c5 mov dword ptr [0x93bef4], eax */ ST32((uint32_t)(0x93bef4u), eax);
  /* 8631ca mov dword ptr [0x970d4c], 0x93bef0 */ ST32((uint32_t)(0x970d4cu), 0x93bef0u);
  /* 8631d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8631c0u); RC_RETCHK(edx, 0x8631c0u); RC_RETCHK(ebx, 0x8631c0u); RC_RETCHK(ebp, 0x8631c0u); RC_RETCHK(esi, 0x8631c0u); RC_RETCHK(edi, 0x8631c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8631e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40546);
  /* 8631e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8631e5 mov byte ptr [0x975251], al */ ST8((uint32_t)(0x975251u), (eax & 0xffu));
  /* 8631ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8631e0u); RC_RETCHK(edx, 0x8631e0u); RC_RETCHK(ebx, 0x8631e0u); RC_RETCHK(ebp, 0x8631e0u); RC_RETCHK(esi, 0x8631e0u); RC_RETCHK(edi, 0x8631e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8631f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40547);
  /* 8631f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8631f5 mov byte ptr [0x975250], al */ ST8((uint32_t)(0x975250u), (eax & 0xffu));
  /* 8631fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8631f0u); RC_RETCHK(edx, 0x8631f0u); RC_RETCHK(ebx, 0x8631f0u); RC_RETCHK(ebp, 0x8631f0u); RC_RETCHK(esi, 0x8631f0u); RC_RETCHK(edi, 0x8631f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40548);
  /* 863200 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863201 mov ebp, esp */ ebp = esp;
  /* 863203 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863206 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863209 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86320c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86320d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863211 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863212 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863216 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863217 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86321b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86321c mov ecx, 0x975260 */ ecx = 0x975260u;
  /* 863221 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863229 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863231 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863239 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863241 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863249 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863251 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863259 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863261 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863269 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863271 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863279 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863281 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863289 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863291 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863299 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8632a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8632a6u); f_4019a0(c); RC_CHECKRET(0x8632a6u, 0x4019a0u, 0x8632a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8632a6 mov esp, ebp */ esp = ebp;
  /* 8632a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8632a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863200u); RC_RETCHK(ebp, 0x863200u); RC_RETCHK(esi, 0x863200u); RC_RETCHK(edi, 0x863200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8632b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40549);
  /* 8632b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8632b5 mov byte ptr [0x9752a1], al */ ST8((uint32_t)(0x9752a1u), (eax & 0xffu));
  /* 8632ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8632b0u); RC_RETCHK(edx, 0x8632b0u); RC_RETCHK(ebx, 0x8632b0u); RC_RETCHK(ebp, 0x8632b0u); RC_RETCHK(esi, 0x8632b0u); RC_RETCHK(edi, 0x8632b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8632c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40550);
  /* 8632c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8632c5 mov byte ptr [0x9752a0], al */ ST8((uint32_t)(0x9752a0u), (eax & 0xffu));
  /* 8632ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8632c0u); RC_RETCHK(edx, 0x8632c0u); RC_RETCHK(ebx, 0x8632c0u); RC_RETCHK(ebp, 0x8632c0u); RC_RETCHK(esi, 0x8632c0u); RC_RETCHK(edi, 0x8632c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8632d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40551);
  /* 8632d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8632d1 mov ebp, esp */ ebp = esp;
  /* 8632d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8632d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8632d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8632dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8632dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8632e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8632e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8632e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8632e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8632eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8632ec mov ecx, 0x9752b0 */ ecx = 0x9752b0u;
  /* 8632f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8632f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863301 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863309 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863311 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863319 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863321 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863329 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863331 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863339 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863341 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863349 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863351 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863359 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863361 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863369 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863371 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863376u); f_4019a0(c); RC_CHECKRET(0x863376u, 0x4019a0u, 0x863376u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863376 mov esp, ebp */ esp = ebp;
  /* 863378 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863379 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8632d0u); RC_RETCHK(ebp, 0x8632d0u); RC_RETCHK(esi, 0x8632d0u); RC_RETCHK(edi, 0x8632d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40552);
  /* 863380 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863385 mov byte ptr [0x975485], al */ ST8((uint32_t)(0x975485u), (eax & 0xffu));
  /* 86338a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863380u); RC_RETCHK(edx, 0x863380u); RC_RETCHK(ebx, 0x863380u); RC_RETCHK(ebp, 0x863380u); RC_RETCHK(esi, 0x863380u); RC_RETCHK(edi, 0x863380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40553);
  /* 863390 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863395 mov byte ptr [0x975484], al */ ST8((uint32_t)(0x975484u), (eax & 0xffu));
  /* 86339a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863390u); RC_RETCHK(edx, 0x863390u); RC_RETCHK(ebx, 0x863390u); RC_RETCHK(ebp, 0x863390u); RC_RETCHK(esi, 0x863390u); RC_RETCHK(edi, 0x863390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8633a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40554);
  /* 8633a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8633a1 mov ebp, esp */ ebp = esp;
  /* 8633a3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8633a6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8633a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8633ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8633ad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8633b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8633b2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8633b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8633b7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8633bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8633bc mov ecx, 0x975490 */ ecx = 0x975490u;
  /* 8633c1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8633c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8633d1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8633d9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8633e1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8633e9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8633f1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8633f9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863401 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863409 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863411 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863419 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863421 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863429 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863431 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863439 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863441 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863446u); f_4019a0(c); RC_CHECKRET(0x863446u, 0x4019a0u, 0x863446u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863446 mov esp, ebp */ esp = ebp;
  /* 863448 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863449 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8633a0u); RC_RETCHK(ebp, 0x8633a0u); RC_RETCHK(esi, 0x8633a0u); RC_RETCHK(edi, 0x8633a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40555);
  /* 863450 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863455 mov byte ptr [0x9754e1], al */ ST8((uint32_t)(0x9754e1u), (eax & 0xffu));
  /* 86345a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863450u); RC_RETCHK(edx, 0x863450u); RC_RETCHK(ebx, 0x863450u); RC_RETCHK(ebp, 0x863450u); RC_RETCHK(esi, 0x863450u); RC_RETCHK(edi, 0x863450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40556);
  /* 863460 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863465 mov byte ptr [0x9754e0], al */ ST8((uint32_t)(0x9754e0u), (eax & 0xffu));
  /* 86346a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863460u); RC_RETCHK(edx, 0x863460u); RC_RETCHK(ebx, 0x863460u); RC_RETCHK(ebp, 0x863460u); RC_RETCHK(esi, 0x863460u); RC_RETCHK(edi, 0x863460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40557);
  /* 863470 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863471 mov ebp, esp */ ebp = esp;
  /* 863473 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863476 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863479 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86347c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86347d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863481 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863482 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863486 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863487 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86348b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86348c mov ecx, 0x9754f0 */ ecx = 0x9754f0u;
  /* 863491 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863499 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8634a1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8634a9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8634b1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8634b9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8634c1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8634c9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8634d1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8634d9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8634e1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8634e9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8634f1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8634f9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863501 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863509 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863511 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863516u); f_4019a0(c); RC_CHECKRET(0x863516u, 0x4019a0u, 0x863516u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863516 mov esp, ebp */ esp = ebp;
  /* 863518 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863519 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863470u); RC_RETCHK(ebp, 0x863470u); RC_RETCHK(esi, 0x863470u); RC_RETCHK(edi, 0x863470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40558);
  /* 863520 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863525 mov byte ptr [0x975541], al */ ST8((uint32_t)(0x975541u), (eax & 0xffu));
  /* 86352a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863520u); RC_RETCHK(edx, 0x863520u); RC_RETCHK(ebx, 0x863520u); RC_RETCHK(ebp, 0x863520u); RC_RETCHK(esi, 0x863520u); RC_RETCHK(edi, 0x863520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40559);
  /* 863530 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863535 mov byte ptr [0x975540], al */ ST8((uint32_t)(0x975540u), (eax & 0xffu));
  /* 86353a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863530u); RC_RETCHK(edx, 0x863530u); RC_RETCHK(ebx, 0x863530u); RC_RETCHK(ebp, 0x863530u); RC_RETCHK(esi, 0x863530u); RC_RETCHK(edi, 0x863530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40560);
  /* 863540 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863541 mov ebp, esp */ ebp = esp;
  /* 863543 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863546 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863549 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86354c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86354d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863551 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863552 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863556 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863557 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86355b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86355c mov ecx, 0x975550 */ ecx = 0x975550u;
  /* 863561 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863569 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863571 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863579 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863581 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863589 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863591 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863599 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8635a1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8635a9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8635b1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8635b9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8635c1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8635c9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8635d1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8635d9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8635e1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8635e6u); f_4019a0(c); RC_CHECKRET(0x8635e6u, 0x4019a0u, 0x8635e6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8635e6 mov esp, ebp */ esp = ebp;
  /* 8635e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8635e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863540u); RC_RETCHK(ebp, 0x863540u); RC_RETCHK(esi, 0x863540u); RC_RETCHK(edi, 0x863540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8635f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40561);
  /* 8635f0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8635f5 mov byte ptr [0x975591], al */ ST8((uint32_t)(0x975591u), (eax & 0xffu));
  /* 8635fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8635f0u); RC_RETCHK(edx, 0x8635f0u); RC_RETCHK(ebx, 0x8635f0u); RC_RETCHK(ebp, 0x8635f0u); RC_RETCHK(esi, 0x8635f0u); RC_RETCHK(edi, 0x8635f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40562);
  /* 863600 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863605 mov byte ptr [0x975590], al */ ST8((uint32_t)(0x975590u), (eax & 0xffu));
  /* 86360a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863600u); RC_RETCHK(edx, 0x863600u); RC_RETCHK(ebx, 0x863600u); RC_RETCHK(ebp, 0x863600u); RC_RETCHK(esi, 0x863600u); RC_RETCHK(edi, 0x863600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40563);
  /* 863610 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863611 mov ebp, esp */ ebp = esp;
  /* 863613 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863616 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863619 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86361c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86361d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863621 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863622 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863626 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863627 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86362b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86362c mov ecx, 0x9755a0 */ ecx = 0x9755a0u;
  /* 863631 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863639 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863641 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863649 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863651 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863659 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863661 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863669 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863671 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863679 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863681 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863689 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863691 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863699 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8636a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8636a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8636b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8636b6u); f_4019a0(c); RC_CHECKRET(0x8636b6u, 0x4019a0u, 0x8636b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8636b6 mov esp, ebp */ esp = ebp;
  /* 8636b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8636b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863610u); RC_RETCHK(ebp, 0x863610u); RC_RETCHK(esi, 0x863610u); RC_RETCHK(edi, 0x863610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8636c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40564);
  /* 8636c0 mov eax, dword ptr [0x971e88] */ eax = LD32((uint32_t)(0x971e88u));
  /* 8636c5 mov dword ptr [0x975594], eax */ ST32((uint32_t)(0x975594u), eax);
  /* 8636ca inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8636cb mov dword ptr [0x971e88], eax */ ST32((uint32_t)(0x971e88u), eax);
  /* 8636d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8636c0u); RC_RETCHK(edx, 0x8636c0u); RC_RETCHK(ebx, 0x8636c0u); RC_RETCHK(ebp, 0x8636c0u); RC_RETCHK(esi, 0x8636c0u); RC_RETCHK(edi, 0x8636c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8636e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40565);
  /* 8636e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8636e5 mov byte ptr [0x9755e2], al */ ST8((uint32_t)(0x9755e2u), (eax & 0xffu));
  /* 8636ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8636e0u); RC_RETCHK(edx, 0x8636e0u); RC_RETCHK(ebx, 0x8636e0u); RC_RETCHK(ebp, 0x8636e0u); RC_RETCHK(esi, 0x8636e0u); RC_RETCHK(edi, 0x8636e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8636f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40566);
  /* 8636f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8636f5 mov byte ptr [0x9755e1], al */ ST8((uint32_t)(0x9755e1u), (eax & 0xffu));
  /* 8636fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8636f0u); RC_RETCHK(edx, 0x8636f0u); RC_RETCHK(ebx, 0x8636f0u); RC_RETCHK(ebp, 0x8636f0u); RC_RETCHK(esi, 0x8636f0u); RC_RETCHK(edi, 0x8636f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40567);
  /* 863700 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863701 mov ebp, esp */ ebp = esp;
  /* 863703 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863706 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863709 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86370c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86370d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863711 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863712 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863716 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863717 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86371b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86371c mov ecx, 0x9755f0 */ ecx = 0x9755f0u;
  /* 863721 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863729 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863731 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863739 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863741 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863749 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863751 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863759 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863761 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863769 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863771 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863779 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863781 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863789 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863791 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863799 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8637a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8637a6u); f_4019a0(c); RC_CHECKRET(0x8637a6u, 0x4019a0u, 0x8637a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8637a6 mov esp, ebp */ esp = ebp;
  /* 8637a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8637a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863700u); RC_RETCHK(ebp, 0x863700u); RC_RETCHK(esi, 0x863700u); RC_RETCHK(edi, 0x863700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8637b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40568);
  /* 8637b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8637b5 mov byte ptr [0x975641], al */ ST8((uint32_t)(0x975641u), (eax & 0xffu));
  /* 8637ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8637b0u); RC_RETCHK(edx, 0x8637b0u); RC_RETCHK(ebx, 0x8637b0u); RC_RETCHK(ebp, 0x8637b0u); RC_RETCHK(esi, 0x8637b0u); RC_RETCHK(edi, 0x8637b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8637c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40569);
  /* 8637c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8637c5 mov byte ptr [0x975640], al */ ST8((uint32_t)(0x975640u), (eax & 0xffu));
  /* 8637ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8637c0u); RC_RETCHK(edx, 0x8637c0u); RC_RETCHK(ebx, 0x8637c0u); RC_RETCHK(ebp, 0x8637c0u); RC_RETCHK(esi, 0x8637c0u); RC_RETCHK(edi, 0x8637c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8637d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40570);
  /* 8637d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8637d1 mov ebp, esp */ ebp = esp;
  /* 8637d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8637d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8637d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8637dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8637dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8637e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8637e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8637e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8637e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8637eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8637ec mov ecx, 0x975650 */ ecx = 0x975650u;
  /* 8637f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8637f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863801 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863809 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863811 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863819 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863821 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863829 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863831 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863839 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863841 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863849 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863851 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863859 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863861 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863869 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863871 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863876u); f_4019a0(c); RC_CHECKRET(0x863876u, 0x4019a0u, 0x863876u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863876 mov esp, ebp */ esp = ebp;
  /* 863878 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863879 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8637d0u); RC_RETCHK(ebp, 0x8637d0u); RC_RETCHK(esi, 0x8637d0u); RC_RETCHK(edi, 0x8637d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40571);
  /* 863880 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863885 mov byte ptr [0x9756c1], al */ ST8((uint32_t)(0x9756c1u), (eax & 0xffu));
  /* 86388a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863880u); RC_RETCHK(edx, 0x863880u); RC_RETCHK(ebx, 0x863880u); RC_RETCHK(ebp, 0x863880u); RC_RETCHK(esi, 0x863880u); RC_RETCHK(edi, 0x863880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40572);
  /* 863890 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863895 mov byte ptr [0x9756c0], al */ ST8((uint32_t)(0x9756c0u), (eax & 0xffu));
  /* 86389a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863890u); RC_RETCHK(edx, 0x863890u); RC_RETCHK(ebx, 0x863890u); RC_RETCHK(ebp, 0x863890u); RC_RETCHK(esi, 0x863890u); RC_RETCHK(edi, 0x863890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8638a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40573);
  /* 8638a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8638a1 mov ebp, esp */ ebp = esp;
  /* 8638a3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8638a6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8638a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8638ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8638ad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8638b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8638b2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8638b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8638b7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8638bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8638bc mov ecx, 0x9756d0 */ ecx = 0x9756d0u;
  /* 8638c1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8638c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8638d1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8638d9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8638e1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8638e9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8638f1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8638f9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863901 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863909 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863911 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863919 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863921 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863929 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863931 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863939 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863941 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863946u); f_4019a0(c); RC_CHECKRET(0x863946u, 0x4019a0u, 0x863946u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863946 mov esp, ebp */ esp = ebp;
  /* 863948 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863949 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8638a0u); RC_RETCHK(ebp, 0x8638a0u); RC_RETCHK(esi, 0x8638a0u); RC_RETCHK(edi, 0x8638a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40574);
  /* 863950 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863955 mov byte ptr [0x97573d], al */ ST8((uint32_t)(0x97573du), (eax & 0xffu));
  /* 86395a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863950u); RC_RETCHK(edx, 0x863950u); RC_RETCHK(ebx, 0x863950u); RC_RETCHK(ebp, 0x863950u); RC_RETCHK(esi, 0x863950u); RC_RETCHK(edi, 0x863950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40575);
  /* 863960 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863965 mov byte ptr [0x97573c], al */ ST8((uint32_t)(0x97573cu), (eax & 0xffu));
  /* 86396a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863960u); RC_RETCHK(edx, 0x863960u); RC_RETCHK(ebx, 0x863960u); RC_RETCHK(ebp, 0x863960u); RC_RETCHK(esi, 0x863960u); RC_RETCHK(edi, 0x863960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40576);
  /* 863970 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863971 mov ebp, esp */ ebp = esp;
  /* 863973 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863976 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863979 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86397c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86397d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863981 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863982 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863986 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863987 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86398b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86398c mov ecx, 0x975740 */ ecx = 0x975740u;
  /* 863991 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863999 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8639a1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8639a9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8639b1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8639b9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8639c1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8639c9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8639d1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8639d9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8639e1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8639e9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8639f1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8639f9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863a01 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863a09 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863a11 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863a16u); f_4019a0(c); RC_CHECKRET(0x863a16u, 0x4019a0u, 0x863a16u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863a16 mov esp, ebp */ esp = ebp;
  /* 863a18 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863a19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863970u); RC_RETCHK(ebp, 0x863970u); RC_RETCHK(esi, 0x863970u); RC_RETCHK(edi, 0x863970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40577);
  /* 863a20 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863a25 mov byte ptr [0x9757e1], al */ ST8((uint32_t)(0x9757e1u), (eax & 0xffu));
  /* 863a2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863a20u); RC_RETCHK(edx, 0x863a20u); RC_RETCHK(ebx, 0x863a20u); RC_RETCHK(ebp, 0x863a20u); RC_RETCHK(esi, 0x863a20u); RC_RETCHK(edi, 0x863a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40578);
  /* 863a30 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863a35 mov byte ptr [0x9757e0], al */ ST8((uint32_t)(0x9757e0u), (eax & 0xffu));
  /* 863a3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863a30u); RC_RETCHK(edx, 0x863a30u); RC_RETCHK(ebx, 0x863a30u); RC_RETCHK(ebp, 0x863a30u); RC_RETCHK(esi, 0x863a30u); RC_RETCHK(edi, 0x863a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40579);
  /* 863a40 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863a41 mov ebp, esp */ ebp = esp;
  /* 863a43 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863a46 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863a49 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863a4c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863a4d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863a51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863a52 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863a56 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863a57 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863a5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863a5c mov ecx, 0x9757f0 */ ecx = 0x9757f0u;
  /* 863a61 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863a69 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863a71 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863a79 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863a81 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863a89 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863a91 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863a99 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863aa1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863aa9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863ab1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863ab9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863ac1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863ac9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863ad1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863ad9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863ae1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863ae6u); f_4019a0(c); RC_CHECKRET(0x863ae6u, 0x4019a0u, 0x863ae6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863ae6 mov esp, ebp */ esp = ebp;
  /* 863ae8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863ae9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863a40u); RC_RETCHK(ebp, 0x863a40u); RC_RETCHK(esi, 0x863a40u); RC_RETCHK(edi, 0x863a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40580);
  /* 863af0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863af5 mov byte ptr [0x9759a1], al */ ST8((uint32_t)(0x9759a1u), (eax & 0xffu));
  /* 863afa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863af0u); RC_RETCHK(edx, 0x863af0u); RC_RETCHK(ebx, 0x863af0u); RC_RETCHK(ebp, 0x863af0u); RC_RETCHK(esi, 0x863af0u); RC_RETCHK(edi, 0x863af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40581);
  /* 863b00 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863b05 mov byte ptr [0x9759a0], al */ ST8((uint32_t)(0x9759a0u), (eax & 0xffu));
  /* 863b0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863b00u); RC_RETCHK(edx, 0x863b00u); RC_RETCHK(ebx, 0x863b00u); RC_RETCHK(ebp, 0x863b00u); RC_RETCHK(esi, 0x863b00u); RC_RETCHK(edi, 0x863b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40582);
  /* 863b10 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863b11 mov ebp, esp */ ebp = esp;
  /* 863b13 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863b16 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863b19 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863b1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863b1d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863b21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863b22 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863b26 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863b27 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863b2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863b2c mov ecx, 0x9759b0 */ ecx = 0x9759b0u;
  /* 863b31 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863b39 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863b41 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863b49 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863b51 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863b59 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863b61 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863b69 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863b71 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863b79 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863b81 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863b89 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863b91 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863b99 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863ba1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863ba9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863bb1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863bb6u); f_4019a0(c); RC_CHECKRET(0x863bb6u, 0x4019a0u, 0x863bb6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863bb6 mov esp, ebp */ esp = ebp;
  /* 863bb8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863bb9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863b10u); RC_RETCHK(ebp, 0x863b10u); RC_RETCHK(esi, 0x863b10u); RC_RETCHK(edi, 0x863b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40583);
  goto L_863bc0;
L_783780:
  /* 783780 mov eax, ecx */ eax = ecx;
  /* 783782 mov dword ptr [eax + 4], 0x9469b0 */ ST32((uint32_t)(eax + 0x4u), 0x9469b0u);
  /* 783789 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x863bc0u); RC_RETCHK(ebx, 0x863bc0u); RC_RETCHK(ebp, 0x863bc0u); RC_RETCHK(esi, 0x863bc0u); RC_RETCHK(edi, 0x863bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_863bc0:
  /* 863bc0 mov ecx, 0x9759f0 */ ecx = 0x9759f0u;
  /* 863bc5 jmp 0x783780 */ BARRIER; goto L_783780;
}

void f_863bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40584);
  /* 863bd0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863bd5 mov byte ptr [0x975a1d], al */ ST8((uint32_t)(0x975a1du), (eax & 0xffu));
  /* 863bda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863bd0u); RC_RETCHK(edx, 0x863bd0u); RC_RETCHK(ebx, 0x863bd0u); RC_RETCHK(ebp, 0x863bd0u); RC_RETCHK(esi, 0x863bd0u); RC_RETCHK(edi, 0x863bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40585);
  /* 863be0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863be5 mov byte ptr [0x975a1c], al */ ST8((uint32_t)(0x975a1cu), (eax & 0xffu));
  /* 863bea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863be0u); RC_RETCHK(edx, 0x863be0u); RC_RETCHK(ebx, 0x863be0u); RC_RETCHK(ebp, 0x863be0u); RC_RETCHK(esi, 0x863be0u); RC_RETCHK(edi, 0x863be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40586);
  /* 863bf0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863bf1 mov ebp, esp */ ebp = esp;
  /* 863bf3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863bf6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863bf9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863bfc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863bfd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863c01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863c02 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863c06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863c07 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863c0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863c0c mov ecx, 0x975a20 */ ecx = 0x975a20u;
  /* 863c11 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863c19 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863c21 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863c29 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863c31 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863c39 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863c41 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863c49 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863c51 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863c59 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863c61 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863c69 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863c71 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863c79 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863c81 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863c89 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863c91 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863c96u); f_4019a0(c); RC_CHECKRET(0x863c96u, 0x4019a0u, 0x863c96u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863c96 mov esp, ebp */ esp = ebp;
  /* 863c98 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863c99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863bf0u); RC_RETCHK(ebp, 0x863bf0u); RC_RETCHK(esi, 0x863bf0u); RC_RETCHK(edi, 0x863bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40587);
  /* 863ca0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863ca5 mov byte ptr [0x975a71], al */ ST8((uint32_t)(0x975a71u), (eax & 0xffu));
  /* 863caa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863ca0u); RC_RETCHK(edx, 0x863ca0u); RC_RETCHK(ebx, 0x863ca0u); RC_RETCHK(ebp, 0x863ca0u); RC_RETCHK(esi, 0x863ca0u); RC_RETCHK(edi, 0x863ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40588);
  /* 863cb0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863cb5 mov byte ptr [0x975a70], al */ ST8((uint32_t)(0x975a70u), (eax & 0xffu));
  /* 863cba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863cb0u); RC_RETCHK(edx, 0x863cb0u); RC_RETCHK(ebx, 0x863cb0u); RC_RETCHK(ebp, 0x863cb0u); RC_RETCHK(esi, 0x863cb0u); RC_RETCHK(edi, 0x863cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40589);
  /* 863cc0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863cc1 mov ebp, esp */ ebp = esp;
  /* 863cc3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863cc6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863cc9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863ccc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863ccd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863cd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863cd2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863cd6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863cd7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863cdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863cdc mov ecx, 0x975a80 */ ecx = 0x975a80u;
  /* 863ce1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863ce9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863cf1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863cf9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863d01 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863d09 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863d11 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863d19 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863d21 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863d29 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863d31 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863d39 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863d41 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863d49 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863d51 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863d59 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863d61 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863d66u); f_4019a0(c); RC_CHECKRET(0x863d66u, 0x4019a0u, 0x863d66u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863d66 mov esp, ebp */ esp = ebp;
  /* 863d68 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863d69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863cc0u); RC_RETCHK(ebp, 0x863cc0u); RC_RETCHK(esi, 0x863cc0u); RC_RETCHK(edi, 0x863cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40590);
  /* 863d70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863d75 mov byte ptr [0x975b45], al */ ST8((uint32_t)(0x975b45u), (eax & 0xffu));
  /* 863d7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863d70u); RC_RETCHK(edx, 0x863d70u); RC_RETCHK(ebx, 0x863d70u); RC_RETCHK(ebp, 0x863d70u); RC_RETCHK(esi, 0x863d70u); RC_RETCHK(edi, 0x863d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40591);
  /* 863d80 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863d85 mov byte ptr [0x975b44], al */ ST8((uint32_t)(0x975b44u), (eax & 0xffu));
  /* 863d8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863d80u); RC_RETCHK(edx, 0x863d80u); RC_RETCHK(ebx, 0x863d80u); RC_RETCHK(ebp, 0x863d80u); RC_RETCHK(esi, 0x863d80u); RC_RETCHK(edi, 0x863d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40592);
  /* 863d90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863d91 mov ebp, esp */ ebp = esp;
  /* 863d93 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863d96 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863d99 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863d9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863d9d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863da1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863da2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863da6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863da7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863dab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863dac mov ecx, 0x975b50 */ ecx = 0x975b50u;
  /* 863db1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863db9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863dc1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863dc9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863dd1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863dd9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863de1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863de9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863df1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863df9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863e01 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863e09 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863e11 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863e19 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863e21 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863e29 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863e31 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863e36u); f_4019a0(c); RC_CHECKRET(0x863e36u, 0x4019a0u, 0x863e36u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863e36 mov esp, ebp */ esp = ebp;
  /* 863e38 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863e39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863d90u); RC_RETCHK(ebp, 0x863d90u); RC_RETCHK(esi, 0x863d90u); RC_RETCHK(edi, 0x863d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40593);
  /* 863e40 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863e45 mov byte ptr [0x975b91], al */ ST8((uint32_t)(0x975b91u), (eax & 0xffu));
  /* 863e4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863e40u); RC_RETCHK(edx, 0x863e40u); RC_RETCHK(ebx, 0x863e40u); RC_RETCHK(ebp, 0x863e40u); RC_RETCHK(esi, 0x863e40u); RC_RETCHK(edi, 0x863e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40594);
  /* 863e50 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863e55 mov byte ptr [0x975b90], al */ ST8((uint32_t)(0x975b90u), (eax & 0xffu));
  /* 863e5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863e50u); RC_RETCHK(edx, 0x863e50u); RC_RETCHK(ebx, 0x863e50u); RC_RETCHK(ebp, 0x863e50u); RC_RETCHK(esi, 0x863e50u); RC_RETCHK(edi, 0x863e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40595);
  /* 863e60 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863e61 mov ebp, esp */ ebp = esp;
  /* 863e63 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863e66 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863e69 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863e6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863e6d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863e71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863e72 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863e76 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863e77 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863e7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863e7c mov ecx, 0x975ba0 */ ecx = 0x975ba0u;
  /* 863e81 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863e89 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863e91 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863e99 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863ea1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863ea9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863eb1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863eb9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863ec1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863ec9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863ed1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863ed9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863ee1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863ee9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863ef1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863ef9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863f01 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863f06u); f_4019a0(c); RC_CHECKRET(0x863f06u, 0x4019a0u, 0x863f06u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863f06 mov esp, ebp */ esp = ebp;
  /* 863f08 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863f09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863e60u); RC_RETCHK(ebp, 0x863e60u); RC_RETCHK(esi, 0x863e60u); RC_RETCHK(edi, 0x863e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40596);
  /* 863f10 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863f15 mov byte ptr [0x976be9], al */ ST8((uint32_t)(0x976be9u), (eax & 0xffu));
  /* 863f1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863f10u); RC_RETCHK(edx, 0x863f10u); RC_RETCHK(ebx, 0x863f10u); RC_RETCHK(ebp, 0x863f10u); RC_RETCHK(esi, 0x863f10u); RC_RETCHK(edi, 0x863f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40597);
  /* 863f20 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863f25 mov byte ptr [0x976be8], al */ ST8((uint32_t)(0x976be8u), (eax & 0xffu));
  /* 863f2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863f20u); RC_RETCHK(edx, 0x863f20u); RC_RETCHK(ebx, 0x863f20u); RC_RETCHK(ebp, 0x863f20u); RC_RETCHK(esi, 0x863f20u); RC_RETCHK(edi, 0x863f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40598);
  /* 863f30 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 863f31 mov ebp, esp */ ebp = esp;
  /* 863f33 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863f36 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 863f39 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 863f3c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863f3d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 863f41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 863f42 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 863f46 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 863f47 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 863f4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 863f4c mov ecx, 0x976bf0 */ ecx = 0x976bf0u;
  /* 863f51 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 863f59 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 863f61 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 863f69 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 863f71 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 863f79 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 863f81 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 863f89 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 863f91 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 863f99 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 863fa1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 863fa9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 863fb1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 863fb9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 863fc1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 863fc9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 863fd1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x863fd6u); f_4019a0(c); RC_CHECKRET(0x863fd6u, 0x4019a0u, 0x863fd6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 863fd6 mov esp, ebp */ esp = ebp;
  /* 863fd8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 863fd9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x863f30u); RC_RETCHK(ebp, 0x863f30u); RC_RETCHK(esi, 0x863f30u); RC_RETCHK(edi, 0x863f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_863fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40599);
  /* 863fe0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 863fe5 mov byte ptr [0x976c31], al */ ST8((uint32_t)(0x976c31u), (eax & 0xffu));
  /* 863fea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863fe0u); RC_RETCHK(edx, 0x863fe0u); RC_RETCHK(ebx, 0x863fe0u); RC_RETCHK(ebp, 0x863fe0u); RC_RETCHK(esi, 0x863fe0u); RC_RETCHK(edi, 0x863fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_863ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40600);
  /* 863ff0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 863ff5 mov byte ptr [0x976c30], al */ ST8((uint32_t)(0x976c30u), (eax & 0xffu));
  /* 863ffa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x863ff0u); RC_RETCHK(edx, 0x863ff0u); RC_RETCHK(ebx, 0x863ff0u); RC_RETCHK(ebp, 0x863ff0u); RC_RETCHK(esi, 0x863ff0u); RC_RETCHK(edi, 0x863ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40601);
  /* 864000 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 864001 mov ebp, esp */ ebp = esp;
  /* 864003 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864006 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864009 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86400c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86400d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864011 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864012 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864016 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864017 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86401b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86401c mov ecx, 0x976c40 */ ecx = 0x976c40u;
  /* 864021 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864029 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864031 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864039 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864041 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864049 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864051 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864059 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864061 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864069 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864071 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864079 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 864081 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 864089 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864091 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864099 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8640a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8640a6u); f_4019a0(c); RC_CHECKRET(0x8640a6u, 0x4019a0u, 0x8640a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8640a6 mov esp, ebp */ esp = ebp;
  /* 8640a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8640a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864000u); RC_RETCHK(ebp, 0x864000u); RC_RETCHK(esi, 0x864000u); RC_RETCHK(edi, 0x864000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8640b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40602);
  /* 8640b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8640b5 mov byte ptr [0x976c85], al */ ST8((uint32_t)(0x976c85u), (eax & 0xffu));
  /* 8640ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8640b0u); RC_RETCHK(edx, 0x8640b0u); RC_RETCHK(ebx, 0x8640b0u); RC_RETCHK(ebp, 0x8640b0u); RC_RETCHK(esi, 0x8640b0u); RC_RETCHK(edi, 0x8640b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8640c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40603);
  /* 8640c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8640c5 mov byte ptr [0x976c84], al */ ST8((uint32_t)(0x976c84u), (eax & 0xffu));
  /* 8640ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8640c0u); RC_RETCHK(edx, 0x8640c0u); RC_RETCHK(ebx, 0x8640c0u); RC_RETCHK(ebp, 0x8640c0u); RC_RETCHK(esi, 0x8640c0u); RC_RETCHK(edi, 0x8640c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8640d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40604);
  /* 8640d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8640d1 mov ebp, esp */ ebp = esp;
  /* 8640d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8640d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8640d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8640dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8640dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8640e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8640e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8640e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8640e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8640eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8640ec mov ecx, 0x976c90 */ ecx = 0x976c90u;
  /* 8640f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8640f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864101 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864109 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864111 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864119 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864121 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864129 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864131 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864139 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864141 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864149 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 864151 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 864159 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864161 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864169 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 864171 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x864176u); f_4019a0(c); RC_CHECKRET(0x864176u, 0x4019a0u, 0x864176u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 864176 mov esp, ebp */ esp = ebp;
  /* 864178 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 864179 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8640d0u); RC_RETCHK(ebp, 0x8640d0u); RC_RETCHK(esi, 0x8640d0u); RC_RETCHK(edi, 0x8640d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_864180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40605);
  /* 864180 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864185 mov byte ptr [0x976cd1], al */ ST8((uint32_t)(0x976cd1u), (eax & 0xffu));
  /* 86418a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864180u); RC_RETCHK(edx, 0x864180u); RC_RETCHK(ebx, 0x864180u); RC_RETCHK(ebp, 0x864180u); RC_RETCHK(esi, 0x864180u); RC_RETCHK(edi, 0x864180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40606);
  /* 864190 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 864195 mov byte ptr [0x976cd0], al */ ST8((uint32_t)(0x976cd0u), (eax & 0xffu));
  /* 86419a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864190u); RC_RETCHK(edx, 0x864190u); RC_RETCHK(ebx, 0x864190u); RC_RETCHK(ebp, 0x864190u); RC_RETCHK(esi, 0x864190u); RC_RETCHK(edi, 0x864190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8641a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40607);
  /* 8641a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8641a1 mov ebp, esp */ ebp = esp;
  /* 8641a3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8641a6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8641a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8641ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8641ad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8641b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8641b2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8641b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8641b7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8641bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8641bc mov ecx, 0x976ce0 */ ecx = 0x976ce0u;
  /* 8641c1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8641c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8641d1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8641d9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8641e1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8641e9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8641f1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8641f9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864201 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864209 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864211 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864219 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 864221 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 864229 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864231 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864239 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 864241 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x864246u); f_4019a0(c); RC_CHECKRET(0x864246u, 0x4019a0u, 0x864246u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 864246 mov esp, ebp */ esp = ebp;
  /* 864248 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 864249 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8641a0u); RC_RETCHK(ebp, 0x8641a0u); RC_RETCHK(esi, 0x8641a0u); RC_RETCHK(edi, 0x8641a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_864250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40608);
  /* 864250 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864255 mov byte ptr [0x976d31], al */ ST8((uint32_t)(0x976d31u), (eax & 0xffu));
  /* 86425a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864250u); RC_RETCHK(edx, 0x864250u); RC_RETCHK(ebx, 0x864250u); RC_RETCHK(ebp, 0x864250u); RC_RETCHK(esi, 0x864250u); RC_RETCHK(edi, 0x864250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40609);
  /* 864260 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 864265 mov byte ptr [0x976d30], al */ ST8((uint32_t)(0x976d30u), (eax & 0xffu));
  /* 86426a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864260u); RC_RETCHK(edx, 0x864260u); RC_RETCHK(ebx, 0x864260u); RC_RETCHK(ebp, 0x864260u); RC_RETCHK(esi, 0x864260u); RC_RETCHK(edi, 0x864260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40610);
  /* 864270 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 864271 mov ebp, esp */ ebp = esp;
  /* 864273 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864276 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864279 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86427c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86427d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864281 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864282 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864286 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864287 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86428b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86428c mov ecx, 0x976d40 */ ecx = 0x976d40u;
  /* 864291 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864299 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8642a1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8642a9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8642b1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8642b9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8642c1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8642c9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8642d1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8642d9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8642e1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8642e9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8642f1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8642f9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864301 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864309 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 864311 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x864316u); f_4019a0(c); RC_CHECKRET(0x864316u, 0x4019a0u, 0x864316u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 864316 mov esp, ebp */ esp = ebp;
  /* 864318 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 864319 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864270u); RC_RETCHK(ebp, 0x864270u); RC_RETCHK(esi, 0x864270u); RC_RETCHK(edi, 0x864270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_864320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40611);
  /* 864320 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864325 mov byte ptr [0x976d81], al */ ST8((uint32_t)(0x976d81u), (eax & 0xffu));
  /* 86432a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864320u); RC_RETCHK(edx, 0x864320u); RC_RETCHK(ebx, 0x864320u); RC_RETCHK(ebp, 0x864320u); RC_RETCHK(esi, 0x864320u); RC_RETCHK(edi, 0x864320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40612);
  /* 864330 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 864335 mov byte ptr [0x976d80], al */ ST8((uint32_t)(0x976d80u), (eax & 0xffu));
  /* 86433a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864330u); RC_RETCHK(edx, 0x864330u); RC_RETCHK(ebx, 0x864330u); RC_RETCHK(ebp, 0x864330u); RC_RETCHK(esi, 0x864330u); RC_RETCHK(edi, 0x864330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40613);
  /* 864340 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 864341 mov ebp, esp */ ebp = esp;
  /* 864343 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864346 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864349 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86434c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86434d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864351 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864352 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864356 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864357 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86435b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86435c mov ecx, 0x976d90 */ ecx = 0x976d90u;
  /* 864361 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864369 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864371 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864379 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864381 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864389 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864391 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864399 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8643a1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8643a9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8643b1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8643b9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8643c1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8643c9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8643d1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8643d9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8643e1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8643e6u); f_4019a0(c); RC_CHECKRET(0x8643e6u, 0x4019a0u, 0x8643e6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8643e6 mov esp, ebp */ esp = ebp;
  /* 8643e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8643e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864340u); RC_RETCHK(ebp, 0x864340u); RC_RETCHK(esi, 0x864340u); RC_RETCHK(edi, 0x864340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8643f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40614);
  /* 8643f0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8643f5 mov dword ptr [0x946964], eax */ ST32((uint32_t)(0x946964u), eax);
  /* 8643fa mov dword ptr [0x970d4c], 0x946960 */ ST32((uint32_t)(0x970d4cu), 0x946960u);
  /* 864404 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8643f0u); RC_RETCHK(edx, 0x8643f0u); RC_RETCHK(ebx, 0x8643f0u); RC_RETCHK(ebp, 0x8643f0u); RC_RETCHK(esi, 0x8643f0u); RC_RETCHK(edi, 0x8643f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40615);
  /* 864410 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864415 mov byte ptr [0x976dd1], al */ ST8((uint32_t)(0x976dd1u), (eax & 0xffu));
  /* 86441a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864410u); RC_RETCHK(edx, 0x864410u); RC_RETCHK(ebx, 0x864410u); RC_RETCHK(ebp, 0x864410u); RC_RETCHK(esi, 0x864410u); RC_RETCHK(edi, 0x864410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40616);
  /* 864420 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 864425 mov byte ptr [0x976dd0], al */ ST8((uint32_t)(0x976dd0u), (eax & 0xffu));
  /* 86442a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864420u); RC_RETCHK(edx, 0x864420u); RC_RETCHK(ebx, 0x864420u); RC_RETCHK(ebp, 0x864420u); RC_RETCHK(esi, 0x864420u); RC_RETCHK(edi, 0x864420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40617);
  /* 864430 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 864431 mov ebp, esp */ ebp = esp;
  /* 864433 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864436 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864439 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86443c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86443d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864441 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864442 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864446 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864447 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86444b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86444c mov ecx, 0x976de0 */ ecx = 0x976de0u;
  /* 864451 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864459 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864461 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864469 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864471 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864479 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864481 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864489 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864491 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864499 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8644a1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8644a9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8644b1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8644b9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8644c1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8644c9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8644d1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8644d6u); f_4019a0(c); RC_CHECKRET(0x8644d6u, 0x4019a0u, 0x8644d6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8644d6 mov esp, ebp */ esp = ebp;
  /* 8644d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8644d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864430u); RC_RETCHK(ebp, 0x864430u); RC_RETCHK(esi, 0x864430u); RC_RETCHK(edi, 0x864430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8644e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40618);
  /* 8644e0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 8644e5 push 0x86dfd0 */ { uint32_t v = 0x86dfd0u; esp -= 4; ST32(esp, v); }
  /* 8644ea mov dword ptr [0x9469b4], eax */ ST32((uint32_t)(0x9469b4u), eax);
  /* 8644ef mov dword ptr [0x970d4c], 0x9469b0 */ ST32((uint32_t)(0x970d4cu), 0x9469b0u);
  /* 8644f9 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8644feu); f_822293(c); RC_CHECKRET(0x8644feu, 0x822293u, 0x8644feu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8644fe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8644ff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_864500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40619);
  /* 864500 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864505 mov byte ptr [0x976e25], al */ ST8((uint32_t)(0x976e25u), (eax & 0xffu));
  /* 86450a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864500u); RC_RETCHK(edx, 0x864500u); RC_RETCHK(ebx, 0x864500u); RC_RETCHK(ebp, 0x864500u); RC_RETCHK(esi, 0x864500u); RC_RETCHK(edi, 0x864500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40620);
  /* 864510 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 864515 mov byte ptr [0x976e24], al */ ST8((uint32_t)(0x976e24u), (eax & 0xffu));
  /* 86451a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864510u); RC_RETCHK(edx, 0x864510u); RC_RETCHK(ebx, 0x864510u); RC_RETCHK(ebp, 0x864510u); RC_RETCHK(esi, 0x864510u); RC_RETCHK(edi, 0x864510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40621);
  /* 864520 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 864521 mov ebp, esp */ ebp = esp;
  /* 864523 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864526 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864529 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86452c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86452d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864531 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864532 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864536 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864537 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86453b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86453c mov ecx, 0x976e30 */ ecx = 0x976e30u;
  /* 864541 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864549 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864551 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864559 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864561 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864569 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864571 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864579 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864581 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864589 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864591 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864599 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8645a1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8645a9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8645b1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8645b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8645c1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8645c6u); f_4019a0(c); RC_CHECKRET(0x8645c6u, 0x4019a0u, 0x8645c6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8645c6 mov esp, ebp */ esp = ebp;
  /* 8645c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8645c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864520u); RC_RETCHK(ebp, 0x864520u); RC_RETCHK(esi, 0x864520u); RC_RETCHK(edi, 0x864520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8645d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40622);
  /* 8645d0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8645d5 mov byte ptr [0x976e7d], al */ ST8((uint32_t)(0x976e7du), (eax & 0xffu));
  /* 8645da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8645d0u); RC_RETCHK(edx, 0x8645d0u); RC_RETCHK(ebx, 0x8645d0u); RC_RETCHK(ebp, 0x8645d0u); RC_RETCHK(esi, 0x8645d0u); RC_RETCHK(edi, 0x8645d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8645e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40623);
  /* 8645e0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8645e5 mov byte ptr [0x976e7c], al */ ST8((uint32_t)(0x976e7cu), (eax & 0xffu));
  /* 8645ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8645e0u); RC_RETCHK(edx, 0x8645e0u); RC_RETCHK(ebx, 0x8645e0u); RC_RETCHK(ebp, 0x8645e0u); RC_RETCHK(esi, 0x8645e0u); RC_RETCHK(edi, 0x8645e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8645f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40624);
  /* 8645f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8645f1 mov ebp, esp */ ebp = esp;
  /* 8645f3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8645f6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8645f9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8645fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8645fd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864601 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864602 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864606 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864607 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86460b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86460c mov ecx, 0x976e80 */ ecx = 0x976e80u;
  /* 864611 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864619 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864621 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864629 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864631 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864639 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864641 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864649 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864651 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864659 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864661 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864669 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 864671 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 864679 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864681 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864689 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 864691 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x864696u); f_4019a0(c); RC_CHECKRET(0x864696u, 0x4019a0u, 0x864696u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 864696 mov esp, ebp */ esp = ebp;
  /* 864698 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 864699 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8645f0u); RC_RETCHK(ebp, 0x8645f0u); RC_RETCHK(esi, 0x8645f0u); RC_RETCHK(edi, 0x8645f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8646a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40625);
  /* 8646a0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8646a5 mov byte ptr [0x9770fc], al */ ST8((uint32_t)(0x9770fcu), (eax & 0xffu));
  /* 8646aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8646a0u); RC_RETCHK(edx, 0x8646a0u); RC_RETCHK(ebx, 0x8646a0u); RC_RETCHK(ebp, 0x8646a0u); RC_RETCHK(esi, 0x8646a0u); RC_RETCHK(edi, 0x8646a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8646b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40626);
  /* 8646b0 mov ecx, 0x9770e8 */ ecx = 0x9770e8u;
  /* 8646b5 call 0x749ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22410)) { c->esp -= 4; ST32(c->esp, 0x8646bau); fi_749ff0(c); RC_CHECKRET(0x8646bau, 0x749ff0u, 0x8646bau); } else rc_native(c, 0x749ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 8646ba push 0x86dfe0 */ { uint32_t v = 0x86dfe0u; esp -= 4; ST32(esp, v); }
  /* 8646bf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8646c4u); f_822293(c); RC_CHECKRET(0x8646c4u, 0x822293u, 0x8646c4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8646c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8646c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8646d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40627);
  /* 8646d0 mov ecx, 0x977100 */ ecx = 0x977100u;
  /* 8646d5 call 0x749ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22410)) { c->esp -= 4; ST32(c->esp, 0x8646dau); fi_749ff0(c); RC_CHECKRET(0x8646dau, 0x749ff0u, 0x8646dau); } else rc_native(c, 0x749ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 8646da push 0x86dff0 */ { uint32_t v = 0x86dff0u; esp -= 4; ST32(esp, v); }
  /* 8646df call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8646e4u); f_822293(c); RC_CHECKRET(0x8646e4u, 0x822293u, 0x8646e4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8646e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8646e5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8646f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40628);
  /* 8646f0 push 0x86e000 */ { uint32_t v = 0x86e000u; esp -= 4; ST32(esp, v); }
  /* 8646f5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8646fau); f_822293(c); RC_CHECKRET(0x8646fau, 0x822293u, 0x8646fau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8646fa pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8646fb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_864700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40629);
  /* 864700 mov dword ptr [0x977120], 0x8bd408 */ ST32((uint32_t)(0x977120u), 0x8bd408u);
  /* 86470a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864700u); RC_RETCHK(ecx, 0x864700u); RC_RETCHK(edx, 0x864700u); RC_RETCHK(ebx, 0x864700u); RC_RETCHK(ebp, 0x864700u); RC_RETCHK(esi, 0x864700u); RC_RETCHK(edi, 0x864700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40630);
  /* 864710 sub esp, 0xe0 */ { uint32_t a = esp, b = 0xe0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864716 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 864718 mov ecx, 0x8bd3d0 */ ecx = 0x8bd3d0u;
  /* 86471d mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 864720 mov dword ptr [0x9770e0], ecx */ ST32((uint32_t)(0x9770e0u), ecx);
  /* 864726 lea ecx, [esp + 0xcc] */ ecx = (uint32_t)(esp + 0xccu);
  /* 86472d mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 864731 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 864735 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 864739 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 86473d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 864741 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 864745 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 864749 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 86474d mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 864751 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 864755 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 864759 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 86475d mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 864761 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 864765 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 864769 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 86476d mov dword ptr [esp + 0xcc], eax */ ST32((uint32_t)(esp + 0xccu), eax);
  /* 864774 mov byte ptr [esp + 0xd4], al */ ST8((uint32_t)(esp + 0xd4u), (eax & 0xffu));
  /* 86477b call 0x7933a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24272)) { c->esp -= 4; ST32(c->esp, 0x864780u); f_7933a0(c); RC_CHECKRET(0x864780u, 0x7933a0u, 0x864780u); } else rc_native(c, 0x7933a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 864780 add esp, 0xe0 */ { uint32_t a = esp, b = 0xe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864786 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x864710u); RC_RETCHK(edi, 0x864710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_864790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40631);
  /* 864790 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864793 push 0x880d44 */ { uint32_t v = 0x880d44u; esp -= 4; ST32(esp, v); }
  /* 864798 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 86479c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x8647a1u); f_4018d0(c); RC_CHECKRET(0x8647a1u, 0x4018d0u, 0x8647a1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8647a1 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8647a6 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 8647a9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8647ad mov dword ptr [0x977128], eax */ ST32((uint32_t)(0x977128u), eax);
  /* 8647b2 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8647b6 mov dword ptr [0x97712c], ecx */ ST32((uint32_t)(0x97712cu), ecx);
  /* 8647bc mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 8647c0 mov dword ptr [0x977130], edx */ ST32((uint32_t)(0x977130u), edx);
  /* 8647c6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 8647ca mov dword ptr [0x977134], eax */ ST32((uint32_t)(0x977134u), eax);
  /* 8647cf mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 8647d3 mov dword ptr [0x977138], ecx */ ST32((uint32_t)(0x977138u), ecx);
  /* 8647d9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 8647dd mov dword ptr [0x97713c], edx */ ST32((uint32_t)(0x97713cu), edx);
  /* 8647e3 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 8647e7 mov dword ptr [0x977140], eax */ ST32((uint32_t)(0x977140u), eax);
  /* 8647ec mov eax, dword ptr [0x977120] */ eax = LD32((uint32_t)(0x977120u));
  /* 8647f1 mov dword ptr [0x977144], ecx */ ST32((uint32_t)(0x977144u), ecx);
  /* 8647f7 mov ecx, dword ptr [0x9770e0] */ ecx = LD32((uint32_t)(0x9770e0u));
  /* 8647fd mov dword ptr [0x977154], 0x977124 */ ST32((uint32_t)(0x977154u), 0x977124u);
  /* 864807 mov dword ptr [0x977124], 0x8919b4 */ ST32((uint32_t)(0x977124u), 0x8919b4u);
  /* 864811 mov dword ptr [0x977148], edx */ ST32((uint32_t)(0x977148u), edx);
  /* 864817 mov dword ptr [0x97714c], eax */ ST32((uint32_t)(0x97714cu), eax);
  /* 86481c mov dword ptr [0x977150], ecx */ ST32((uint32_t)(0x977150u), ecx);
  /* 864822 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864825 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864790u); RC_RETCHK(ebp, 0x864790u); RC_RETCHK(esi, 0x864790u); RC_RETCHK(edi, 0x864790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_864830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40632);
  /* 864830 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864835 mov dword ptr [0x946a98], eax */ ST32((uint32_t)(0x946a98u), eax);
  /* 86483a mov dword ptr [0x977154], 0x946a94 */ ST32((uint32_t)(0x977154u), 0x946a94u);
  /* 864844 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864830u); RC_RETCHK(edx, 0x864830u); RC_RETCHK(ebx, 0x864830u); RC_RETCHK(ebp, 0x864830u); RC_RETCHK(esi, 0x864830u); RC_RETCHK(edi, 0x864830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40633);
  /* 864850 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864855 mov dword ptr [0x946aac], eax */ ST32((uint32_t)(0x946aacu), eax);
  /* 86485a mov dword ptr [0x977154], 0x946aa8 */ ST32((uint32_t)(0x977154u), 0x946aa8u);
  /* 864864 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864850u); RC_RETCHK(edx, 0x864850u); RC_RETCHK(ebx, 0x864850u); RC_RETCHK(ebp, 0x864850u); RC_RETCHK(esi, 0x864850u); RC_RETCHK(edi, 0x864850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40634);
  /* 864870 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864875 mov dword ptr [0x946ac0], eax */ ST32((uint32_t)(0x946ac0u), eax);
  /* 86487a mov dword ptr [0x977154], 0x946abc */ ST32((uint32_t)(0x977154u), 0x946abcu);
  /* 864884 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864870u); RC_RETCHK(edx, 0x864870u); RC_RETCHK(ebx, 0x864870u); RC_RETCHK(ebp, 0x864870u); RC_RETCHK(esi, 0x864870u); RC_RETCHK(edi, 0x864870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40635);
  /* 864890 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864895 mov dword ptr [0x946ad4], eax */ ST32((uint32_t)(0x946ad4u), eax);
  /* 86489a mov dword ptr [0x977154], 0x946ad0 */ ST32((uint32_t)(0x977154u), 0x946ad0u);
  /* 8648a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864890u); RC_RETCHK(edx, 0x864890u); RC_RETCHK(ebx, 0x864890u); RC_RETCHK(ebp, 0x864890u); RC_RETCHK(esi, 0x864890u); RC_RETCHK(edi, 0x864890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8648b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40636);
  /* 8648b0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8648b5 mov dword ptr [0x946ae8], eax */ ST32((uint32_t)(0x946ae8u), eax);
  /* 8648ba mov dword ptr [0x977154], 0x946ae4 */ ST32((uint32_t)(0x977154u), 0x946ae4u);
  /* 8648c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8648b0u); RC_RETCHK(edx, 0x8648b0u); RC_RETCHK(ebx, 0x8648b0u); RC_RETCHK(ebp, 0x8648b0u); RC_RETCHK(esi, 0x8648b0u); RC_RETCHK(edi, 0x8648b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8648d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40637);
  /* 8648d0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8648d5 mov dword ptr [0x946afc], eax */ ST32((uint32_t)(0x946afcu), eax);
  /* 8648da mov dword ptr [0x977154], 0x946af8 */ ST32((uint32_t)(0x977154u), 0x946af8u);
  /* 8648e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8648d0u); RC_RETCHK(edx, 0x8648d0u); RC_RETCHK(ebx, 0x8648d0u); RC_RETCHK(ebp, 0x8648d0u); RC_RETCHK(esi, 0x8648d0u); RC_RETCHK(edi, 0x8648d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8648f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40638);
  /* 8648f0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8648f5 mov dword ptr [0x946b10], eax */ ST32((uint32_t)(0x946b10u), eax);
  /* 8648fa mov dword ptr [0x977154], 0x946b0c */ ST32((uint32_t)(0x977154u), 0x946b0cu);
  /* 864904 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8648f0u); RC_RETCHK(edx, 0x8648f0u); RC_RETCHK(ebx, 0x8648f0u); RC_RETCHK(ebp, 0x8648f0u); RC_RETCHK(esi, 0x8648f0u); RC_RETCHK(edi, 0x8648f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40639);
  /* 864910 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864915 mov dword ptr [0x946b24], eax */ ST32((uint32_t)(0x946b24u), eax);
  /* 86491a mov dword ptr [0x977154], 0x946b20 */ ST32((uint32_t)(0x977154u), 0x946b20u);
  /* 864924 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864910u); RC_RETCHK(edx, 0x864910u); RC_RETCHK(ebx, 0x864910u); RC_RETCHK(ebp, 0x864910u); RC_RETCHK(esi, 0x864910u); RC_RETCHK(edi, 0x864910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40640);
  /* 864930 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864935 mov dword ptr [0x946b38], eax */ ST32((uint32_t)(0x946b38u), eax);
  /* 86493a mov dword ptr [0x977154], 0x946b34 */ ST32((uint32_t)(0x977154u), 0x946b34u);
  /* 864944 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864930u); RC_RETCHK(edx, 0x864930u); RC_RETCHK(ebx, 0x864930u); RC_RETCHK(ebp, 0x864930u); RC_RETCHK(esi, 0x864930u); RC_RETCHK(edi, 0x864930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40641);
  /* 864950 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864955 mov dword ptr [0x946b4c], eax */ ST32((uint32_t)(0x946b4cu), eax);
  /* 86495a mov dword ptr [0x977154], 0x946b48 */ ST32((uint32_t)(0x977154u), 0x946b48u);
  /* 864964 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864950u); RC_RETCHK(edx, 0x864950u); RC_RETCHK(ebx, 0x864950u); RC_RETCHK(ebp, 0x864950u); RC_RETCHK(esi, 0x864950u); RC_RETCHK(edi, 0x864950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40642);
  /* 864970 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864975 mov dword ptr [0x946b60], eax */ ST32((uint32_t)(0x946b60u), eax);
  /* 86497a mov dword ptr [0x977154], 0x946b5c */ ST32((uint32_t)(0x977154u), 0x946b5cu);
  /* 864984 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864970u); RC_RETCHK(edx, 0x864970u); RC_RETCHK(ebx, 0x864970u); RC_RETCHK(ebp, 0x864970u); RC_RETCHK(esi, 0x864970u); RC_RETCHK(edi, 0x864970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40643);
  /* 864990 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864995 mov dword ptr [0x946b74], eax */ ST32((uint32_t)(0x946b74u), eax);
  /* 86499a mov dword ptr [0x977154], 0x946b70 */ ST32((uint32_t)(0x977154u), 0x946b70u);
  /* 8649a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864990u); RC_RETCHK(edx, 0x864990u); RC_RETCHK(ebx, 0x864990u); RC_RETCHK(ebp, 0x864990u); RC_RETCHK(esi, 0x864990u); RC_RETCHK(edi, 0x864990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8649b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40644);
  /* 8649b0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8649b5 mov dword ptr [0x946b88], eax */ ST32((uint32_t)(0x946b88u), eax);
  /* 8649ba mov dword ptr [0x977154], 0x946b84 */ ST32((uint32_t)(0x977154u), 0x946b84u);
  /* 8649c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8649b0u); RC_RETCHK(edx, 0x8649b0u); RC_RETCHK(ebx, 0x8649b0u); RC_RETCHK(ebp, 0x8649b0u); RC_RETCHK(esi, 0x8649b0u); RC_RETCHK(edi, 0x8649b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8649d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40645);
  /* 8649d0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8649d5 mov dword ptr [0x946b9c], eax */ ST32((uint32_t)(0x946b9cu), eax);
  /* 8649da mov dword ptr [0x977154], 0x946b98 */ ST32((uint32_t)(0x977154u), 0x946b98u);
  /* 8649e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8649d0u); RC_RETCHK(edx, 0x8649d0u); RC_RETCHK(ebx, 0x8649d0u); RC_RETCHK(ebp, 0x8649d0u); RC_RETCHK(esi, 0x8649d0u); RC_RETCHK(edi, 0x8649d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8649f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40646);
  /* 8649f0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 8649f5 mov dword ptr [0x946bb0], eax */ ST32((uint32_t)(0x946bb0u), eax);
  /* 8649fa mov dword ptr [0x977154], 0x946bac */ ST32((uint32_t)(0x977154u), 0x946bacu);
  /* 864a04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8649f0u); RC_RETCHK(edx, 0x8649f0u); RC_RETCHK(ebx, 0x8649f0u); RC_RETCHK(ebp, 0x8649f0u); RC_RETCHK(esi, 0x8649f0u); RC_RETCHK(edi, 0x8649f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40647);
  /* 864a10 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864a15 mov dword ptr [0x946bc4], eax */ ST32((uint32_t)(0x946bc4u), eax);
  /* 864a1a mov dword ptr [0x977154], 0x946bc0 */ ST32((uint32_t)(0x977154u), 0x946bc0u);
  /* 864a24 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864a10u); RC_RETCHK(edx, 0x864a10u); RC_RETCHK(ebx, 0x864a10u); RC_RETCHK(ebp, 0x864a10u); RC_RETCHK(esi, 0x864a10u); RC_RETCHK(edi, 0x864a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40648);
  /* 864a30 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864a35 mov dword ptr [0x946bd8], eax */ ST32((uint32_t)(0x946bd8u), eax);
  /* 864a3a mov dword ptr [0x977154], 0x946bd4 */ ST32((uint32_t)(0x977154u), 0x946bd4u);
  /* 864a44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864a30u); RC_RETCHK(edx, 0x864a30u); RC_RETCHK(ebx, 0x864a30u); RC_RETCHK(ebp, 0x864a30u); RC_RETCHK(esi, 0x864a30u); RC_RETCHK(edi, 0x864a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40649);
  /* 864a50 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864a55 mov dword ptr [0x946bec], eax */ ST32((uint32_t)(0x946becu), eax);
  /* 864a5a mov dword ptr [0x977154], 0x946be8 */ ST32((uint32_t)(0x977154u), 0x946be8u);
  /* 864a64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864a50u); RC_RETCHK(edx, 0x864a50u); RC_RETCHK(ebx, 0x864a50u); RC_RETCHK(ebp, 0x864a50u); RC_RETCHK(esi, 0x864a50u); RC_RETCHK(edi, 0x864a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40650);
  /* 864a70 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864a75 mov dword ptr [0x946c00], eax */ ST32((uint32_t)(0x946c00u), eax);
  /* 864a7a mov dword ptr [0x977154], 0x946bfc */ ST32((uint32_t)(0x977154u), 0x946bfcu);
  /* 864a84 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864a70u); RC_RETCHK(edx, 0x864a70u); RC_RETCHK(ebx, 0x864a70u); RC_RETCHK(ebp, 0x864a70u); RC_RETCHK(esi, 0x864a70u); RC_RETCHK(edi, 0x864a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40651);
  /* 864a90 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864a95 mov dword ptr [0x946c14], eax */ ST32((uint32_t)(0x946c14u), eax);
  /* 864a9a mov dword ptr [0x977154], 0x946c10 */ ST32((uint32_t)(0x977154u), 0x946c10u);
  /* 864aa4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864a90u); RC_RETCHK(edx, 0x864a90u); RC_RETCHK(ebx, 0x864a90u); RC_RETCHK(ebp, 0x864a90u); RC_RETCHK(esi, 0x864a90u); RC_RETCHK(edi, 0x864a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40652);
  /* 864ab0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864ab5 mov dword ptr [0x946c28], eax */ ST32((uint32_t)(0x946c28u), eax);
  /* 864aba mov dword ptr [0x977154], 0x946c24 */ ST32((uint32_t)(0x977154u), 0x946c24u);
  /* 864ac4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ab0u); RC_RETCHK(edx, 0x864ab0u); RC_RETCHK(ebx, 0x864ab0u); RC_RETCHK(ebp, 0x864ab0u); RC_RETCHK(esi, 0x864ab0u); RC_RETCHK(edi, 0x864ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40653);
  /* 864ad0 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 864ad5 mov dword ptr [0x946c3c], eax */ ST32((uint32_t)(0x946c3cu), eax);
  /* 864ada mov dword ptr [0x977154], 0x946c38 */ ST32((uint32_t)(0x977154u), 0x946c38u);
  /* 864ae4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ad0u); RC_RETCHK(edx, 0x864ad0u); RC_RETCHK(ebx, 0x864ad0u); RC_RETCHK(ebp, 0x864ad0u); RC_RETCHK(esi, 0x864ad0u); RC_RETCHK(edi, 0x864ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40654);
  /* 864af0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864af5 mov byte ptr [0x977159], al */ ST8((uint32_t)(0x977159u), (eax & 0xffu));
  /* 864afa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864af0u); RC_RETCHK(edx, 0x864af0u); RC_RETCHK(ebx, 0x864af0u); RC_RETCHK(ebp, 0x864af0u); RC_RETCHK(esi, 0x864af0u); RC_RETCHK(edi, 0x864af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40655);
  /* 864b00 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864b05 mov byte ptr [0x977158], al */ ST8((uint32_t)(0x977158u), (eax & 0xffu));
  /* 864b0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b00u); RC_RETCHK(edx, 0x864b00u); RC_RETCHK(ebx, 0x864b00u); RC_RETCHK(ebp, 0x864b00u); RC_RETCHK(esi, 0x864b00u); RC_RETCHK(edi, 0x864b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40656);
  /* 864b10 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864b15 mov byte ptr [0x977162], al */ ST8((uint32_t)(0x977162u), (eax & 0xffu));
  /* 864b1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b10u); RC_RETCHK(edx, 0x864b10u); RC_RETCHK(ebx, 0x864b10u); RC_RETCHK(ebp, 0x864b10u); RC_RETCHK(esi, 0x864b10u); RC_RETCHK(edi, 0x864b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40657);
  /* 864b20 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864b25 mov byte ptr [0x977161], al */ ST8((uint32_t)(0x977161u), (eax & 0xffu));
  /* 864b2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b20u); RC_RETCHK(edx, 0x864b20u); RC_RETCHK(ebx, 0x864b20u); RC_RETCHK(ebp, 0x864b20u); RC_RETCHK(esi, 0x864b20u); RC_RETCHK(edi, 0x864b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40658);
  /* 864b30 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864b35 mov byte ptr [0x977164], al */ ST8((uint32_t)(0x977164u), (eax & 0xffu));
  /* 864b3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b30u); RC_RETCHK(edx, 0x864b30u); RC_RETCHK(ebx, 0x864b30u); RC_RETCHK(ebp, 0x864b30u); RC_RETCHK(esi, 0x864b30u); RC_RETCHK(edi, 0x864b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40659);
  /* 864b40 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864b45 mov byte ptr [0x977163], al */ ST8((uint32_t)(0x977163u), (eax & 0xffu));
  /* 864b4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b40u); RC_RETCHK(edx, 0x864b40u); RC_RETCHK(ebx, 0x864b40u); RC_RETCHK(ebp, 0x864b40u); RC_RETCHK(esi, 0x864b40u); RC_RETCHK(edi, 0x864b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40660);
  /* 864b50 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864b55 mov byte ptr [0x977175], al */ ST8((uint32_t)(0x977175u), (eax & 0xffu));
  /* 864b5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b50u); RC_RETCHK(edx, 0x864b50u); RC_RETCHK(ebx, 0x864b50u); RC_RETCHK(ebp, 0x864b50u); RC_RETCHK(esi, 0x864b50u); RC_RETCHK(edi, 0x864b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40661);
  /* 864b60 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864b65 mov byte ptr [0x977174], al */ ST8((uint32_t)(0x977174u), (eax & 0xffu));
  /* 864b6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b60u); RC_RETCHK(edx, 0x864b60u); RC_RETCHK(ebx, 0x864b60u); RC_RETCHK(ebp, 0x864b60u); RC_RETCHK(esi, 0x864b60u); RC_RETCHK(edi, 0x864b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40662);
  /* 864b70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864b75 mov byte ptr [0x97717d], al */ ST8((uint32_t)(0x97717du), (eax & 0xffu));
  /* 864b7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b70u); RC_RETCHK(edx, 0x864b70u); RC_RETCHK(ebx, 0x864b70u); RC_RETCHK(ebp, 0x864b70u); RC_RETCHK(esi, 0x864b70u); RC_RETCHK(edi, 0x864b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40663);
  /* 864b80 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864b85 mov byte ptr [0x97717c], al */ ST8((uint32_t)(0x97717cu), (eax & 0xffu));
  /* 864b8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b80u); RC_RETCHK(edx, 0x864b80u); RC_RETCHK(ebx, 0x864b80u); RC_RETCHK(ebp, 0x864b80u); RC_RETCHK(esi, 0x864b80u); RC_RETCHK(edi, 0x864b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40664);
  /* 864b90 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864b95 mov byte ptr [0x9771bd], al */ ST8((uint32_t)(0x9771bdu), (eax & 0xffu));
  /* 864b9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864b90u); RC_RETCHK(edx, 0x864b90u); RC_RETCHK(ebx, 0x864b90u); RC_RETCHK(ebp, 0x864b90u); RC_RETCHK(esi, 0x864b90u); RC_RETCHK(edi, 0x864b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40665);
  /* 864ba0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864ba5 mov byte ptr [0x9771bc], al */ ST8((uint32_t)(0x9771bcu), (eax & 0xffu));
  /* 864baa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ba0u); RC_RETCHK(edx, 0x864ba0u); RC_RETCHK(ebx, 0x864ba0u); RC_RETCHK(ebp, 0x864ba0u); RC_RETCHK(esi, 0x864ba0u); RC_RETCHK(edi, 0x864ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40666);
  /* 864bb0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864bb3 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 864bb6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 864bb7 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864bbb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864bbc lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864bc0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864bc1 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 864bc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 864bc6 mov ecx, 0x9771c0 */ ecx = 0x9771c0u;
  /* 864bcb mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864bd3 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864bdb mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864be3 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864beb mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864bf3 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864bfb mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864c03 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864c0b mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864c13 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864c1b mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864c23 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 864c2b mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 864c33 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864c3b mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864c43 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 864c4b call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x864c50u); f_4019a0(c); RC_CHECKRET(0x864c50u, 0x4019a0u, 0x864c50u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 864c50 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864c53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864bb0u); RC_RETCHK(ebp, 0x864bb0u); RC_RETCHK(esi, 0x864bb0u); RC_RETCHK(edi, 0x864bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_864c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40667);
  /* 864c60 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864c63 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 864c6a mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 864c6d mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 864c75 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 864c79 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 864c81 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 864c85 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 864c8d mov dword ptr [0x977180], eax */ ST32((uint32_t)(0x977180u), eax);
  /* 864c92 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 864c96 mov dword ptr [0x977184], ecx */ ST32((uint32_t)(0x977184u), ecx);
  /* 864c9c mov dword ptr [0x977188], edx */ ST32((uint32_t)(0x977188u), edx);
  /* 864ca2 mov dword ptr [0x97718c], eax */ ST32((uint32_t)(0x97718cu), eax);
  /* 864ca7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864caa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864c60u); RC_RETCHK(ebp, 0x864c60u); RC_RETCHK(esi, 0x864c60u); RC_RETCHK(edi, 0x864c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_864cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40668);
  /* 864cb0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864cb3 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 864cba mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 864cbd mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 864cc5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 864cc9 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 864cd1 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 864cd5 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 864cdd mov dword ptr [0x97719c], eax */ ST32((uint32_t)(0x97719cu), eax);
  /* 864ce2 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 864ce6 mov dword ptr [0x9771a0], ecx */ ST32((uint32_t)(0x9771a0u), ecx);
  /* 864cec mov dword ptr [0x9771a4], edx */ ST32((uint32_t)(0x9771a4u), edx);
  /* 864cf2 mov dword ptr [0x9771a8], eax */ ST32((uint32_t)(0x9771a8u), eax);
  /* 864cf7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864cfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864cb0u); RC_RETCHK(ebp, 0x864cb0u); RC_RETCHK(esi, 0x864cb0u); RC_RETCHK(edi, 0x864cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_864d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40669);
  /* 864d00 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864d05 mov byte ptr [0x977201], al */ ST8((uint32_t)(0x977201u), (eax & 0xffu));
  /* 864d0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d00u); RC_RETCHK(edx, 0x864d00u); RC_RETCHK(ebx, 0x864d00u); RC_RETCHK(ebp, 0x864d00u); RC_RETCHK(esi, 0x864d00u); RC_RETCHK(edi, 0x864d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40670);
  /* 864d10 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864d15 mov byte ptr [0x977200], al */ ST8((uint32_t)(0x977200u), (eax & 0xffu));
  /* 864d1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d10u); RC_RETCHK(edx, 0x864d10u); RC_RETCHK(ebx, 0x864d10u); RC_RETCHK(ebp, 0x864d10u); RC_RETCHK(esi, 0x864d10u); RC_RETCHK(edi, 0x864d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40671);
  /* 864d20 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864d25 mov byte ptr [0x97da0d], al */ ST8((uint32_t)(0x97da0du), (eax & 0xffu));
  /* 864d2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d20u); RC_RETCHK(edx, 0x864d20u); RC_RETCHK(ebx, 0x864d20u); RC_RETCHK(ebp, 0x864d20u); RC_RETCHK(esi, 0x864d20u); RC_RETCHK(edi, 0x864d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40672);
  /* 864d30 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864d35 mov byte ptr [0x97da0c], al */ ST8((uint32_t)(0x97da0cu), (eax & 0xffu));
  /* 864d3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d30u); RC_RETCHK(edx, 0x864d30u); RC_RETCHK(ebx, 0x864d30u); RC_RETCHK(ebp, 0x864d30u); RC_RETCHK(esi, 0x864d30u); RC_RETCHK(edi, 0x864d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40673);
  /* 864d40 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864d45 mov byte ptr [0x97da29], al */ ST8((uint32_t)(0x97da29u), (eax & 0xffu));
  /* 864d4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d40u); RC_RETCHK(edx, 0x864d40u); RC_RETCHK(ebx, 0x864d40u); RC_RETCHK(ebp, 0x864d40u); RC_RETCHK(esi, 0x864d40u); RC_RETCHK(edi, 0x864d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40674);
  /* 864d50 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864d55 mov byte ptr [0x97da28], al */ ST8((uint32_t)(0x97da28u), (eax & 0xffu));
  /* 864d5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d50u); RC_RETCHK(edx, 0x864d50u); RC_RETCHK(ebx, 0x864d50u); RC_RETCHK(ebp, 0x864d50u); RC_RETCHK(esi, 0x864d50u); RC_RETCHK(edi, 0x864d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40675);
  /* 864d60 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864d65 mov byte ptr [0x97da2b], al */ ST8((uint32_t)(0x97da2bu), (eax & 0xffu));
  /* 864d6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d60u); RC_RETCHK(edx, 0x864d60u); RC_RETCHK(ebx, 0x864d60u); RC_RETCHK(ebp, 0x864d60u); RC_RETCHK(esi, 0x864d60u); RC_RETCHK(edi, 0x864d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40676);
  /* 864d70 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864d75 mov byte ptr [0x97da2a], al */ ST8((uint32_t)(0x97da2au), (eax & 0xffu));
  /* 864d7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d70u); RC_RETCHK(edx, 0x864d70u); RC_RETCHK(ebx, 0x864d70u); RC_RETCHK(ebp, 0x864d70u); RC_RETCHK(esi, 0x864d70u); RC_RETCHK(edi, 0x864d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40677);
  /* 864d80 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864d85 mov byte ptr [0x97da33], al */ ST8((uint32_t)(0x97da33u), (eax & 0xffu));
  /* 864d8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d80u); RC_RETCHK(edx, 0x864d80u); RC_RETCHK(ebx, 0x864d80u); RC_RETCHK(ebp, 0x864d80u); RC_RETCHK(esi, 0x864d80u); RC_RETCHK(edi, 0x864d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40678);
  /* 864d90 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 864d95 mov byte ptr [0x97da32], al */ ST8((uint32_t)(0x97da32u), (eax & 0xffu));
  /* 864d9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864d90u); RC_RETCHK(edx, 0x864d90u); RC_RETCHK(ebx, 0x864d90u); RC_RETCHK(ebp, 0x864d90u); RC_RETCHK(esi, 0x864d90u); RC_RETCHK(edi, 0x864d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40679);
  /* 864da0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 864da5 mov byte ptr [0x97da31], al */ ST8((uint32_t)(0x97da31u), (eax & 0xffu));
  /* 864daa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864da0u); RC_RETCHK(edx, 0x864da0u); RC_RETCHK(ebx, 0x864da0u); RC_RETCHK(ebp, 0x864da0u); RC_RETCHK(esi, 0x864da0u); RC_RETCHK(edi, 0x864da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40680);
  /* 864db0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 864db1 mov ebp, esp */ ebp = esp;
  /* 864db3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864db6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 864db9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 864dbc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 864dbd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 864dc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 864dc2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 864dc6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 864dc7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 864dcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 864dcc mov ecx, 0x97da40 */ ecx = 0x97da40u;
  /* 864dd1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 864dd9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 864de1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 864de9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 864df1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 864df9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 864e01 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 864e09 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 864e11 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 864e19 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 864e21 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 864e29 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 864e31 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 864e39 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 864e41 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 864e49 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 864e51 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x864e56u); f_4019a0(c); RC_CHECKRET(0x864e56u, 0x4019a0u, 0x864e56u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 864e56 mov esp, ebp */ esp = ebp;
  /* 864e58 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 864e59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864db0u); RC_RETCHK(ebp, 0x864db0u); RC_RETCHK(esi, 0x864db0u); RC_RETCHK(edi, 0x864db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_864e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40681);
  /* 864e60 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864e65 mov byte ptr [0x984554], al */ ST8((uint32_t)(0x984554u), (eax & 0xffu));
  /* 864e6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864e60u); RC_RETCHK(edx, 0x864e60u); RC_RETCHK(ebx, 0x864e60u); RC_RETCHK(ebp, 0x864e60u); RC_RETCHK(esi, 0x864e60u); RC_RETCHK(edi, 0x864e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40682);
  /* 864e70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864e75 mov byte ptr [0x984560], al */ ST8((uint32_t)(0x984560u), (eax & 0xffu));
  /* 864e7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864e70u); RC_RETCHK(edx, 0x864e70u); RC_RETCHK(ebx, 0x864e70u); RC_RETCHK(ebp, 0x864e70u); RC_RETCHK(esi, 0x864e70u); RC_RETCHK(edi, 0x864e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40683);
  /* 864e80 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864e85 mov byte ptr [0x984561], al */ ST8((uint32_t)(0x984561u), (eax & 0xffu));
  /* 864e8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864e80u); RC_RETCHK(edx, 0x864e80u); RC_RETCHK(ebx, 0x864e80u); RC_RETCHK(ebp, 0x864e80u); RC_RETCHK(esi, 0x864e80u); RC_RETCHK(edi, 0x864e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40684);
  /* 864e90 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864e95 mov byte ptr [0x984562], al */ ST8((uint32_t)(0x984562u), (eax & 0xffu));
  /* 864e9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864e90u); RC_RETCHK(edx, 0x864e90u); RC_RETCHK(ebx, 0x864e90u); RC_RETCHK(ebp, 0x864e90u); RC_RETCHK(esi, 0x864e90u); RC_RETCHK(edi, 0x864e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40685);
  /* 864ea0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864ea5 mov byte ptr [0x984563], al */ ST8((uint32_t)(0x984563u), (eax & 0xffu));
  /* 864eaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ea0u); RC_RETCHK(edx, 0x864ea0u); RC_RETCHK(ebx, 0x864ea0u); RC_RETCHK(ebp, 0x864ea0u); RC_RETCHK(esi, 0x864ea0u); RC_RETCHK(edi, 0x864ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40686);
  /* 864eb0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864eb5 mov byte ptr [0x984564], al */ ST8((uint32_t)(0x984564u), (eax & 0xffu));
  /* 864eba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864eb0u); RC_RETCHK(edx, 0x864eb0u); RC_RETCHK(ebx, 0x864eb0u); RC_RETCHK(ebp, 0x864eb0u); RC_RETCHK(esi, 0x864eb0u); RC_RETCHK(edi, 0x864eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40687);
  /* 864ec0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864ec5 mov byte ptr [0x984565], al */ ST8((uint32_t)(0x984565u), (eax & 0xffu));
  /* 864eca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ec0u); RC_RETCHK(edx, 0x864ec0u); RC_RETCHK(ebx, 0x864ec0u); RC_RETCHK(ebp, 0x864ec0u); RC_RETCHK(esi, 0x864ec0u); RC_RETCHK(edi, 0x864ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40688);
  /* 864ed0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864ed5 mov byte ptr [0x984574], al */ ST8((uint32_t)(0x984574u), (eax & 0xffu));
  /* 864eda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ed0u); RC_RETCHK(edx, 0x864ed0u); RC_RETCHK(ebx, 0x864ed0u); RC_RETCHK(ebp, 0x864ed0u); RC_RETCHK(esi, 0x864ed0u); RC_RETCHK(edi, 0x864ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40689);
  /* 864ee0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 864ee5 mov byte ptr [0x984580], al */ ST8((uint32_t)(0x984580u), (eax & 0xffu));
  /* 864eea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864ee0u); RC_RETCHK(edx, 0x864ee0u); RC_RETCHK(ebx, 0x864ee0u); RC_RETCHK(ebp, 0x864ee0u); RC_RETCHK(esi, 0x864ee0u); RC_RETCHK(edi, 0x864ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40690);
  /* 864ef0 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 864ef2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 864ef4 jmp 0x864f00 */ goto L_864f00;
L_864f00:
  /* 864f00 mov cl, byte ptr [eax + 0x871bd1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x871bd1u))) & 0xffu) << 0);
  /* 864f06 mov byte ptr [eax + 0x984a70], cl */ ST8((uint32_t)(eax + 0x984a70u), (ecx & 0xffu));
  /* 864f0c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 864f0d cmp cl, dl */ { uint32_t a = (ecx & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 864f0f jne 0x864f00 */ if (!zf) { BARRIER; goto L_864f00; }
  /* 864f11 mov dword ptr [0x984a68], edx */ ST32((uint32_t)(0x984a68u), edx);
  /* 864f17 mov dword ptr [0x984a6c], edx */ ST32((uint32_t)(0x984a6cu), edx);
  /* 864f1d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x864ef0u); RC_RETCHK(ebp, 0x864ef0u); RC_RETCHK(esi, 0x864ef0u); RC_RETCHK(edi, 0x864ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_864f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40691);
  /* 864f20 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 864f25 mov byte ptr [0x984bc0], al */ ST8((uint32_t)(0x984bc0u), (eax & 0xffu));
  /* 864f2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864f20u); RC_RETCHK(edx, 0x864f20u); RC_RETCHK(ebx, 0x864f20u); RC_RETCHK(ebp, 0x864f20u); RC_RETCHK(esi, 0x864f20u); RC_RETCHK(edi, 0x864f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40692);
  /* 864f30 mov eax, dword ptr [0x86f148] */ eax = LD32((uint32_t)(0x86f148u));
  /* 864f35 mov dword ptr [0x987514], eax */ ST32((uint32_t)(0x987514u), eax);
  /* 864f3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864f30u); RC_RETCHK(edx, 0x864f30u); RC_RETCHK(ebx, 0x864f30u); RC_RETCHK(ebp, 0x864f30u); RC_RETCHK(esi, 0x864f30u); RC_RETCHK(edi, 0x864f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40693);
  /* 864f40 mov eax, dword ptr [0x86f14c] */ eax = LD32((uint32_t)(0x86f14cu));
  /* 864f45 mov dword ptr [0x98750c], eax */ ST32((uint32_t)(0x98750cu), eax);
  /* 864f4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864f40u); RC_RETCHK(edx, 0x864f40u); RC_RETCHK(ebx, 0x864f40u); RC_RETCHK(ebp, 0x864f40u); RC_RETCHK(esi, 0x864f40u); RC_RETCHK(edi, 0x864f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40694);
  /* 864f50 mov eax, dword ptr [0x86f1a8] */ eax = LD32((uint32_t)(0x86f1a8u));
  /* 864f55 mov dword ptr [0x987510], eax */ ST32((uint32_t)(0x987510u), eax);
  /* 864f5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x864f50u); RC_RETCHK(edx, 0x864f50u); RC_RETCHK(ebx, 0x864f50u); RC_RETCHK(ebp, 0x864f50u); RC_RETCHK(esi, 0x864f50u); RC_RETCHK(edi, 0x864f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40695);
  /* 864f60 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 864f65 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 864f67 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 864f69 push 0x956388 */ { uint32_t v = 0x956388u; esp -= 4; ST32(esp, v); }
  /* 864f6e call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x864f73u); f_8220fe(c); RC_CHECKRET(0x864f73u, 0x8220feu, 0x864f73u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 864f73 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_864f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40696);
  /* 864f80 mov dword ptr [0x91e448], 0x8709e4 */ ST32((uint32_t)(0x91e448u), 0x8709e4u);
  /* 864f8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864f80u); RC_RETCHK(ecx, 0x864f80u); RC_RETCHK(edx, 0x864f80u); RC_RETCHK(ebx, 0x864f80u); RC_RETCHK(ebp, 0x864f80u); RC_RETCHK(esi, 0x864f80u); RC_RETCHK(edi, 0x864f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40697);
  /* 864f90 mov dword ptr [0x91e454], 0x870a24 */ ST32((uint32_t)(0x91e454u), 0x870a24u);
  /* 864f9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864f90u); RC_RETCHK(ecx, 0x864f90u); RC_RETCHK(edx, 0x864f90u); RC_RETCHK(ebx, 0x864f90u); RC_RETCHK(ebp, 0x864f90u); RC_RETCHK(esi, 0x864f90u); RC_RETCHK(edi, 0x864f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40698);
  /* 864fa0 mov dword ptr [0x91e460], 0x870a68 */ ST32((uint32_t)(0x91e460u), 0x870a68u);
  /* 864faa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864fa0u); RC_RETCHK(ecx, 0x864fa0u); RC_RETCHK(edx, 0x864fa0u); RC_RETCHK(ebx, 0x864fa0u); RC_RETCHK(ebp, 0x864fa0u); RC_RETCHK(esi, 0x864fa0u); RC_RETCHK(edi, 0x864fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40699);
  /* 864fb0 mov dword ptr [0x91e46c], 0x870aa0 */ ST32((uint32_t)(0x91e46cu), 0x870aa0u);
  /* 864fba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864fb0u); RC_RETCHK(ecx, 0x864fb0u); RC_RETCHK(edx, 0x864fb0u); RC_RETCHK(ebx, 0x864fb0u); RC_RETCHK(ebp, 0x864fb0u); RC_RETCHK(esi, 0x864fb0u); RC_RETCHK(edi, 0x864fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

