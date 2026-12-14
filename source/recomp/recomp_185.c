#include "recomp.h"
#include "leaves.h"

void f_864fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40700);
  /* 864fc0 mov dword ptr [0x91e520], 0x870c5c */ ST32((uint32_t)(0x91e520u), 0x870c5cu);
  /* 864fca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864fc0u); RC_RETCHK(ecx, 0x864fc0u); RC_RETCHK(edx, 0x864fc0u); RC_RETCHK(ebx, 0x864fc0u); RC_RETCHK(ebp, 0x864fc0u); RC_RETCHK(esi, 0x864fc0u); RC_RETCHK(edi, 0x864fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40701);
  /* 864fd0 mov dword ptr [0x91e52c], 0x870c94 */ ST32((uint32_t)(0x91e52cu), 0x870c94u);
  /* 864fda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864fd0u); RC_RETCHK(ecx, 0x864fd0u); RC_RETCHK(edx, 0x864fd0u); RC_RETCHK(ebx, 0x864fd0u); RC_RETCHK(ebp, 0x864fd0u); RC_RETCHK(esi, 0x864fd0u); RC_RETCHK(edi, 0x864fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40702);
  /* 864fe0 mov dword ptr [0x91e538], 0x870d10 */ ST32((uint32_t)(0x91e538u), 0x870d10u);
  /* 864fea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864fe0u); RC_RETCHK(ecx, 0x864fe0u); RC_RETCHK(edx, 0x864fe0u); RC_RETCHK(ebx, 0x864fe0u); RC_RETCHK(ebp, 0x864fe0u); RC_RETCHK(esi, 0x864fe0u); RC_RETCHK(edi, 0x864fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_864ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40703);
  /* 864ff0 mov dword ptr [0x91e544], 0x870d48 */ ST32((uint32_t)(0x91e544u), 0x870d48u);
  /* 864ffa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x864ff0u); RC_RETCHK(ecx, 0x864ff0u); RC_RETCHK(edx, 0x864ff0u); RC_RETCHK(ebx, 0x864ff0u); RC_RETCHK(ebp, 0x864ff0u); RC_RETCHK(esi, 0x864ff0u); RC_RETCHK(edi, 0x864ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40704);
  /* 865000 mov dword ptr [0x91e55c], 0x870d80 */ ST32((uint32_t)(0x91e55cu), 0x870d80u);
  /* 86500a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865000u); RC_RETCHK(ecx, 0x865000u); RC_RETCHK(edx, 0x865000u); RC_RETCHK(ebx, 0x865000u); RC_RETCHK(ebp, 0x865000u); RC_RETCHK(esi, 0x865000u); RC_RETCHK(edi, 0x865000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40705);
  /* 865010 mov dword ptr [0x91e5a8], 0x870db4 */ ST32((uint32_t)(0x91e5a8u), 0x870db4u);
  /* 86501a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865010u); RC_RETCHK(ecx, 0x865010u); RC_RETCHK(edx, 0x865010u); RC_RETCHK(ebx, 0x865010u); RC_RETCHK(ebp, 0x865010u); RC_RETCHK(esi, 0x865010u); RC_RETCHK(edi, 0x865010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40706);
  /* 865020 mov dword ptr [0x91e5b4], 0x870dec */ ST32((uint32_t)(0x91e5b4u), 0x870decu);
  /* 86502a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865020u); RC_RETCHK(ecx, 0x865020u); RC_RETCHK(edx, 0x865020u); RC_RETCHK(ebx, 0x865020u); RC_RETCHK(ebp, 0x865020u); RC_RETCHK(esi, 0x865020u); RC_RETCHK(edi, 0x865020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40707);
  /* 865030 mov dword ptr [0x91e5c0], 0x870e24 */ ST32((uint32_t)(0x91e5c0u), 0x870e24u);
  /* 86503a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865030u); RC_RETCHK(ecx, 0x865030u); RC_RETCHK(edx, 0x865030u); RC_RETCHK(ebx, 0x865030u); RC_RETCHK(ebp, 0x865030u); RC_RETCHK(esi, 0x865030u); RC_RETCHK(edi, 0x865030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40708);
  /* 865040 mov dword ptr [0x91e5cc], 0x870e60 */ ST32((uint32_t)(0x91e5ccu), 0x870e60u);
  /* 86504a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865040u); RC_RETCHK(ecx, 0x865040u); RC_RETCHK(edx, 0x865040u); RC_RETCHK(ebx, 0x865040u); RC_RETCHK(ebp, 0x865040u); RC_RETCHK(esi, 0x865040u); RC_RETCHK(edi, 0x865040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40709);
  /* 865050 mov dword ptr [0x91e62c], 0x870b08 */ ST32((uint32_t)(0x91e62cu), 0x870b08u);
  /* 86505a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865050u); RC_RETCHK(ecx, 0x865050u); RC_RETCHK(edx, 0x865050u); RC_RETCHK(ebx, 0x865050u); RC_RETCHK(ebp, 0x865050u); RC_RETCHK(esi, 0x865050u); RC_RETCHK(edi, 0x865050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40710);
  /* 865060 mov dword ptr [0x91e650], 0x8714e8 */ ST32((uint32_t)(0x91e650u), 0x8714e8u);
  /* 86506a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865060u); RC_RETCHK(ecx, 0x865060u); RC_RETCHK(edx, 0x865060u); RC_RETCHK(ebx, 0x865060u); RC_RETCHK(ebp, 0x865060u); RC_RETCHK(esi, 0x865060u); RC_RETCHK(edi, 0x865060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40711);
  /* 865070 mov dword ptr [0x91e430], 0x871524 */ ST32((uint32_t)(0x91e430u), 0x871524u);
  /* 86507a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865070u); RC_RETCHK(ecx, 0x865070u); RC_RETCHK(edx, 0x865070u); RC_RETCHK(ebx, 0x865070u); RC_RETCHK(ebp, 0x865070u); RC_RETCHK(esi, 0x865070u); RC_RETCHK(edi, 0x865070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40712);
  /* 865080 mov dword ptr [0x91e43c], 0x871560 */ ST32((uint32_t)(0x91e43cu), 0x871560u);
  /* 86508a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865080u); RC_RETCHK(ecx, 0x865080u); RC_RETCHK(edx, 0x865080u); RC_RETCHK(ebx, 0x865080u); RC_RETCHK(ebp, 0x865080u); RC_RETCHK(esi, 0x865080u); RC_RETCHK(edi, 0x865080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40713);
  /* 865090 mov dword ptr [0x91e484], 0x87159c */ ST32((uint32_t)(0x91e484u), 0x87159cu);
  /* 86509a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865090u); RC_RETCHK(ecx, 0x865090u); RC_RETCHK(edx, 0x865090u); RC_RETCHK(ebx, 0x865090u); RC_RETCHK(ebp, 0x865090u); RC_RETCHK(esi, 0x865090u); RC_RETCHK(edi, 0x865090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8650a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40714);
  /* 8650a0 mov dword ptr [0x91e490], 0x8715c8 */ ST32((uint32_t)(0x91e490u), 0x8715c8u);
  /* 8650aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8650a0u); RC_RETCHK(ecx, 0x8650a0u); RC_RETCHK(edx, 0x8650a0u); RC_RETCHK(ebx, 0x8650a0u); RC_RETCHK(ebp, 0x8650a0u); RC_RETCHK(esi, 0x8650a0u); RC_RETCHK(edi, 0x8650a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8650b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40715);
  /* 8650b0 mov dword ptr [0x91e49c], 0x8715f4 */ ST32((uint32_t)(0x91e49cu), 0x8715f4u);
  /* 8650ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8650b0u); RC_RETCHK(ecx, 0x8650b0u); RC_RETCHK(edx, 0x8650b0u); RC_RETCHK(ebx, 0x8650b0u); RC_RETCHK(ebp, 0x8650b0u); RC_RETCHK(esi, 0x8650b0u); RC_RETCHK(edi, 0x8650b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8650c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40716);
  /* 8650c0 mov dword ptr [0x91e4a8], 0x871620 */ ST32((uint32_t)(0x91e4a8u), 0x871620u);
  /* 8650ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8650c0u); RC_RETCHK(ecx, 0x8650c0u); RC_RETCHK(edx, 0x8650c0u); RC_RETCHK(ebx, 0x8650c0u); RC_RETCHK(ebp, 0x8650c0u); RC_RETCHK(esi, 0x8650c0u); RC_RETCHK(edi, 0x8650c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8650d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40717);
  /* 8650d0 mov dword ptr [0x91e4b4], 0x87164c */ ST32((uint32_t)(0x91e4b4u), 0x87164cu);
  /* 8650da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8650d0u); RC_RETCHK(ecx, 0x8650d0u); RC_RETCHK(edx, 0x8650d0u); RC_RETCHK(ebx, 0x8650d0u); RC_RETCHK(ebp, 0x8650d0u); RC_RETCHK(esi, 0x8650d0u); RC_RETCHK(edi, 0x8650d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8650e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40718);
  /* 8650e0 mov dword ptr [0x91e4c0], 0x871678 */ ST32((uint32_t)(0x91e4c0u), 0x871678u);
  /* 8650ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8650e0u); RC_RETCHK(ecx, 0x8650e0u); RC_RETCHK(edx, 0x8650e0u); RC_RETCHK(ebx, 0x8650e0u); RC_RETCHK(ebp, 0x8650e0u); RC_RETCHK(esi, 0x8650e0u); RC_RETCHK(edi, 0x8650e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8650f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40719);
  /* 8650f0 mov dword ptr [0x91e4cc], 0x8716a4 */ ST32((uint32_t)(0x91e4ccu), 0x8716a4u);
  /* 8650fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8650f0u); RC_RETCHK(ecx, 0x8650f0u); RC_RETCHK(edx, 0x8650f0u); RC_RETCHK(ebx, 0x8650f0u); RC_RETCHK(ebp, 0x8650f0u); RC_RETCHK(esi, 0x8650f0u); RC_RETCHK(edi, 0x8650f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40720);
  /* 865100 mov dword ptr [0x91e4d8], 0x8716d0 */ ST32((uint32_t)(0x91e4d8u), 0x8716d0u);
  /* 86510a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865100u); RC_RETCHK(ecx, 0x865100u); RC_RETCHK(edx, 0x865100u); RC_RETCHK(ebx, 0x865100u); RC_RETCHK(ebp, 0x865100u); RC_RETCHK(esi, 0x865100u); RC_RETCHK(edi, 0x865100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40721);
  /* 865110 mov dword ptr [0x91e4e4], 0x8716fc */ ST32((uint32_t)(0x91e4e4u), 0x8716fcu);
  /* 86511a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865110u); RC_RETCHK(ecx, 0x865110u); RC_RETCHK(edx, 0x865110u); RC_RETCHK(ebx, 0x865110u); RC_RETCHK(ebp, 0x865110u); RC_RETCHK(esi, 0x865110u); RC_RETCHK(edi, 0x865110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40722);
  /* 865120 mov dword ptr [0x91e4f0], 0x871728 */ ST32((uint32_t)(0x91e4f0u), 0x871728u);
  /* 86512a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865120u); RC_RETCHK(ecx, 0x865120u); RC_RETCHK(edx, 0x865120u); RC_RETCHK(ebx, 0x865120u); RC_RETCHK(ebp, 0x865120u); RC_RETCHK(esi, 0x865120u); RC_RETCHK(edi, 0x865120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40723);
  /* 865130 mov dword ptr [0x91e4fc], 0x871754 */ ST32((uint32_t)(0x91e4fcu), 0x871754u);
  /* 86513a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865130u); RC_RETCHK(ecx, 0x865130u); RC_RETCHK(edx, 0x865130u); RC_RETCHK(ebx, 0x865130u); RC_RETCHK(ebp, 0x865130u); RC_RETCHK(esi, 0x865130u); RC_RETCHK(edi, 0x865130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40724);
  /* 865140 mov dword ptr [0x91e508], 0x871784 */ ST32((uint32_t)(0x91e508u), 0x871784u);
  /* 86514a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865140u); RC_RETCHK(ecx, 0x865140u); RC_RETCHK(edx, 0x865140u); RC_RETCHK(ebx, 0x865140u); RC_RETCHK(ebp, 0x865140u); RC_RETCHK(esi, 0x865140u); RC_RETCHK(edi, 0x865140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40725);
  /* 865150 mov dword ptr [0x91e514], 0x8717b0 */ ST32((uint32_t)(0x91e514u), 0x8717b0u);
  /* 86515a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865150u); RC_RETCHK(ecx, 0x865150u); RC_RETCHK(edx, 0x865150u); RC_RETCHK(ebx, 0x865150u); RC_RETCHK(ebp, 0x865150u); RC_RETCHK(esi, 0x865150u); RC_RETCHK(edi, 0x865150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40726);
  /* 865160 mov ecx, 0x9566b8 */ ecx = 0x9566b8u;
  /* 865165 jmp 0x410320 */ SYNC_OUT; rc_tail(c, 0x410320u); return;
}

void f_865170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40727);
  /* 865170 mov dword ptr [0x95683c], 0x8717dc */ ST32((uint32_t)(0x95683cu), 0x8717dcu);
  /* 86517a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865170u); RC_RETCHK(ecx, 0x865170u); RC_RETCHK(edx, 0x865170u); RC_RETCHK(ebx, 0x865170u); RC_RETCHK(ebp, 0x865170u); RC_RETCHK(esi, 0x865170u); RC_RETCHK(edi, 0x865170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40728);
  /* 865180 mov dword ptr [0x9567e4], 0x871808 */ ST32((uint32_t)(0x9567e4u), 0x871808u);
  /* 86518a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865180u); RC_RETCHK(ecx, 0x865180u); RC_RETCHK(edx, 0x865180u); RC_RETCHK(ebx, 0x865180u); RC_RETCHK(ebp, 0x865180u); RC_RETCHK(esi, 0x865180u); RC_RETCHK(edi, 0x865180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40729);
  /* 865190 mov dword ptr [0x956810], 0x8717dc */ ST32((uint32_t)(0x956810u), 0x8717dcu);
  /* 86519a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865190u); RC_RETCHK(ecx, 0x865190u); RC_RETCHK(edx, 0x865190u); RC_RETCHK(ebx, 0x865190u); RC_RETCHK(ebp, 0x865190u); RC_RETCHK(esi, 0x865190u); RC_RETCHK(edi, 0x865190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8651a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40730);
  /* 8651a0 mov dword ptr [0x9567b8], 0x8717dc */ ST32((uint32_t)(0x9567b8u), 0x8717dcu);
  /* 8651aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8651a0u); RC_RETCHK(ecx, 0x8651a0u); RC_RETCHK(edx, 0x8651a0u); RC_RETCHK(ebx, 0x8651a0u); RC_RETCHK(ebp, 0x8651a0u); RC_RETCHK(esi, 0x8651a0u); RC_RETCHK(edi, 0x8651a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8651b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40731);
  /* 8651b0 mov dword ptr [0x91e638], 0x871834 */ ST32((uint32_t)(0x91e638u), 0x871834u);
  /* 8651ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8651b0u); RC_RETCHK(ecx, 0x8651b0u); RC_RETCHK(edx, 0x8651b0u); RC_RETCHK(ebx, 0x8651b0u); RC_RETCHK(ebp, 0x8651b0u); RC_RETCHK(esi, 0x8651b0u); RC_RETCHK(edi, 0x8651b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8651c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40732);
  /* 8651c0 mov dword ptr [0x91e644], 0x871860 */ ST32((uint32_t)(0x91e644u), 0x871860u);
  /* 8651ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8651c0u); RC_RETCHK(ecx, 0x8651c0u); RC_RETCHK(edx, 0x8651c0u); RC_RETCHK(ebx, 0x8651c0u); RC_RETCHK(ebp, 0x8651c0u); RC_RETCHK(esi, 0x8651c0u); RC_RETCHK(edi, 0x8651c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8651d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40733);
  /* 8651d0 mov ecx, 0x9563c4 */ ecx = 0x9563c4u;
  /* 8651d5 jmp 0x411db0 */ SYNC_OUT; rc_tail(c, 0x411db0u); return;
}

void f_8651e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40734);
  /* 8651e0 mov ecx, 0x9563b8 */ ecx = 0x9563b8u;
  /* 8651e5 jmp 0x411dc0 */ SYNC_OUT; rc_tail(c, 0x411dc0u); return;
}

void f_8651f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40735);
  /* 8651f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8651f0u); RC_RETCHK(ecx, 0x8651f0u); RC_RETCHK(edx, 0x8651f0u); RC_RETCHK(ebx, 0x8651f0u); RC_RETCHK(ebp, 0x8651f0u); RC_RETCHK(esi, 0x8651f0u); RC_RETCHK(edi, 0x8651f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40736);
  /* 865200 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865200u); RC_RETCHK(ecx, 0x865200u); RC_RETCHK(edx, 0x865200u); RC_RETCHK(ebx, 0x865200u); RC_RETCHK(ebp, 0x865200u); RC_RETCHK(esi, 0x865200u); RC_RETCHK(edi, 0x865200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40737);
  /* 865210 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865210u); RC_RETCHK(ecx, 0x865210u); RC_RETCHK(edx, 0x865210u); RC_RETCHK(ebx, 0x865210u); RC_RETCHK(ebp, 0x865210u); RC_RETCHK(esi, 0x865210u); RC_RETCHK(edi, 0x865210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40738);
  /* 865220 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865220u); RC_RETCHK(ecx, 0x865220u); RC_RETCHK(edx, 0x865220u); RC_RETCHK(ebx, 0x865220u); RC_RETCHK(ebp, 0x865220u); RC_RETCHK(esi, 0x865220u); RC_RETCHK(edi, 0x865220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40739);
  /* 865230 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865230u); RC_RETCHK(ecx, 0x865230u); RC_RETCHK(edx, 0x865230u); RC_RETCHK(ebx, 0x865230u); RC_RETCHK(ebp, 0x865230u); RC_RETCHK(esi, 0x865230u); RC_RETCHK(edi, 0x865230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40740);
  /* 865240 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865240u); RC_RETCHK(ecx, 0x865240u); RC_RETCHK(edx, 0x865240u); RC_RETCHK(ebx, 0x865240u); RC_RETCHK(ebp, 0x865240u); RC_RETCHK(esi, 0x865240u); RC_RETCHK(edi, 0x865240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40741);
  /* 865250 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865250u); RC_RETCHK(ecx, 0x865250u); RC_RETCHK(edx, 0x865250u); RC_RETCHK(ebx, 0x865250u); RC_RETCHK(ebp, 0x865250u); RC_RETCHK(esi, 0x865250u); RC_RETCHK(edi, 0x865250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40742);
  /* 865260 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865260u); RC_RETCHK(ecx, 0x865260u); RC_RETCHK(edx, 0x865260u); RC_RETCHK(ebx, 0x865260u); RC_RETCHK(ebp, 0x865260u); RC_RETCHK(esi, 0x865260u); RC_RETCHK(edi, 0x865260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40743);
  /* 865270 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865270u); RC_RETCHK(ecx, 0x865270u); RC_RETCHK(edx, 0x865270u); RC_RETCHK(ebx, 0x865270u); RC_RETCHK(ebp, 0x865270u); RC_RETCHK(esi, 0x865270u); RC_RETCHK(edi, 0x865270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40744);
  /* 865280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865280u); RC_RETCHK(ecx, 0x865280u); RC_RETCHK(edx, 0x865280u); RC_RETCHK(ebx, 0x865280u); RC_RETCHK(ebp, 0x865280u); RC_RETCHK(esi, 0x865280u); RC_RETCHK(edi, 0x865280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40745);
  /* 865290 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865290u); RC_RETCHK(ecx, 0x865290u); RC_RETCHK(edx, 0x865290u); RC_RETCHK(ebx, 0x865290u); RC_RETCHK(ebp, 0x865290u); RC_RETCHK(esi, 0x865290u); RC_RETCHK(edi, 0x865290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8652a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40746);
  /* 8652a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8652a0u); RC_RETCHK(ecx, 0x8652a0u); RC_RETCHK(edx, 0x8652a0u); RC_RETCHK(ebx, 0x8652a0u); RC_RETCHK(ebp, 0x8652a0u); RC_RETCHK(esi, 0x8652a0u); RC_RETCHK(edi, 0x8652a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8652b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40747);
  /* 8652b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8652b0u); RC_RETCHK(ecx, 0x8652b0u); RC_RETCHK(edx, 0x8652b0u); RC_RETCHK(ebx, 0x8652b0u); RC_RETCHK(ebp, 0x8652b0u); RC_RETCHK(esi, 0x8652b0u); RC_RETCHK(edi, 0x8652b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8652c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40748);
  /* 8652c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8652c0u); RC_RETCHK(ecx, 0x8652c0u); RC_RETCHK(edx, 0x8652c0u); RC_RETCHK(ebx, 0x8652c0u); RC_RETCHK(ebp, 0x8652c0u); RC_RETCHK(esi, 0x8652c0u); RC_RETCHK(edi, 0x8652c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8652d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40749);
  /* 8652d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8652d0u); RC_RETCHK(ecx, 0x8652d0u); RC_RETCHK(edx, 0x8652d0u); RC_RETCHK(ebx, 0x8652d0u); RC_RETCHK(ebp, 0x8652d0u); RC_RETCHK(esi, 0x8652d0u); RC_RETCHK(edi, 0x8652d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8652e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40750);
  /* 8652e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8652e0u); RC_RETCHK(ecx, 0x8652e0u); RC_RETCHK(edx, 0x8652e0u); RC_RETCHK(ebx, 0x8652e0u); RC_RETCHK(ebp, 0x8652e0u); RC_RETCHK(esi, 0x8652e0u); RC_RETCHK(edi, 0x8652e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8652f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40751);
  /* 8652f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8652f0u); RC_RETCHK(ecx, 0x8652f0u); RC_RETCHK(edx, 0x8652f0u); RC_RETCHK(ebx, 0x8652f0u); RC_RETCHK(ebp, 0x8652f0u); RC_RETCHK(esi, 0x8652f0u); RC_RETCHK(edi, 0x8652f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40752);
  /* 865300 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865300u); RC_RETCHK(ecx, 0x865300u); RC_RETCHK(edx, 0x865300u); RC_RETCHK(ebx, 0x865300u); RC_RETCHK(ebp, 0x865300u); RC_RETCHK(esi, 0x865300u); RC_RETCHK(edi, 0x865300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40753);
  /* 865310 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865310u); RC_RETCHK(ecx, 0x865310u); RC_RETCHK(edx, 0x865310u); RC_RETCHK(ebx, 0x865310u); RC_RETCHK(ebp, 0x865310u); RC_RETCHK(esi, 0x865310u); RC_RETCHK(edi, 0x865310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40754);
  /* 865320 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865320u); RC_RETCHK(ecx, 0x865320u); RC_RETCHK(edx, 0x865320u); RC_RETCHK(ebx, 0x865320u); RC_RETCHK(ebp, 0x865320u); RC_RETCHK(esi, 0x865320u); RC_RETCHK(edi, 0x865320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40755);
  /* 865330 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865330u); RC_RETCHK(ecx, 0x865330u); RC_RETCHK(edx, 0x865330u); RC_RETCHK(ebx, 0x865330u); RC_RETCHK(ebp, 0x865330u); RC_RETCHK(esi, 0x865330u); RC_RETCHK(edi, 0x865330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40756);
  /* 865340 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865340u); RC_RETCHK(ecx, 0x865340u); RC_RETCHK(edx, 0x865340u); RC_RETCHK(ebx, 0x865340u); RC_RETCHK(ebp, 0x865340u); RC_RETCHK(esi, 0x865340u); RC_RETCHK(edi, 0x865340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40757);
  /* 865350 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865350u); RC_RETCHK(ecx, 0x865350u); RC_RETCHK(edx, 0x865350u); RC_RETCHK(ebx, 0x865350u); RC_RETCHK(ebp, 0x865350u); RC_RETCHK(esi, 0x865350u); RC_RETCHK(edi, 0x865350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40758);
  /* 865360 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865360u); RC_RETCHK(ecx, 0x865360u); RC_RETCHK(edx, 0x865360u); RC_RETCHK(ebx, 0x865360u); RC_RETCHK(ebp, 0x865360u); RC_RETCHK(esi, 0x865360u); RC_RETCHK(edi, 0x865360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40759);
  /* 865370 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865370u); RC_RETCHK(ecx, 0x865370u); RC_RETCHK(edx, 0x865370u); RC_RETCHK(ebx, 0x865370u); RC_RETCHK(ebp, 0x865370u); RC_RETCHK(esi, 0x865370u); RC_RETCHK(edi, 0x865370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40760);
  /* 865380 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865380u); RC_RETCHK(ecx, 0x865380u); RC_RETCHK(edx, 0x865380u); RC_RETCHK(ebx, 0x865380u); RC_RETCHK(ebp, 0x865380u); RC_RETCHK(esi, 0x865380u); RC_RETCHK(edi, 0x865380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40761);
  /* 865390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865390u); RC_RETCHK(ecx, 0x865390u); RC_RETCHK(edx, 0x865390u); RC_RETCHK(ebx, 0x865390u); RC_RETCHK(ebp, 0x865390u); RC_RETCHK(esi, 0x865390u); RC_RETCHK(edi, 0x865390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8653a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40762);
  /* 8653a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8653a0u); RC_RETCHK(ecx, 0x8653a0u); RC_RETCHK(edx, 0x8653a0u); RC_RETCHK(ebx, 0x8653a0u); RC_RETCHK(ebp, 0x8653a0u); RC_RETCHK(esi, 0x8653a0u); RC_RETCHK(edi, 0x8653a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8653b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40763);
  /* 8653b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8653b0u); RC_RETCHK(ecx, 0x8653b0u); RC_RETCHK(edx, 0x8653b0u); RC_RETCHK(ebx, 0x8653b0u); RC_RETCHK(ebp, 0x8653b0u); RC_RETCHK(esi, 0x8653b0u); RC_RETCHK(edi, 0x8653b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8653c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40764);
  /* 8653c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8653c0u); RC_RETCHK(ecx, 0x8653c0u); RC_RETCHK(edx, 0x8653c0u); RC_RETCHK(ebx, 0x8653c0u); RC_RETCHK(ebp, 0x8653c0u); RC_RETCHK(esi, 0x8653c0u); RC_RETCHK(edi, 0x8653c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8653d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40765);
  /* 8653d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8653d0u); RC_RETCHK(ecx, 0x8653d0u); RC_RETCHK(edx, 0x8653d0u); RC_RETCHK(ebx, 0x8653d0u); RC_RETCHK(ebp, 0x8653d0u); RC_RETCHK(esi, 0x8653d0u); RC_RETCHK(edi, 0x8653d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8653e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40766);
  /* 8653e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8653e0u); RC_RETCHK(ecx, 0x8653e0u); RC_RETCHK(edx, 0x8653e0u); RC_RETCHK(ebx, 0x8653e0u); RC_RETCHK(ebp, 0x8653e0u); RC_RETCHK(esi, 0x8653e0u); RC_RETCHK(edi, 0x8653e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8653f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40767);
  /* 8653f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8653f0u); RC_RETCHK(ecx, 0x8653f0u); RC_RETCHK(edx, 0x8653f0u); RC_RETCHK(ebx, 0x8653f0u); RC_RETCHK(ebp, 0x8653f0u); RC_RETCHK(esi, 0x8653f0u); RC_RETCHK(edi, 0x8653f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40768);
  /* 865400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865400u); RC_RETCHK(ecx, 0x865400u); RC_RETCHK(edx, 0x865400u); RC_RETCHK(ebx, 0x865400u); RC_RETCHK(ebp, 0x865400u); RC_RETCHK(esi, 0x865400u); RC_RETCHK(edi, 0x865400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40769);
  /* 865410 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865410u); RC_RETCHK(ecx, 0x865410u); RC_RETCHK(edx, 0x865410u); RC_RETCHK(ebx, 0x865410u); RC_RETCHK(ebp, 0x865410u); RC_RETCHK(esi, 0x865410u); RC_RETCHK(edi, 0x865410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40770);
  /* 865420 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865420u); RC_RETCHK(ecx, 0x865420u); RC_RETCHK(edx, 0x865420u); RC_RETCHK(ebx, 0x865420u); RC_RETCHK(ebp, 0x865420u); RC_RETCHK(esi, 0x865420u); RC_RETCHK(edi, 0x865420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40771);
  /* 865430 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865430u); RC_RETCHK(ecx, 0x865430u); RC_RETCHK(edx, 0x865430u); RC_RETCHK(ebx, 0x865430u); RC_RETCHK(ebp, 0x865430u); RC_RETCHK(esi, 0x865430u); RC_RETCHK(edi, 0x865430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40772);
  /* 865440 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865440u); RC_RETCHK(ecx, 0x865440u); RC_RETCHK(edx, 0x865440u); RC_RETCHK(ebx, 0x865440u); RC_RETCHK(ebp, 0x865440u); RC_RETCHK(esi, 0x865440u); RC_RETCHK(edi, 0x865440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40773);
  /* 865450 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865450u); RC_RETCHK(ecx, 0x865450u); RC_RETCHK(edx, 0x865450u); RC_RETCHK(ebx, 0x865450u); RC_RETCHK(ebp, 0x865450u); RC_RETCHK(esi, 0x865450u); RC_RETCHK(edi, 0x865450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40774);
  /* 865460 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865460u); RC_RETCHK(ecx, 0x865460u); RC_RETCHK(edx, 0x865460u); RC_RETCHK(ebx, 0x865460u); RC_RETCHK(ebp, 0x865460u); RC_RETCHK(esi, 0x865460u); RC_RETCHK(edi, 0x865460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40775);
  /* 865470 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865470u); RC_RETCHK(ecx, 0x865470u); RC_RETCHK(edx, 0x865470u); RC_RETCHK(ebx, 0x865470u); RC_RETCHK(ebp, 0x865470u); RC_RETCHK(esi, 0x865470u); RC_RETCHK(edi, 0x865470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40776);
  /* 865480 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865480u); RC_RETCHK(ecx, 0x865480u); RC_RETCHK(edx, 0x865480u); RC_RETCHK(ebx, 0x865480u); RC_RETCHK(ebp, 0x865480u); RC_RETCHK(esi, 0x865480u); RC_RETCHK(edi, 0x865480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40777);
  /* 865490 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865490u); RC_RETCHK(ecx, 0x865490u); RC_RETCHK(edx, 0x865490u); RC_RETCHK(ebx, 0x865490u); RC_RETCHK(ebp, 0x865490u); RC_RETCHK(esi, 0x865490u); RC_RETCHK(edi, 0x865490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8654a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40778);
  /* 8654a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8654a0u); RC_RETCHK(ecx, 0x8654a0u); RC_RETCHK(edx, 0x8654a0u); RC_RETCHK(ebx, 0x8654a0u); RC_RETCHK(ebp, 0x8654a0u); RC_RETCHK(esi, 0x8654a0u); RC_RETCHK(edi, 0x8654a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8654b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40779);
  /* 8654b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8654b0u); RC_RETCHK(ecx, 0x8654b0u); RC_RETCHK(edx, 0x8654b0u); RC_RETCHK(ebx, 0x8654b0u); RC_RETCHK(ebp, 0x8654b0u); RC_RETCHK(esi, 0x8654b0u); RC_RETCHK(edi, 0x8654b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8654c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40780);
  /* 8654c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8654c0u); RC_RETCHK(ecx, 0x8654c0u); RC_RETCHK(edx, 0x8654c0u); RC_RETCHK(ebx, 0x8654c0u); RC_RETCHK(ebp, 0x8654c0u); RC_RETCHK(esi, 0x8654c0u); RC_RETCHK(edi, 0x8654c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8654d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40781);
  /* 8654d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8654d0u); RC_RETCHK(ecx, 0x8654d0u); RC_RETCHK(edx, 0x8654d0u); RC_RETCHK(ebx, 0x8654d0u); RC_RETCHK(ebp, 0x8654d0u); RC_RETCHK(esi, 0x8654d0u); RC_RETCHK(edi, 0x8654d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8654e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40782);
  /* 8654e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8654e0u); RC_RETCHK(ecx, 0x8654e0u); RC_RETCHK(edx, 0x8654e0u); RC_RETCHK(ebx, 0x8654e0u); RC_RETCHK(ebp, 0x8654e0u); RC_RETCHK(esi, 0x8654e0u); RC_RETCHK(edi, 0x8654e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8654f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40783);
  /* 8654f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8654f0u); RC_RETCHK(ecx, 0x8654f0u); RC_RETCHK(edx, 0x8654f0u); RC_RETCHK(ebx, 0x8654f0u); RC_RETCHK(ebp, 0x8654f0u); RC_RETCHK(esi, 0x8654f0u); RC_RETCHK(edi, 0x8654f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40784);
  /* 865500 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865500u); RC_RETCHK(ecx, 0x865500u); RC_RETCHK(edx, 0x865500u); RC_RETCHK(ebx, 0x865500u); RC_RETCHK(ebp, 0x865500u); RC_RETCHK(esi, 0x865500u); RC_RETCHK(edi, 0x865500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40785);
  /* 865510 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865510u); RC_RETCHK(ecx, 0x865510u); RC_RETCHK(edx, 0x865510u); RC_RETCHK(ebx, 0x865510u); RC_RETCHK(ebp, 0x865510u); RC_RETCHK(esi, 0x865510u); RC_RETCHK(edi, 0x865510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40786);
  /* 865520 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865520u); RC_RETCHK(ecx, 0x865520u); RC_RETCHK(edx, 0x865520u); RC_RETCHK(ebx, 0x865520u); RC_RETCHK(ebp, 0x865520u); RC_RETCHK(esi, 0x865520u); RC_RETCHK(edi, 0x865520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40787);
  /* 865530 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865530u); RC_RETCHK(ecx, 0x865530u); RC_RETCHK(edx, 0x865530u); RC_RETCHK(ebx, 0x865530u); RC_RETCHK(ebp, 0x865530u); RC_RETCHK(esi, 0x865530u); RC_RETCHK(edi, 0x865530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40788);
  /* 865540 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865540u); RC_RETCHK(ecx, 0x865540u); RC_RETCHK(edx, 0x865540u); RC_RETCHK(ebx, 0x865540u); RC_RETCHK(ebp, 0x865540u); RC_RETCHK(esi, 0x865540u); RC_RETCHK(edi, 0x865540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40789);
  /* 865550 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865550u); RC_RETCHK(ecx, 0x865550u); RC_RETCHK(edx, 0x865550u); RC_RETCHK(ebx, 0x865550u); RC_RETCHK(ebp, 0x865550u); RC_RETCHK(esi, 0x865550u); RC_RETCHK(edi, 0x865550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40790);
  /* 865560 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865560u); RC_RETCHK(ecx, 0x865560u); RC_RETCHK(edx, 0x865560u); RC_RETCHK(ebx, 0x865560u); RC_RETCHK(ebp, 0x865560u); RC_RETCHK(esi, 0x865560u); RC_RETCHK(edi, 0x865560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40791);
  /* 865570 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865570u); RC_RETCHK(ecx, 0x865570u); RC_RETCHK(edx, 0x865570u); RC_RETCHK(ebx, 0x865570u); RC_RETCHK(ebp, 0x865570u); RC_RETCHK(esi, 0x865570u); RC_RETCHK(edi, 0x865570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40792);
  /* 865580 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865580u); RC_RETCHK(ecx, 0x865580u); RC_RETCHK(edx, 0x865580u); RC_RETCHK(ebx, 0x865580u); RC_RETCHK(ebp, 0x865580u); RC_RETCHK(esi, 0x865580u); RC_RETCHK(edi, 0x865580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40793);
  /* 865590 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865590u); RC_RETCHK(ecx, 0x865590u); RC_RETCHK(edx, 0x865590u); RC_RETCHK(ebx, 0x865590u); RC_RETCHK(ebp, 0x865590u); RC_RETCHK(esi, 0x865590u); RC_RETCHK(edi, 0x865590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8655a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40794);
  /* 8655a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8655a0u); RC_RETCHK(ecx, 0x8655a0u); RC_RETCHK(edx, 0x8655a0u); RC_RETCHK(ebx, 0x8655a0u); RC_RETCHK(ebp, 0x8655a0u); RC_RETCHK(esi, 0x8655a0u); RC_RETCHK(edi, 0x8655a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8655b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40795);
  /* 8655b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8655b0u); RC_RETCHK(ecx, 0x8655b0u); RC_RETCHK(edx, 0x8655b0u); RC_RETCHK(ebx, 0x8655b0u); RC_RETCHK(ebp, 0x8655b0u); RC_RETCHK(esi, 0x8655b0u); RC_RETCHK(edi, 0x8655b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8655c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40796);
  /* 8655c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8655c0u); RC_RETCHK(ecx, 0x8655c0u); RC_RETCHK(edx, 0x8655c0u); RC_RETCHK(ebx, 0x8655c0u); RC_RETCHK(ebp, 0x8655c0u); RC_RETCHK(esi, 0x8655c0u); RC_RETCHK(edi, 0x8655c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8655d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40797);
  /* 8655d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8655d0u); RC_RETCHK(ecx, 0x8655d0u); RC_RETCHK(edx, 0x8655d0u); RC_RETCHK(ebx, 0x8655d0u); RC_RETCHK(ebp, 0x8655d0u); RC_RETCHK(esi, 0x8655d0u); RC_RETCHK(edi, 0x8655d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8655e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40798);
  /* 8655e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8655e0u); RC_RETCHK(ecx, 0x8655e0u); RC_RETCHK(edx, 0x8655e0u); RC_RETCHK(ebx, 0x8655e0u); RC_RETCHK(ebp, 0x8655e0u); RC_RETCHK(esi, 0x8655e0u); RC_RETCHK(edi, 0x8655e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8655f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40799);
  /* 8655f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8655f0u); RC_RETCHK(ecx, 0x8655f0u); RC_RETCHK(edx, 0x8655f0u); RC_RETCHK(ebx, 0x8655f0u); RC_RETCHK(ebp, 0x8655f0u); RC_RETCHK(esi, 0x8655f0u); RC_RETCHK(edi, 0x8655f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40800);
  /* 865600 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865600u); RC_RETCHK(ecx, 0x865600u); RC_RETCHK(edx, 0x865600u); RC_RETCHK(ebx, 0x865600u); RC_RETCHK(ebp, 0x865600u); RC_RETCHK(esi, 0x865600u); RC_RETCHK(edi, 0x865600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40801);
  /* 865610 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865610u); RC_RETCHK(ecx, 0x865610u); RC_RETCHK(edx, 0x865610u); RC_RETCHK(ebx, 0x865610u); RC_RETCHK(ebp, 0x865610u); RC_RETCHK(esi, 0x865610u); RC_RETCHK(edi, 0x865610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40802);
  /* 865620 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865620u); RC_RETCHK(ecx, 0x865620u); RC_RETCHK(edx, 0x865620u); RC_RETCHK(ebx, 0x865620u); RC_RETCHK(ebp, 0x865620u); RC_RETCHK(esi, 0x865620u); RC_RETCHK(edi, 0x865620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40803);
  /* 865630 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865630u); RC_RETCHK(ecx, 0x865630u); RC_RETCHK(edx, 0x865630u); RC_RETCHK(ebx, 0x865630u); RC_RETCHK(ebp, 0x865630u); RC_RETCHK(esi, 0x865630u); RC_RETCHK(edi, 0x865630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40804);
  /* 865640 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865640u); RC_RETCHK(ecx, 0x865640u); RC_RETCHK(edx, 0x865640u); RC_RETCHK(ebx, 0x865640u); RC_RETCHK(ebp, 0x865640u); RC_RETCHK(esi, 0x865640u); RC_RETCHK(edi, 0x865640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40805);
  /* 865650 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865650u); RC_RETCHK(ecx, 0x865650u); RC_RETCHK(edx, 0x865650u); RC_RETCHK(ebx, 0x865650u); RC_RETCHK(ebp, 0x865650u); RC_RETCHK(esi, 0x865650u); RC_RETCHK(edi, 0x865650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40806);
  /* 865660 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865660u); RC_RETCHK(ecx, 0x865660u); RC_RETCHK(edx, 0x865660u); RC_RETCHK(ebx, 0x865660u); RC_RETCHK(ebp, 0x865660u); RC_RETCHK(esi, 0x865660u); RC_RETCHK(edi, 0x865660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40807);
  /* 865670 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865670u); RC_RETCHK(ecx, 0x865670u); RC_RETCHK(edx, 0x865670u); RC_RETCHK(ebx, 0x865670u); RC_RETCHK(ebp, 0x865670u); RC_RETCHK(esi, 0x865670u); RC_RETCHK(edi, 0x865670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40808);
  /* 865680 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865680u); RC_RETCHK(ecx, 0x865680u); RC_RETCHK(edx, 0x865680u); RC_RETCHK(ebx, 0x865680u); RC_RETCHK(ebp, 0x865680u); RC_RETCHK(esi, 0x865680u); RC_RETCHK(edi, 0x865680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40809);
  /* 865690 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865690u); RC_RETCHK(ecx, 0x865690u); RC_RETCHK(edx, 0x865690u); RC_RETCHK(ebx, 0x865690u); RC_RETCHK(ebp, 0x865690u); RC_RETCHK(esi, 0x865690u); RC_RETCHK(edi, 0x865690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8656a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40810);
  /* 8656a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8656a0u); RC_RETCHK(ecx, 0x8656a0u); RC_RETCHK(edx, 0x8656a0u); RC_RETCHK(ebx, 0x8656a0u); RC_RETCHK(ebp, 0x8656a0u); RC_RETCHK(esi, 0x8656a0u); RC_RETCHK(edi, 0x8656a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8656b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40811);
  /* 8656b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8656b0u); RC_RETCHK(ecx, 0x8656b0u); RC_RETCHK(edx, 0x8656b0u); RC_RETCHK(ebx, 0x8656b0u); RC_RETCHK(ebp, 0x8656b0u); RC_RETCHK(esi, 0x8656b0u); RC_RETCHK(edi, 0x8656b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8656c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40812);
  /* 8656c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8656c0u); RC_RETCHK(ecx, 0x8656c0u); RC_RETCHK(edx, 0x8656c0u); RC_RETCHK(ebx, 0x8656c0u); RC_RETCHK(ebp, 0x8656c0u); RC_RETCHK(esi, 0x8656c0u); RC_RETCHK(edi, 0x8656c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8656d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40813);
  /* 8656d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8656d0u); RC_RETCHK(ecx, 0x8656d0u); RC_RETCHK(edx, 0x8656d0u); RC_RETCHK(ebx, 0x8656d0u); RC_RETCHK(ebp, 0x8656d0u); RC_RETCHK(esi, 0x8656d0u); RC_RETCHK(edi, 0x8656d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8656e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40814);
  /* 8656e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8656e0u); RC_RETCHK(ecx, 0x8656e0u); RC_RETCHK(edx, 0x8656e0u); RC_RETCHK(ebx, 0x8656e0u); RC_RETCHK(ebp, 0x8656e0u); RC_RETCHK(esi, 0x8656e0u); RC_RETCHK(edi, 0x8656e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8656f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40815);
  /* 8656f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8656f0u); RC_RETCHK(ecx, 0x8656f0u); RC_RETCHK(edx, 0x8656f0u); RC_RETCHK(ebx, 0x8656f0u); RC_RETCHK(ebp, 0x8656f0u); RC_RETCHK(esi, 0x8656f0u); RC_RETCHK(edi, 0x8656f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40816);
  /* 865700 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865700u); RC_RETCHK(ecx, 0x865700u); RC_RETCHK(edx, 0x865700u); RC_RETCHK(ebx, 0x865700u); RC_RETCHK(ebp, 0x865700u); RC_RETCHK(esi, 0x865700u); RC_RETCHK(edi, 0x865700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40817);
  /* 865710 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865710u); RC_RETCHK(ecx, 0x865710u); RC_RETCHK(edx, 0x865710u); RC_RETCHK(ebx, 0x865710u); RC_RETCHK(ebp, 0x865710u); RC_RETCHK(esi, 0x865710u); RC_RETCHK(edi, 0x865710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40818);
  /* 865720 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865720u); RC_RETCHK(ecx, 0x865720u); RC_RETCHK(edx, 0x865720u); RC_RETCHK(ebx, 0x865720u); RC_RETCHK(ebp, 0x865720u); RC_RETCHK(esi, 0x865720u); RC_RETCHK(edi, 0x865720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40819);
  /* 865730 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865730u); RC_RETCHK(ecx, 0x865730u); RC_RETCHK(edx, 0x865730u); RC_RETCHK(ebx, 0x865730u); RC_RETCHK(ebp, 0x865730u); RC_RETCHK(esi, 0x865730u); RC_RETCHK(edi, 0x865730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40820);
  /* 865740 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865740u); RC_RETCHK(ecx, 0x865740u); RC_RETCHK(edx, 0x865740u); RC_RETCHK(ebx, 0x865740u); RC_RETCHK(ebp, 0x865740u); RC_RETCHK(esi, 0x865740u); RC_RETCHK(edi, 0x865740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40821);
  /* 865750 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865750u); RC_RETCHK(ecx, 0x865750u); RC_RETCHK(edx, 0x865750u); RC_RETCHK(ebx, 0x865750u); RC_RETCHK(ebp, 0x865750u); RC_RETCHK(esi, 0x865750u); RC_RETCHK(edi, 0x865750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40822);
  /* 865760 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865760u); RC_RETCHK(ecx, 0x865760u); RC_RETCHK(edx, 0x865760u); RC_RETCHK(ebx, 0x865760u); RC_RETCHK(ebp, 0x865760u); RC_RETCHK(esi, 0x865760u); RC_RETCHK(edi, 0x865760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40823);
  /* 865770 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865770u); RC_RETCHK(ecx, 0x865770u); RC_RETCHK(edx, 0x865770u); RC_RETCHK(ebx, 0x865770u); RC_RETCHK(ebp, 0x865770u); RC_RETCHK(esi, 0x865770u); RC_RETCHK(edi, 0x865770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40824);
  /* 865780 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865780u); RC_RETCHK(ecx, 0x865780u); RC_RETCHK(edx, 0x865780u); RC_RETCHK(ebx, 0x865780u); RC_RETCHK(ebp, 0x865780u); RC_RETCHK(esi, 0x865780u); RC_RETCHK(edi, 0x865780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40825);
  /* 865790 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865790u); RC_RETCHK(ecx, 0x865790u); RC_RETCHK(edx, 0x865790u); RC_RETCHK(ebx, 0x865790u); RC_RETCHK(ebp, 0x865790u); RC_RETCHK(esi, 0x865790u); RC_RETCHK(edi, 0x865790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8657a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40826);
  /* 8657a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8657a0u); RC_RETCHK(ecx, 0x8657a0u); RC_RETCHK(edx, 0x8657a0u); RC_RETCHK(ebx, 0x8657a0u); RC_RETCHK(ebp, 0x8657a0u); RC_RETCHK(esi, 0x8657a0u); RC_RETCHK(edi, 0x8657a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8657b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40827);
  /* 8657b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8657b0u); RC_RETCHK(ecx, 0x8657b0u); RC_RETCHK(edx, 0x8657b0u); RC_RETCHK(ebx, 0x8657b0u); RC_RETCHK(ebp, 0x8657b0u); RC_RETCHK(esi, 0x8657b0u); RC_RETCHK(edi, 0x8657b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8657c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40828);
  /* 8657c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8657c0u); RC_RETCHK(ecx, 0x8657c0u); RC_RETCHK(edx, 0x8657c0u); RC_RETCHK(ebx, 0x8657c0u); RC_RETCHK(ebp, 0x8657c0u); RC_RETCHK(esi, 0x8657c0u); RC_RETCHK(edi, 0x8657c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8657d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40829);
  /* 8657d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8657d0u); RC_RETCHK(ecx, 0x8657d0u); RC_RETCHK(edx, 0x8657d0u); RC_RETCHK(ebx, 0x8657d0u); RC_RETCHK(ebp, 0x8657d0u); RC_RETCHK(esi, 0x8657d0u); RC_RETCHK(edi, 0x8657d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8657e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40830);
  /* 8657e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8657e0u); RC_RETCHK(ecx, 0x8657e0u); RC_RETCHK(edx, 0x8657e0u); RC_RETCHK(ebx, 0x8657e0u); RC_RETCHK(ebp, 0x8657e0u); RC_RETCHK(esi, 0x8657e0u); RC_RETCHK(edi, 0x8657e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8657f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40831);
  /* 8657f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8657f0u); RC_RETCHK(ecx, 0x8657f0u); RC_RETCHK(edx, 0x8657f0u); RC_RETCHK(ebx, 0x8657f0u); RC_RETCHK(ebp, 0x8657f0u); RC_RETCHK(esi, 0x8657f0u); RC_RETCHK(edi, 0x8657f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40832);
  /* 865800 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865800u); RC_RETCHK(ecx, 0x865800u); RC_RETCHK(edx, 0x865800u); RC_RETCHK(ebx, 0x865800u); RC_RETCHK(ebp, 0x865800u); RC_RETCHK(esi, 0x865800u); RC_RETCHK(edi, 0x865800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40833);
  /* 865810 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865810u); RC_RETCHK(ecx, 0x865810u); RC_RETCHK(edx, 0x865810u); RC_RETCHK(ebx, 0x865810u); RC_RETCHK(ebp, 0x865810u); RC_RETCHK(esi, 0x865810u); RC_RETCHK(edi, 0x865810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40834);
  /* 865820 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865820u); RC_RETCHK(ecx, 0x865820u); RC_RETCHK(edx, 0x865820u); RC_RETCHK(ebx, 0x865820u); RC_RETCHK(ebp, 0x865820u); RC_RETCHK(esi, 0x865820u); RC_RETCHK(edi, 0x865820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40835);
  /* 865830 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865830u); RC_RETCHK(ecx, 0x865830u); RC_RETCHK(edx, 0x865830u); RC_RETCHK(ebx, 0x865830u); RC_RETCHK(ebp, 0x865830u); RC_RETCHK(esi, 0x865830u); RC_RETCHK(edi, 0x865830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40836);
  /* 865840 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865840u); RC_RETCHK(ecx, 0x865840u); RC_RETCHK(edx, 0x865840u); RC_RETCHK(ebx, 0x865840u); RC_RETCHK(ebp, 0x865840u); RC_RETCHK(esi, 0x865840u); RC_RETCHK(edi, 0x865840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40837);
  /* 865850 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865850u); RC_RETCHK(ecx, 0x865850u); RC_RETCHK(edx, 0x865850u); RC_RETCHK(ebx, 0x865850u); RC_RETCHK(ebp, 0x865850u); RC_RETCHK(esi, 0x865850u); RC_RETCHK(edi, 0x865850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40838);
  /* 865860 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865860u); RC_RETCHK(ecx, 0x865860u); RC_RETCHK(edx, 0x865860u); RC_RETCHK(ebx, 0x865860u); RC_RETCHK(ebp, 0x865860u); RC_RETCHK(esi, 0x865860u); RC_RETCHK(edi, 0x865860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40839);
  /* 865870 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865870u); RC_RETCHK(ecx, 0x865870u); RC_RETCHK(edx, 0x865870u); RC_RETCHK(ebx, 0x865870u); RC_RETCHK(ebp, 0x865870u); RC_RETCHK(esi, 0x865870u); RC_RETCHK(edi, 0x865870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40840);
  /* 865880 mov ecx, 0x959468 */ ecx = 0x959468u;
  /* 865885 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_865890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40841);
  /* 865890 mov ecx, 0x9594c8 */ ecx = 0x9594c8u;
  /* 865895 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_8658a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40842);
  /* 8658a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8658a0u); RC_RETCHK(ecx, 0x8658a0u); RC_RETCHK(edx, 0x8658a0u); RC_RETCHK(ebx, 0x8658a0u); RC_RETCHK(ebp, 0x8658a0u); RC_RETCHK(esi, 0x8658a0u); RC_RETCHK(edi, 0x8658a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8658b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40843);
  /* 8658b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8658b0u); RC_RETCHK(ecx, 0x8658b0u); RC_RETCHK(edx, 0x8658b0u); RC_RETCHK(ebx, 0x8658b0u); RC_RETCHK(ebp, 0x8658b0u); RC_RETCHK(esi, 0x8658b0u); RC_RETCHK(edi, 0x8658b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8658c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40844);
  /* 8658c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8658c0u); RC_RETCHK(ecx, 0x8658c0u); RC_RETCHK(edx, 0x8658c0u); RC_RETCHK(ebx, 0x8658c0u); RC_RETCHK(ebp, 0x8658c0u); RC_RETCHK(esi, 0x8658c0u); RC_RETCHK(edi, 0x8658c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8658d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40845);
  /* 8658d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8658d0u); RC_RETCHK(ecx, 0x8658d0u); RC_RETCHK(edx, 0x8658d0u); RC_RETCHK(ebx, 0x8658d0u); RC_RETCHK(ebp, 0x8658d0u); RC_RETCHK(esi, 0x8658d0u); RC_RETCHK(edi, 0x8658d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8658e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40846);
  /* 8658e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8658e0u); RC_RETCHK(ecx, 0x8658e0u); RC_RETCHK(edx, 0x8658e0u); RC_RETCHK(ebx, 0x8658e0u); RC_RETCHK(ebp, 0x8658e0u); RC_RETCHK(esi, 0x8658e0u); RC_RETCHK(edi, 0x8658e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8658f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40847);
  /* 8658f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8658f0u); RC_RETCHK(ecx, 0x8658f0u); RC_RETCHK(edx, 0x8658f0u); RC_RETCHK(ebx, 0x8658f0u); RC_RETCHK(ebp, 0x8658f0u); RC_RETCHK(esi, 0x8658f0u); RC_RETCHK(edi, 0x8658f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40848);
  /* 865900 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865900u); RC_RETCHK(ecx, 0x865900u); RC_RETCHK(edx, 0x865900u); RC_RETCHK(ebx, 0x865900u); RC_RETCHK(ebp, 0x865900u); RC_RETCHK(esi, 0x865900u); RC_RETCHK(edi, 0x865900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40849);
  /* 865910 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865910u); RC_RETCHK(ecx, 0x865910u); RC_RETCHK(edx, 0x865910u); RC_RETCHK(ebx, 0x865910u); RC_RETCHK(ebp, 0x865910u); RC_RETCHK(esi, 0x865910u); RC_RETCHK(edi, 0x865910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40850);
  /* 865920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865920u); RC_RETCHK(ecx, 0x865920u); RC_RETCHK(edx, 0x865920u); RC_RETCHK(ebx, 0x865920u); RC_RETCHK(ebp, 0x865920u); RC_RETCHK(esi, 0x865920u); RC_RETCHK(edi, 0x865920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40851);
  /* 865930 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865930u); RC_RETCHK(ecx, 0x865930u); RC_RETCHK(edx, 0x865930u); RC_RETCHK(ebx, 0x865930u); RC_RETCHK(ebp, 0x865930u); RC_RETCHK(esi, 0x865930u); RC_RETCHK(edi, 0x865930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40852);
  /* 865940 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865940u); RC_RETCHK(ecx, 0x865940u); RC_RETCHK(edx, 0x865940u); RC_RETCHK(ebx, 0x865940u); RC_RETCHK(ebp, 0x865940u); RC_RETCHK(esi, 0x865940u); RC_RETCHK(edi, 0x865940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40853);
  /* 865950 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865950u); RC_RETCHK(ecx, 0x865950u); RC_RETCHK(edx, 0x865950u); RC_RETCHK(ebx, 0x865950u); RC_RETCHK(ebp, 0x865950u); RC_RETCHK(esi, 0x865950u); RC_RETCHK(edi, 0x865950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40854);
  /* 865960 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865960u); RC_RETCHK(ecx, 0x865960u); RC_RETCHK(edx, 0x865960u); RC_RETCHK(ebx, 0x865960u); RC_RETCHK(ebp, 0x865960u); RC_RETCHK(esi, 0x865960u); RC_RETCHK(edi, 0x865960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40855);
  /* 865970 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865970u); RC_RETCHK(ecx, 0x865970u); RC_RETCHK(edx, 0x865970u); RC_RETCHK(ebx, 0x865970u); RC_RETCHK(ebp, 0x865970u); RC_RETCHK(esi, 0x865970u); RC_RETCHK(edi, 0x865970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40856);
  /* 865980 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865980u); RC_RETCHK(ecx, 0x865980u); RC_RETCHK(edx, 0x865980u); RC_RETCHK(ebx, 0x865980u); RC_RETCHK(ebp, 0x865980u); RC_RETCHK(esi, 0x865980u); RC_RETCHK(edi, 0x865980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40857);
  /* 865990 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865990u); RC_RETCHK(ecx, 0x865990u); RC_RETCHK(edx, 0x865990u); RC_RETCHK(ebx, 0x865990u); RC_RETCHK(ebp, 0x865990u); RC_RETCHK(esi, 0x865990u); RC_RETCHK(edi, 0x865990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8659a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40858);
  /* 8659a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8659a0u); RC_RETCHK(ecx, 0x8659a0u); RC_RETCHK(edx, 0x8659a0u); RC_RETCHK(ebx, 0x8659a0u); RC_RETCHK(ebp, 0x8659a0u); RC_RETCHK(esi, 0x8659a0u); RC_RETCHK(edi, 0x8659a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8659b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40859);
  /* 8659b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8659b0u); RC_RETCHK(ecx, 0x8659b0u); RC_RETCHK(edx, 0x8659b0u); RC_RETCHK(ebx, 0x8659b0u); RC_RETCHK(ebp, 0x8659b0u); RC_RETCHK(esi, 0x8659b0u); RC_RETCHK(edi, 0x8659b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8659c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40860);
  /* 8659c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8659c0u); RC_RETCHK(ecx, 0x8659c0u); RC_RETCHK(edx, 0x8659c0u); RC_RETCHK(ebx, 0x8659c0u); RC_RETCHK(ebp, 0x8659c0u); RC_RETCHK(esi, 0x8659c0u); RC_RETCHK(edi, 0x8659c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8659d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40861);
  /* 8659d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8659d0u); RC_RETCHK(ecx, 0x8659d0u); RC_RETCHK(edx, 0x8659d0u); RC_RETCHK(ebx, 0x8659d0u); RC_RETCHK(ebp, 0x8659d0u); RC_RETCHK(esi, 0x8659d0u); RC_RETCHK(edi, 0x8659d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8659e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40862);
  /* 8659e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8659e0u); RC_RETCHK(ecx, 0x8659e0u); RC_RETCHK(edx, 0x8659e0u); RC_RETCHK(ebx, 0x8659e0u); RC_RETCHK(ebp, 0x8659e0u); RC_RETCHK(esi, 0x8659e0u); RC_RETCHK(edi, 0x8659e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8659f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40863);
  /* 8659f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8659f0u); RC_RETCHK(ecx, 0x8659f0u); RC_RETCHK(edx, 0x8659f0u); RC_RETCHK(ebx, 0x8659f0u); RC_RETCHK(ebp, 0x8659f0u); RC_RETCHK(esi, 0x8659f0u); RC_RETCHK(edi, 0x8659f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40864);
  /* 865a00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a00u); RC_RETCHK(ecx, 0x865a00u); RC_RETCHK(edx, 0x865a00u); RC_RETCHK(ebx, 0x865a00u); RC_RETCHK(ebp, 0x865a00u); RC_RETCHK(esi, 0x865a00u); RC_RETCHK(edi, 0x865a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40865);
  /* 865a10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a10u); RC_RETCHK(ecx, 0x865a10u); RC_RETCHK(edx, 0x865a10u); RC_RETCHK(ebx, 0x865a10u); RC_RETCHK(ebp, 0x865a10u); RC_RETCHK(esi, 0x865a10u); RC_RETCHK(edi, 0x865a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40866);
  /* 865a20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a20u); RC_RETCHK(ecx, 0x865a20u); RC_RETCHK(edx, 0x865a20u); RC_RETCHK(ebx, 0x865a20u); RC_RETCHK(ebp, 0x865a20u); RC_RETCHK(esi, 0x865a20u); RC_RETCHK(edi, 0x865a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40867);
  /* 865a30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a30u); RC_RETCHK(ecx, 0x865a30u); RC_RETCHK(edx, 0x865a30u); RC_RETCHK(ebx, 0x865a30u); RC_RETCHK(ebp, 0x865a30u); RC_RETCHK(esi, 0x865a30u); RC_RETCHK(edi, 0x865a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40868);
  /* 865a40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a40u); RC_RETCHK(ecx, 0x865a40u); RC_RETCHK(edx, 0x865a40u); RC_RETCHK(ebx, 0x865a40u); RC_RETCHK(ebp, 0x865a40u); RC_RETCHK(esi, 0x865a40u); RC_RETCHK(edi, 0x865a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40869);
  /* 865a50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a50u); RC_RETCHK(ecx, 0x865a50u); RC_RETCHK(edx, 0x865a50u); RC_RETCHK(ebx, 0x865a50u); RC_RETCHK(ebp, 0x865a50u); RC_RETCHK(esi, 0x865a50u); RC_RETCHK(edi, 0x865a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40870);
  /* 865a60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a60u); RC_RETCHK(ecx, 0x865a60u); RC_RETCHK(edx, 0x865a60u); RC_RETCHK(ebx, 0x865a60u); RC_RETCHK(ebp, 0x865a60u); RC_RETCHK(esi, 0x865a60u); RC_RETCHK(edi, 0x865a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40871);
  /* 865a70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a70u); RC_RETCHK(ecx, 0x865a70u); RC_RETCHK(edx, 0x865a70u); RC_RETCHK(ebx, 0x865a70u); RC_RETCHK(ebp, 0x865a70u); RC_RETCHK(esi, 0x865a70u); RC_RETCHK(edi, 0x865a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40872);
  /* 865a80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a80u); RC_RETCHK(ecx, 0x865a80u); RC_RETCHK(edx, 0x865a80u); RC_RETCHK(ebx, 0x865a80u); RC_RETCHK(ebp, 0x865a80u); RC_RETCHK(esi, 0x865a80u); RC_RETCHK(edi, 0x865a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40873);
  /* 865a90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865a90u); RC_RETCHK(ecx, 0x865a90u); RC_RETCHK(edx, 0x865a90u); RC_RETCHK(ebx, 0x865a90u); RC_RETCHK(ebp, 0x865a90u); RC_RETCHK(esi, 0x865a90u); RC_RETCHK(edi, 0x865a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40874);
  /* 865aa0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865aa0u); RC_RETCHK(ecx, 0x865aa0u); RC_RETCHK(edx, 0x865aa0u); RC_RETCHK(ebx, 0x865aa0u); RC_RETCHK(ebp, 0x865aa0u); RC_RETCHK(esi, 0x865aa0u); RC_RETCHK(edi, 0x865aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40875);
  /* 865ab0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865ab0u); RC_RETCHK(ecx, 0x865ab0u); RC_RETCHK(edx, 0x865ab0u); RC_RETCHK(ebx, 0x865ab0u); RC_RETCHK(ebp, 0x865ab0u); RC_RETCHK(esi, 0x865ab0u); RC_RETCHK(edi, 0x865ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40876);
  /* 865ac0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865ac0u); RC_RETCHK(ecx, 0x865ac0u); RC_RETCHK(edx, 0x865ac0u); RC_RETCHK(ebx, 0x865ac0u); RC_RETCHK(ebp, 0x865ac0u); RC_RETCHK(esi, 0x865ac0u); RC_RETCHK(edi, 0x865ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40877);
  /* 865ad0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865ad0u); RC_RETCHK(ecx, 0x865ad0u); RC_RETCHK(edx, 0x865ad0u); RC_RETCHK(ebx, 0x865ad0u); RC_RETCHK(ebp, 0x865ad0u); RC_RETCHK(esi, 0x865ad0u); RC_RETCHK(edi, 0x865ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40878);
  /* 865ae0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865ae0u); RC_RETCHK(ecx, 0x865ae0u); RC_RETCHK(edx, 0x865ae0u); RC_RETCHK(ebx, 0x865ae0u); RC_RETCHK(ebp, 0x865ae0u); RC_RETCHK(esi, 0x865ae0u); RC_RETCHK(edi, 0x865ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40879);
  /* 865af0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865af0u); RC_RETCHK(ecx, 0x865af0u); RC_RETCHK(edx, 0x865af0u); RC_RETCHK(ebx, 0x865af0u); RC_RETCHK(ebp, 0x865af0u); RC_RETCHK(esi, 0x865af0u); RC_RETCHK(edi, 0x865af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40880);
  /* 865b00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b00u); RC_RETCHK(ecx, 0x865b00u); RC_RETCHK(edx, 0x865b00u); RC_RETCHK(ebx, 0x865b00u); RC_RETCHK(ebp, 0x865b00u); RC_RETCHK(esi, 0x865b00u); RC_RETCHK(edi, 0x865b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40881);
  /* 865b10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b10u); RC_RETCHK(ecx, 0x865b10u); RC_RETCHK(edx, 0x865b10u); RC_RETCHK(ebx, 0x865b10u); RC_RETCHK(ebp, 0x865b10u); RC_RETCHK(esi, 0x865b10u); RC_RETCHK(edi, 0x865b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40882);
  /* 865b20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b20u); RC_RETCHK(ecx, 0x865b20u); RC_RETCHK(edx, 0x865b20u); RC_RETCHK(ebx, 0x865b20u); RC_RETCHK(ebp, 0x865b20u); RC_RETCHK(esi, 0x865b20u); RC_RETCHK(edi, 0x865b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40883);
  /* 865b30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b30u); RC_RETCHK(ecx, 0x865b30u); RC_RETCHK(edx, 0x865b30u); RC_RETCHK(ebx, 0x865b30u); RC_RETCHK(ebp, 0x865b30u); RC_RETCHK(esi, 0x865b30u); RC_RETCHK(edi, 0x865b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40884);
  /* 865b40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b40u); RC_RETCHK(ecx, 0x865b40u); RC_RETCHK(edx, 0x865b40u); RC_RETCHK(ebx, 0x865b40u); RC_RETCHK(ebp, 0x865b40u); RC_RETCHK(esi, 0x865b40u); RC_RETCHK(edi, 0x865b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40885);
  /* 865b50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b50u); RC_RETCHK(ecx, 0x865b50u); RC_RETCHK(edx, 0x865b50u); RC_RETCHK(ebx, 0x865b50u); RC_RETCHK(ebp, 0x865b50u); RC_RETCHK(esi, 0x865b50u); RC_RETCHK(edi, 0x865b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40886);
  /* 865b60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b60u); RC_RETCHK(ecx, 0x865b60u); RC_RETCHK(edx, 0x865b60u); RC_RETCHK(ebx, 0x865b60u); RC_RETCHK(ebp, 0x865b60u); RC_RETCHK(esi, 0x865b60u); RC_RETCHK(edi, 0x865b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40887);
  /* 865b70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b70u); RC_RETCHK(ecx, 0x865b70u); RC_RETCHK(edx, 0x865b70u); RC_RETCHK(ebx, 0x865b70u); RC_RETCHK(ebp, 0x865b70u); RC_RETCHK(esi, 0x865b70u); RC_RETCHK(edi, 0x865b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40888);
  /* 865b80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b80u); RC_RETCHK(ecx, 0x865b80u); RC_RETCHK(edx, 0x865b80u); RC_RETCHK(ebx, 0x865b80u); RC_RETCHK(ebp, 0x865b80u); RC_RETCHK(esi, 0x865b80u); RC_RETCHK(edi, 0x865b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40889);
  /* 865b90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865b90u); RC_RETCHK(ecx, 0x865b90u); RC_RETCHK(edx, 0x865b90u); RC_RETCHK(ebx, 0x865b90u); RC_RETCHK(ebp, 0x865b90u); RC_RETCHK(esi, 0x865b90u); RC_RETCHK(edi, 0x865b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40890);
  /* 865ba0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865ba0u); RC_RETCHK(ecx, 0x865ba0u); RC_RETCHK(edx, 0x865ba0u); RC_RETCHK(ebx, 0x865ba0u); RC_RETCHK(ebp, 0x865ba0u); RC_RETCHK(esi, 0x865ba0u); RC_RETCHK(edi, 0x865ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40891);
  /* 865bb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865bb0u); RC_RETCHK(ecx, 0x865bb0u); RC_RETCHK(edx, 0x865bb0u); RC_RETCHK(ebx, 0x865bb0u); RC_RETCHK(ebp, 0x865bb0u); RC_RETCHK(esi, 0x865bb0u); RC_RETCHK(edi, 0x865bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40892);
  /* 865bc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865bc0u); RC_RETCHK(ecx, 0x865bc0u); RC_RETCHK(edx, 0x865bc0u); RC_RETCHK(ebx, 0x865bc0u); RC_RETCHK(ebp, 0x865bc0u); RC_RETCHK(esi, 0x865bc0u); RC_RETCHK(edi, 0x865bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40893);
  /* 865bd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865bd0u); RC_RETCHK(ecx, 0x865bd0u); RC_RETCHK(edx, 0x865bd0u); RC_RETCHK(ebx, 0x865bd0u); RC_RETCHK(ebp, 0x865bd0u); RC_RETCHK(esi, 0x865bd0u); RC_RETCHK(edi, 0x865bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40894);
  /* 865be0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865be0u); RC_RETCHK(ecx, 0x865be0u); RC_RETCHK(edx, 0x865be0u); RC_RETCHK(ebx, 0x865be0u); RC_RETCHK(ebp, 0x865be0u); RC_RETCHK(esi, 0x865be0u); RC_RETCHK(edi, 0x865be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40895);
  /* 865bf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865bf0u); RC_RETCHK(ecx, 0x865bf0u); RC_RETCHK(edx, 0x865bf0u); RC_RETCHK(ebx, 0x865bf0u); RC_RETCHK(ebp, 0x865bf0u); RC_RETCHK(esi, 0x865bf0u); RC_RETCHK(edi, 0x865bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40896);
  /* 865c00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c00u); RC_RETCHK(ecx, 0x865c00u); RC_RETCHK(edx, 0x865c00u); RC_RETCHK(ebx, 0x865c00u); RC_RETCHK(ebp, 0x865c00u); RC_RETCHK(esi, 0x865c00u); RC_RETCHK(edi, 0x865c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40897);
  /* 865c10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c10u); RC_RETCHK(ecx, 0x865c10u); RC_RETCHK(edx, 0x865c10u); RC_RETCHK(ebx, 0x865c10u); RC_RETCHK(ebp, 0x865c10u); RC_RETCHK(esi, 0x865c10u); RC_RETCHK(edi, 0x865c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40898);
  /* 865c20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c20u); RC_RETCHK(ecx, 0x865c20u); RC_RETCHK(edx, 0x865c20u); RC_RETCHK(ebx, 0x865c20u); RC_RETCHK(ebp, 0x865c20u); RC_RETCHK(esi, 0x865c20u); RC_RETCHK(edi, 0x865c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40899);
  /* 865c30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c30u); RC_RETCHK(ecx, 0x865c30u); RC_RETCHK(edx, 0x865c30u); RC_RETCHK(ebx, 0x865c30u); RC_RETCHK(ebp, 0x865c30u); RC_RETCHK(esi, 0x865c30u); RC_RETCHK(edi, 0x865c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40900);
  /* 865c40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c40u); RC_RETCHK(ecx, 0x865c40u); RC_RETCHK(edx, 0x865c40u); RC_RETCHK(ebx, 0x865c40u); RC_RETCHK(ebp, 0x865c40u); RC_RETCHK(esi, 0x865c40u); RC_RETCHK(edi, 0x865c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40901);
  /* 865c50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c50u); RC_RETCHK(ecx, 0x865c50u); RC_RETCHK(edx, 0x865c50u); RC_RETCHK(ebx, 0x865c50u); RC_RETCHK(ebp, 0x865c50u); RC_RETCHK(esi, 0x865c50u); RC_RETCHK(edi, 0x865c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40902);
  /* 865c60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c60u); RC_RETCHK(ecx, 0x865c60u); RC_RETCHK(edx, 0x865c60u); RC_RETCHK(ebx, 0x865c60u); RC_RETCHK(ebp, 0x865c60u); RC_RETCHK(esi, 0x865c60u); RC_RETCHK(edi, 0x865c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40903);
  /* 865c70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c70u); RC_RETCHK(ecx, 0x865c70u); RC_RETCHK(edx, 0x865c70u); RC_RETCHK(ebx, 0x865c70u); RC_RETCHK(ebp, 0x865c70u); RC_RETCHK(esi, 0x865c70u); RC_RETCHK(edi, 0x865c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40904);
  /* 865c80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c80u); RC_RETCHK(ecx, 0x865c80u); RC_RETCHK(edx, 0x865c80u); RC_RETCHK(ebx, 0x865c80u); RC_RETCHK(ebp, 0x865c80u); RC_RETCHK(esi, 0x865c80u); RC_RETCHK(edi, 0x865c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40905);
  /* 865c90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865c90u); RC_RETCHK(ecx, 0x865c90u); RC_RETCHK(edx, 0x865c90u); RC_RETCHK(ebx, 0x865c90u); RC_RETCHK(ebp, 0x865c90u); RC_RETCHK(esi, 0x865c90u); RC_RETCHK(edi, 0x865c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40906);
  /* 865ca0 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 865ca5 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 865ca7 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 865ca9 push 0x958bd8 */ { uint32_t v = 0x958bd8u; esp -= 4; ST32(esp, v); }
  /* 865cae call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x865cb3u); f_8220fe(c); RC_CHECKRET(0x865cb3u, 0x8220feu, 0x865cb3u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 865cb3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_865cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40907);
  /* 865cc0 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 865cc5 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 865cc7 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 865cc9 push 0x9583d8 */ { uint32_t v = 0x9583d8u; esp -= 4; ST32(esp, v); }
  /* 865cce call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x865cd3u); f_8220fe(c); RC_CHECKRET(0x865cd3u, 0x8220feu, 0x865cd3u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 865cd3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_865ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40908);
  /* 865ce0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865ce0u); RC_RETCHK(ecx, 0x865ce0u); RC_RETCHK(edx, 0x865ce0u); RC_RETCHK(ebx, 0x865ce0u); RC_RETCHK(ebp, 0x865ce0u); RC_RETCHK(esi, 0x865ce0u); RC_RETCHK(edi, 0x865ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40909);
  /* 865cf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865cf0u); RC_RETCHK(ecx, 0x865cf0u); RC_RETCHK(edx, 0x865cf0u); RC_RETCHK(ebx, 0x865cf0u); RC_RETCHK(ebp, 0x865cf0u); RC_RETCHK(esi, 0x865cf0u); RC_RETCHK(edi, 0x865cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40910);
  /* 865d00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d00u); RC_RETCHK(ecx, 0x865d00u); RC_RETCHK(edx, 0x865d00u); RC_RETCHK(ebx, 0x865d00u); RC_RETCHK(ebp, 0x865d00u); RC_RETCHK(esi, 0x865d00u); RC_RETCHK(edi, 0x865d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40911);
  /* 865d10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d10u); RC_RETCHK(ecx, 0x865d10u); RC_RETCHK(edx, 0x865d10u); RC_RETCHK(ebx, 0x865d10u); RC_RETCHK(ebp, 0x865d10u); RC_RETCHK(esi, 0x865d10u); RC_RETCHK(edi, 0x865d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40912);
  /* 865d20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d20u); RC_RETCHK(ecx, 0x865d20u); RC_RETCHK(edx, 0x865d20u); RC_RETCHK(ebx, 0x865d20u); RC_RETCHK(ebp, 0x865d20u); RC_RETCHK(esi, 0x865d20u); RC_RETCHK(edi, 0x865d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40913);
  /* 865d30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d30u); RC_RETCHK(ecx, 0x865d30u); RC_RETCHK(edx, 0x865d30u); RC_RETCHK(ebx, 0x865d30u); RC_RETCHK(ebp, 0x865d30u); RC_RETCHK(esi, 0x865d30u); RC_RETCHK(edi, 0x865d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40914);
  /* 865d40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d40u); RC_RETCHK(ecx, 0x865d40u); RC_RETCHK(edx, 0x865d40u); RC_RETCHK(ebx, 0x865d40u); RC_RETCHK(ebp, 0x865d40u); RC_RETCHK(esi, 0x865d40u); RC_RETCHK(edi, 0x865d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40915);
  /* 865d50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d50u); RC_RETCHK(ecx, 0x865d50u); RC_RETCHK(edx, 0x865d50u); RC_RETCHK(ebx, 0x865d50u); RC_RETCHK(ebp, 0x865d50u); RC_RETCHK(esi, 0x865d50u); RC_RETCHK(edi, 0x865d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40916);
  /* 865d60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d60u); RC_RETCHK(ecx, 0x865d60u); RC_RETCHK(edx, 0x865d60u); RC_RETCHK(ebx, 0x865d60u); RC_RETCHK(ebp, 0x865d60u); RC_RETCHK(esi, 0x865d60u); RC_RETCHK(edi, 0x865d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40917);
  /* 865d70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d70u); RC_RETCHK(ecx, 0x865d70u); RC_RETCHK(edx, 0x865d70u); RC_RETCHK(ebx, 0x865d70u); RC_RETCHK(ebp, 0x865d70u); RC_RETCHK(esi, 0x865d70u); RC_RETCHK(edi, 0x865d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40918);
  /* 865d80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d80u); RC_RETCHK(ecx, 0x865d80u); RC_RETCHK(edx, 0x865d80u); RC_RETCHK(ebx, 0x865d80u); RC_RETCHK(ebp, 0x865d80u); RC_RETCHK(esi, 0x865d80u); RC_RETCHK(edi, 0x865d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_865d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40919);
  /* 865d90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x865d90u); RC_RETCHK(ecx, 0x865d90u); RC_RETCHK(edx, 0x865d90u); RC_RETCHK(ebx, 0x865d90u); RC_RETCHK(ebp, 0x865d90u); RC_RETCHK(esi, 0x865d90u); RC_RETCHK(edi, 0x865d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

