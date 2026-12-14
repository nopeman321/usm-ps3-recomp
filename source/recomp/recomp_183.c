#include "recomp.h"
#include "leaves.h"

void f_85ea90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40260);
  /* 85ea90 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85ea95 mov byte ptr [0x970320], al */ ST8((uint32_t)(0x970320u), (eax & 0xffu));
  /* 85ea9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ea90u); RC_RETCHK(edx, 0x85ea90u); RC_RETCHK(ebx, 0x85ea90u); RC_RETCHK(ebp, 0x85ea90u); RC_RETCHK(esi, 0x85ea90u); RC_RETCHK(edi, 0x85ea90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85eaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40261);
  /* 85eaa0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85eaa1 mov ebp, esp */ ebp = esp;
  /* 85eaa3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85eaa6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85eaa9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85eaac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85eaad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85eab1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85eab2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85eab6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85eab7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85eabb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85eabc mov ecx, 0x970330 */ ecx = 0x970330u;
  /* 85eac1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85eac9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85ead1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85ead9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85eae1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85eae9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85eaf1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85eaf9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85eb01 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85eb09 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85eb11 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85eb19 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85eb21 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85eb29 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85eb31 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85eb39 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85eb41 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85eb46u); f_4019a0(c); RC_CHECKRET(0x85eb46u, 0x4019a0u, 0x85eb46u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85eb46 mov esp, ebp */ esp = ebp;
  /* 85eb48 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85eb49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85eaa0u); RC_RETCHK(ebp, 0x85eaa0u); RC_RETCHK(esi, 0x85eaa0u); RC_RETCHK(edi, 0x85eaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85eb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40262);
  /* 85eb50 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85eb55 mov dword ptr [0x939834], eax */ ST32((uint32_t)(0x939834u), eax);
  /* 85eb5a mov dword ptr [0x970d4c], 0x939830 */ ST32((uint32_t)(0x970d4cu), 0x939830u);
  /* 85eb64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85eb50u); RC_RETCHK(edx, 0x85eb50u); RC_RETCHK(ebx, 0x85eb50u); RC_RETCHK(ebp, 0x85eb50u); RC_RETCHK(esi, 0x85eb50u); RC_RETCHK(edi, 0x85eb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85eb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40263);
  /* 85eb70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85eb75 mov byte ptr [0x970371], al */ ST8((uint32_t)(0x970371u), (eax & 0xffu));
  /* 85eb7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85eb70u); RC_RETCHK(edx, 0x85eb70u); RC_RETCHK(ebx, 0x85eb70u); RC_RETCHK(ebp, 0x85eb70u); RC_RETCHK(esi, 0x85eb70u); RC_RETCHK(edi, 0x85eb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85eb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40264);
  /* 85eb80 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85eb85 mov byte ptr [0x970370], al */ ST8((uint32_t)(0x970370u), (eax & 0xffu));
  /* 85eb8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85eb80u); RC_RETCHK(edx, 0x85eb80u); RC_RETCHK(ebx, 0x85eb80u); RC_RETCHK(ebp, 0x85eb80u); RC_RETCHK(esi, 0x85eb80u); RC_RETCHK(edi, 0x85eb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85eb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40265);
  /* 85eb90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85eb91 mov ebp, esp */ ebp = esp;
  /* 85eb93 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85eb96 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85eb99 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85eb9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85eb9d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85eba1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85eba2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85eba6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85eba7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85ebab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ebac mov ecx, 0x970380 */ ecx = 0x970380u;
  /* 85ebb1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85ebb9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85ebc1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85ebc9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85ebd1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85ebd9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85ebe1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85ebe9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85ebf1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85ebf9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85ec01 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85ec09 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85ec11 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85ec19 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85ec21 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85ec29 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85ec31 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85ec36u); f_4019a0(c); RC_CHECKRET(0x85ec36u, 0x4019a0u, 0x85ec36u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85ec36 mov esp, ebp */ esp = ebp;
  /* 85ec38 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85ec39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85eb90u); RC_RETCHK(ebp, 0x85eb90u); RC_RETCHK(esi, 0x85eb90u); RC_RETCHK(edi, 0x85eb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85ec40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40266);
  /* 85ec40 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85ec45 mov dword ptr [0x9398c4], eax */ ST32((uint32_t)(0x9398c4u), eax);
  /* 85ec4a mov dword ptr [0x970d4c], 0x9398c0 */ ST32((uint32_t)(0x970d4cu), 0x9398c0u);
  /* 85ec54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ec40u); RC_RETCHK(edx, 0x85ec40u); RC_RETCHK(ebx, 0x85ec40u); RC_RETCHK(ebp, 0x85ec40u); RC_RETCHK(esi, 0x85ec40u); RC_RETCHK(edi, 0x85ec40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ec60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40267);
  /* 85ec60 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85ec65 mov byte ptr [0x9703c1], al */ ST8((uint32_t)(0x9703c1u), (eax & 0xffu));
  /* 85ec6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ec60u); RC_RETCHK(edx, 0x85ec60u); RC_RETCHK(ebx, 0x85ec60u); RC_RETCHK(ebp, 0x85ec60u); RC_RETCHK(esi, 0x85ec60u); RC_RETCHK(edi, 0x85ec60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ec70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40268);
  /* 85ec70 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85ec75 mov byte ptr [0x9703c0], al */ ST8((uint32_t)(0x9703c0u), (eax & 0xffu));
  /* 85ec7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ec70u); RC_RETCHK(edx, 0x85ec70u); RC_RETCHK(ebx, 0x85ec70u); RC_RETCHK(ebp, 0x85ec70u); RC_RETCHK(esi, 0x85ec70u); RC_RETCHK(edi, 0x85ec70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ec80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40269);
  /* 85ec80 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85ec81 mov ebp, esp */ ebp = esp;
  /* 85ec83 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ec86 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ec89 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85ec8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ec8d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85ec91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85ec92 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85ec96 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85ec97 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85ec9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ec9c mov ecx, 0x9703d0 */ ecx = 0x9703d0u;
  /* 85eca1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85eca9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85ecb1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85ecb9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85ecc1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85ecc9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85ecd1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85ecd9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85ece1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85ece9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85ecf1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85ecf9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85ed01 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85ed09 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85ed11 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85ed19 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85ed21 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85ed26u); f_4019a0(c); RC_CHECKRET(0x85ed26u, 0x4019a0u, 0x85ed26u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85ed26 mov esp, ebp */ esp = ebp;
  /* 85ed28 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85ed29 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85ec80u); RC_RETCHK(ebp, 0x85ec80u); RC_RETCHK(esi, 0x85ec80u); RC_RETCHK(edi, 0x85ec80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85ed30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40270);
  /* 85ed30 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85ed35 mov dword ptr [0x939934], eax */ ST32((uint32_t)(0x939934u), eax);
  /* 85ed3a mov dword ptr [0x970d4c], 0x939930 */ ST32((uint32_t)(0x970d4cu), 0x939930u);
  /* 85ed44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ed30u); RC_RETCHK(edx, 0x85ed30u); RC_RETCHK(ebx, 0x85ed30u); RC_RETCHK(ebp, 0x85ed30u); RC_RETCHK(esi, 0x85ed30u); RC_RETCHK(edi, 0x85ed30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ed50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40271);
  /* 85ed50 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85ed55 mov byte ptr [0x970411], al */ ST8((uint32_t)(0x970411u), (eax & 0xffu));
  /* 85ed5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ed50u); RC_RETCHK(edx, 0x85ed50u); RC_RETCHK(ebx, 0x85ed50u); RC_RETCHK(ebp, 0x85ed50u); RC_RETCHK(esi, 0x85ed50u); RC_RETCHK(edi, 0x85ed50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ed60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40272);
  /* 85ed60 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85ed65 mov byte ptr [0x970410], al */ ST8((uint32_t)(0x970410u), (eax & 0xffu));
  /* 85ed6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ed60u); RC_RETCHK(edx, 0x85ed60u); RC_RETCHK(ebx, 0x85ed60u); RC_RETCHK(ebp, 0x85ed60u); RC_RETCHK(esi, 0x85ed60u); RC_RETCHK(edi, 0x85ed60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ed70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40273);
  /* 85ed70 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85ed71 mov ebp, esp */ ebp = esp;
  /* 85ed73 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ed76 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ed79 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85ed7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ed7d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85ed81 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85ed82 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85ed86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85ed87 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85ed8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ed8c mov ecx, 0x970420 */ ecx = 0x970420u;
  /* 85ed91 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85ed99 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85eda1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85eda9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85edb1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85edb9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85edc1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85edc9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85edd1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85edd9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85ede1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85ede9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85edf1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85edf9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85ee01 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85ee09 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85ee11 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85ee16u); f_4019a0(c); RC_CHECKRET(0x85ee16u, 0x4019a0u, 0x85ee16u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85ee16 mov esp, ebp */ esp = ebp;
  /* 85ee18 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85ee19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85ed70u); RC_RETCHK(ebp, 0x85ed70u); RC_RETCHK(esi, 0x85ed70u); RC_RETCHK(edi, 0x85ed70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85ee20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40274);
  /* 85ee20 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85ee25 mov dword ptr [0x9399a4], eax */ ST32((uint32_t)(0x9399a4u), eax);
  /* 85ee2a mov dword ptr [0x970d4c], 0x9399a0 */ ST32((uint32_t)(0x970d4cu), 0x9399a0u);
  /* 85ee34 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ee20u); RC_RETCHK(edx, 0x85ee20u); RC_RETCHK(ebx, 0x85ee20u); RC_RETCHK(ebp, 0x85ee20u); RC_RETCHK(esi, 0x85ee20u); RC_RETCHK(edi, 0x85ee20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ee40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40275);
  /* 85ee40 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85ee45 mov byte ptr [0x970461], al */ ST8((uint32_t)(0x970461u), (eax & 0xffu));
  /* 85ee4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ee40u); RC_RETCHK(edx, 0x85ee40u); RC_RETCHK(ebx, 0x85ee40u); RC_RETCHK(ebp, 0x85ee40u); RC_RETCHK(esi, 0x85ee40u); RC_RETCHK(edi, 0x85ee40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ee50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40276);
  /* 85ee50 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85ee55 mov byte ptr [0x970460], al */ ST8((uint32_t)(0x970460u), (eax & 0xffu));
  /* 85ee5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ee50u); RC_RETCHK(edx, 0x85ee50u); RC_RETCHK(ebx, 0x85ee50u); RC_RETCHK(ebp, 0x85ee50u); RC_RETCHK(esi, 0x85ee50u); RC_RETCHK(edi, 0x85ee50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ee60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40277);
  /* 85ee60 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85ee61 mov ebp, esp */ ebp = esp;
  /* 85ee63 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ee66 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ee69 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85ee6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ee6d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85ee71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85ee72 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85ee76 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85ee77 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85ee7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ee7c mov ecx, 0x970470 */ ecx = 0x970470u;
  /* 85ee81 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85ee89 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85ee91 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85ee99 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85eea1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85eea9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85eeb1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85eeb9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85eec1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85eec9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85eed1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85eed9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85eee1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85eee9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85eef1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85eef9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85ef01 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85ef06u); f_4019a0(c); RC_CHECKRET(0x85ef06u, 0x4019a0u, 0x85ef06u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85ef06 mov esp, ebp */ esp = ebp;
  /* 85ef08 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85ef09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85ee60u); RC_RETCHK(ebp, 0x85ee60u); RC_RETCHK(esi, 0x85ee60u); RC_RETCHK(edi, 0x85ee60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85ef10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40278);
  /* 85ef10 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85ef15 mov dword ptr [0x939a14], eax */ ST32((uint32_t)(0x939a14u), eax);
  /* 85ef1a mov dword ptr [0x970d4c], 0x939a10 */ ST32((uint32_t)(0x970d4cu), 0x939a10u);
  /* 85ef24 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ef10u); RC_RETCHK(edx, 0x85ef10u); RC_RETCHK(ebx, 0x85ef10u); RC_RETCHK(ebp, 0x85ef10u); RC_RETCHK(esi, 0x85ef10u); RC_RETCHK(edi, 0x85ef10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ef30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40279);
  /* 85ef30 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85ef35 mov byte ptr [0x9704cd], al */ ST8((uint32_t)(0x9704cdu), (eax & 0xffu));
  /* 85ef3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ef30u); RC_RETCHK(edx, 0x85ef30u); RC_RETCHK(ebx, 0x85ef30u); RC_RETCHK(ebp, 0x85ef30u); RC_RETCHK(esi, 0x85ef30u); RC_RETCHK(edi, 0x85ef30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ef40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40280);
  /* 85ef40 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85ef45 mov byte ptr [0x9704cc], al */ ST8((uint32_t)(0x9704ccu), (eax & 0xffu));
  /* 85ef4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ef40u); RC_RETCHK(edx, 0x85ef40u); RC_RETCHK(ebx, 0x85ef40u); RC_RETCHK(ebp, 0x85ef40u); RC_RETCHK(esi, 0x85ef40u); RC_RETCHK(edi, 0x85ef40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ef50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40281);
  /* 85ef50 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85ef51 mov ebp, esp */ ebp = esp;
  /* 85ef53 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ef56 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ef59 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85ef5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ef5d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85ef61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85ef62 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85ef66 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85ef67 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85ef6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ef6c mov ecx, 0x9704d0 */ ecx = 0x9704d0u;
  /* 85ef71 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85ef79 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85ef81 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85ef89 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85ef91 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85ef99 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85efa1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85efa9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85efb1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85efb9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85efc1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85efc9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85efd1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85efd9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85efe1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85efe9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85eff1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85eff6u); f_4019a0(c); RC_CHECKRET(0x85eff6u, 0x4019a0u, 0x85eff6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85eff6 mov esp, ebp */ esp = ebp;
  /* 85eff8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85eff9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85ef50u); RC_RETCHK(ebp, 0x85ef50u); RC_RETCHK(esi, 0x85ef50u); RC_RETCHK(edi, 0x85ef50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40282);
  /* 85f000 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f005 mov byte ptr [0x97051d], al */ ST8((uint32_t)(0x97051du), (eax & 0xffu));
  /* 85f00a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f000u); RC_RETCHK(edx, 0x85f000u); RC_RETCHK(ebx, 0x85f000u); RC_RETCHK(ebp, 0x85f000u); RC_RETCHK(esi, 0x85f000u); RC_RETCHK(edi, 0x85f000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40283);
  /* 85f010 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f015 mov byte ptr [0x97051c], al */ ST8((uint32_t)(0x97051cu), (eax & 0xffu));
  /* 85f01a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f010u); RC_RETCHK(edx, 0x85f010u); RC_RETCHK(ebx, 0x85f010u); RC_RETCHK(ebp, 0x85f010u); RC_RETCHK(esi, 0x85f010u); RC_RETCHK(edi, 0x85f010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40284);
  /* 85f020 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f021 mov ebp, esp */ ebp = esp;
  /* 85f023 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f026 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f029 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f02c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f02d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f031 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f032 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f036 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f037 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f03b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f03c mov ecx, 0x970520 */ ecx = 0x970520u;
  /* 85f041 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f049 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f051 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f059 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f061 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f069 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f071 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f079 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f081 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f089 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f091 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f099 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f0a1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f0a9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f0b1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f0b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f0c1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f0c6u); f_4019a0(c); RC_CHECKRET(0x85f0c6u, 0x4019a0u, 0x85f0c6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f0c6 mov esp, ebp */ esp = ebp;
  /* 85f0c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f0c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f020u); RC_RETCHK(ebp, 0x85f020u); RC_RETCHK(esi, 0x85f020u); RC_RETCHK(edi, 0x85f020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40285);
  /* 85f0d0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f0d5 mov byte ptr [0x970579], al */ ST8((uint32_t)(0x970579u), (eax & 0xffu));
  /* 85f0da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f0d0u); RC_RETCHK(edx, 0x85f0d0u); RC_RETCHK(ebx, 0x85f0d0u); RC_RETCHK(ebp, 0x85f0d0u); RC_RETCHK(esi, 0x85f0d0u); RC_RETCHK(edi, 0x85f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40286);
  /* 85f0e0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f0e5 mov byte ptr [0x970578], al */ ST8((uint32_t)(0x970578u), (eax & 0xffu));
  /* 85f0ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f0e0u); RC_RETCHK(edx, 0x85f0e0u); RC_RETCHK(ebx, 0x85f0e0u); RC_RETCHK(ebp, 0x85f0e0u); RC_RETCHK(esi, 0x85f0e0u); RC_RETCHK(edi, 0x85f0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40287);
  /* 85f0f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f0f1 mov ebp, esp */ ebp = esp;
  /* 85f0f3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f0f6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f0f9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f0fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f0fd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f101 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f102 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f106 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f107 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f10b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f10c mov ecx, 0x970580 */ ecx = 0x970580u;
  /* 85f111 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f119 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f121 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f129 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f131 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f139 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f141 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f149 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f151 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f159 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f161 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f169 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f171 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f179 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f181 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f189 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f191 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f196u); f_4019a0(c); RC_CHECKRET(0x85f196u, 0x4019a0u, 0x85f196u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f196 mov esp, ebp */ esp = ebp;
  /* 85f198 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f199 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f0f0u); RC_RETCHK(ebp, 0x85f0f0u); RC_RETCHK(esi, 0x85f0f0u); RC_RETCHK(edi, 0x85f0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40288);
  /* 85f1a0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f1a5 mov byte ptr [0x9705c9], al */ ST8((uint32_t)(0x9705c9u), (eax & 0xffu));
  /* 85f1aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f1a0u); RC_RETCHK(edx, 0x85f1a0u); RC_RETCHK(ebx, 0x85f1a0u); RC_RETCHK(ebp, 0x85f1a0u); RC_RETCHK(esi, 0x85f1a0u); RC_RETCHK(edi, 0x85f1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40289);
  /* 85f1b0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f1b5 mov byte ptr [0x9705c8], al */ ST8((uint32_t)(0x9705c8u), (eax & 0xffu));
  /* 85f1ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f1b0u); RC_RETCHK(edx, 0x85f1b0u); RC_RETCHK(ebx, 0x85f1b0u); RC_RETCHK(ebp, 0x85f1b0u); RC_RETCHK(esi, 0x85f1b0u); RC_RETCHK(edi, 0x85f1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40290);
  /* 85f1c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f1c1 mov ebp, esp */ ebp = esp;
  /* 85f1c3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f1c6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f1c9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f1cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f1cd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f1d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f1d2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f1d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f1d7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f1db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f1dc mov ecx, 0x9705d0 */ ecx = 0x9705d0u;
  /* 85f1e1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f1e9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f1f1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f1f9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f201 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f209 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f211 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f219 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f221 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f229 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f231 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f239 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f241 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f249 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f251 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f259 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f261 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f266u); f_4019a0(c); RC_CHECKRET(0x85f266u, 0x4019a0u, 0x85f266u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f266 mov esp, ebp */ esp = ebp;
  /* 85f268 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f269 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f1c0u); RC_RETCHK(ebp, 0x85f1c0u); RC_RETCHK(esi, 0x85f1c0u); RC_RETCHK(edi, 0x85f1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40291);
  /* 85f270 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f275 mov byte ptr [0x970619], al */ ST8((uint32_t)(0x970619u), (eax & 0xffu));
  /* 85f27a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f270u); RC_RETCHK(edx, 0x85f270u); RC_RETCHK(ebx, 0x85f270u); RC_RETCHK(ebp, 0x85f270u); RC_RETCHK(esi, 0x85f270u); RC_RETCHK(edi, 0x85f270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40292);
  /* 85f280 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f285 mov byte ptr [0x970618], al */ ST8((uint32_t)(0x970618u), (eax & 0xffu));
  /* 85f28a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f280u); RC_RETCHK(edx, 0x85f280u); RC_RETCHK(ebx, 0x85f280u); RC_RETCHK(ebp, 0x85f280u); RC_RETCHK(esi, 0x85f280u); RC_RETCHK(edi, 0x85f280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40293);
  /* 85f290 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f291 mov ebp, esp */ ebp = esp;
  /* 85f293 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f296 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f299 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f29c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f29d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f2a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f2a2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f2a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f2a7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f2ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f2ac mov ecx, 0x970620 */ ecx = 0x970620u;
  /* 85f2b1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f2b9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f2c1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f2c9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f2d1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f2d9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f2e1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f2e9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f2f1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f2f9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f301 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f309 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f311 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f319 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f321 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f329 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f331 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f336u); f_4019a0(c); RC_CHECKRET(0x85f336u, 0x4019a0u, 0x85f336u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f336 mov esp, ebp */ esp = ebp;
  /* 85f338 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f339 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f290u); RC_RETCHK(ebp, 0x85f290u); RC_RETCHK(esi, 0x85f290u); RC_RETCHK(edi, 0x85f290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40294);
  /* 85f340 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f345 mov byte ptr [0x97066d], al */ ST8((uint32_t)(0x97066du), (eax & 0xffu));
  /* 85f34a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f340u); RC_RETCHK(edx, 0x85f340u); RC_RETCHK(ebx, 0x85f340u); RC_RETCHK(ebp, 0x85f340u); RC_RETCHK(esi, 0x85f340u); RC_RETCHK(edi, 0x85f340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40295);
  /* 85f350 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f355 mov byte ptr [0x97066c], al */ ST8((uint32_t)(0x97066cu), (eax & 0xffu));
  /* 85f35a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f350u); RC_RETCHK(edx, 0x85f350u); RC_RETCHK(ebx, 0x85f350u); RC_RETCHK(ebp, 0x85f350u); RC_RETCHK(esi, 0x85f350u); RC_RETCHK(edi, 0x85f350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40296);
  /* 85f360 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f361 mov ebp, esp */ ebp = esp;
  /* 85f363 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f366 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f369 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f36c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f36d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f371 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f372 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f376 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f377 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f37b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f37c mov ecx, 0x970670 */ ecx = 0x970670u;
  /* 85f381 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f389 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f391 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f399 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f3a1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f3a9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f3b1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f3b9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f3c1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f3c9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f3d1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f3d9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f3e1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f3e9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f3f1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f3f9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f401 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f406u); f_4019a0(c); RC_CHECKRET(0x85f406u, 0x4019a0u, 0x85f406u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f406 mov esp, ebp */ esp = ebp;
  /* 85f408 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f409 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f360u); RC_RETCHK(ebp, 0x85f360u); RC_RETCHK(esi, 0x85f360u); RC_RETCHK(edi, 0x85f360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40297);
  /* 85f410 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f415 mov byte ptr [0x9706c9], al */ ST8((uint32_t)(0x9706c9u), (eax & 0xffu));
  /* 85f41a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f410u); RC_RETCHK(edx, 0x85f410u); RC_RETCHK(ebx, 0x85f410u); RC_RETCHK(ebp, 0x85f410u); RC_RETCHK(esi, 0x85f410u); RC_RETCHK(edi, 0x85f410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40298);
  /* 85f420 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f425 mov byte ptr [0x9706c8], al */ ST8((uint32_t)(0x9706c8u), (eax & 0xffu));
  /* 85f42a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f420u); RC_RETCHK(edx, 0x85f420u); RC_RETCHK(ebx, 0x85f420u); RC_RETCHK(ebp, 0x85f420u); RC_RETCHK(esi, 0x85f420u); RC_RETCHK(edi, 0x85f420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40299);
  /* 85f430 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f431 mov ebp, esp */ ebp = esp;
  /* 85f433 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f436 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f439 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f43c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f43d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f441 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f442 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f446 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f447 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f44b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f44c mov ecx, 0x9706d0 */ ecx = 0x9706d0u;
  /* 85f451 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f459 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f461 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f469 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f471 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f479 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f481 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f489 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f491 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f499 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f4a1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f4a9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f4b1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f4b9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f4c1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f4c9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f4d1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f4d6u); f_4019a0(c); RC_CHECKRET(0x85f4d6u, 0x4019a0u, 0x85f4d6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f4d6 mov esp, ebp */ esp = ebp;
  /* 85f4d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f4d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f430u); RC_RETCHK(ebp, 0x85f430u); RC_RETCHK(esi, 0x85f430u); RC_RETCHK(edi, 0x85f430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40300);
  /* 85f4e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f4e5 mov byte ptr [0x97071d], al */ ST8((uint32_t)(0x97071du), (eax & 0xffu));
  /* 85f4ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f4e0u); RC_RETCHK(edx, 0x85f4e0u); RC_RETCHK(ebx, 0x85f4e0u); RC_RETCHK(ebp, 0x85f4e0u); RC_RETCHK(esi, 0x85f4e0u); RC_RETCHK(edi, 0x85f4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40301);
  /* 85f4f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f4f5 mov byte ptr [0x97071c], al */ ST8((uint32_t)(0x97071cu), (eax & 0xffu));
  /* 85f4fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f4f0u); RC_RETCHK(edx, 0x85f4f0u); RC_RETCHK(ebx, 0x85f4f0u); RC_RETCHK(ebp, 0x85f4f0u); RC_RETCHK(esi, 0x85f4f0u); RC_RETCHK(edi, 0x85f4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40302);
  /* 85f500 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f501 mov ebp, esp */ ebp = esp;
  /* 85f503 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f506 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f509 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f50c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f50d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f511 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f512 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f516 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f517 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f51b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f51c mov ecx, 0x970720 */ ecx = 0x970720u;
  /* 85f521 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f529 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f531 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f539 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f541 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f549 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f551 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f559 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f561 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f569 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f571 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f579 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f581 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f589 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f591 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f599 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f5a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f5a6u); f_4019a0(c); RC_CHECKRET(0x85f5a6u, 0x4019a0u, 0x85f5a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f5a6 mov esp, ebp */ esp = ebp;
  /* 85f5a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f5a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f500u); RC_RETCHK(ebp, 0x85f500u); RC_RETCHK(esi, 0x85f500u); RC_RETCHK(edi, 0x85f500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40303);
  /* 85f5b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f5b5 mov byte ptr [0x970779], al */ ST8((uint32_t)(0x970779u), (eax & 0xffu));
  /* 85f5ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f5b0u); RC_RETCHK(edx, 0x85f5b0u); RC_RETCHK(ebx, 0x85f5b0u); RC_RETCHK(ebp, 0x85f5b0u); RC_RETCHK(esi, 0x85f5b0u); RC_RETCHK(edi, 0x85f5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40304);
  /* 85f5c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f5c5 mov byte ptr [0x970778], al */ ST8((uint32_t)(0x970778u), (eax & 0xffu));
  /* 85f5ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f5c0u); RC_RETCHK(edx, 0x85f5c0u); RC_RETCHK(ebx, 0x85f5c0u); RC_RETCHK(ebp, 0x85f5c0u); RC_RETCHK(esi, 0x85f5c0u); RC_RETCHK(edi, 0x85f5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40305);
  /* 85f5d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f5d1 mov ebp, esp */ ebp = esp;
  /* 85f5d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f5d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f5d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f5dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f5dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f5e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f5e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f5e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f5e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f5eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f5ec mov ecx, 0x970780 */ ecx = 0x970780u;
  /* 85f5f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f5f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f601 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f609 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f611 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f619 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f621 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f629 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f631 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f639 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f641 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f649 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f651 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f659 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f661 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f669 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f671 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f676u); f_4019a0(c); RC_CHECKRET(0x85f676u, 0x4019a0u, 0x85f676u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f676 mov esp, ebp */ esp = ebp;
  /* 85f678 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f679 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f5d0u); RC_RETCHK(ebp, 0x85f5d0u); RC_RETCHK(esi, 0x85f5d0u); RC_RETCHK(edi, 0x85f5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40306);
  /* 85f680 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f685 mov byte ptr [0x970815], al */ ST8((uint32_t)(0x970815u), (eax & 0xffu));
  /* 85f68a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f680u); RC_RETCHK(edx, 0x85f680u); RC_RETCHK(ebx, 0x85f680u); RC_RETCHK(ebp, 0x85f680u); RC_RETCHK(esi, 0x85f680u); RC_RETCHK(edi, 0x85f680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40307);
  /* 85f690 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f695 mov byte ptr [0x970814], al */ ST8((uint32_t)(0x970814u), (eax & 0xffu));
  /* 85f69a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f690u); RC_RETCHK(edx, 0x85f690u); RC_RETCHK(ebx, 0x85f690u); RC_RETCHK(ebp, 0x85f690u); RC_RETCHK(esi, 0x85f690u); RC_RETCHK(edi, 0x85f690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40308);
  /* 85f6a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f6a1 mov ebp, esp */ ebp = esp;
  /* 85f6a3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f6a6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f6a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f6ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f6ad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f6b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f6b2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f6b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f6b7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f6bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f6bc mov ecx, 0x970820 */ ecx = 0x970820u;
  /* 85f6c1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f6c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f6d1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f6d9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f6e1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f6e9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f6f1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f6f9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f701 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f709 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f711 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f719 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f721 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f729 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f731 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f739 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f741 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f746u); f_4019a0(c); RC_CHECKRET(0x85f746u, 0x4019a0u, 0x85f746u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f746 mov esp, ebp */ esp = ebp;
  /* 85f748 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f749 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f6a0u); RC_RETCHK(ebp, 0x85f6a0u); RC_RETCHK(esi, 0x85f6a0u); RC_RETCHK(edi, 0x85f6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40309);
  /* 85f750 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f755 mov byte ptr [0x970875], al */ ST8((uint32_t)(0x970875u), (eax & 0xffu));
  /* 85f75a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f750u); RC_RETCHK(edx, 0x85f750u); RC_RETCHK(ebx, 0x85f750u); RC_RETCHK(ebp, 0x85f750u); RC_RETCHK(esi, 0x85f750u); RC_RETCHK(edi, 0x85f750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40310);
  /* 85f760 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f765 mov byte ptr [0x970874], al */ ST8((uint32_t)(0x970874u), (eax & 0xffu));
  /* 85f76a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f760u); RC_RETCHK(edx, 0x85f760u); RC_RETCHK(ebx, 0x85f760u); RC_RETCHK(ebp, 0x85f760u); RC_RETCHK(esi, 0x85f760u); RC_RETCHK(edi, 0x85f760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40311);
  /* 85f770 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f771 mov ebp, esp */ ebp = esp;
  /* 85f773 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f776 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f779 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f77c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f77d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f781 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f782 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f786 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f787 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f78b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f78c mov ecx, 0x970880 */ ecx = 0x970880u;
  /* 85f791 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f799 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f7a1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f7a9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f7b1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f7b9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f7c1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f7c9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f7d1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f7d9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f7e1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f7e9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f7f1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f7f9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f801 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f809 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f811 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f816u); f_4019a0(c); RC_CHECKRET(0x85f816u, 0x4019a0u, 0x85f816u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f816 mov esp, ebp */ esp = ebp;
  /* 85f818 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f819 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f770u); RC_RETCHK(ebp, 0x85f770u); RC_RETCHK(esi, 0x85f770u); RC_RETCHK(edi, 0x85f770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40312);
  /* 85f820 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f825 mov byte ptr [0x9708d5], al */ ST8((uint32_t)(0x9708d5u), (eax & 0xffu));
  /* 85f82a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f820u); RC_RETCHK(edx, 0x85f820u); RC_RETCHK(ebx, 0x85f820u); RC_RETCHK(ebp, 0x85f820u); RC_RETCHK(esi, 0x85f820u); RC_RETCHK(edi, 0x85f820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40313);
  /* 85f830 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f835 mov byte ptr [0x9708d4], al */ ST8((uint32_t)(0x9708d4u), (eax & 0xffu));
  /* 85f83a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f830u); RC_RETCHK(edx, 0x85f830u); RC_RETCHK(ebx, 0x85f830u); RC_RETCHK(ebp, 0x85f830u); RC_RETCHK(esi, 0x85f830u); RC_RETCHK(edi, 0x85f830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40314);
  /* 85f840 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f841 mov ebp, esp */ ebp = esp;
  /* 85f843 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f846 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f849 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f84c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f84d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f851 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f852 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f856 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f857 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f85b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f85c mov ecx, 0x9708e0 */ ecx = 0x9708e0u;
  /* 85f861 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f869 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f871 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f879 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f881 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f889 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f891 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f899 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f8a1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f8a9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f8b1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f8b9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f8c1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f8c9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f8d1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f8d9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f8e1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f8e6u); f_4019a0(c); RC_CHECKRET(0x85f8e6u, 0x4019a0u, 0x85f8e6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f8e6 mov esp, ebp */ esp = ebp;
  /* 85f8e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f8e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f840u); RC_RETCHK(ebp, 0x85f840u); RC_RETCHK(esi, 0x85f840u); RC_RETCHK(edi, 0x85f840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40315);
  /* 85f8f0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f8f5 mov byte ptr [0x97095d], al */ ST8((uint32_t)(0x97095du), (eax & 0xffu));
  /* 85f8fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f8f0u); RC_RETCHK(edx, 0x85f8f0u); RC_RETCHK(ebx, 0x85f8f0u); RC_RETCHK(ebp, 0x85f8f0u); RC_RETCHK(esi, 0x85f8f0u); RC_RETCHK(edi, 0x85f8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40316);
  /* 85f900 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f905 mov byte ptr [0x97095c], al */ ST8((uint32_t)(0x97095cu), (eax & 0xffu));
  /* 85f90a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f900u); RC_RETCHK(edx, 0x85f900u); RC_RETCHK(ebx, 0x85f900u); RC_RETCHK(ebp, 0x85f900u); RC_RETCHK(esi, 0x85f900u); RC_RETCHK(edi, 0x85f900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40317);
  /* 85f910 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f911 mov ebp, esp */ ebp = esp;
  /* 85f913 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f916 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f919 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f91c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f91d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f921 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f922 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f926 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f927 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f92b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f92c mov ecx, 0x970960 */ ecx = 0x970960u;
  /* 85f931 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85f939 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85f941 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85f949 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85f951 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85f959 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85f961 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85f969 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85f971 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85f979 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85f981 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85f989 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85f991 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85f999 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85f9a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85f9a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85f9b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85f9b6u); f_4019a0(c); RC_CHECKRET(0x85f9b6u, 0x4019a0u, 0x85f9b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85f9b6 mov esp, ebp */ esp = ebp;
  /* 85f9b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85f9b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f910u); RC_RETCHK(ebp, 0x85f910u); RC_RETCHK(esi, 0x85f910u); RC_RETCHK(edi, 0x85f910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85f9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40318);
  /* 85f9c0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85f9c5 mov byte ptr [0x9709b5], al */ ST8((uint32_t)(0x9709b5u), (eax & 0xffu));
  /* 85f9ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f9c0u); RC_RETCHK(edx, 0x85f9c0u); RC_RETCHK(ebx, 0x85f9c0u); RC_RETCHK(ebp, 0x85f9c0u); RC_RETCHK(esi, 0x85f9c0u); RC_RETCHK(edi, 0x85f9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40319);
  /* 85f9d0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85f9d5 mov byte ptr [0x9709b4], al */ ST8((uint32_t)(0x9709b4u), (eax & 0xffu));
  /* 85f9da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85f9d0u); RC_RETCHK(edx, 0x85f9d0u); RC_RETCHK(ebx, 0x85f9d0u); RC_RETCHK(ebp, 0x85f9d0u); RC_RETCHK(esi, 0x85f9d0u); RC_RETCHK(edi, 0x85f9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85f9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40320);
  /* 85f9e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85f9e1 mov ebp, esp */ ebp = esp;
  /* 85f9e3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f9e6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85f9e9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85f9ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f9ed lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85f9f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85f9f2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85f9f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85f9f7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85f9fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85f9fc mov ecx, 0x9709c0 */ ecx = 0x9709c0u;
  /* 85fa01 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fa09 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fa11 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fa19 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85fa21 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85fa29 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85fa31 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85fa39 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fa41 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fa49 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85fa51 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85fa59 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85fa61 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85fa69 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85fa71 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85fa79 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85fa81 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85fa86u); f_4019a0(c); RC_CHECKRET(0x85fa86u, 0x4019a0u, 0x85fa86u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85fa86 mov esp, ebp */ esp = ebp;
  /* 85fa88 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85fa89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85f9e0u); RC_RETCHK(ebp, 0x85f9e0u); RC_RETCHK(esi, 0x85f9e0u); RC_RETCHK(edi, 0x85f9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85fa90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40321);
  /* 85fa90 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85fa95 mov byte ptr [0x970a19], al */ ST8((uint32_t)(0x970a19u), (eax & 0xffu));
  /* 85fa9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fa90u); RC_RETCHK(edx, 0x85fa90u); RC_RETCHK(ebx, 0x85fa90u); RC_RETCHK(ebp, 0x85fa90u); RC_RETCHK(esi, 0x85fa90u); RC_RETCHK(edi, 0x85fa90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85faa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40322);
  /* 85faa0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85faa5 mov byte ptr [0x970a18], al */ ST8((uint32_t)(0x970a18u), (eax & 0xffu));
  /* 85faaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85faa0u); RC_RETCHK(edx, 0x85faa0u); RC_RETCHK(ebx, 0x85faa0u); RC_RETCHK(ebp, 0x85faa0u); RC_RETCHK(esi, 0x85faa0u); RC_RETCHK(edi, 0x85faa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40323);
  /* 85fab0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85fab1 mov ebp, esp */ ebp = esp;
  /* 85fab3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fab6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fab9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85fabc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fabd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85fac1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85fac2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85fac6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85fac7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85facb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85facc mov ecx, 0x970a20 */ ecx = 0x970a20u;
  /* 85fad1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fad9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fae1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fae9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85faf1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85faf9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85fb01 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85fb09 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fb11 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fb19 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85fb21 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85fb29 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85fb31 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85fb39 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85fb41 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85fb49 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85fb51 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85fb56u); f_4019a0(c); RC_CHECKRET(0x85fb56u, 0x4019a0u, 0x85fb56u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85fb56 mov esp, ebp */ esp = ebp;
  /* 85fb58 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85fb59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85fab0u); RC_RETCHK(ebp, 0x85fab0u); RC_RETCHK(esi, 0x85fab0u); RC_RETCHK(edi, 0x85fab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85fb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40324);
  /* 85fb60 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85fb65 mov byte ptr [0x970a85], al */ ST8((uint32_t)(0x970a85u), (eax & 0xffu));
  /* 85fb6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fb60u); RC_RETCHK(edx, 0x85fb60u); RC_RETCHK(ebx, 0x85fb60u); RC_RETCHK(ebp, 0x85fb60u); RC_RETCHK(esi, 0x85fb60u); RC_RETCHK(edi, 0x85fb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40325);
  /* 85fb70 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85fb75 mov byte ptr [0x970a84], al */ ST8((uint32_t)(0x970a84u), (eax & 0xffu));
  /* 85fb7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fb70u); RC_RETCHK(edx, 0x85fb70u); RC_RETCHK(ebx, 0x85fb70u); RC_RETCHK(ebp, 0x85fb70u); RC_RETCHK(esi, 0x85fb70u); RC_RETCHK(edi, 0x85fb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40326);
  /* 85fb80 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85fb81 mov ebp, esp */ ebp = esp;
  /* 85fb83 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fb86 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fb89 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85fb8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fb8d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85fb91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85fb92 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85fb96 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85fb97 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85fb9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fb9c mov ecx, 0x970a90 */ ecx = 0x970a90u;
  /* 85fba1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fba9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fbb1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fbb9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85fbc1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85fbc9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85fbd1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85fbd9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fbe1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fbe9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85fbf1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85fbf9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85fc01 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85fc09 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85fc11 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85fc19 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85fc21 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85fc26u); f_4019a0(c); RC_CHECKRET(0x85fc26u, 0x4019a0u, 0x85fc26u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85fc26 mov esp, ebp */ esp = ebp;
  /* 85fc28 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85fc29 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85fb80u); RC_RETCHK(ebp, 0x85fb80u); RC_RETCHK(esi, 0x85fb80u); RC_RETCHK(edi, 0x85fb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85fc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40327);
  /* 85fc30 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85fc35 mov byte ptr [0x970ad9], al */ ST8((uint32_t)(0x970ad9u), (eax & 0xffu));
  /* 85fc3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fc30u); RC_RETCHK(edx, 0x85fc30u); RC_RETCHK(ebx, 0x85fc30u); RC_RETCHK(ebp, 0x85fc30u); RC_RETCHK(esi, 0x85fc30u); RC_RETCHK(edi, 0x85fc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40328);
  /* 85fc40 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85fc45 mov byte ptr [0x970ad8], al */ ST8((uint32_t)(0x970ad8u), (eax & 0xffu));
  /* 85fc4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fc40u); RC_RETCHK(edx, 0x85fc40u); RC_RETCHK(ebx, 0x85fc40u); RC_RETCHK(ebp, 0x85fc40u); RC_RETCHK(esi, 0x85fc40u); RC_RETCHK(edi, 0x85fc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40329);
  /* 85fc50 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85fc51 mov ebp, esp */ ebp = esp;
  /* 85fc53 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fc56 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fc59 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85fc5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fc5d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85fc61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85fc62 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85fc66 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85fc67 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85fc6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fc6c mov ecx, 0x970ae0 */ ecx = 0x970ae0u;
  /* 85fc71 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fc79 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fc81 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fc89 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85fc91 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85fc99 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85fca1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85fca9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fcb1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fcb9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85fcc1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85fcc9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85fcd1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85fcd9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85fce1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85fce9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85fcf1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85fcf6u); f_4019a0(c); RC_CHECKRET(0x85fcf6u, 0x4019a0u, 0x85fcf6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85fcf6 mov esp, ebp */ esp = ebp;
  /* 85fcf8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85fcf9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85fc50u); RC_RETCHK(ebp, 0x85fc50u); RC_RETCHK(esi, 0x85fc50u); RC_RETCHK(edi, 0x85fc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85fd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40330);
  /* 85fd00 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85fd05 mov byte ptr [0x970b21], al */ ST8((uint32_t)(0x970b21u), (eax & 0xffu));
  /* 85fd0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fd00u); RC_RETCHK(edx, 0x85fd00u); RC_RETCHK(ebx, 0x85fd00u); RC_RETCHK(ebp, 0x85fd00u); RC_RETCHK(esi, 0x85fd00u); RC_RETCHK(edi, 0x85fd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40331);
  /* 85fd10 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85fd15 mov byte ptr [0x970b20], al */ ST8((uint32_t)(0x970b20u), (eax & 0xffu));
  /* 85fd1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fd10u); RC_RETCHK(edx, 0x85fd10u); RC_RETCHK(ebx, 0x85fd10u); RC_RETCHK(ebp, 0x85fd10u); RC_RETCHK(esi, 0x85fd10u); RC_RETCHK(edi, 0x85fd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40332);
  /* 85fd20 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85fd21 mov ebp, esp */ ebp = esp;
  /* 85fd23 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fd26 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fd29 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85fd2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fd2d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85fd31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85fd32 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85fd36 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85fd37 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85fd3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fd3c mov ecx, 0x970b30 */ ecx = 0x970b30u;
  /* 85fd41 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fd49 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fd51 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fd59 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85fd61 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85fd69 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85fd71 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85fd79 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fd81 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fd89 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85fd91 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85fd99 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85fda1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85fda9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85fdb1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85fdb9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85fdc1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85fdc6u); f_4019a0(c); RC_CHECKRET(0x85fdc6u, 0x4019a0u, 0x85fdc6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85fdc6 mov esp, ebp */ esp = ebp;
  /* 85fdc8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85fdc9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85fd20u); RC_RETCHK(ebp, 0x85fd20u); RC_RETCHK(esi, 0x85fd20u); RC_RETCHK(edi, 0x85fd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85fdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40333);
  /* 85fdd0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85fdd5 mov byte ptr [0x970b7d], al */ ST8((uint32_t)(0x970b7du), (eax & 0xffu));
  /* 85fdda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fdd0u); RC_RETCHK(edx, 0x85fdd0u); RC_RETCHK(ebx, 0x85fdd0u); RC_RETCHK(ebp, 0x85fdd0u); RC_RETCHK(esi, 0x85fdd0u); RC_RETCHK(edi, 0x85fdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40334);
  /* 85fde0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85fde5 mov byte ptr [0x970b7c], al */ ST8((uint32_t)(0x970b7cu), (eax & 0xffu));
  /* 85fdea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fde0u); RC_RETCHK(edx, 0x85fde0u); RC_RETCHK(ebx, 0x85fde0u); RC_RETCHK(ebp, 0x85fde0u); RC_RETCHK(esi, 0x85fde0u); RC_RETCHK(edi, 0x85fde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40335);
  /* 85fdf0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85fdf1 mov ebp, esp */ ebp = esp;
  /* 85fdf3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fdf6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fdf9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85fdfc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fdfd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85fe01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85fe02 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85fe06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85fe07 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85fe0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fe0c mov ecx, 0x970b80 */ ecx = 0x970b80u;
  /* 85fe11 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fe19 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fe21 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fe29 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85fe31 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85fe39 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85fe41 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85fe49 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fe51 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fe59 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85fe61 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85fe69 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85fe71 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85fe79 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85fe81 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85fe89 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85fe91 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85fe96u); f_4019a0(c); RC_CHECKRET(0x85fe96u, 0x4019a0u, 0x85fe96u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85fe96 mov esp, ebp */ esp = ebp;
  /* 85fe98 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85fe99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85fdf0u); RC_RETCHK(ebp, 0x85fdf0u); RC_RETCHK(esi, 0x85fdf0u); RC_RETCHK(edi, 0x85fdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85fea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40336);
  /* 85fea0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85fea5 mov byte ptr [0x970bc1], al */ ST8((uint32_t)(0x970bc1u), (eax & 0xffu));
  /* 85feaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85fea0u); RC_RETCHK(edx, 0x85fea0u); RC_RETCHK(ebx, 0x85fea0u); RC_RETCHK(ebp, 0x85fea0u); RC_RETCHK(esi, 0x85fea0u); RC_RETCHK(edi, 0x85fea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85feb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40337);
  /* 85feb0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85feb5 mov byte ptr [0x970bc0], al */ ST8((uint32_t)(0x970bc0u), (eax & 0xffu));
  /* 85feba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85feb0u); RC_RETCHK(edx, 0x85feb0u); RC_RETCHK(ebx, 0x85feb0u); RC_RETCHK(ebp, 0x85feb0u); RC_RETCHK(esi, 0x85feb0u); RC_RETCHK(edi, 0x85feb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85fec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40338);
  /* 85fec0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85fec1 mov ebp, esp */ ebp = esp;
  /* 85fec3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fec6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85fec9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85fecc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fecd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85fed1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85fed2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85fed6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85fed7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85fedb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85fedc mov ecx, 0x970bd0 */ ecx = 0x970bd0u;
  /* 85fee1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85fee9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85fef1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85fef9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85ff01 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85ff09 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85ff11 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85ff19 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85ff21 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85ff29 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85ff31 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85ff39 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85ff41 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85ff49 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85ff51 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85ff59 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85ff61 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85ff66u); f_4019a0(c); RC_CHECKRET(0x85ff66u, 0x4019a0u, 0x85ff66u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85ff66 mov esp, ebp */ esp = ebp;
  /* 85ff68 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85ff69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85fec0u); RC_RETCHK(ebp, 0x85fec0u); RC_RETCHK(esi, 0x85fec0u); RC_RETCHK(edi, 0x85fec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85ff70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40339);
  /* 85ff70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85ff75 mov byte ptr [0x970c29], al */ ST8((uint32_t)(0x970c29u), (eax & 0xffu));
  /* 85ff7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ff70u); RC_RETCHK(edx, 0x85ff70u); RC_RETCHK(ebx, 0x85ff70u); RC_RETCHK(ebp, 0x85ff70u); RC_RETCHK(esi, 0x85ff70u); RC_RETCHK(edi, 0x85ff70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ff80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40340);
  /* 85ff80 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85ff85 mov byte ptr [0x970c28], al */ ST8((uint32_t)(0x970c28u), (eax & 0xffu));
  /* 85ff8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ff80u); RC_RETCHK(edx, 0x85ff80u); RC_RETCHK(ebx, 0x85ff80u); RC_RETCHK(ebp, 0x85ff80u); RC_RETCHK(esi, 0x85ff80u); RC_RETCHK(edi, 0x85ff80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ff90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40341);
  /* 85ff90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85ff91 mov ebp, esp */ ebp = esp;
  /* 85ff93 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ff96 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ff99 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85ff9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ff9d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85ffa1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85ffa2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85ffa6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85ffa7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85ffab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85ffac mov ecx, 0x970c30 */ ecx = 0x970c30u;
  /* 85ffb1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85ffb9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85ffc1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85ffc9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85ffd1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85ffd9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85ffe1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85ffe9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85fff1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85fff9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860001 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860009 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860011 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860019 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860021 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860029 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860031 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860036u); f_4019a0(c); RC_CHECKRET(0x860036u, 0x4019a0u, 0x860036u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860036 mov esp, ebp */ esp = ebp;
  /* 860038 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860039 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85ff90u); RC_RETCHK(ebp, 0x85ff90u); RC_RETCHK(esi, 0x85ff90u); RC_RETCHK(edi, 0x85ff90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40342);
  /* 860040 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860045 mov byte ptr [0x970c79], al */ ST8((uint32_t)(0x970c79u), (eax & 0xffu));
  /* 86004a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860040u); RC_RETCHK(edx, 0x860040u); RC_RETCHK(ebx, 0x860040u); RC_RETCHK(ebp, 0x860040u); RC_RETCHK(esi, 0x860040u); RC_RETCHK(edi, 0x860040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40343);
  /* 860050 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860055 mov byte ptr [0x970c78], al */ ST8((uint32_t)(0x970c78u), (eax & 0xffu));
  /* 86005a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860050u); RC_RETCHK(edx, 0x860050u); RC_RETCHK(ebx, 0x860050u); RC_RETCHK(ebp, 0x860050u); RC_RETCHK(esi, 0x860050u); RC_RETCHK(edi, 0x860050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40344);
  /* 860060 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860061 mov ebp, esp */ ebp = esp;
  /* 860063 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860066 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860069 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86006c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86006d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860071 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860072 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860076 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860077 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86007b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86007c mov ecx, 0x970c80 */ ecx = 0x970c80u;
  /* 860081 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860089 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860091 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860099 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8600a1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8600a9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8600b1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8600b9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8600c1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8600c9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8600d1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8600d9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8600e1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8600e9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8600f1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8600f9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860101 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860106u); f_4019a0(c); RC_CHECKRET(0x860106u, 0x4019a0u, 0x860106u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860106 mov esp, ebp */ esp = ebp;
  /* 860108 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860109 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860060u); RC_RETCHK(ebp, 0x860060u); RC_RETCHK(esi, 0x860060u); RC_RETCHK(edi, 0x860060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40345);
  /* 860110 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860115 mov byte ptr [0x970ced], al */ ST8((uint32_t)(0x970cedu), (eax & 0xffu));
  /* 86011a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860110u); RC_RETCHK(edx, 0x860110u); RC_RETCHK(ebx, 0x860110u); RC_RETCHK(ebp, 0x860110u); RC_RETCHK(esi, 0x860110u); RC_RETCHK(edi, 0x860110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40346);
  /* 860120 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860125 mov byte ptr [0x970cec], al */ ST8((uint32_t)(0x970cecu), (eax & 0xffu));
  /* 86012a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860120u); RC_RETCHK(edx, 0x860120u); RC_RETCHK(ebx, 0x860120u); RC_RETCHK(ebp, 0x860120u); RC_RETCHK(esi, 0x860120u); RC_RETCHK(edi, 0x860120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40347);
  /* 860130 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860131 mov ebp, esp */ ebp = esp;
  /* 860133 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860136 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860139 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86013c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86013d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860141 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860142 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860146 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860147 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86014b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86014c mov ecx, 0x970cf0 */ ecx = 0x970cf0u;
  /* 860151 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860159 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860161 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860169 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860171 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860179 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860181 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860189 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860191 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860199 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8601a1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8601a9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8601b1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8601b9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8601c1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8601c9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8601d1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8601d6u); f_4019a0(c); RC_CHECKRET(0x8601d6u, 0x4019a0u, 0x8601d6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8601d6 mov esp, ebp */ esp = ebp;
  /* 8601d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8601d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860130u); RC_RETCHK(ebp, 0x860130u); RC_RETCHK(esi, 0x860130u); RC_RETCHK(edi, 0x860130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8601e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40348);
  /* 8601e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8601e5 mov byte ptr [0x970d48], al */ ST8((uint32_t)(0x970d48u), (eax & 0xffu));
  /* 8601ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8601e0u); RC_RETCHK(edx, 0x8601e0u); RC_RETCHK(ebx, 0x8601e0u); RC_RETCHK(ebp, 0x8601e0u); RC_RETCHK(esi, 0x8601e0u); RC_RETCHK(edi, 0x8601e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8601f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40349);
  /* 8601f0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 8601f5 mov byte ptr [0x970d49], al */ ST8((uint32_t)(0x970d49u), (eax & 0xffu));
  /* 8601fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8601f0u); RC_RETCHK(edx, 0x8601f0u); RC_RETCHK(ebx, 0x8601f0u); RC_RETCHK(ebp, 0x8601f0u); RC_RETCHK(esi, 0x8601f0u); RC_RETCHK(edi, 0x8601f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40350);
  /* 860200 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860205 mov byte ptr [0x970d50], al */ ST8((uint32_t)(0x970d50u), (eax & 0xffu));
  /* 86020a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860200u); RC_RETCHK(edx, 0x860200u); RC_RETCHK(ebx, 0x860200u); RC_RETCHK(ebp, 0x860200u); RC_RETCHK(esi, 0x860200u); RC_RETCHK(edi, 0x860200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860210(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40351);
  /* 860210 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860213 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860216 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860217 call dword ptr [0x86f0f8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f0f8u)); SYNC_OUT; rc_call(c, t, 0x86021du); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x860217u); }
  /* 86021d fild qword ptr [esp] */ s0 = ((f80)(int64_t)LD64((uint32_t)(esp)));
  /* 860220 fmul qword ptr [0x882d60] */ s0 = s0 * (f80)LDF64((uint32_t)(0x882d60u));
  /* 860226 fstp dword ptr [0x93a294] */ STF32((uint32_t)(0x93a294u), s0); ;
  /* 86022c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 86022f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_860230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40352);
  /* 860230 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860235 mov byte ptr [0x970ea1], al */ ST8((uint32_t)(0x970ea1u), (eax & 0xffu));
  /* 86023a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860230u); RC_RETCHK(edx, 0x860230u); RC_RETCHK(ebx, 0x860230u); RC_RETCHK(ebp, 0x860230u); RC_RETCHK(esi, 0x860230u); RC_RETCHK(edi, 0x860230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40353);
  /* 860240 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860245 mov byte ptr [0x970ea0], al */ ST8((uint32_t)(0x970ea0u), (eax & 0xffu));
  /* 86024a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860240u); RC_RETCHK(edx, 0x860240u); RC_RETCHK(ebx, 0x860240u); RC_RETCHK(ebp, 0x860240u); RC_RETCHK(esi, 0x860240u); RC_RETCHK(edi, 0x860240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40354);
  /* 860250 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860251 mov ebp, esp */ ebp = esp;
  /* 860253 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860256 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860259 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86025c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86025d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860261 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860262 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860266 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860267 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86026b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86026c mov ecx, 0x970eb0 */ ecx = 0x970eb0u;
  /* 860271 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860279 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860281 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860289 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860291 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860299 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8602a1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8602a9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8602b1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8602b9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8602c1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8602c9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8602d1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8602d9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8602e1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8602e9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8602f1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8602f6u); f_4019a0(c); RC_CHECKRET(0x8602f6u, 0x4019a0u, 0x8602f6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8602f6 mov esp, ebp */ esp = ebp;
  /* 8602f8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8602f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860250u); RC_RETCHK(ebp, 0x860250u); RC_RETCHK(esi, 0x860250u); RC_RETCHK(edi, 0x860250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40355);
  /* 860300 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860305 mov byte ptr [0x970f01], al */ ST8((uint32_t)(0x970f01u), (eax & 0xffu));
  /* 86030a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860300u); RC_RETCHK(edx, 0x860300u); RC_RETCHK(ebx, 0x860300u); RC_RETCHK(ebp, 0x860300u); RC_RETCHK(esi, 0x860300u); RC_RETCHK(edi, 0x860300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40356);
  /* 860310 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860315 mov byte ptr [0x970f00], al */ ST8((uint32_t)(0x970f00u), (eax & 0xffu));
  /* 86031a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860310u); RC_RETCHK(edx, 0x860310u); RC_RETCHK(ebx, 0x860310u); RC_RETCHK(ebp, 0x860310u); RC_RETCHK(esi, 0x860310u); RC_RETCHK(edi, 0x860310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40357);
  /* 860320 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860321 mov ebp, esp */ ebp = esp;
  /* 860323 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860326 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860329 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86032c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86032d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860331 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860332 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860336 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860337 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86033b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86033c mov ecx, 0x970f20 */ ecx = 0x970f20u;
  /* 860341 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860349 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860351 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860359 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860361 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860369 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860371 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860379 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860381 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860389 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860391 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860399 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8603a1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8603a9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8603b1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8603b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8603c1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8603c6u); f_4019a0(c); RC_CHECKRET(0x8603c6u, 0x4019a0u, 0x8603c6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8603c6 mov esp, ebp */ esp = ebp;
  /* 8603c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8603c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860320u); RC_RETCHK(ebp, 0x860320u); RC_RETCHK(esi, 0x860320u); RC_RETCHK(edi, 0x860320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8603d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40358);
  /* 8603d0 push 0x86de60 */ { uint32_t v = 0x86de60u; esp -= 4; ST32(esp, v); }
  /* 8603d5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8603dau); f_822293(c); RC_CHECKRET(0x8603dau, 0x822293u, 0x8603dau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8603da pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8603db ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8603e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40359);
  /* 8603e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8603e5 mov byte ptr [0x970f65], al */ ST8((uint32_t)(0x970f65u), (eax & 0xffu));
  /* 8603ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8603e0u); RC_RETCHK(edx, 0x8603e0u); RC_RETCHK(ebx, 0x8603e0u); RC_RETCHK(ebp, 0x8603e0u); RC_RETCHK(esi, 0x8603e0u); RC_RETCHK(edi, 0x8603e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8603f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40360);
  /* 8603f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8603f5 mov byte ptr [0x970f64], al */ ST8((uint32_t)(0x970f64u), (eax & 0xffu));
  /* 8603fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8603f0u); RC_RETCHK(edx, 0x8603f0u); RC_RETCHK(ebx, 0x8603f0u); RC_RETCHK(ebp, 0x8603f0u); RC_RETCHK(esi, 0x8603f0u); RC_RETCHK(edi, 0x8603f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40361);
  /* 860400 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860401 mov ebp, esp */ ebp = esp;
  /* 860403 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860406 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860409 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86040c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86040d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860411 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860412 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860416 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860417 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86041b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86041c mov ecx, 0x970f70 */ ecx = 0x970f70u;
  /* 860421 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860429 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860431 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860439 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860441 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860449 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860451 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860459 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860461 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860469 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860471 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860479 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860481 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860489 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860491 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860499 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8604a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8604a6u); f_4019a0(c); RC_CHECKRET(0x8604a6u, 0x4019a0u, 0x8604a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8604a6 mov esp, ebp */ esp = ebp;
  /* 8604a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8604a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860400u); RC_RETCHK(ebp, 0x860400u); RC_RETCHK(esi, 0x860400u); RC_RETCHK(edi, 0x860400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8604b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40362);
  /* 8604b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8604b5 mov byte ptr [0x97108d], al */ ST8((uint32_t)(0x97108du), (eax & 0xffu));
  /* 8604ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8604b0u); RC_RETCHK(edx, 0x8604b0u); RC_RETCHK(ebx, 0x8604b0u); RC_RETCHK(ebp, 0x8604b0u); RC_RETCHK(esi, 0x8604b0u); RC_RETCHK(edi, 0x8604b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8604c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40363);
  /* 8604c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8604c5 mov byte ptr [0x97108c], al */ ST8((uint32_t)(0x97108cu), (eax & 0xffu));
  /* 8604ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8604c0u); RC_RETCHK(edx, 0x8604c0u); RC_RETCHK(ebx, 0x8604c0u); RC_RETCHK(ebp, 0x8604c0u); RC_RETCHK(esi, 0x8604c0u); RC_RETCHK(edi, 0x8604c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8604d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40364);
  /* 8604d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8604d1 mov ebp, esp */ ebp = esp;
  /* 8604d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8604d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8604d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8604dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8604dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8604e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8604e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8604e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8604e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8604eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8604ec mov ecx, 0x971090 */ ecx = 0x971090u;
  /* 8604f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8604f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860501 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860509 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860511 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860519 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860521 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860529 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860531 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860539 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860541 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860549 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860551 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860559 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860561 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860569 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860571 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860576u); f_4019a0(c); RC_CHECKRET(0x860576u, 0x4019a0u, 0x860576u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860576 mov esp, ebp */ esp = ebp;
  /* 860578 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860579 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8604d0u); RC_RETCHK(ebp, 0x8604d0u); RC_RETCHK(esi, 0x8604d0u); RC_RETCHK(edi, 0x8604d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40365);
  /* 860580 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860585 mov byte ptr [0x9710e1], al */ ST8((uint32_t)(0x9710e1u), (eax & 0xffu));
  /* 86058a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860580u); RC_RETCHK(edx, 0x860580u); RC_RETCHK(ebx, 0x860580u); RC_RETCHK(ebp, 0x860580u); RC_RETCHK(esi, 0x860580u); RC_RETCHK(edi, 0x860580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40366);
  /* 860590 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860595 mov byte ptr [0x9710e0], al */ ST8((uint32_t)(0x9710e0u), (eax & 0xffu));
  /* 86059a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860590u); RC_RETCHK(edx, 0x860590u); RC_RETCHK(ebx, 0x860590u); RC_RETCHK(ebp, 0x860590u); RC_RETCHK(esi, 0x860590u); RC_RETCHK(edi, 0x860590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8605a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40367);
  /* 8605a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8605a1 mov ebp, esp */ ebp = esp;
  /* 8605a3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8605a6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8605a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8605ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8605ad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8605b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8605b2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8605b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8605b7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8605bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8605bc mov ecx, 0x9710f0 */ ecx = 0x9710f0u;
  /* 8605c1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8605c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8605d1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8605d9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8605e1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8605e9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8605f1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8605f9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860601 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860609 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860611 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860619 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860621 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860629 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860631 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860639 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860641 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860646u); f_4019a0(c); RC_CHECKRET(0x860646u, 0x4019a0u, 0x860646u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860646 mov esp, ebp */ esp = ebp;
  /* 860648 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860649 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8605a0u); RC_RETCHK(ebp, 0x8605a0u); RC_RETCHK(esi, 0x8605a0u); RC_RETCHK(edi, 0x8605a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40368);
  /* 860650 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860655 mov byte ptr [0x971131], al */ ST8((uint32_t)(0x971131u), (eax & 0xffu));
  /* 86065a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860650u); RC_RETCHK(edx, 0x860650u); RC_RETCHK(ebx, 0x860650u); RC_RETCHK(ebp, 0x860650u); RC_RETCHK(esi, 0x860650u); RC_RETCHK(edi, 0x860650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40369);
  /* 860660 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860665 mov byte ptr [0x971130], al */ ST8((uint32_t)(0x971130u), (eax & 0xffu));
  /* 86066a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860660u); RC_RETCHK(edx, 0x860660u); RC_RETCHK(ebx, 0x860660u); RC_RETCHK(ebp, 0x860660u); RC_RETCHK(esi, 0x860660u); RC_RETCHK(edi, 0x860660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40370);
  /* 860670 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860671 mov ebp, esp */ ebp = esp;
  /* 860673 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860676 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860679 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86067c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86067d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860681 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860682 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860686 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860687 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86068b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86068c mov ecx, 0x971140 */ ecx = 0x971140u;
  /* 860691 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860699 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8606a1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8606a9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8606b1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8606b9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8606c1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8606c9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8606d1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8606d9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8606e1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8606e9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8606f1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8606f9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860701 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860709 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860711 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860716u); f_4019a0(c); RC_CHECKRET(0x860716u, 0x4019a0u, 0x860716u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860716 mov esp, ebp */ esp = ebp;
  /* 860718 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860719 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860670u); RC_RETCHK(ebp, 0x860670u); RC_RETCHK(esi, 0x860670u); RC_RETCHK(edi, 0x860670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40371);
  /* 860720 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860725 mov byte ptr [0x97118d], al */ ST8((uint32_t)(0x97118du), (eax & 0xffu));
  /* 86072a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860720u); RC_RETCHK(edx, 0x860720u); RC_RETCHK(ebx, 0x860720u); RC_RETCHK(ebp, 0x860720u); RC_RETCHK(esi, 0x860720u); RC_RETCHK(edi, 0x860720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40372);
  /* 860730 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860735 mov byte ptr [0x97118c], al */ ST8((uint32_t)(0x97118cu), (eax & 0xffu));
  /* 86073a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860730u); RC_RETCHK(edx, 0x860730u); RC_RETCHK(ebx, 0x860730u); RC_RETCHK(ebp, 0x860730u); RC_RETCHK(esi, 0x860730u); RC_RETCHK(edi, 0x860730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40373);
  /* 860740 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860741 mov ebp, esp */ ebp = esp;
  /* 860743 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860746 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860749 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86074c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86074d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860751 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860752 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860756 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860757 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86075b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86075c mov ecx, 0x971190 */ ecx = 0x971190u;
  /* 860761 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860769 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860771 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860779 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860781 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860789 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860791 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860799 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8607a1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8607a9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8607b1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8607b9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8607c1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8607c9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8607d1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8607d9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8607e1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8607e6u); f_4019a0(c); RC_CHECKRET(0x8607e6u, 0x4019a0u, 0x8607e6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8607e6 mov esp, ebp */ esp = ebp;
  /* 8607e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8607e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860740u); RC_RETCHK(ebp, 0x860740u); RC_RETCHK(esi, 0x860740u); RC_RETCHK(edi, 0x860740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8607f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40374);
  /* 8607f0 mov ecx, 0x9711d0 */ ecx = 0x9711d0u;
  /* 8607f5 call 0x74b060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22464)) { c->esp -= 4; ST32(c->esp, 0x8607fau); f_74b060(c); RC_CHECKRET(0x8607fau, 0x74b060u, 0x8607fau); } else rc_native(c, 0x74b060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8607fa push 0x86de70 */ { uint32_t v = 0x86de70u; esp -= 4; ST32(esp, v); }
  /* 8607ff call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x860804u); f_822293(c); RC_CHECKRET(0x860804u, 0x822293u, 0x860804u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 860804 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 860805 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_860810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40375);
  /* 860810 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860815 mov byte ptr [0x971205], al */ ST8((uint32_t)(0x971205u), (eax & 0xffu));
  /* 86081a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860810u); RC_RETCHK(edx, 0x860810u); RC_RETCHK(ebx, 0x860810u); RC_RETCHK(ebp, 0x860810u); RC_RETCHK(esi, 0x860810u); RC_RETCHK(edi, 0x860810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40376);
  /* 860820 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860825 mov byte ptr [0x971204], al */ ST8((uint32_t)(0x971204u), (eax & 0xffu));
  /* 86082a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860820u); RC_RETCHK(edx, 0x860820u); RC_RETCHK(ebx, 0x860820u); RC_RETCHK(ebp, 0x860820u); RC_RETCHK(esi, 0x860820u); RC_RETCHK(edi, 0x860820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40377);
  /* 860830 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860831 mov ebp, esp */ ebp = esp;
  /* 860833 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860836 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860839 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86083c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86083d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860841 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860842 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860846 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860847 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86084b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86084c mov ecx, 0x971210 */ ecx = 0x971210u;
  /* 860851 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860859 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860861 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860869 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860871 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860879 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860881 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860889 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860891 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860899 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8608a1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8608a9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8608b1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8608b9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8608c1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8608c9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8608d1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8608d6u); f_4019a0(c); RC_CHECKRET(0x8608d6u, 0x4019a0u, 0x8608d6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8608d6 mov esp, ebp */ esp = ebp;
  /* 8608d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8608d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860830u); RC_RETCHK(ebp, 0x860830u); RC_RETCHK(esi, 0x860830u); RC_RETCHK(edi, 0x860830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8608e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40378);
  /* 8608e0 push 0x86de80 */ { uint32_t v = 0x86de80u; esp -= 4; ST32(esp, v); }
  /* 8608e5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8608eau); f_822293(c); RC_CHECKRET(0x8608eau, 0x822293u, 0x8608eau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8608ea pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8608eb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8608f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40379);
  /* 8608f0 push 0x86de90 */ { uint32_t v = 0x86de90u; esp -= 4; ST32(esp, v); }
  /* 8608f5 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8608fau); f_822293(c); RC_CHECKRET(0x8608fau, 0x822293u, 0x8608fau); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8608fa pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8608fb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_860900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40380);
  /* 860900 push 0x86dea0 */ { uint32_t v = 0x86dea0u; esp -= 4; ST32(esp, v); }
  /* 860905 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x86090au); f_822293(c); RC_CHECKRET(0x86090au, 0x822293u, 0x86090au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 86090a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 86090b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_860910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40381);
  /* 860910 push 0x86deb0 */ { uint32_t v = 0x86deb0u; esp -= 4; ST32(esp, v); }
  /* 860915 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x86091au); f_822293(c); RC_CHECKRET(0x86091au, 0x822293u, 0x86091au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 86091a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 86091b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_860920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40382);
  /* 860920 push 0x86dec0 */ { uint32_t v = 0x86dec0u; esp -= 4; ST32(esp, v); }
  /* 860925 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x86092au); f_822293(c); RC_CHECKRET(0x86092au, 0x822293u, 0x86092au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 86092a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 86092b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_860930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40383);
  /* 860930 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860935 mov byte ptr [0x971251], al */ ST8((uint32_t)(0x971251u), (eax & 0xffu));
  /* 86093a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860930u); RC_RETCHK(edx, 0x860930u); RC_RETCHK(ebx, 0x860930u); RC_RETCHK(ebp, 0x860930u); RC_RETCHK(esi, 0x860930u); RC_RETCHK(edi, 0x860930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40384);
  /* 860940 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860945 mov byte ptr [0x971250], al */ ST8((uint32_t)(0x971250u), (eax & 0xffu));
  /* 86094a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860940u); RC_RETCHK(edx, 0x860940u); RC_RETCHK(ebx, 0x860940u); RC_RETCHK(ebp, 0x860940u); RC_RETCHK(esi, 0x860940u); RC_RETCHK(edi, 0x860940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40385);
  /* 860950 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860951 mov ebp, esp */ ebp = esp;
  /* 860953 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860956 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860959 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86095c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86095d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860961 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860962 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860966 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860967 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86096b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86096c mov ecx, 0x971260 */ ecx = 0x971260u;
  /* 860971 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860979 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860981 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860989 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860991 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860999 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8609a1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8609a9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8609b1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8609b9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8609c1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8609c9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8609d1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8609d9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8609e1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8609e9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8609f1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8609f6u); f_4019a0(c); RC_CHECKRET(0x8609f6u, 0x4019a0u, 0x8609f6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8609f6 mov esp, ebp */ esp = ebp;
  /* 8609f8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8609f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860950u); RC_RETCHK(ebp, 0x860950u); RC_RETCHK(esi, 0x860950u); RC_RETCHK(edi, 0x860950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40386);
  /* 860a00 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860a05 mov byte ptr [0x9712a5], al */ ST8((uint32_t)(0x9712a5u), (eax & 0xffu));
  /* 860a0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860a00u); RC_RETCHK(edx, 0x860a00u); RC_RETCHK(ebx, 0x860a00u); RC_RETCHK(ebp, 0x860a00u); RC_RETCHK(esi, 0x860a00u); RC_RETCHK(edi, 0x860a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40387);
  /* 860a10 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860a15 mov byte ptr [0x9712a4], al */ ST8((uint32_t)(0x9712a4u), (eax & 0xffu));
  /* 860a1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860a10u); RC_RETCHK(edx, 0x860a10u); RC_RETCHK(ebx, 0x860a10u); RC_RETCHK(ebp, 0x860a10u); RC_RETCHK(esi, 0x860a10u); RC_RETCHK(edi, 0x860a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40388);
  /* 860a20 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860a21 mov ebp, esp */ ebp = esp;
  /* 860a23 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860a26 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860a29 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860a2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860a2d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860a31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860a32 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860a36 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860a37 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860a3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860a3c mov ecx, 0x9712b0 */ ecx = 0x9712b0u;
  /* 860a41 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860a49 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860a51 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860a59 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860a61 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860a69 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860a71 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860a79 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860a81 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860a89 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860a91 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860a99 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860aa1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860aa9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860ab1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860ab9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860ac1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860ac6u); f_4019a0(c); RC_CHECKRET(0x860ac6u, 0x4019a0u, 0x860ac6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860ac6 mov esp, ebp */ esp = ebp;
  /* 860ac8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860ac9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860a20u); RC_RETCHK(ebp, 0x860a20u); RC_RETCHK(esi, 0x860a20u); RC_RETCHK(edi, 0x860a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40389);
  /* 860ad0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860ad5 mov byte ptr [0x9712f1], al */ ST8((uint32_t)(0x9712f1u), (eax & 0xffu));
  /* 860ada ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860ad0u); RC_RETCHK(edx, 0x860ad0u); RC_RETCHK(ebx, 0x860ad0u); RC_RETCHK(ebp, 0x860ad0u); RC_RETCHK(esi, 0x860ad0u); RC_RETCHK(edi, 0x860ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40390);
  /* 860ae0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860ae5 mov byte ptr [0x9712f0], al */ ST8((uint32_t)(0x9712f0u), (eax & 0xffu));
  /* 860aea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860ae0u); RC_RETCHK(edx, 0x860ae0u); RC_RETCHK(ebx, 0x860ae0u); RC_RETCHK(ebp, 0x860ae0u); RC_RETCHK(esi, 0x860ae0u); RC_RETCHK(edi, 0x860ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40391);
  /* 860af0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860af1 mov ebp, esp */ ebp = esp;
  /* 860af3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860af6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860af9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860afc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860afd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860b01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860b02 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860b06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860b07 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860b0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860b0c mov ecx, 0x971300 */ ecx = 0x971300u;
  /* 860b11 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860b19 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860b21 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860b29 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860b31 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860b39 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860b41 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860b49 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860b51 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860b59 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860b61 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860b69 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860b71 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860b79 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860b81 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860b89 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860b91 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860b96u); f_4019a0(c); RC_CHECKRET(0x860b96u, 0x4019a0u, 0x860b96u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860b96 mov esp, ebp */ esp = ebp;
  /* 860b98 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860b99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860af0u); RC_RETCHK(ebp, 0x860af0u); RC_RETCHK(esi, 0x860af0u); RC_RETCHK(edi, 0x860af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40392);
  /* 860ba0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860ba5 mov byte ptr [0x971341], al */ ST8((uint32_t)(0x971341u), (eax & 0xffu));
  /* 860baa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860ba0u); RC_RETCHK(edx, 0x860ba0u); RC_RETCHK(ebx, 0x860ba0u); RC_RETCHK(ebp, 0x860ba0u); RC_RETCHK(esi, 0x860ba0u); RC_RETCHK(edi, 0x860ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40393);
  /* 860bb0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860bb5 mov byte ptr [0x971340], al */ ST8((uint32_t)(0x971340u), (eax & 0xffu));
  /* 860bba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860bb0u); RC_RETCHK(edx, 0x860bb0u); RC_RETCHK(ebx, 0x860bb0u); RC_RETCHK(ebp, 0x860bb0u); RC_RETCHK(esi, 0x860bb0u); RC_RETCHK(edi, 0x860bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40394);
  /* 860bc0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860bc1 mov ebp, esp */ ebp = esp;
  /* 860bc3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860bc6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860bc9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860bcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860bcd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860bd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860bd2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860bd6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860bd7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860bdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860bdc mov ecx, 0x971350 */ ecx = 0x971350u;
  /* 860be1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860be9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860bf1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860bf9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860c01 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860c09 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860c11 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860c19 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860c21 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860c29 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860c31 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860c39 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860c41 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860c49 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860c51 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860c59 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860c61 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860c66u); f_4019a0(c); RC_CHECKRET(0x860c66u, 0x4019a0u, 0x860c66u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860c66 mov esp, ebp */ esp = ebp;
  /* 860c68 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860c69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860bc0u); RC_RETCHK(ebp, 0x860bc0u); RC_RETCHK(esi, 0x860bc0u); RC_RETCHK(edi, 0x860bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40395);
  /* 860c70 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860c75 mov byte ptr [0x97139d], al */ ST8((uint32_t)(0x97139du), (eax & 0xffu));
  /* 860c7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860c70u); RC_RETCHK(edx, 0x860c70u); RC_RETCHK(ebx, 0x860c70u); RC_RETCHK(ebp, 0x860c70u); RC_RETCHK(esi, 0x860c70u); RC_RETCHK(edi, 0x860c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40396);
  /* 860c80 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860c85 mov byte ptr [0x97139c], al */ ST8((uint32_t)(0x97139cu), (eax & 0xffu));
  /* 860c8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860c80u); RC_RETCHK(edx, 0x860c80u); RC_RETCHK(ebx, 0x860c80u); RC_RETCHK(ebp, 0x860c80u); RC_RETCHK(esi, 0x860c80u); RC_RETCHK(edi, 0x860c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40397);
  /* 860c90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860c91 mov ebp, esp */ ebp = esp;
  /* 860c93 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860c96 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860c99 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860c9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860c9d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860ca1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860ca2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860ca6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860ca7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860cab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860cac mov ecx, 0x9713a0 */ ecx = 0x9713a0u;
  /* 860cb1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860cb9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860cc1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860cc9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860cd1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860cd9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860ce1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860ce9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860cf1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860cf9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860d01 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860d09 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860d11 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860d19 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860d21 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860d29 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860d31 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860d36u); f_4019a0(c); RC_CHECKRET(0x860d36u, 0x4019a0u, 0x860d36u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860d36 mov esp, ebp */ esp = ebp;
  /* 860d38 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860d39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860c90u); RC_RETCHK(ebp, 0x860c90u); RC_RETCHK(esi, 0x860c90u); RC_RETCHK(edi, 0x860c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40398);
  /* 860d40 push 0x754860 */ { uint32_t v = 0x754860u; esp -= 4; ST32(esp, v); }
  /* 860d45 mov ecx, 0x9713e0 */ ecx = 0x9713e0u;
  /* 860d4a call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x860d4fu); fi_7526a0(c); RC_CHECKRET(0x860d4fu, 0x7526a0u, 0x860d4fu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860d4f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860d40u); RC_RETCHK(ebp, 0x860d40u); RC_RETCHK(esi, 0x860d40u); RC_RETCHK(edi, 0x860d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_860d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40399);
  /* 860d50 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860d55 mov byte ptr [0x9713fd], al */ ST8((uint32_t)(0x9713fdu), (eax & 0xffu));
  /* 860d5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860d50u); RC_RETCHK(edx, 0x860d50u); RC_RETCHK(ebx, 0x860d50u); RC_RETCHK(ebp, 0x860d50u); RC_RETCHK(esi, 0x860d50u); RC_RETCHK(edi, 0x860d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40400);
  /* 860d60 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860d65 mov byte ptr [0x9713fc], al */ ST8((uint32_t)(0x9713fcu), (eax & 0xffu));
  /* 860d6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860d60u); RC_RETCHK(edx, 0x860d60u); RC_RETCHK(ebx, 0x860d60u); RC_RETCHK(ebp, 0x860d60u); RC_RETCHK(esi, 0x860d60u); RC_RETCHK(edi, 0x860d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40401);
  /* 860d70 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860d71 mov ebp, esp */ ebp = esp;
  /* 860d73 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860d76 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860d79 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860d7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860d7d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860d81 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860d82 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860d86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860d87 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860d8c mov ecx, 0x971400 */ ecx = 0x971400u;
  /* 860d91 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860d99 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860da1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860da9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860db1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860db9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860dc1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860dc9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860dd1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860dd9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860de1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860de9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860df1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860df9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860e01 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860e09 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860e11 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860e16u); f_4019a0(c); RC_CHECKRET(0x860e16u, 0x4019a0u, 0x860e16u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860e16 mov esp, ebp */ esp = ebp;
  /* 860e18 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860e19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860d70u); RC_RETCHK(ebp, 0x860d70u); RC_RETCHK(esi, 0x860d70u); RC_RETCHK(edi, 0x860d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40402);
  /* 860e20 push 0x7556b0 */ { uint32_t v = 0x7556b0u; esp -= 4; ST32(esp, v); }
  /* 860e25 mov ecx, 0x971440 */ ecx = 0x971440u;
  /* 860e2a call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x860e2fu); fi_7526a0(c); RC_CHECKRET(0x860e2fu, 0x7526a0u, 0x860e2fu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860e2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860e20u); RC_RETCHK(ebp, 0x860e20u); RC_RETCHK(esi, 0x860e20u); RC_RETCHK(edi, 0x860e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_860e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40403);
  /* 860e30 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860e35 mov byte ptr [0x97145d], al */ ST8((uint32_t)(0x97145du), (eax & 0xffu));
  /* 860e3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860e30u); RC_RETCHK(edx, 0x860e30u); RC_RETCHK(ebx, 0x860e30u); RC_RETCHK(ebp, 0x860e30u); RC_RETCHK(esi, 0x860e30u); RC_RETCHK(edi, 0x860e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40404);
  /* 860e40 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860e45 mov byte ptr [0x97145c], al */ ST8((uint32_t)(0x97145cu), (eax & 0xffu));
  /* 860e4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860e40u); RC_RETCHK(edx, 0x860e40u); RC_RETCHK(ebx, 0x860e40u); RC_RETCHK(ebp, 0x860e40u); RC_RETCHK(esi, 0x860e40u); RC_RETCHK(edi, 0x860e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40405);
  /* 860e50 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860e51 mov ebp, esp */ ebp = esp;
  /* 860e53 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860e56 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860e59 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860e5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860e5d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860e61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860e62 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860e66 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860e67 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860e6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860e6c mov ecx, 0x971460 */ ecx = 0x971460u;
  /* 860e71 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860e79 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860e81 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860e89 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860e91 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860e99 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860ea1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860ea9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860eb1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860eb9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860ec1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860ec9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860ed1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860ed9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860ee1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860ee9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860ef1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860ef6u); f_4019a0(c); RC_CHECKRET(0x860ef6u, 0x4019a0u, 0x860ef6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860ef6 mov esp, ebp */ esp = ebp;
  /* 860ef8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860ef9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860e50u); RC_RETCHK(ebp, 0x860e50u); RC_RETCHK(esi, 0x860e50u); RC_RETCHK(edi, 0x860e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40406);
  /* 860f00 push 0x7563d0 */ { uint32_t v = 0x7563d0u; esp -= 4; ST32(esp, v); }
  /* 860f05 mov ecx, 0x9714a0 */ ecx = 0x9714a0u;
  /* 860f0a call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x860f0fu); fi_7526a0(c); RC_CHECKRET(0x860f0fu, 0x7526a0u, 0x860f0fu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860f0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860f00u); RC_RETCHK(ebp, 0x860f00u); RC_RETCHK(esi, 0x860f00u); RC_RETCHK(edi, 0x860f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_860f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40407);
  /* 860f10 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860f15 mov byte ptr [0x9714bd], al */ ST8((uint32_t)(0x9714bdu), (eax & 0xffu));
  /* 860f1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860f10u); RC_RETCHK(edx, 0x860f10u); RC_RETCHK(ebx, 0x860f10u); RC_RETCHK(ebp, 0x860f10u); RC_RETCHK(esi, 0x860f10u); RC_RETCHK(edi, 0x860f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40408);
  /* 860f20 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 860f25 mov byte ptr [0x9714bc], al */ ST8((uint32_t)(0x9714bcu), (eax & 0xffu));
  /* 860f2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860f20u); RC_RETCHK(edx, 0x860f20u); RC_RETCHK(ebx, 0x860f20u); RC_RETCHK(ebp, 0x860f20u); RC_RETCHK(esi, 0x860f20u); RC_RETCHK(edi, 0x860f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_860f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40409);
  /* 860f30 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 860f31 mov ebp, esp */ ebp = esp;
  /* 860f33 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860f36 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 860f39 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 860f3c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860f3d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 860f41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 860f42 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 860f46 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 860f47 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 860f4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 860f4c mov ecx, 0x9714c0 */ ecx = 0x9714c0u;
  /* 860f51 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 860f59 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 860f61 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 860f69 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 860f71 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 860f79 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 860f81 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 860f89 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 860f91 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 860f99 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 860fa1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 860fa9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 860fb1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 860fb9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 860fc1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 860fc9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 860fd1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x860fd6u); f_4019a0(c); RC_CHECKRET(0x860fd6u, 0x4019a0u, 0x860fd6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860fd6 mov esp, ebp */ esp = ebp;
  /* 860fd8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 860fd9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860f30u); RC_RETCHK(ebp, 0x860f30u); RC_RETCHK(esi, 0x860f30u); RC_RETCHK(edi, 0x860f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_860fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40410);
  /* 860fe0 push 0x757060 */ { uint32_t v = 0x757060u; esp -= 4; ST32(esp, v); }
  /* 860fe5 mov ecx, 0x971500 */ ecx = 0x971500u;
  /* 860fea call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x860fefu); fi_7526a0(c); RC_CHECKRET(0x860fefu, 0x7526a0u, 0x860fefu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 860fef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x860fe0u); RC_RETCHK(ebp, 0x860fe0u); RC_RETCHK(esi, 0x860fe0u); RC_RETCHK(edi, 0x860fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_860ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40411);
  /* 860ff0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 860ff5 mov byte ptr [0x97151d], al */ ST8((uint32_t)(0x97151du), (eax & 0xffu));
  /* 860ffa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x860ff0u); RC_RETCHK(edx, 0x860ff0u); RC_RETCHK(ebx, 0x860ff0u); RC_RETCHK(ebp, 0x860ff0u); RC_RETCHK(esi, 0x860ff0u); RC_RETCHK(edi, 0x860ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40412);
  /* 861000 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861005 mov byte ptr [0x97151c], al */ ST8((uint32_t)(0x97151cu), (eax & 0xffu));
  /* 86100a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861000u); RC_RETCHK(edx, 0x861000u); RC_RETCHK(ebx, 0x861000u); RC_RETCHK(ebp, 0x861000u); RC_RETCHK(esi, 0x861000u); RC_RETCHK(edi, 0x861000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40413);
  /* 861010 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861011 mov ebp, esp */ ebp = esp;
  /* 861013 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861016 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861019 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86101c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86101d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861021 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861022 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861026 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861027 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86102b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86102c mov ecx, 0x971520 */ ecx = 0x971520u;
  /* 861031 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861039 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861041 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861049 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861051 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861059 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861061 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861069 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861071 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861079 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861081 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861089 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861091 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861099 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8610a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8610a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8610b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8610b6u); f_4019a0(c); RC_CHECKRET(0x8610b6u, 0x4019a0u, 0x8610b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8610b6 mov esp, ebp */ esp = ebp;
  /* 8610b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8610b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861010u); RC_RETCHK(ebp, 0x861010u); RC_RETCHK(esi, 0x861010u); RC_RETCHK(edi, 0x861010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8610c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40414);
  /* 8610c0 push 0x757da0 */ { uint32_t v = 0x757da0u; esp -= 4; ST32(esp, v); }
  /* 8610c5 mov ecx, 0x971560 */ ecx = 0x971560u;
  /* 8610ca call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x8610cfu); fi_7526a0(c); RC_CHECKRET(0x8610cfu, 0x7526a0u, 0x8610cfu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8610cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8610c0u); RC_RETCHK(ebp, 0x8610c0u); RC_RETCHK(esi, 0x8610c0u); RC_RETCHK(edi, 0x8610c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8610d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40415);
  /* 8610d0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8610d5 mov byte ptr [0x971571], al */ ST8((uint32_t)(0x971571u), (eax & 0xffu));
  /* 8610da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8610d0u); RC_RETCHK(edx, 0x8610d0u); RC_RETCHK(ebx, 0x8610d0u); RC_RETCHK(ebp, 0x8610d0u); RC_RETCHK(esi, 0x8610d0u); RC_RETCHK(edi, 0x8610d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8610e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40416);
  /* 8610e0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8610e5 mov byte ptr [0x971570], al */ ST8((uint32_t)(0x971570u), (eax & 0xffu));
  /* 8610ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8610e0u); RC_RETCHK(edx, 0x8610e0u); RC_RETCHK(ebx, 0x8610e0u); RC_RETCHK(ebp, 0x8610e0u); RC_RETCHK(esi, 0x8610e0u); RC_RETCHK(edi, 0x8610e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8610f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40417);
  /* 8610f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8610f1 mov ebp, esp */ ebp = esp;
  /* 8610f3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8610f6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8610f9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8610fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8610fd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861101 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861102 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861106 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861107 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86110b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86110c mov ecx, 0x971580 */ ecx = 0x971580u;
  /* 861111 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861119 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861121 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861129 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861131 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861139 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861141 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861149 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861151 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861159 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861161 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861169 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861171 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861179 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861181 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861189 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861191 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861196u); f_4019a0(c); RC_CHECKRET(0x861196u, 0x4019a0u, 0x861196u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861196 mov esp, ebp */ esp = ebp;
  /* 861198 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861199 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8610f0u); RC_RETCHK(ebp, 0x8610f0u); RC_RETCHK(esi, 0x8610f0u); RC_RETCHK(edi, 0x8610f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8611a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40418);
  /* 8611a0 push 0x758a00 */ { uint32_t v = 0x758a00u; esp -= 4; ST32(esp, v); }
  /* 8611a5 mov ecx, 0x971568 */ ecx = 0x971568u;
  /* 8611aa call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x8611afu); fi_7526a0(c); RC_CHECKRET(0x8611afu, 0x7526a0u, 0x8611afu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8611af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8611a0u); RC_RETCHK(ebp, 0x8611a0u); RC_RETCHK(esi, 0x8611a0u); RC_RETCHK(edi, 0x8611a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8611b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40419);
  /* 8611b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8611b5 mov byte ptr [0x9715cd], al */ ST8((uint32_t)(0x9715cdu), (eax & 0xffu));
  /* 8611ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8611b0u); RC_RETCHK(edx, 0x8611b0u); RC_RETCHK(ebx, 0x8611b0u); RC_RETCHK(ebp, 0x8611b0u); RC_RETCHK(esi, 0x8611b0u); RC_RETCHK(edi, 0x8611b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8611c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40420);
  /* 8611c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8611c5 mov byte ptr [0x9715cc], al */ ST8((uint32_t)(0x9715ccu), (eax & 0xffu));
  /* 8611ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8611c0u); RC_RETCHK(edx, 0x8611c0u); RC_RETCHK(ebx, 0x8611c0u); RC_RETCHK(ebp, 0x8611c0u); RC_RETCHK(esi, 0x8611c0u); RC_RETCHK(edi, 0x8611c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8611d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40421);
  /* 8611d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8611d1 mov ebp, esp */ ebp = esp;
  /* 8611d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8611d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8611d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8611dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8611dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8611e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8611e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8611e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8611e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8611eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8611ec mov ecx, 0x9715d0 */ ecx = 0x9715d0u;
  /* 8611f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8611f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861201 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861209 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861211 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861219 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861221 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861229 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861231 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861239 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861241 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861249 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861251 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861259 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861261 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861269 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861271 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861276u); f_4019a0(c); RC_CHECKRET(0x861276u, 0x4019a0u, 0x861276u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861276 mov esp, ebp */ esp = ebp;
  /* 861278 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861279 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8611d0u); RC_RETCHK(ebp, 0x8611d0u); RC_RETCHK(esi, 0x8611d0u); RC_RETCHK(edi, 0x8611d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40422);
  /* 861280 push 0x759570 */ { uint32_t v = 0x759570u; esp -= 4; ST32(esp, v); }
  /* 861285 mov ecx, 0x971610 */ ecx = 0x971610u;
  /* 86128a call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x86128fu); fi_7526a0(c); RC_CHECKRET(0x86128fu, 0x7526a0u, 0x86128fu); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 86128f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861280u); RC_RETCHK(ebp, 0x861280u); RC_RETCHK(esi, 0x861280u); RC_RETCHK(edi, 0x861280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_861290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40423);
  /* 861290 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861295 mov byte ptr [0x971671], al */ ST8((uint32_t)(0x971671u), (eax & 0xffu));
  /* 86129a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861290u); RC_RETCHK(edx, 0x861290u); RC_RETCHK(ebx, 0x861290u); RC_RETCHK(ebp, 0x861290u); RC_RETCHK(esi, 0x861290u); RC_RETCHK(edi, 0x861290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8612a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40424);
  /* 8612a0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8612a5 mov byte ptr [0x971670], al */ ST8((uint32_t)(0x971670u), (eax & 0xffu));
  /* 8612aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8612a0u); RC_RETCHK(edx, 0x8612a0u); RC_RETCHK(ebx, 0x8612a0u); RC_RETCHK(ebp, 0x8612a0u); RC_RETCHK(esi, 0x8612a0u); RC_RETCHK(edi, 0x8612a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8612b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40425);
  /* 8612b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8612b1 mov ebp, esp */ ebp = esp;
  /* 8612b3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8612b6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8612b9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8612bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8612bd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8612c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8612c2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8612c6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8612c7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8612cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8612cc mov ecx, 0x9718c0 */ ecx = 0x9718c0u;
  /* 8612d1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8612d9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8612e1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8612e9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8612f1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8612f9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861301 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861309 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861311 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861319 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861321 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861329 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861331 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861339 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861341 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861349 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861351 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861356u); f_4019a0(c); RC_CHECKRET(0x861356u, 0x4019a0u, 0x861356u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861356 mov esp, ebp */ esp = ebp;
  /* 861358 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861359 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8612b0u); RC_RETCHK(ebp, 0x8612b0u); RC_RETCHK(esi, 0x8612b0u); RC_RETCHK(edi, 0x8612b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40426);
  /* 861360 mov ecx, 0x971678 */ ecx = 0x971678u;
  /* 861365 jmp 0x41f6e0 */ SYNC_OUT; rc_tail(c, 0x41f6e0u); return;
}

void f_861370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40427);
  /* 861370 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 861375 push 0x86ded0 */ { uint32_t v = 0x86ded0u; esp -= 4; ST32(esp, v); }
  /* 86137a mov dword ptr [0x93a904], eax */ ST32((uint32_t)(0x93a904u), eax);
  /* 86137f mov dword ptr [0x970d4c], 0x93a900 */ ST32((uint32_t)(0x970d4cu), 0x93a900u);
  /* 861389 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x86138eu); f_822293(c); RC_CHECKRET(0x86138eu, 0x822293u, 0x86138eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 86138e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 86138f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_861390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40428);
  /* 861390 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861391 mov ebp, esp */ ebp = esp;
  /* 861393 push 0x41f6e0 */ { uint32_t v = 0x41f6e0u; esp -= 4; ST32(esp, v); }
  /* 861398 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 86139a push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 86139c push 0x97163c */ { uint32_t v = 0x97163cu; esp -= 4; ST32(esp, v); }
  /* 8613a1 call 0x40fcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x8613a6u); f_40fcd0(c); RC_CHECKRET(0x8613a6u, 0x40fcd0u, 0x8613a6u); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8613a6 mov dword ptr [0x97165c], 0 */ ST32((uint32_t)(0x97165cu), 0x0u);
  /* 8613b0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8613b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x861390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8613c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40429);
  /* 8613c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8613c1 mov ebp, esp */ ebp = esp;
  /* 8613c3 push 0x75a6b0 */ { uint32_t v = 0x75a6b0u; esp -= 4; ST32(esp, v); }
  /* 8613c8 mov ecx, 0x971660 */ ecx = 0x971660u;
  /* 8613cd call 0x7526a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22789)) { c->esp -= 4; ST32(c->esp, 0x8613d2u); fi_7526a0(c); RC_CHECKRET(0x8613d2u, 0x7526a0u, 0x8613d2u); } else rc_native(c, 0x7526a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8613d2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8613d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8613c0u); RC_RETCHK(ebp, 0x8613c0u); RC_RETCHK(esi, 0x8613c0u); RC_RETCHK(edi, 0x8613c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8613e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40430);
  /* 8613e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8613e5 mov byte ptr [0x971901], al */ ST8((uint32_t)(0x971901u), (eax & 0xffu));
  /* 8613ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8613e0u); RC_RETCHK(edx, 0x8613e0u); RC_RETCHK(ebx, 0x8613e0u); RC_RETCHK(ebp, 0x8613e0u); RC_RETCHK(esi, 0x8613e0u); RC_RETCHK(edi, 0x8613e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8613f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40431);
  /* 8613f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8613f5 mov byte ptr [0x971900], al */ ST8((uint32_t)(0x971900u), (eax & 0xffu));
  /* 8613fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8613f0u); RC_RETCHK(edx, 0x8613f0u); RC_RETCHK(ebx, 0x8613f0u); RC_RETCHK(ebp, 0x8613f0u); RC_RETCHK(esi, 0x8613f0u); RC_RETCHK(edi, 0x8613f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40432);
  /* 861400 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861401 mov ebp, esp */ ebp = esp;
  /* 861403 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861406 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861409 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86140c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86140d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861411 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861412 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861416 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861417 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86141b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86141c mov ecx, 0x971910 */ ecx = 0x971910u;
  /* 861421 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861429 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861431 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861439 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861441 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861449 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861451 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861459 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861461 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861469 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861471 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861479 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861481 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861489 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861491 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861499 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8614a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8614a6u); f_4019a0(c); RC_CHECKRET(0x8614a6u, 0x4019a0u, 0x8614a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8614a6 mov esp, ebp */ esp = ebp;
  /* 8614a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8614a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861400u); RC_RETCHK(ebp, 0x861400u); RC_RETCHK(esi, 0x861400u); RC_RETCHK(edi, 0x861400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8614b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40433);
  /* 8614b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8614b5 mov byte ptr [0x971951], al */ ST8((uint32_t)(0x971951u), (eax & 0xffu));
  /* 8614ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8614b0u); RC_RETCHK(edx, 0x8614b0u); RC_RETCHK(ebx, 0x8614b0u); RC_RETCHK(ebp, 0x8614b0u); RC_RETCHK(esi, 0x8614b0u); RC_RETCHK(edi, 0x8614b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8614c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40434);
  /* 8614c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8614c5 mov byte ptr [0x971950], al */ ST8((uint32_t)(0x971950u), (eax & 0xffu));
  /* 8614ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8614c0u); RC_RETCHK(edx, 0x8614c0u); RC_RETCHK(ebx, 0x8614c0u); RC_RETCHK(ebp, 0x8614c0u); RC_RETCHK(esi, 0x8614c0u); RC_RETCHK(edi, 0x8614c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8614d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40435);
  /* 8614d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8614d1 mov ebp, esp */ ebp = esp;
  /* 8614d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8614d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8614d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8614dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8614dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8614e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8614e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8614e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8614e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8614eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8614ec mov ecx, 0x971960 */ ecx = 0x971960u;
  /* 8614f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8614f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861501 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861509 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861511 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861519 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861521 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861529 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861531 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861539 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861541 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861549 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861551 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861559 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861561 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861569 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861571 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861576u); f_4019a0(c); RC_CHECKRET(0x861576u, 0x4019a0u, 0x861576u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861576 mov esp, ebp */ esp = ebp;
  /* 861578 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861579 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8614d0u); RC_RETCHK(ebp, 0x8614d0u); RC_RETCHK(esi, 0x8614d0u); RC_RETCHK(edi, 0x8614d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40436);
  /* 861580 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861585 mov byte ptr [0x9719a1], al */ ST8((uint32_t)(0x9719a1u), (eax & 0xffu));
  /* 86158a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861580u); RC_RETCHK(edx, 0x861580u); RC_RETCHK(ebx, 0x861580u); RC_RETCHK(ebp, 0x861580u); RC_RETCHK(esi, 0x861580u); RC_RETCHK(edi, 0x861580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40437);
  /* 861590 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861595 mov byte ptr [0x9719a0], al */ ST8((uint32_t)(0x9719a0u), (eax & 0xffu));
  /* 86159a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861590u); RC_RETCHK(edx, 0x861590u); RC_RETCHK(ebx, 0x861590u); RC_RETCHK(ebp, 0x861590u); RC_RETCHK(esi, 0x861590u); RC_RETCHK(edi, 0x861590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8615a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40438);
  /* 8615a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8615a1 mov ebp, esp */ ebp = esp;
  /* 8615a3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8615a6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8615a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8615ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8615ad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8615b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8615b2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8615b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8615b7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8615bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8615bc mov ecx, 0x9719b0 */ ecx = 0x9719b0u;
  /* 8615c1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8615c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8615d1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8615d9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8615e1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8615e9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8615f1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8615f9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861601 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861609 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861611 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861619 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861621 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861629 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861631 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861639 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861641 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861646u); f_4019a0(c); RC_CHECKRET(0x861646u, 0x4019a0u, 0x861646u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861646 mov esp, ebp */ esp = ebp;
  /* 861648 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861649 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8615a0u); RC_RETCHK(ebp, 0x8615a0u); RC_RETCHK(esi, 0x8615a0u); RC_RETCHK(edi, 0x8615a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40439);
  /* 861650 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861655 mov byte ptr [0x9719f1], al */ ST8((uint32_t)(0x9719f1u), (eax & 0xffu));
  /* 86165a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861650u); RC_RETCHK(edx, 0x861650u); RC_RETCHK(ebx, 0x861650u); RC_RETCHK(ebp, 0x861650u); RC_RETCHK(esi, 0x861650u); RC_RETCHK(edi, 0x861650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40440);
  /* 861660 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861665 mov byte ptr [0x9719f0], al */ ST8((uint32_t)(0x9719f0u), (eax & 0xffu));
  /* 86166a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861660u); RC_RETCHK(edx, 0x861660u); RC_RETCHK(ebx, 0x861660u); RC_RETCHK(ebp, 0x861660u); RC_RETCHK(esi, 0x861660u); RC_RETCHK(edi, 0x861660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40441);
  /* 861670 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861671 mov ebp, esp */ ebp = esp;
  /* 861673 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861676 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861679 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86167c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86167d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861681 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861682 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861686 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861687 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86168b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86168c mov ecx, 0x971a00 */ ecx = 0x971a00u;
  /* 861691 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861699 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 8616a1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 8616a9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 8616b1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 8616b9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8616c1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8616c9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8616d1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8616d9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8616e1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8616e9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8616f1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8616f9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861701 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861709 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861711 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861716u); f_4019a0(c); RC_CHECKRET(0x861716u, 0x4019a0u, 0x861716u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861716 mov esp, ebp */ esp = ebp;
  /* 861718 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861719 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861670u); RC_RETCHK(ebp, 0x861670u); RC_RETCHK(esi, 0x861670u); RC_RETCHK(edi, 0x861670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40442);
  /* 861720 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861725 mov byte ptr [0x971a41], al */ ST8((uint32_t)(0x971a41u), (eax & 0xffu));
  /* 86172a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861720u); RC_RETCHK(edx, 0x861720u); RC_RETCHK(ebx, 0x861720u); RC_RETCHK(ebp, 0x861720u); RC_RETCHK(esi, 0x861720u); RC_RETCHK(edi, 0x861720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40443);
  /* 861730 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861735 mov byte ptr [0x971a40], al */ ST8((uint32_t)(0x971a40u), (eax & 0xffu));
  /* 86173a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861730u); RC_RETCHK(edx, 0x861730u); RC_RETCHK(ebx, 0x861730u); RC_RETCHK(ebp, 0x861730u); RC_RETCHK(esi, 0x861730u); RC_RETCHK(edi, 0x861730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40444);
  /* 861740 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861741 mov ebp, esp */ ebp = esp;
  /* 861743 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861746 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861749 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86174c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86174d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861751 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861752 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861756 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861757 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86175b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86175c mov ecx, 0x971a50 */ ecx = 0x971a50u;
  /* 861761 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861769 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861771 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861779 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861781 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861789 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861791 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861799 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8617a1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8617a9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8617b1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8617b9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8617c1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8617c9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8617d1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8617d9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8617e1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8617e6u); f_4019a0(c); RC_CHECKRET(0x8617e6u, 0x4019a0u, 0x8617e6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8617e6 mov esp, ebp */ esp = ebp;
  /* 8617e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8617e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861740u); RC_RETCHK(ebp, 0x861740u); RC_RETCHK(esi, 0x861740u); RC_RETCHK(edi, 0x861740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8617f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40445);
  /* 8617f0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8617f5 mov byte ptr [0x971ac5], al */ ST8((uint32_t)(0x971ac5u), (eax & 0xffu));
  /* 8617fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8617f0u); RC_RETCHK(edx, 0x8617f0u); RC_RETCHK(ebx, 0x8617f0u); RC_RETCHK(ebp, 0x8617f0u); RC_RETCHK(esi, 0x8617f0u); RC_RETCHK(edi, 0x8617f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40446);
  /* 861800 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861805 mov byte ptr [0x971ac4], al */ ST8((uint32_t)(0x971ac4u), (eax & 0xffu));
  /* 86180a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861800u); RC_RETCHK(edx, 0x861800u); RC_RETCHK(ebx, 0x861800u); RC_RETCHK(ebp, 0x861800u); RC_RETCHK(esi, 0x861800u); RC_RETCHK(edi, 0x861800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40447);
  /* 861810 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861811 mov ebp, esp */ ebp = esp;
  /* 861813 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861816 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861819 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86181c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86181d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861821 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861822 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861826 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861827 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86182b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86182c mov ecx, 0x971ad0 */ ecx = 0x971ad0u;
  /* 861831 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861839 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861841 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861849 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861851 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861859 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861861 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861869 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861871 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861879 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861881 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861889 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861891 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861899 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8618a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8618a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8618b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8618b6u); f_4019a0(c); RC_CHECKRET(0x8618b6u, 0x4019a0u, 0x8618b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8618b6 mov esp, ebp */ esp = ebp;
  /* 8618b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8618b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861810u); RC_RETCHK(ebp, 0x861810u); RC_RETCHK(esi, 0x861810u); RC_RETCHK(edi, 0x861810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8618c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40448);
  /* 8618c0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8618c5 mov byte ptr [0x971b11], al */ ST8((uint32_t)(0x971b11u), (eax & 0xffu));
  /* 8618ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8618c0u); RC_RETCHK(edx, 0x8618c0u); RC_RETCHK(ebx, 0x8618c0u); RC_RETCHK(ebp, 0x8618c0u); RC_RETCHK(esi, 0x8618c0u); RC_RETCHK(edi, 0x8618c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8618d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40449);
  /* 8618d0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8618d5 mov byte ptr [0x971b10], al */ ST8((uint32_t)(0x971b10u), (eax & 0xffu));
  /* 8618da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8618d0u); RC_RETCHK(edx, 0x8618d0u); RC_RETCHK(ebx, 0x8618d0u); RC_RETCHK(ebp, 0x8618d0u); RC_RETCHK(esi, 0x8618d0u); RC_RETCHK(edi, 0x8618d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8618e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40450);
  /* 8618e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8618e1 mov ebp, esp */ ebp = esp;
  /* 8618e3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8618e6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8618e9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8618ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8618ed lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8618f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8618f2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8618f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8618f7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8618fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8618fc mov ecx, 0x971b60 */ ecx = 0x971b60u;
  /* 861901 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861909 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861911 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861919 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861921 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861929 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861931 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861939 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861941 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861949 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861951 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861959 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861961 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861969 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861971 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861979 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861981 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861986u); f_4019a0(c); RC_CHECKRET(0x861986u, 0x4019a0u, 0x861986u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861986 mov esp, ebp */ esp = ebp;
  /* 861988 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861989 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8618e0u); RC_RETCHK(ebp, 0x8618e0u); RC_RETCHK(esi, 0x8618e0u); RC_RETCHK(edi, 0x8618e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40451);
  /* 861990 mov ecx, 0x971b20 */ ecx = 0x971b20u;
  /* 861995 call 0x74aaf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22453)) { c->esp -= 4; ST32(c->esp, 0x86199au); fi_74aaf0(c); RC_CHECKRET(0x86199au, 0x74aaf0u, 0x86199au); } else rc_native(c, 0x74aaf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 86199a push 0x86dee0 */ { uint32_t v = 0x86dee0u; esp -= 4; ST32(esp, v); }
  /* 86199f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8619a4u); f_822293(c); RC_CHECKRET(0x8619a4u, 0x822293u, 0x8619a4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8619a4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8619a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8619b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40452);
  /* 8619b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 8619b5 mov byte ptr [0x971bad], al */ ST8((uint32_t)(0x971badu), (eax & 0xffu));
  /* 8619ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8619b0u); RC_RETCHK(edx, 0x8619b0u); RC_RETCHK(ebx, 0x8619b0u); RC_RETCHK(ebp, 0x8619b0u); RC_RETCHK(esi, 0x8619b0u); RC_RETCHK(edi, 0x8619b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8619c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40453);
  /* 8619c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 8619c5 mov byte ptr [0x971bac], al */ ST8((uint32_t)(0x971bacu), (eax & 0xffu));
  /* 8619ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8619c0u); RC_RETCHK(edx, 0x8619c0u); RC_RETCHK(ebx, 0x8619c0u); RC_RETCHK(ebp, 0x8619c0u); RC_RETCHK(esi, 0x8619c0u); RC_RETCHK(edi, 0x8619c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8619d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40454);
  /* 8619d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8619d1 mov ebp, esp */ ebp = esp;
  /* 8619d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8619d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8619d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 8619dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8619dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 8619e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8619e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 8619e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8619e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 8619eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8619ec mov ecx, 0x971bb0 */ ecx = 0x971bb0u;
  /* 8619f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 8619f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861a01 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861a09 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861a11 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861a19 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861a21 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861a29 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861a31 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861a39 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861a41 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861a49 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861a51 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861a59 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861a61 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861a69 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861a71 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861a76u); f_4019a0(c); RC_CHECKRET(0x861a76u, 0x4019a0u, 0x861a76u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861a76 mov esp, ebp */ esp = ebp;
  /* 861a78 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861a79 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8619d0u); RC_RETCHK(ebp, 0x8619d0u); RC_RETCHK(esi, 0x8619d0u); RC_RETCHK(edi, 0x8619d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40455);
  /* 861a80 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861a85 mov byte ptr [0x971bfd], al */ ST8((uint32_t)(0x971bfdu), (eax & 0xffu));
  /* 861a8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861a80u); RC_RETCHK(edx, 0x861a80u); RC_RETCHK(ebx, 0x861a80u); RC_RETCHK(ebp, 0x861a80u); RC_RETCHK(esi, 0x861a80u); RC_RETCHK(edi, 0x861a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40456);
  /* 861a90 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861a95 mov byte ptr [0x971bfc], al */ ST8((uint32_t)(0x971bfcu), (eax & 0xffu));
  /* 861a9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861a90u); RC_RETCHK(edx, 0x861a90u); RC_RETCHK(ebx, 0x861a90u); RC_RETCHK(ebp, 0x861a90u); RC_RETCHK(esi, 0x861a90u); RC_RETCHK(edi, 0x861a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40457);
  /* 861aa0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861aa1 mov ebp, esp */ ebp = esp;
  /* 861aa3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861aa6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861aa9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861aac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861aad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861ab1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861ab2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861ab6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861ab7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861abb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861abc mov ecx, 0x971c00 */ ecx = 0x971c00u;
  /* 861ac1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861ac9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861ad1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861ad9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861ae1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861ae9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861af1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861af9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861b01 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861b09 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861b11 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861b19 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861b21 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861b29 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861b31 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861b39 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861b41 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861b46u); f_4019a0(c); RC_CHECKRET(0x861b46u, 0x4019a0u, 0x861b46u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861b46 mov esp, ebp */ esp = ebp;
  /* 861b48 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861b49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861aa0u); RC_RETCHK(ebp, 0x861aa0u); RC_RETCHK(esi, 0x861aa0u); RC_RETCHK(edi, 0x861aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40458);
  /* 861b50 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861b55 mov byte ptr [0x971c4d], al */ ST8((uint32_t)(0x971c4du), (eax & 0xffu));
  /* 861b5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861b50u); RC_RETCHK(edx, 0x861b50u); RC_RETCHK(ebx, 0x861b50u); RC_RETCHK(ebp, 0x861b50u); RC_RETCHK(esi, 0x861b50u); RC_RETCHK(edi, 0x861b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40459);
  /* 861b60 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861b65 mov byte ptr [0x971c4c], al */ ST8((uint32_t)(0x971c4cu), (eax & 0xffu));
  /* 861b6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861b60u); RC_RETCHK(edx, 0x861b60u); RC_RETCHK(ebx, 0x861b60u); RC_RETCHK(ebp, 0x861b60u); RC_RETCHK(esi, 0x861b60u); RC_RETCHK(edi, 0x861b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40460);
  /* 861b70 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861b71 mov ebp, esp */ ebp = esp;
  /* 861b73 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861b76 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861b79 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861b7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861b7d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861b81 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861b82 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861b86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861b87 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861b8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861b8c mov ecx, 0x971c50 */ ecx = 0x971c50u;
  /* 861b91 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861b99 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861ba1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861ba9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861bb1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861bb9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861bc1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861bc9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861bd1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861bd9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861be1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861be9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861bf1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861bf9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861c01 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861c09 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861c11 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861c16u); f_4019a0(c); RC_CHECKRET(0x861c16u, 0x4019a0u, 0x861c16u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861c16 mov esp, ebp */ esp = ebp;
  /* 861c18 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861c19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861b70u); RC_RETCHK(ebp, 0x861b70u); RC_RETCHK(esi, 0x861b70u); RC_RETCHK(edi, 0x861b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40461);
  /* 861c20 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861c25 mov byte ptr [0x971c9d], al */ ST8((uint32_t)(0x971c9du), (eax & 0xffu));
  /* 861c2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861c20u); RC_RETCHK(edx, 0x861c20u); RC_RETCHK(ebx, 0x861c20u); RC_RETCHK(ebp, 0x861c20u); RC_RETCHK(esi, 0x861c20u); RC_RETCHK(edi, 0x861c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40462);
  /* 861c30 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861c35 mov byte ptr [0x971c9c], al */ ST8((uint32_t)(0x971c9cu), (eax & 0xffu));
  /* 861c3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861c30u); RC_RETCHK(edx, 0x861c30u); RC_RETCHK(ebx, 0x861c30u); RC_RETCHK(ebp, 0x861c30u); RC_RETCHK(esi, 0x861c30u); RC_RETCHK(edi, 0x861c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40463);
  /* 861c40 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861c41 mov ebp, esp */ ebp = esp;
  /* 861c43 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861c46 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861c49 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861c4c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861c4d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861c51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861c52 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861c56 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861c57 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861c5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861c5c mov ecx, 0x971ca0 */ ecx = 0x971ca0u;
  /* 861c61 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861c69 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861c71 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861c79 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861c81 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861c89 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861c91 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861c99 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861ca1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861ca9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861cb1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861cb9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861cc1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861cc9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861cd1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861cd9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861ce1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861ce6u); f_4019a0(c); RC_CHECKRET(0x861ce6u, 0x4019a0u, 0x861ce6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861ce6 mov esp, ebp */ esp = ebp;
  /* 861ce8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861ce9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861c40u); RC_RETCHK(ebp, 0x861c40u); RC_RETCHK(esi, 0x861c40u); RC_RETCHK(edi, 0x861c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40464);
  /* 861cf0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861cf5 mov byte ptr [0x971ced], al */ ST8((uint32_t)(0x971cedu), (eax & 0xffu));
  /* 861cfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861cf0u); RC_RETCHK(edx, 0x861cf0u); RC_RETCHK(ebx, 0x861cf0u); RC_RETCHK(ebp, 0x861cf0u); RC_RETCHK(esi, 0x861cf0u); RC_RETCHK(edi, 0x861cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40465);
  /* 861d00 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861d05 mov byte ptr [0x971cec], al */ ST8((uint32_t)(0x971cecu), (eax & 0xffu));
  /* 861d0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861d00u); RC_RETCHK(edx, 0x861d00u); RC_RETCHK(ebx, 0x861d00u); RC_RETCHK(ebp, 0x861d00u); RC_RETCHK(esi, 0x861d00u); RC_RETCHK(edi, 0x861d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40466);
  /* 861d10 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861d11 mov ebp, esp */ ebp = esp;
  /* 861d13 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861d16 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861d19 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861d1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861d1d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861d21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861d22 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861d26 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861d27 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861d2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861d2c mov ecx, 0x971cf0 */ ecx = 0x971cf0u;
  /* 861d31 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861d39 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861d41 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861d49 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861d51 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861d59 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861d61 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861d69 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861d71 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861d79 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861d81 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861d89 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861d91 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861d99 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861da1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861da9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861db1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861db6u); f_4019a0(c); RC_CHECKRET(0x861db6u, 0x4019a0u, 0x861db6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861db6 mov esp, ebp */ esp = ebp;
  /* 861db8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861db9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861d10u); RC_RETCHK(ebp, 0x861d10u); RC_RETCHK(esi, 0x861d10u); RC_RETCHK(edi, 0x861d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40467);
  /* 861dc0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861dc5 mov byte ptr [0x971d3d], al */ ST8((uint32_t)(0x971d3du), (eax & 0xffu));
  /* 861dca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861dc0u); RC_RETCHK(edx, 0x861dc0u); RC_RETCHK(ebx, 0x861dc0u); RC_RETCHK(ebp, 0x861dc0u); RC_RETCHK(esi, 0x861dc0u); RC_RETCHK(edi, 0x861dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40468);
  /* 861dd0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861dd5 mov byte ptr [0x971d3c], al */ ST8((uint32_t)(0x971d3cu), (eax & 0xffu));
  /* 861dda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861dd0u); RC_RETCHK(edx, 0x861dd0u); RC_RETCHK(ebx, 0x861dd0u); RC_RETCHK(ebp, 0x861dd0u); RC_RETCHK(esi, 0x861dd0u); RC_RETCHK(edi, 0x861dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40469);
  /* 861de0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861de1 mov ebp, esp */ ebp = esp;
  /* 861de3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861de6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861de9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861dec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861ded lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861df1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861df2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861df6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861df7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861dfb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861dfc mov ecx, 0x971d40 */ ecx = 0x971d40u;
  /* 861e01 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861e09 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861e11 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861e19 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861e21 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861e29 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861e31 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861e39 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861e41 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861e49 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861e51 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861e59 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861e61 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861e69 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861e71 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861e79 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861e81 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861e86u); f_4019a0(c); RC_CHECKRET(0x861e86u, 0x4019a0u, 0x861e86u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861e86 mov esp, ebp */ esp = ebp;
  /* 861e88 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861e89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861de0u); RC_RETCHK(ebp, 0x861de0u); RC_RETCHK(esi, 0x861de0u); RC_RETCHK(edi, 0x861de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40470);
  /* 861e90 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861e95 mov byte ptr [0x971d8d], al */ ST8((uint32_t)(0x971d8du), (eax & 0xffu));
  /* 861e9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861e90u); RC_RETCHK(edx, 0x861e90u); RC_RETCHK(ebx, 0x861e90u); RC_RETCHK(ebp, 0x861e90u); RC_RETCHK(esi, 0x861e90u); RC_RETCHK(edi, 0x861e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40471);
  /* 861ea0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861ea5 mov byte ptr [0x971d8c], al */ ST8((uint32_t)(0x971d8cu), (eax & 0xffu));
  /* 861eaa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861ea0u); RC_RETCHK(edx, 0x861ea0u); RC_RETCHK(ebx, 0x861ea0u); RC_RETCHK(ebp, 0x861ea0u); RC_RETCHK(esi, 0x861ea0u); RC_RETCHK(edi, 0x861ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40472);
  /* 861eb0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861eb1 mov ebp, esp */ ebp = esp;
  /* 861eb3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861eb6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861eb9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861ebc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861ebd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861ec1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861ec2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861ec6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861ec7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861ecb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861ecc mov ecx, 0x971d90 */ ecx = 0x971d90u;
  /* 861ed1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861ed9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861ee1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861ee9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861ef1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861ef9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861f01 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861f09 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861f11 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861f19 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861f21 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861f29 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 861f31 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 861f39 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 861f41 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 861f49 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 861f51 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x861f56u); f_4019a0(c); RC_CHECKRET(0x861f56u, 0x4019a0u, 0x861f56u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 861f56 mov esp, ebp */ esp = ebp;
  /* 861f58 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 861f59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861eb0u); RC_RETCHK(ebp, 0x861eb0u); RC_RETCHK(esi, 0x861eb0u); RC_RETCHK(edi, 0x861eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_861f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40473);
  /* 861f60 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 861f65 mov byte ptr [0x971dd9], al */ ST8((uint32_t)(0x971dd9u), (eax & 0xffu));
  /* 861f6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861f60u); RC_RETCHK(edx, 0x861f60u); RC_RETCHK(ebx, 0x861f60u); RC_RETCHK(ebp, 0x861f60u); RC_RETCHK(esi, 0x861f60u); RC_RETCHK(edi, 0x861f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40474);
  /* 861f70 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 861f75 mov byte ptr [0x971dd8], al */ ST8((uint32_t)(0x971dd8u), (eax & 0xffu));
  /* 861f7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x861f70u); RC_RETCHK(edx, 0x861f70u); RC_RETCHK(ebx, 0x861f70u); RC_RETCHK(ebp, 0x861f70u); RC_RETCHK(esi, 0x861f70u); RC_RETCHK(edi, 0x861f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_861f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40475);
  /* 861f80 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 861f81 mov ebp, esp */ ebp = esp;
  /* 861f83 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861f86 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 861f89 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 861f8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861f8d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 861f91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 861f92 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 861f96 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 861f97 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 861f9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 861f9c mov ecx, 0x971de0 */ ecx = 0x971de0u;
  /* 861fa1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 861fa9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 861fb1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 861fb9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 861fc1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 861fc9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 861fd1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 861fd9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 861fe1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 861fe9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 861ff1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 861ff9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 862001 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 862009 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 862011 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 862019 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 862021 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x862026u); f_4019a0(c); RC_CHECKRET(0x862026u, 0x4019a0u, 0x862026u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 862026 mov esp, ebp */ esp = ebp;
  /* 862028 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 862029 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x861f80u); RC_RETCHK(ebp, 0x861f80u); RC_RETCHK(esi, 0x861f80u); RC_RETCHK(edi, 0x861f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40476);
  /* 862030 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862035 mov byte ptr [0x971e35], al */ ST8((uint32_t)(0x971e35u), (eax & 0xffu));
  /* 86203a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862030u); RC_RETCHK(edx, 0x862030u); RC_RETCHK(ebx, 0x862030u); RC_RETCHK(ebp, 0x862030u); RC_RETCHK(esi, 0x862030u); RC_RETCHK(edi, 0x862030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40477);
  /* 862040 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 862045 mov byte ptr [0x971e34], al */ ST8((uint32_t)(0x971e34u), (eax & 0xffu));
  /* 86204a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862040u); RC_RETCHK(edx, 0x862040u); RC_RETCHK(ebx, 0x862040u); RC_RETCHK(ebp, 0x862040u); RC_RETCHK(esi, 0x862040u); RC_RETCHK(edi, 0x862040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_862050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40478);
  /* 862050 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 862051 mov ebp, esp */ ebp = esp;
  /* 862053 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862056 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 862059 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 86205c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86205d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 862061 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 862062 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 862066 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 862067 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 86206b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 86206c mov ecx, 0x971e40 */ ecx = 0x971e40u;
  /* 862071 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 862079 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 862081 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 862089 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 862091 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 862099 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 8620a1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 8620a9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 8620b1 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 8620b9 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 8620c1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 8620c9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 8620d1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 8620d9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 8620e1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 8620e9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 8620f1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x8620f6u); f_4019a0(c); RC_CHECKRET(0x8620f6u, 0x4019a0u, 0x8620f6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8620f6 mov esp, ebp */ esp = ebp;
  /* 8620f8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8620f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x862050u); RC_RETCHK(ebp, 0x862050u); RC_RETCHK(esi, 0x862050u); RC_RETCHK(edi, 0x862050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_862100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40479);
  /* 862100 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 862105 mov byte ptr [0x971e91], al */ ST8((uint32_t)(0x971e91u), (eax & 0xffu));
  /* 86210a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x862100u); RC_RETCHK(edx, 0x862100u); RC_RETCHK(ebx, 0x862100u); RC_RETCHK(ebp, 0x862100u); RC_RETCHK(esi, 0x862100u); RC_RETCHK(edi, 0x862100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

